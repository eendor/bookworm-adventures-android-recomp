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
u32 a2_f50ff90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5308304u:goto L50ff90;
case 5308318u:goto L50ff9e;
case 5308322u:goto L50ffa2;
case 5308338u:goto L50ffb2;
case 5308396u:goto L50ffec;
case 5308401u:goto L50fff1;
case 5308403u:goto L50fff3;
default:goto out_flags;}
L50ff90:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5308307u);r4=p;}
r7=r1;
r1=LD(u32,4,(16u+r7),5308310u);
{u32 t=5258320u,p=r4-4;ST(u32,4,p,5308318u,5308313u);r4=p;pc=t;goto out;}
L50ff9e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50fff3;
L50ffa2:steps+=8;
r0=LD(u32,4,(0u+r7),5308322u);
r2=LD(u32,4,(60u+r0),5308324u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5308327u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5308328u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5308333u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5308338u,5308336u);r4=p;pc=t;goto out;}
L50ffb2:steps+=20;
r6=LD(u32,4,(20u+r4),5308338u);
r3=LD(u32,4,(16u+r4),5308342u);
r0=LD(u32,4,(168u+r7),5308346u);
r1=LD(u32,4,(0u+r0),5308352u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5308358u);r4=p;}
r2=LD(u32,4,(36u+r4),5308359u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(32u+r4),5308365u);
r2=((r2>>0)&65535u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=((r6>>0)&65535u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5308382u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5308383u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,5308385u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5308390u);r4=p;}
r0=LD(u32,4,(36u+r1),5308391u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5308396u,5308394u);r4=p;pc=t;goto out;}
L50ffec:steps+=1;
{u32 t=5305776u,p=r4-4;ST(u32,4,p,5308401u,5308396u);r4=p;pc=t;goto out;}
L50fff1:steps+=2;
{u32 x=LD(u32,4,r4,5308401u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5308402u);r4+=4;r3=x;}
L50fff3:steps+=3;
{u32 x=LD(u32,4,r4,5308403u);r4+=4;r7=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5308407u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f510000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5308416u:goto L510000;
case 5308430u:goto L51000e;
case 5308453u:goto L510025;
default:goto out_flags;}
L510000:steps+=5;
r0=LD(u32,4,(0u+r1),5308416u);
r2=LD(u32,4,(208u+r0),5308418u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5308424u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5308426u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5308430u,5308428u);r4=p;pc=t;goto out;}
L51000e:steps+=4;
r1=LD(u32,4,(7893360u),5308430u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5308436u);r4=p;}
ST(u32,4,(1000u+r1),0u,5308438u);
{u32 t=5611216u,p=r4-4;ST(u32,4,p,5308453u,5308448u);r4=p;pc=t;goto out;}
L510025:steps+=1;
{pc=LD(u32,4,r4,5308453u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f510030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5308464u:goto L510030;
case 5308491u:goto L51004b;
default:goto out_flags;}
L510030:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5308467u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5308470u);
r2=LD(u32,4,(4u+r0),5308472u);
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5308479u);r4=p;}
r1=r6;
ST(u8,1,(204u+r6),1u,5308482u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5308491u,5308489u);r4=p;pc=t;goto out;}
L51004b:steps+=14;
r1=LD(u32,4,(0u+r0),5308491u);
ST(u32,4,(188u+r6),r1,5308493u);
r2=LD(u32,4,(4u+r0),5308499u);
ST(u32,4,(192u+r6),r2,5308502u);
r1=LD(u32,4,(8u+r0),5308508u);
ST(u32,4,(196u+r6),r1,5308511u);
r2=LD(u32,4,(12u+r0),5308517u);
r0=LD(u32,4,(0u+r6),5308520u);
ST(u32,4,(200u+r6),r2,5308522u);
r2=LD(u32,4,(68u+r0),5308528u);
r1=r6;
{u32 x=LD(u32,4,r4,5308533u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f510080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5308544u:goto L510080;
case 5308598u:goto L5100b6;
case 5308604u:goto L5100bc;
case 5308610u:goto L5100c2;
case 5308613u:goto L5100c5;
case 5308629u:goto L5100d5;
default:goto out_flags;}
L510080:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5308544u);r4=p;}
{u32 x=7126923u,p=r4-4;ST(u32,4,p,x,5308546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5308551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5308557u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5308558u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5308559u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5308560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5308561u);r4=p;}
r0=LD(u32,4,(7721152u),5308562u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5308569u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5308574u);
r7=LD(u32,4,(36u+r4),5308580u);
ST(u32,4,(28u+r4),0u,5308584u);
r6=LD(u32,4,(0u+r7),5308592u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5100c5;
L5100b6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5308598u);r4=p;}
{u32 t=5308656u,p=r4-4;ST(u32,4,p,5308604u,5308599u);r4=p;pc=t;goto out;}
L5100bc:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5308604u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5308610u,5308605u);r4=p;pc=t;goto out;}
L5100c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5100c5:steps+=3;
r3=(4u+r7);
ST(u32,4,(28u+r4),4294967295u,5308616u);
{u32 t=5338336u,p=r4-4;ST(u32,4,p,5308629u,5308624u);r4=p;pc=t;goto out;}
L5100d5:steps+=8;
r1=LD(u32,4,(20u+r4),5308629u);
ST(u32,4,(0u+X->fs),r1,5308633u);
{u32 x=LD(u32,4,r4,5308640u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5308641u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5308642u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5308643u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5308647u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5100f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5308656u:goto L5100f0;
case 5308707u:goto L510123;
case 5308713u:goto L510129;
case 5308716u:goto L51012c;
case 5308733u:goto L51013d;
case 5308740u:goto L510144;
case 5308754u:goto L510152;
case 5308763u:goto L51015b;
case 5308766u:goto L51015e;
default:goto out_flags;}
L5100f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5308656u);r4=p;}
{u32 x=7114712u,p=r4-4;ST(u32,4,p,x,5308658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5308663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5308669u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5308670u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5308671u);r4=p;}
r0=LD(u32,4,(7721152u),5308672u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5308679u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5308684u);
r6=LD(u32,4,(28u+r4),5308690u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,5308696u);
r0=LD(u32,4,(32u+r6),5308700u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51012c;
L510123:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5308707u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5308713u,5308708u);r4=p;pc=t;goto out;}
L510129:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51012c:steps+=5;
r0=(16u+r6);
ST(u32,4,(32u+r6),r7,5308719u);
ST(u32,4,(36u+r6),r7,5308722u);
ST(u32,4,(40u+r6),r7,5308725u);
{u32 t=4834496u,p=r4-4;ST(u32,4,p,5308733u,5308728u);r4=p;pc=t;goto out;}
L51013d:steps+=3;
r0=LD(u32,4,(4u+r6),5308733u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51015e;
L510144:steps+=5;
r1=LD(u32,4,(28u+r4),5308740u);
r2=LD(u32,4,(8u+r6),5308744u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5308747u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5308748u);r4=p;}
{u32 t=5352176u,p=r4-4;ST(u32,4,p,5308754u,5308749u);r4=p;pc=t;goto out;}
L510152:steps+=3;
r0=LD(u32,4,(4u+r6),5308754u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5308757u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5308763u,5308758u);r4=p;pc=t;goto out;}
L51015b:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51015e:steps+=10;
ST(u32,4,(4u+r6),r7,5308766u);
ST(u32,4,(8u+r6),r7,5308769u);
ST(u32,4,(12u+r6),r7,5308772u);
r1=LD(u32,4,(12u+r4),5308775u);
ST(u32,4,(0u+X->fs),r1,5308779u);
{u32 x=LD(u32,4,r4,5308786u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5308787u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5308788u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5308792u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f510180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5308800u:goto L510180;
case 5308865u:goto L5101c1;
case 5308909u:goto L5101ed;
case 5308912u:goto L5101f0;
case 5308919u:goto L5101f7;
case 5308932u:goto L510204;
case 5308937u:goto L510209;
case 5308946u:goto L510212;
case 5308950u:goto L510216;
case 5308952u:goto L510218;
case 5308961u:goto L510221;
case 5308970u:goto L51022a;
case 5308985u:goto L510239;
case 5309017u:goto L510259;
case 5309036u:goto L51026c;
case 5309061u:goto L510285;
case 5309072u:goto L510290;
case 5309082u:goto L51029a;
case 5309085u:goto L51029d;
case 5309109u:goto L5102b5;
case 5309119u:goto L5102bf;
case 5309122u:goto L5102c2;
case 5309145u:goto L5102d9;
case 5309155u:goto L5102e3;
case 5309163u:goto L5102eb;
case 5309176u:goto L5102f8;
case 5309181u:goto L5102fd;
case 5309185u:goto L510301;
case 5309191u:goto L510307;
case 5309193u:goto L510309;
case 5309203u:goto L510313;
case 5309221u:goto L510325;
case 5309260u:goto L51034c;
case 5309291u:goto L51036b;
case 5309310u:goto L51037e;
case 5309329u:goto L510391;
case 5309355u:goto L5103ab;
case 5309362u:goto L5103b2;
case 5309371u:goto L5103bb;
case 5309380u:goto L5103c4;
case 5309392u:goto L5103d0;
case 5309404u:goto L5103dc;
case 5309409u:goto L5103e1;
case 5309432u:goto L5103f8;
case 5309469u:goto L51041d;
case 5309491u:goto L510433;
case 5309517u:goto L51044d;
case 5309524u:goto L510454;
case 5309536u:goto L510460;
case 5309545u:goto L510469;
case 5309550u:goto L51046e;
case 5309563u:goto L51047b;
case 5309568u:goto L510480;
case 5309572u:goto L510484;
case 5309578u:goto L51048a;
case 5309580u:goto L51048c;
case 5309592u:goto L510498;
case 5309608u:goto L5104a8;
case 5309641u:goto L5104c9;
case 5309663u:goto L5104df;
case 5309690u:goto L5104fa;
case 5309704u:goto L510508;
case 5309717u:goto L510515;
case 5309720u:goto L510518;
case 5309756u:goto L51053c;
case 5309766u:goto L510546;
case 5309769u:goto L510549;
case 5309797u:goto L510565;
case 5309810u:goto L510572;
case 5309815u:goto L510577;
case 5309828u:goto L510584;
default:goto out_flags;}
L510180:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5308800u);r4=p;}
{u32 x=7074504u,p=r4-4;ST(u32,4,p,x,5308802u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5308807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5308813u);r4=p;}
{u32 x=r4,y=(228u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5308820u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5308821u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5308822u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5308823u);r4=p;}
r0=LD(u32,4,(7721152u),5308824u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5308831u);r4=p;}
r0=(248u+r4);
ST(u32,4,(0u+X->fs),r0,5308839u);
r7=r1;
r6=r2;
r5=LD(u32,4,(264u+r4),5308849u);
{u32 x=LD(u8,1,(8198000u),5308856u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5101f0;
L5101c1:steps+=6;
{u32 x=LD(u32,4,(8198000u),5308865u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8198000u),z,5308865u);}
{u32 x=7226016u,p=r4-4;ST(u32,4,p,x,5308872u);r4=p;}
ST(u32,4,(8197996u),15u,5308877u);
ST(u32,4,(8197992u),0u,5308887u);
ST(u8,1,(8197976u),0u,5308897u);
{u32 t=6898043u,p=r4-4;ST(u32,4,p,5308909u,5308904u);r4=p;pc=t;goto out;}
L5101ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5101f0:steps+=3;
r1=LD(u32,4,(20u+r7),5308912u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L510209;
L5101f7:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5308919u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5308921u);r4=p;}
r1=8197972u;
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5308932u,5308927u);r4=p;pc=t;goto out;}
L510204:steps+=1;
goto L510584;
L510209:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5308937u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r7);
if(cf)goto L510216;
L510212:steps+=2;
r0=LD(u32,4,(0u+r3),5308946u);
goto L510218;
L510216:steps+=1;
r0=r3;
L510218:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5308952u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51046e;
L510221:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5102eb;
L51022a:steps+=5;
r1=r6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5308972u);r4=p;}
r6=(84u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5308985u,5308980u);r4=p;pc=t;goto out;}
L510239:steps+=9;
r7=r0;
r0=LD(u32,4,(268u+r4),5308987u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5308996u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(56u+r4);
r2=r5;
ST(u32,4,(260u+r4),r3,5309005u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5309017u,5309012u);r4=p;pc=t;goto out;}
L510259:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5309017u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309018u);r4=p;}
r6=(32u+r4);
ST(u8,1,(264u+r4),1u,5309023u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5309036u,5309031u);r4=p;pc=t;goto out;}
L51026c:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5309039u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5309041u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309042u);r4=p;}
r1=8197972u;
ST(u8,1,(268u+r4),2u,5309048u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5309061u,5309056u);r4=p;pc=t;goto out;}
L510285:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),5309066u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51029d;
L510290:steps+=3;
r1=LD(u32,4,(28u+r4),5309072u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5309076u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5309082u,5309077u);r4=p;pc=t;goto out;}
L51029a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51029d:steps+=6;
{u32 x=LD(u32,4,(76u+r4),5309085u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(48u+r4),r7,5309094u);
ST(u32,4,(44u+r4),r3,5309098u);
ST(u8,1,(28u+r4),0u,5309102u);
if(cf)goto L5102c2;
L5102b5:steps+=3;
r2=LD(u32,4,(56u+r4),5309109u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5309113u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5309119u,5309114u);r4=p;pc=t;goto out;}
L5102bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5102c2:steps+=5;
{u32 x=LD(u32,4,(104u+r4),5309122u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5309126u);
ST(u32,4,(72u+r4),r3,5309130u);
ST(u8,1,(56u+r4),0u,5309134u);
if(cf)goto L510584;
L5102d9:steps+=3;
r0=LD(u32,4,(84u+r4),5309145u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309149u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5309155u,5309150u);r4=p;pc=t;goto out;}
L5102e3:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L510584;
L5102eb:steps+=5;
r0=r1;
r1=(4294967295u+r0);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5309170u);
if((cf|zf))goto L510301;
L5102f8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5309181u,5309176u);r4=p;pc=t;goto out;}
L5102fd:steps+=1;
r1=LD(u32,4,(20u+r4),5309181u);
L510301:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5309185u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510309;
L510307:steps+=1;
r3=LD(u32,4,(0u+r3),5309191u);
L510309:steps+=2;
{u32 x=LD(u8,1,(0u+r3+(r1<<0)),5309193u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5103e1;
L510313:steps+=5;
r1=r6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5309205u);r4=p;}
r6=(168u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5309221u,5309216u);r4=p;pc=t;goto out;}
L510325:steps+=9;
r3=r0;
ST(u32,4,(256u+r4),3u,5309223u);
r0=LD(u32,4,(20u+r7),5309234u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309240u);r4=p;}
r1=1u;
r6=(196u+r4);
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5309260u,5309255u);r4=p;pc=t;goto out;}
L51034c:steps+=8;
r7=r0;
r1=LD(u32,4,(268u+r4),5309262u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5309269u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(28u+r4);
r2=r5;
ST(u8,1,(260u+r4),4u,5309278u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5309291u,5309286u);r4=p;pc=t;goto out;}
L51036b:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5309291u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309292u);r4=p;}
r6=(60u+r4);
ST(u8,1,(264u+r4),5u,5309297u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5309310u,5309305u);r4=p;pc=t;goto out;}
L51037e:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5309310u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309311u);r4=p;}
r6=(96u+r4);
ST(u8,1,(272u+r4),6u,5309316u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5309329u,5309324u);r4=p;pc=t;goto out;}
L510391:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5309332u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5309334u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309336u);r4=p;}
r1=8197972u;
ST(u8,1,(268u+r4),7u,5309342u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5309355u,5309350u);r4=p;pc=t;goto out;}
L5103ab:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5309362u,5309357u);r4=p;pc=t;goto out;}
L5103b2:steps+=2;
r1=(52u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5309371u,5309366u);r4=p;pc=t;goto out;}
L5103bb:steps+=2;
r1=(24u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5309380u,5309375u);r4=p;pc=t;goto out;}
L5103c4:steps+=2;
r1=(192u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5309392u,5309387u);r4=p;pc=t;goto out;}
L5103d0:steps+=2;
r1=(164u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5309404u,5309399u);r4=p;pc=t;goto out;}
L5103dc:steps+=1;
goto L510584;
L5103e1:steps+=7;
r0=LD(u32,4,(20u+r7),5309409u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309415u);r4=p;}
r1=1u;
r6=(84u+r4);
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5309432u,5309427u);r4=p;pc=t;goto out;}
L5103f8:steps+=8;
r7=r0;
r2=LD(u32,4,(268u+r4),5309434u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5309441u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(196u+r4);
r2=r5;
ST(u32,4,(260u+r4),8u,5309453u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5309469u,5309464u);r4=p;pc=t;goto out;}
L51041d:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5309469u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309470u);r4=p;}
r6=(172u+r4);
ST(u8,1,(264u+r4),9u,5309478u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5309491u,5309486u);r4=p;pc=t;goto out;}
L510433:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5309494u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5309496u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309498u);r4=p;}
r1=8197972u;
ST(u8,1,(268u+r4),10u,5309504u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5309517u,5309512u);r4=p;pc=t;goto out;}
L51044d:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5309524u,5309519u);r4=p;pc=t;goto out;}
L510454:steps+=2;
r1=(192u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5309536u,5309531u);r4=p;pc=t;goto out;}
L510460:steps+=2;
r1=(80u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5309545u,5309540u);r4=p;pc=t;goto out;}
L510469:steps+=1;
goto L510584;
L51046e:steps+=5;
r0=r1;
r1=(4294967295u+r0);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5309557u);
if((cf|zf))goto L510484;
L51047b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5309568u,5309563u);r4=p;pc=t;goto out;}
L510480:steps+=1;
r1=LD(u32,4,(20u+r4),5309568u);
L510484:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5309572u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51048c;
L51048a:steps+=1;
r3=LD(u32,4,(0u+r3),5309578u);
L51048c:steps+=3;
{u32 x=LD(u8,1,(0u+r3+(r1<<0)),5309580u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5309584u);r4=p;}
if(!zf)goto L510577;
L510498:steps+=4;
r1=r6;
r6=(224u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5309608u,5309603u);r4=p;pc=t;goto out;}
L5104a8:steps+=9;
r5=r0;
ST(u32,4,(256u+r4),11u,5309610u);
r0=LD(u32,4,(20u+r7),5309621u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309627u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(112u+r4);
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5309641u,5309636u);r4=p;pc=t;goto out;}
L5104c9:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5309641u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309642u);r4=p;}
r6=(144u+r4);
ST(u8,1,(264u+r4),12u,5309650u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5309663u,5309658u);r4=p;pc=t;goto out;}
L5104df:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5309666u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5309670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309671u);r4=p;}
r1=8197972u;
ST(u8,1,(268u+r4),13u,5309677u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5309690u,5309685u);r4=p;pc=t;goto out;}
L5104fa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(160u+r4),5309695u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510518;
L510508:steps+=3;
r0=LD(u32,4,(140u+r4),5309704u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309711u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5309717u,5309712u);r4=p;pc=t;goto out;}
L510515:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L510518:steps+=6;
{u32 x=LD(u32,4,(132u+r4),5309720u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=15u;
ST(u32,4,(160u+r4),r3,5309732u);
ST(u32,4,(156u+r4),r7,5309739u);
ST(u8,1,(140u+r4),0u,5309746u);
if(cf)goto L510549;
L51053c:steps+=3;
r1=LD(u32,4,(112u+r4),5309756u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5309760u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5309766u,5309761u);r4=p;pc=t;goto out;}
L510546:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L510549:steps+=5;
{u32 x=LD(u32,4,(244u+r4),5309769u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r3,5309776u);
ST(u32,4,(128u+r4),r7,5309783u);
ST(u8,1,(112u+r4),0u,5309790u);
if(cf)goto L510584;
L510565:steps+=3;
r2=LD(u32,4,(224u+r4),5309797u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5309804u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5309810u,5309805u);r4=p;pc=t;goto out;}
L510572:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L510584;
L510577:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5309815u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5309817u);r4=p;}
r1=8197972u;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5309828u,5309823u);r4=p;pc=t;goto out;}
L510584:steps+=10;
r0=8197972u;
r1=LD(u32,4,(248u+r4),5309833u);
ST(u32,4,(0u+X->fs),r1,5309840u);
{u32 x=LD(u32,4,r4,5309847u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5309848u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5309849u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5309850u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5309851u);r4+=4;r3=x;}
{u32 x=r4,y=(240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5309858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5105b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5309872u:goto L5105b0;
case 5309933u:goto L5105ed;
case 5309977u:goto L510619;
case 5309980u:goto L51061c;
case 5309998u:goto L51062e;
case 5310004u:goto L510634;
case 5310009u:goto L510639;
case 5310012u:goto L51063c;
case 5310021u:goto L510645;
case 5310026u:goto L51064a;
case 5310029u:goto L51064d;
case 5310031u:goto L51064f;
case 5310044u:goto L51065c;
case 5310062u:goto L51066e;
case 5310069u:goto L510675;
case 5310078u:goto L51067e;
case 5310083u:goto L510683;
case 5310094u:goto L51068e;
case 5310098u:goto L510692;
case 5310100u:goto L510694;
case 5310110u:goto L51069e;
case 5310144u:goto L5106c0;
case 5310160u:goto L5106d0;
case 5310176u:goto L5106e0;
case 5310183u:goto L5106e7;
case 5310188u:goto L5106ec;
case 5310194u:goto L5106f2;
case 5310206u:goto L5106fe;
case 5310213u:goto L510705;
case 5310218u:goto L51070a;
case 5310223u:goto L51070f;
case 5310229u:goto L510715;
case 5310234u:goto L51071a;
case 5310237u:goto L51071d;
case 5310251u:goto L51072b;
case 5310263u:goto L510737;
case 5310270u:goto L51073e;
case 5310290u:goto L510752;
case 5310303u:goto L51075f;
case 5310324u:goto L510774;
case 5310342u:goto L510786;
case 5310350u:goto L51078e;
case 5310359u:goto L510797;
case 5310376u:goto L5107a8;
case 5310382u:goto L5107ae;
case 5310387u:goto L5107b3;
case 5310390u:goto L5107b6;
case 5310395u:goto L5107bb;
case 5310397u:goto L5107bd;
case 5310413u:goto L5107cd;
case 5310424u:goto L5107d8;
case 5310443u:goto L5107eb;
case 5310452u:goto L5107f4;
case 5310457u:goto L5107f9;
case 5310468u:goto L510804;
case 5310472u:goto L510808;
case 5310474u:goto L51080a;
case 5310480u:goto L510810;
case 5310495u:goto L51081f;
case 5310501u:goto L510825;
case 5310506u:goto L51082a;
case 5310509u:goto L51082d;
case 5310514u:goto L510832;
case 5310516u:goto L510834;
case 5310527u:goto L51083f;
case 5310538u:goto L51084a;
case 5310549u:goto L510855;
case 5310555u:goto L51085b;
case 5310560u:goto L510860;
case 5310563u:goto L510863;
case 5310568u:goto L510868;
case 5310570u:goto L51086a;
case 5310577u:goto L510871;
case 5310588u:goto L51087c;
case 5310604u:goto L51088c;
case 5310613u:goto L510895;
case 5310618u:goto L51089a;
case 5310634u:goto L5108aa;
case 5310652u:goto L5108bc;
case 5310677u:goto L5108d5;
case 5310684u:goto L5108dc;
case 5310693u:goto L5108e5;
case 5310700u:goto L5108ec;
case 5310713u:goto L5108f9;
case 5310718u:goto L5108fe;
case 5310741u:goto L510915;
case 5310763u:goto L51092b;
case 5310789u:goto L510945;
case 5310796u:goto L51094c;
case 5310808u:goto L510958;
case 5310812u:goto L51095c;
case 5310827u:goto L51096b;
case 5310831u:goto L51096f;
case 5310833u:goto L510971;
default:goto out_flags;}
L5105b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5309872u);r4=p;}
{u32 x=7095440u,p=r4-4;ST(u32,4,p,x,5309874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5309879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309885u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5309892u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5309893u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5309894u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5309895u);r4=p;}
r0=LD(u32,4,(7721152u),5309896u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309903u);r4=p;}
r0=(156u+r4);
ST(u32,4,(0u+X->fs),r0,5309911u);
r5=LD(u32,4,(172u+r4),5309917u);
{u32 x=LD(u8,1,(8198064u),5309924u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51061c;
L5105ed:steps+=6;
{u32 x=LD(u32,4,(8198064u),5309933u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8198064u),z,5309933u);}
{u32 x=7226064u,p=r4-4;ST(u32,4,p,x,5309940u);r4=p;}
ST(u32,4,(8198060u),15u,5309945u);
ST(u32,4,(8198056u),0u,5309955u);
ST(u8,1,(8198040u),0u,5309965u);
{u32 t=6898043u,p=r4-4;ST(u32,4,p,5309977u,5309972u);r4=p;pc=t;goto out;}
L510619:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51061c:steps+=4;
r7=LD(u32,4,(176u+r4),5309980u);
r1=LD(u32,4,(20u+r7),5309987u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51096f;
L51062e:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5309998u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510639;
L510634:steps+=2;
r0=LD(u32,4,(4u+r7),5310004u);
goto L51063c;
L510639:steps+=1;
r0=(4u+r7);
L51063c:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5310012u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5107eb;
L510645:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L510675;
L51064a:steps+=1;
r2=LD(u32,4,(20u+r5),5310026u);
L51064d:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5310029u);r4=p;}
L51064f:steps+=3;
r1=LD(u32,4,(184u+r4),5310031u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5310038u);r4=p;}
{u32 t=5308800u,p=r4-4;ST(u32,4,p,5310044u,5310039u);r4=p;pc=t;goto out;}
L51065c:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5310047u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5310049u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5310051u);r4=p;}
r1=8198008u;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5310062u,5310057u);r4=p;pc=t;goto out;}
L51066e:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L510971;
L510675:steps+=4;
r0=r1;
r6=(4294967295u+r0);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L510683;
L51067e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5310083u,5310078u);r4=p;pc=t;goto out;}
L510683:steps+=4;
r3=LD(u32,4,(24u+r7),5310083u);
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4u+r7);
if(cf)goto L510692;
L51068e:steps+=2;
r0=LD(u32,4,(0u+r1),5310094u);
goto L510694;
L510692:steps+=1;
r0=r1;
L510694:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5310100u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L510797;
L51069e:steps+=9;
r0=LD(u32,4,(20u+r7),5310110u);
r1=LD(u32,4,(20u+r5),5310113u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=0u;
ST(u32,4,(24u+r4),r0,5310126u);
ST(u32,4,(40u+r4),r1,5310130u);
ST(u32,4,(20u+r4),r6,5310134u);
if(sf)goto L51096f;
L5106c0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,5310146u);
if(((sf^of)|zf))goto L51078e;
L5106d0:steps+=4;
r3=1u;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r3,5310167u);
goto L5106e0;
L5106e0:steps+=3;
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r7),5310178u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5106ec;
L5106e7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5310188u,5310183u);r4=p;pc=t;goto out;}
L5106ec:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5310188u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5106fe;
L5106f2:steps+=4;
r0=LD(u32,4,(4u+r7),5310194u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r0,5310200u);
goto L510705;
L5106fe:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r7,5310209u);
L510705:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r5),5310213u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51070f;
L51070a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5310223u,5310218u);r4=p;pc=t;goto out;}
L51070f:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5310223u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51071a;
L510715:steps+=2;
r7=LD(u32,4,(4u+r5),5310229u);
goto L51071d;
L51071a:steps+=1;
r7=(4u+r5);
L51071d:steps+=4;
r1=LD(u32,4,(28u+r4),5310237u);
r2=LD(u8,1,(0u+r3+(r1<<0)),5310241u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5310245u);r4=p;}
{u32 t=6905258u,p=r4-4;ST(u32,4,p,5310251u,5310246u);r4=p;pc=t;goto out;}
L51072b:steps+=4;
r3=r0;
r0=LD(u8,1,(0u+r6+(r7<<0)),5310253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5310257u);r4=p;}
{u32 t=6905258u,p=r4-4;ST(u32,4,p,5310263u,5310258u);r4=p;pc=t;goto out;}
L510737:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51075f;
L51073e:steps+=6;
r0=LD(u32,4,(32u+r4),5310270u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),5310280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5310284u);
if(!(sf^of))goto L510786;
L510752:steps+=3;
r3=LD(u32,4,(36u+r4),5310290u);
r7=LD(u32,4,(176u+r4),5310294u);
{if(steps>=X->end){pc=5310176u;goto out_flags;}goto L5106e0;}
L51075f:steps+=5;
r0=LD(u32,4,(20u+r4),5310303u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r4),5310310u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5310314u);
if(!((sf^of)|zf))goto L51096f;
L510774:steps+=4;
r7=LD(u32,4,(176u+r4),5310324u);
r6=r0;
r0=LD(u32,4,(24u+r4),5310333u);
{if(steps>=X->end){pc=5310144u;goto out_flags;}goto L5106c0;}
L510786:steps+=2;
r6=LD(u32,4,(20u+r4),5310342u);
r0=LD(u32,4,(24u+r4),5310346u);
L51078e:steps+=3;
r2=(0u+r6+(r0<<0));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5310353u);r4=p;}
{if(steps>=X->end){pc=5310031u;goto out_flags;}goto L51064f;}
L510797:steps+=5;
r2=LD(u32,4,(20u+r7),5310359u);
r6=LD(u32,4,(20u+r5),5310362u);
r0=(4294967295u+r2);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51096f;
L5107a8:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5310376u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5107b3;
L5107ae:steps+=2;
r0=LD(u32,4,(4u+r5),5310382u);
goto L5107b6;
L5107b3:steps+=1;
r0=(4u+r5);
L5107b6:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5107bd;
L5107bb:steps+=1;
r1=LD(u32,4,(0u+r1),5310395u);
L5107bd:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(1u+r0+(r6<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5310403u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5310407u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5310413u,5310408u);r4=p;pc=t;goto out;}
L5107cd:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51096f;
L5107d8:steps+=7;
r2=LD(u32,4,(20u+r5),5310424u);
r7=LD(u32,4,(20u+r7),5310427u);
r0=r2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5310437u);r4=p;}
{if(steps>=X->end){pc=5310031u;goto out_flags;}goto L51064f;}
L5107eb:steps+=4;
r0=r1;
r6=(4294967295u+r0);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5107f9;
L5107f4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5310457u,5310452u);r4=p;pc=t;goto out;}
L5107f9:steps+=4;
r3=LD(u32,4,(24u+r7),5310457u);
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r7);
if(cf)goto L510808;
L510804:steps+=2;
r1=LD(u32,4,(0u+r0),5310468u);
goto L51080a;
L510808:steps+=1;
r1=r0;
L51080a:steps+=2;
{u32 x=LD(u8,1,(0u+r1+(r6<<0)),5310474u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L510855;
L510810:steps+=4;
r2=LD(u32,4,(20u+r7),5310480u);
r1=(4294967295u+r2);
{u32 x=LD(u32,4,(20u+r5),5310486u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51096f;
L51081f:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5310495u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51082a;
L510825:steps+=2;
r1=LD(u32,4,(4u+r5),5310501u);
goto L51082d;
L51082a:steps+=1;
r1=(4u+r5);
L51082d:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510834;
L510832:steps+=1;
r0=LD(u32,4,(0u+r0),5310514u);
L510834:steps+=5;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5310519u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5310520u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5310521u);r4=p;}
{u32 t=6910973u,p=r4-4;ST(u32,4,p,5310527u,5310522u);r4=p;pc=t;goto out;}
L51083f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51096f;
L51084a:steps+=3;
r7=LD(u32,4,(20u+r7),5310538u);
r2=(4294967295u+r7);
{if(steps>=X->end){pc=5310029u;goto out_flags;}goto L51064d;}
L510855:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5310549u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510860;
L51085b:steps+=2;
r1=LD(u32,4,(4u+r5),5310555u);
goto L510863;
L510860:steps+=1;
r1=(4u+r5);
L510863:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51086a;
L510868:steps+=1;
r0=LD(u32,4,(0u+r0),5310568u);
L51086a:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5310570u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5310571u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5310577u,5310572u);r4=p;pc=t;goto out;}
L510871:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51096f;
L51087c:steps+=3;
r3=LD(u32,4,(180u+r4),5310588u);
{u32 x=LD(u32,4,(20u+r3),5310595u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51095c;
L51088c:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
{u32 t=4670448u,p=r4-4;ST(u32,4,p,5310613u,5310608u);r4=p;pc=t;goto out;}
L510895:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5310613u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5108ec;
L51089a:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5310618u);r4=p;}
r1=(1u+r7);
r6=(48u+r4);
r2=r3;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5310634u,5310629u);r4=p;pc=t;goto out;}
L5108aa:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5310634u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5310635u);r4=p;}
r6=(108u+r4);
ST(u32,4,(172u+r4),r7,5310640u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5310652u,5310647u);r4=p;pc=t;goto out;}
L5108bc:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5310655u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5310657u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5310658u);r4=p;}
r1=8198008u;
ST(u8,1,(176u+r4),1u,5310664u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5310677u,5310672u);r4=p;pc=t;goto out;}
L5108d5:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5310684u,5310679u);r4=p;pc=t;goto out;}
L5108dc:steps+=2;
r1=(44u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5310693u,5310688u);r4=p;pc=t;goto out;}
L5108e5:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L510971;
L5108ec:steps+=4;
r0=LD(u32,4,(20u+r3),5310700u);
r7=(4294967295u+r0);
r0=r3;
{u32 t=4670448u,p=r4-4;ST(u32,4,p,5310713u,5310708u);r4=p;pc=t;goto out;}
L5108f9:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5310713u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51095c;
L5108fe:steps+=7;
r0=LD(u32,4,(20u+r3),5310718u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5310724u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(132u+r4);
r2=r3;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5310741u,5310736u);r4=p;pc=t;goto out;}
L510915:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5310741u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5310742u);r4=p;}
r6=(80u+r4);
ST(u32,4,(172u+r4),2u,5310747u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5310763u,5310758u);r4=p;pc=t;goto out;}
L51092b:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5310766u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5310768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5310770u);r4=p;}
r1=8198008u;
ST(u8,1,(176u+r4),3u,5310776u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5310789u,5310784u);r4=p;pc=t;goto out;}
L510945:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5310796u,5310791u);r4=p;pc=t;goto out;}
L51094c:steps+=2;
r1=(128u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5310808u,5310803u);r4=p;pc=t;goto out;}
L510958:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L510971;
L51095c:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5310812u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5310814u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5310816u);r4=p;}
r1=8198008u;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5310827u,5310822u);r4=p;pc=t;goto out;}
L51096b:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L510971;
L51096f:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L510971:steps+=9;
r1=LD(u32,4,(156u+r4),5310833u);
ST(u32,4,(0u+X->fs),r1,5310840u);
{u32 x=LD(u32,4,r4,5310847u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5310848u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5310849u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5310850u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5310851u);r4+=4;r3=x;}
{u32 x=r4,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5310858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f510990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5310864u:goto L510990;
case 5310876u:goto L51099c;
case 5310920u:goto L5109c8;
case 5310923u:goto L5109cb;
case 5310935u:goto L5109d7;
case 5310942u:goto L5109de;
case 5310953u:goto L5109e9;
case 5310958u:goto L5109ee;
case 5310961u:goto L5109f1;
case 5310971u:goto L5109fb;
case 5310976u:goto L510a00;
case 5310985u:goto L510a09;
case 5310994u:goto L510a12;
case 5310999u:goto L510a17;
case 5311010u:goto L510a22;
case 5311014u:goto L510a26;
case 5311016u:goto L510a28;
case 5311026u:goto L510a32;
case 5311064u:goto L510a58;
case 5311072u:goto L510a60;
case 5311088u:goto L510a70;
case 5311104u:goto L510a80;
case 5311111u:goto L510a87;
case 5311116u:goto L510a8c;
case 5311122u:goto L510a92;
case 5311129u:goto L510a99;
case 5311132u:goto L510a9c;
case 5311137u:goto L510aa1;
case 5311142u:goto L510aa6;
case 5311148u:goto L510aac;
case 5311153u:goto L510ab1;
case 5311156u:goto L510ab4;
case 5311166u:goto L510abe;
case 5311178u:goto L510aca;
case 5311185u:goto L510ad1;
case 5311205u:goto L510ae5;
case 5311219u:goto L510af3;
case 5311236u:goto L510b04;
case 5311257u:goto L510b19;
case 5311267u:goto L510b23;
case 5311284u:goto L510b34;
case 5311294u:goto L510b3e;
case 5311299u:goto L510b43;
case 5311304u:goto L510b48;
case 5311307u:goto L510b4b;
case 5311311u:goto L510b4f;
case 5311313u:goto L510b51;
case 5311329u:goto L510b61;
case 5311347u:goto L510b73;
case 5311356u:goto L510b7c;
case 5311361u:goto L510b81;
case 5311371u:goto L510b8b;
case 5311375u:goto L510b8f;
case 5311377u:goto L510b91;
case 5311383u:goto L510b97;
case 5311398u:goto L510ba6;
case 5311407u:goto L510baf;
case 5311412u:goto L510bb4;
case 5311417u:goto L510bb9;
case 5311420u:goto L510bbc;
case 5311424u:goto L510bc0;
case 5311426u:goto L510bc2;
case 5311437u:goto L510bcd;
case 5311454u:goto L510bde;
case 5311466u:goto L510bea;
case 5311471u:goto L510bef;
case 5311474u:goto L510bf2;
case 5311489u:goto L510c01;
default:goto out_flags;}
L510990:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8197968u),5310867u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5109cb;
L51099c:steps+=6;
{u32 x=LD(u32,4,(8197968u),5310876u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8197968u),z,5310876u);}
{u32 x=7226112u,p=r4-4;ST(u32,4,p,x,5310883u);r4=p;}
ST(u32,4,(8197964u),15u,5310888u);
ST(u32,4,(8197960u),0u,5310898u);
ST(u8,1,(8197944u),0u,5310908u);
{u32 t=6898043u,p=r4-4;ST(u32,4,p,5310920u,5310915u);r4=p;pc=t;goto out;}
L5109c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5109cb:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5310923u);r4=p;}
r3=LD(u32,4,(32u+r4),5310924u);
r1=LD(u32,4,(20u+r3),5310928u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5109de;
L5109d7:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5310937u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5310941u);r4+=4;goto out;}
L5109de:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5310942u);r4=p;}
r5=16u;
{u32 x=LD(u32,4,(24u+r3),5310948u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5109ee;
L5109e9:steps+=2;
r0=LD(u32,4,(4u+r3),5310953u);
goto L5109f1;
L5109ee:steps+=1;
r0=(4u+r3);
L5109f1:steps+=3;
{u32 x=LD(u8,1,(0u+r0),5310961u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5310964u);r4=p;}
if(!zf)goto L510b73;
L5109fb:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L510a09;
L510a00:steps+=6;
{u32 x=LD(u32,4,r4,5310976u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5310977u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5310980u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5310984u);r4+=4;goto out;}
L510a09:steps+=4;
r0=r1;
r6=(4294967295u+r0);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L510a17;
L510a12:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5310999u,5310994u);r4=p;pc=t;goto out;}
L510a17:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5310999u);r4=p;}
r7=LD(u32,4,(24u+r3),5311000u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4u+r3);
if(cf)goto L510a26;
L510a22:steps+=2;
r0=LD(u32,4,(0u+r1),5311010u);
goto L510a28;
L510a26:steps+=1;
r0=r1;
L510a28:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5311016u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L510b23;
L510a32:steps+=10;
r0=LD(u32,4,(20u+r3),5311026u);
r7=LD(u32,4,(40u+r4),5311029u);
r1=LD(u32,4,(20u+r7),5311033u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=0u;
ST(u32,4,(24u+r4),r0,5311046u);
ST(u32,4,(32u+r4),r1,5311050u);
ST(u32,4,(16u+r4),r6,5311054u);
if(sf)goto L510b34;
L510a58:steps+=1;
goto L510a60;
L510a60:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5311074u);
if(((sf^of)|zf))goto L510b19;
L510a70:steps+=4;
r5=1u;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(28u+r4),r5,5311095u);
goto L510a80;
L510a80:steps+=3;
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r3),5311106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L510a8c;
L510a87:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5311116u,5311111u);r4=p;pc=t;goto out;}
L510a8c:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5311116u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510a99;
L510a92:steps+=3;
r0=(4u+r3);
r3=LD(u32,4,(0u+r0),5311125u);
goto L510a9c;
L510a99:steps+=1;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L510a9c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r7),5311132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L510aa6;
L510aa1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5311142u,5311137u);r4=p;pc=t;goto out;}
L510aa6:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5311142u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510ab1;
L510aac:steps+=2;
r7=LD(u32,4,(4u+r7),5311148u);
goto L510ab4;
L510ab1:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L510ab4:steps+=3;
r0=LD(u8,1,(0u+r3+(r5<<0)),5311156u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5311160u);r4=p;}
{u32 t=6905258u,p=r4-4;ST(u32,4,p,5311166u,5311161u);r4=p;pc=t;goto out;}
L510abe:steps+=4;
r1=LD(u8,1,(0u+r6+(r7<<0)),5311166u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5311170u);r4=p;}
r3=r0;
{u32 t=6905258u,p=r4-4;ST(u32,4,p,5311178u,5311173u);r4=p;pc=t;goto out;}
L510aca:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L510af3;
L510ad1:steps+=6;
r0=LD(u32,4,(20u+r4),5311185u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),5311195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5311199u);
if(!(sf^of))goto L510b19;
L510ae5:steps+=4;
r7=LD(u32,4,(40u+r4),5311205u);
r3=LD(u32,4,(44u+r4),5311209u);
r5=LD(u32,4,(28u+r4),5311213u);
{if(steps>=X->end){pc=5311104u;goto out_flags;}goto L510a80;}
L510af3:steps+=5;
r0=LD(u32,4,(16u+r4),5311219u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r4),5311226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5311230u);
if(!((sf^of)|zf))goto L510b34;
L510b04:steps+=5;
r7=LD(u32,4,(40u+r4),5311236u);
r3=LD(u32,4,(44u+r4),5311240u);
r0=LD(u32,4,(24u+r4),5311244u);
r6=LD(u32,4,(16u+r4),5311248u);
{if(steps>=X->end){pc=5311072u;goto out_flags;}goto L510a60;}
L510b19:steps+=7;
{u32 x=LD(u32,4,r4,5311257u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5311258u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5311259u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5311262u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5311266u);r4+=4;goto out;}
L510b23:steps+=6;
r3=LD(u32,4,(20u+r3),5311267u);
r0=LD(u32,4,(40u+r4),5311270u);
r2=LD(u32,4,(20u+r0),5311274u);
r6=(4294967295u+r3);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L510b3e;
L510b34:steps+=7;
{u32 x=LD(u32,4,r4,5311284u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5311285u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5311286u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5311289u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5311293u);r4+=4;goto out;}
L510b3e:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5311294u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510b48;
L510b43:steps+=2;
r0=LD(u32,4,(4u+r0),5311299u);
goto L510b4b;
L510b48:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L510b4b:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510b51;
L510b4f:steps+=1;
r1=LD(u32,4,(0u+r1),5311311u);
L510b51:steps+=6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(1u+r0+(r2<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5311319u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5311323u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5311329u,5311324u);r4=p;pc=t;goto out;}
L510b61:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5311332u);r4+=4;r7=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5311335u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5311338u);r4+=4;r5=x;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5311342u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5311346u);r4+=4;goto out;}
L510b73:steps+=4;
r0=r1;
r6=(4294967295u+r0);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L510b81;
L510b7c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5311361u,5311356u);r4=p;pc=t;goto out;}
L510b81:steps+=4;
r2=LD(u32,4,(24u+r3),5311361u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r3);
if(cf)goto L510b8f;
L510b8b:steps+=2;
r1=LD(u32,4,(0u+r0),5311371u);
goto L510b91;
L510b8f:steps+=1;
r1=r0;
L510b91:steps+=2;
{u32 x=LD(u8,1,(0u+r1+(r6<<0)),5311377u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L510bde;
L510b97:steps+=5;
r3=LD(u32,4,(20u+r3),5311383u);
r1=LD(u32,4,(36u+r4),5311386u);
r6=(4294967295u+r3);
{u32 x=LD(u32,4,(20u+r1),5311393u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L510baf;
L510ba6:steps+=6;
{u32 x=LD(u32,4,r4,5311398u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5311399u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5311402u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5311406u);r4+=4;goto out;}
L510baf:steps+=2;
{u32 x=LD(u32,4,(24u+r1),5311407u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510bb9;
L510bb4:steps+=2;
r1=LD(u32,4,(4u+r1),5311412u);
goto L510bbc;
L510bb9:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L510bbc:steps+=2;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510bc2;
L510bc0:steps+=1;
r0=LD(u32,4,(0u+r0),5311424u);
L510bc2:steps+=5;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5311429u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5311430u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5311431u);r4=p;}
{u32 t=6910973u,p=r4-4;ST(u32,4,p,5311437u,5311432u);r4=p;pc=t;goto out;}
L510bcd:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5311442u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5311445u);r4+=4;r5=x;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5311449u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5311453u);r4+=4;goto out;}
L510bde:steps+=4;
r0=LD(u32,4,(36u+r4),5311454u);
{u32 x=LD(u32,4,(24u+r0),5311458u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r0),5311461u);
if(cf)goto L510bef;
L510bea:steps+=2;
r0=LD(u32,4,(4u+r0),5311466u);
goto L510bf2;
L510bef:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L510bf2:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5311474u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5311475u);r4=p;}
r0=LD(u32,4,(20u+r3),5311476u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5311479u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5311480u);r4=p;}
r1=r3;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5311489u,5311484u);r4=p;pc=t;goto out;}
L510c01:steps+=7;
{u32 x=LD(u32,4,r4,5311489u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5311492u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5311496u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5311500u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f510c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311504u:goto L510c10;
case 5311509u:goto L510c15;
case 5311556u:goto L510c44;
default:goto out_flags;}
L510c10:steps+=1;
{u32 t=5397360u,p=r4-4;ST(u32,4,p,5311509u,5311504u);r4=p;pc=t;goto out;}
L510c15:steps+=39;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311509u;if(X->exec(X->cpu,3,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311509u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311511u;if(X->exec(X->cpu,17,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311511u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311513u;if(X->exec(X->cpu,3,66597762891788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311513u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311516u;if(X->exec(X->cpu,17,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311516u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311519u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311519u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311521u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311521u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311523u;if(X->exec(X->cpu,3,66597762891792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311523u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311526u;if(X->exec(X->cpu,17,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311526u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311529u;if(X->exec(X->cpu,3,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311529u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311531u;if(X->exec(X->cpu,17,66597762891780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311531u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311534u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311534u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311536u;if(X->exec(X->cpu,5,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311536u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311539u;if(X->exec(X->cpu,3,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311539u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311542u;if(X->exec(X->cpu,17,66597762891788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311542u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311545u;if(X->exec(X->cpu,3,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311545u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311548u;if(X->exec(X->cpu,17,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311548u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311550u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311550u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311552u;if(X->exec(X->cpu,5,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311552u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311555u;if(X->exec(X->cpu,3,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311555u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311558u;if(X->exec(X->cpu,17,66597762891780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311558u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311561u;if(X->exec(X->cpu,3,66597762891792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311561u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311564u;if(X->exec(X->cpu,17,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311564u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311567u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311567u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311569u;if(X->exec(X->cpu,5,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311569u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311572u;if(X->exec(X->cpu,3,66597762891784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311572u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311575u;if(X->exec(X->cpu,17,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311575u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311577u;if(X->exec(X->cpu,8,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311577u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311580u;if(X->exec(X->cpu,3,66597762891796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311580u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311583u;if(X->exec(X->cpu,17,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311583u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311586u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311586u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311588u;if(X->exec(X->cpu,5,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311588u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311591u;if(X->exec(X->cpu,3,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311591u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311594u;if(X->exec(X->cpu,17,66597762891784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311594u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311597u;if(X->exec(X->cpu,8,66322884984852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311597u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311600u;if(X->exec(X->cpu,3,66597762891796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311600u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311603u;if(X->exec(X->cpu,17,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311603u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311606u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311606u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311608u;if(X->exec(X->cpu,5,66048007077908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311608u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5311611u);r4+=4;goto out;}
L510c44:steps+=34;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(216u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(217u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>8)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5311568u;if(X->exec(X->cpu,81,347892350976ull,17179869272ull,0ull)){X->fault=3;*X->steps=steps;return 5311568u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(216u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(222u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5311587u;if(X->exec(X->cpu,81,347892350976ull,17179869272ull,0ull)){X->fault=3;*X->steps=steps;return 5311587u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(216u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(217u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(216u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>8)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5311607u;if(X->exec(X->cpu,81,347892350976ull,17179869272ull,0ull)){X->fault=3;*X->steps=steps;return 5311607u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(195u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=5311612u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f510c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311616u:goto L510c80;
case 5311621u:goto L510c85;
default:goto out_flags;}
L510c80:steps+=1;
{u32 t=5397360u,p=r4-4;ST(u32,4,p,5311621u,5311616u);r4=p;pc=t;goto out;}
L510c85:steps+=40;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311621u;if(X->exec(X->cpu,3,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311621u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311625u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311625u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311627u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311627u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311629u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311629u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311631u;if(X->exec(X->cpu,3,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311631u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311633u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311633u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311635u;if(X->exec(X->cpu,3,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311635u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311637u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311637u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311639u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311639u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311641u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311641u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311643u;if(X->exec(X->cpu,3,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311643u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311646u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311646u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311648u;if(X->exec(X->cpu,3,66597762891780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311648u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311651u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311651u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311653u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311653u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311655u;if(X->exec(X->cpu,5,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311655u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311658u;if(X->exec(X->cpu,3,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311658u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311661u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311661u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311663u;if(X->exec(X->cpu,3,66597762891788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311663u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311666u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311666u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311668u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311668u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311670u;if(X->exec(X->cpu,5,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311670u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311673u;if(X->exec(X->cpu,3,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311673u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311676u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311676u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311678u;if(X->exec(X->cpu,3,66597762891792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311678u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311681u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311681u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311683u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311683u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311685u;if(X->exec(X->cpu,5,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311685u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311688u;if(X->exec(X->cpu,3,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311688u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311691u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311691u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311693u;if(X->exec(X->cpu,3,66597762891784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311693u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311696u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311696u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311698u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311698u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311700u;if(X->exec(X->cpu,5,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311700u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311703u;if(X->exec(X->cpu,3,66322884984852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311703u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311706u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311706u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311708u;if(X->exec(X->cpu,17,66597762891796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311708u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311711u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311711u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5311713u;if(X->exec(X->cpu,5,66048007077908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5311713u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5311716u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f510cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311728u:goto L510cf0;
case 5311796u:goto L510d34;
case 5311821u:goto L510d4d;
case 5311832u:goto L510d58;
case 5311836u:goto L510d5c;
case 5311841u:goto L510d61;
case 5311849u:goto L510d69;
case 5311856u:goto L510d70;
case 5311866u:goto L510d7a;
case 5311869u:goto L510d7d;
case 5311874u:goto L510d82;
case 5311878u:goto L510d86;
case 5311883u:goto L510d8b;
case 5311888u:goto L510d90;
case 5311893u:goto L510d95;
case 5311903u:goto L510d9f;
case 5311913u:goto L510da9;
case 5311916u:goto L510dac;
case 5311918u:goto L510dae;
case 5311944u:goto L510dc8;
default:goto out_flags;}
L510cf0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5311728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5311734u);r4=p;}
{u32 x=7074328u,p=r4-4;ST(u32,4,p,x,5311736u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5311741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5311747u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5311751u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5311758u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5311762u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5311763u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5311764u);r4=p;}
r0=LD(u32,4,(7721152u),5311765u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5311772u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,5311777u);
r3=r2;
r7=(28u+r4);
r6=r1;
{u32 t=5447296u,p=r4-4;ST(u32,4,p,5311796u,5311791u);r4=p;pc=t;goto out;}
L510d34:steps+=6;
r0=(20u+r4);
r7=(16u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5311803u);r4=p;}
r3=(32u+r4);
ST(u32,4,(76u+r4),0u,5311808u);
{u32 t=4933184u,p=r4-4;ST(u32,4,p,5311821u,5311816u);r4=p;pc=t;goto out;}
L510d4d:steps+=4;
r6=LD(u32,4,(20u+r4),5311821u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5311827u);
if(zf)goto L510d5c;
L510d58:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L510d61;
L510d5c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5311841u,5311836u);r4=p;pc=t;goto out;}
L510d61:steps+=3;
r7=LD(u32,4,(24u+r4),5311841u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L510d82;
L510d69:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5311849u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510d7d;
L510d70:steps+=3;
r1=LD(u32,4,(32u+r4),5311856u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5311860u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5311866u,5311861u);r4=p;pc=t;goto out;}
L510d7a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L510d7d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L510dae;
L510d82:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L510d8b;
L510d86:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5311883u,5311878u);r4=p;pc=t;goto out;}
L510d8b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5311883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L510d95;
L510d90:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5311893u,5311888u);r4=p;pc=t;goto out;}
L510d95:steps+=3;
{u32 x=LD(u32,4,(52u+r4),5311893u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(40u+r7),5311898u);
if(cf)goto L510dac;
L510d9f:steps+=3;
r2=LD(u32,4,(32u+r4),5311903u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5311907u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5311913u,5311908u);r4=p;pc=t;goto out;}
L510da9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L510dac:steps+=1;
r0=r7;
L510dae:steps+=9;
r1=LD(u32,4,(64u+r4),5311918u);
ST(u32,4,(0u+X->fs),r1,5311922u);
{u32 x=LD(u32,4,r4,5311929u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5311930u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5311931u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5311932u);r4+=4;r3=x;}
r1=LD(u32,4,(40u+r4),5311933u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5311944u,5311939u);r4=p;pc=t;goto out;}
L510dc8:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5311946u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5311947u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f510dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311952u:goto L510dd0;
case 5312008u:goto L510e08;
case 5312015u:goto L510e0f;
case 5312019u:goto L510e13;
case 5312027u:goto L510e1b;
case 5312031u:goto L510e1f;
case 5312035u:goto L510e23;
case 5312047u:goto L510e2f;
case 5312052u:goto L510e34;
case 5312062u:goto L510e3e;
case 5312070u:goto L510e46;
case 5312075u:goto L510e4b;
case 5312081u:goto L510e51;
case 5312087u:goto L510e57;
case 5312090u:goto L510e5a;
default:goto out_flags;}
L510dd0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5311952u);r4=p;}
{u32 x=7062411u,p=r4-4;ST(u32,4,p,x,5311954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5311959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5311965u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5311966u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5311967u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5311968u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5311969u);r4=p;}
r0=LD(u32,4,(7721152u),5311970u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5311977u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5311982u);
r6=r1;
ST(u32,4,(16u+r4),r6,5311990u);
ST(u32,4,(0u+r6),7367732u,5311994u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,5312002u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L510e08:steps+=3;
r1=LD(u32,4,(12u+r6),5312008u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L510e13;
L510e0f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L510e1b;
L510e13:steps+=3;
r0=LD(u32,4,(16u+r6),5312019u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L510e1b:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L510e4b;
L510e1f:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L510e2f;
L510e23:steps+=5;
r0=LD(u32,4,(16u+r6),5312035u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510e34;
L510e2f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5312052u,5312047u);r4=p;pc=t;goto out;}
L510e34:steps+=4;
r0=LD(u32,4,(12u+r6),5312052u);
r1=LD(u32,4,(0u+r0+(r7<<2)),5312055u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L510e46;
L510e3e:steps+=4;
r2=LD(u32,4,(0u+r1),5312062u);
r0=LD(u32,4,(0u+r2),5312064u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5312066u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5312070u,5312068u);r4=p;pc=t;goto out;}
L510e46:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5312008u;goto out_flags;}goto L510e08;}
L510e4b:steps+=3;
r0=r1;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L510e5a;
L510e51:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312081u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5312087u,5312082u);r4=p;pc=t;goto out;}
L510e57:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L510e5a:steps+=11;
ST(u32,4,(12u+r6),r3,5312090u);
ST(u32,4,(16u+r6),r3,5312093u);
ST(u32,4,(20u+r6),r3,5312096u);
r1=LD(u32,4,(20u+r4),5312099u);
ST(u32,4,(0u+X->fs),r1,5312103u);
{u32 x=LD(u32,4,r4,5312110u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5312111u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5312112u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5312113u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5312117u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f510e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312128u:goto L510e80;
case 5312136u:goto L510e88;
case 5312143u:goto L510e8f;
case 5312149u:goto L510e95;
case 5312152u:goto L510e98;
default:goto out_flags;}
L510e80:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5312128u);r4=p;}
r6=r1;
{u32 t=5311952u,p=r4-4;ST(u32,4,p,5312136u,5312131u);r4=p;pc=t;goto out;}
L510e88:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5312136u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L510e98;
L510e8f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5312143u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5312149u,5312144u);r4=p;pc=t;goto out;}
L510e95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L510e98:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5312154u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5312155u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f510ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312160u:goto L510ea0;
case 5312167u:goto L510ea7;
default:goto out_flags;}
L510ea0:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5312160u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5312161u);r4=p;}
{u32 t=5486736u,p=r4-4;ST(u32,4,p,5312167u,5312162u);r4=p;pc=t;goto out;}
L510ea7:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),7368032u,5312169u);
ST(u32,4,(136u+r6),r0,5312175u);
ST(u32,4,(140u+r6),15u,5312181u);
ST(u8,1,(120u+r6),((r0>>0)&255u),5312191u);
ST(u32,4,(32u+r6),2u,5312194u);
r0=r6;
{u32 x=LD(u32,4,r4,5312203u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5312204u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f510ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312208u:goto L510ed0;
case 5312220u:goto L510edc;
case 5312229u:goto L510ee5;
case 5312232u:goto L510ee8;
case 5312260u:goto L510f04;
case 5312267u:goto L510f0b;
case 5312273u:goto L510f11;
case 5312276u:goto L510f14;
default:goto out_flags;}
L510ed0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5312208u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(140u+r6),5312211u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510ee8;
L510edc:steps+=3;
r0=LD(u32,4,(120u+r6),5312220u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312223u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5312229u,5312224u);r4=p;pc=t;goto out;}
L510ee5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L510ee8:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(140u+r6),15u,5312234u);
ST(u32,4,(136u+r6),r0,5312244u);
r1=r6;
ST(u8,1,(120u+r6),((r0>>0)&255u),5312252u);
{u32 t=5486928u,p=r4-4;ST(u32,4,p,5312260u,5312255u);r4=p;pc=t;goto out;}
L510f04:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5312260u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L510f14;
L510f0b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5312267u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5312273u,5312268u);r4=p;pc=t;goto out;}
L510f11:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L510f14:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5312278u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5312279u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f510f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312288u:goto L510f20;
case 5312298u:goto L510f2a;
case 5312307u:goto L510f33;
case 5312310u:goto L510f36;
case 5312338u:goto L510f52;
default:goto out_flags;}
L510f20:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5312288u);r4=p;}
{u32 x=LD(u32,4,(140u+r6),5312289u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510f36;
L510f2a:steps+=3;
r0=LD(u32,4,(120u+r6),5312298u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312301u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5312307u,5312302u);r4=p;pc=t;goto out;}
L510f33:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L510f36:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(140u+r6),15u,5312312u);
ST(u32,4,(136u+r6),r0,5312322u);
r1=r6;
ST(u8,1,(120u+r6),((r0>>0)&255u),5312330u);
{u32 t=5486928u,p=r4-4;ST(u32,4,p,5312338u,5312333u);r4=p;pc=t;goto out;}
L510f52:steps+=2;
{u32 x=LD(u32,4,r4,5312338u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5312339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f510f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312352u:goto L510f60;
case 5312433u:goto L510fb1;
case 5312450u:goto L510fc2;
case 5312475u:goto L510fdb;
case 5312487u:goto L510fe7;
case 5312515u:goto L511003;
case 5312538u:goto L51101a;
case 5312560u:goto L511030;
case 5312589u:goto L51104d;
case 5312600u:goto L511058;
case 5312610u:goto L511062;
case 5312613u:goto L511065;
case 5312639u:goto L51107f;
case 5312649u:goto L511089;
case 5312652u:goto L51108c;
case 5312673u:goto L5110a1;
case 5312683u:goto L5110ab;
case 5312686u:goto L5110ae;
case 5312711u:goto L5110c7;
case 5312721u:goto L5110d1;
case 5312724u:goto L5110d4;
case 5312738u:goto L5110e2;
case 5312743u:goto L5110e7;
case 5312767u:goto L5110ff;
case 5312776u:goto L511108;
case 5312789u:goto L511115;
case 5312792u:goto L511118;
case 5312827u:goto L51113b;
default:goto out_flags;}
L510f60:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5312352u);r4=p;}
{u32 x=7095355u,p=r4-4;ST(u32,4,p,x,5312354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5312359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312365u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5312372u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(140u+r4),r0,5312379u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5312386u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5312387u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5312388u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5312389u);r4=p;}
r0=LD(u32,4,(7721152u),5312390u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312397u);r4=p;}
r0=(164u+r4);
ST(u32,4,(0u+X->fs),r0,5312405u);
{u32 x=LD(u32,4,(7893224u),5312411u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(180u+r4),5312418u);
r5=r1;
if(zf)goto L511118;
L510fb1:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312433u);r4=p;}
r0=(116u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312437u);r4=p;}
r6=(140u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5312450u,5312445u);r4=p;pc=t;goto out;}
L510fc2:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(172u+r4),0u,5312453u);
r0=LD(u32,4,(88u+r5),5312464u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5110e2;
L510fdb:steps+=3;
r3=(68u+r5);
r7=(76u+r4);
{u32 t=5447856u,p=r4-4;ST(u32,4,p,5312487u,5312482u);r4=p;pc=t;goto out;}
L510fe7:steps+=7;
r3=r0;
ST(u8,1,(172u+r4),1u,5312489u);
r1=LD(u32,4,(64u+r5),5312497u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5312500u);r4=p;}
{u32 x=7360900u,p=r4-4;ST(u32,4,p,x,5312501u);r4=p;}
r6=(28u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5312515u,5312510u);r4=p;pc=t;goto out;}
L511003:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312515u);r4=p;}
r7=7360908u;
r6=(116u+r4);
ST(u8,1,(184u+r4),2u,5312525u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5312538u,5312533u);r4=p;pc=t;goto out;}
L51101a:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5312541u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312542u);r4=p;}
r6=(56u+r4);
ST(u8,1,(180u+r4),3u,5312547u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5312560u,5312555u);r4=p;pc=t;goto out;}
L511030:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5312563u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5312567u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312568u);r4=p;}
r1=(144u+r4);
ST(u8,1,(184u+r4),4u,5312576u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5312589u,5312584u);r4=p;pc=t;goto out;}
L51104d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(72u+r4),5312594u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L511065;
L511058:steps+=3;
r2=LD(u32,4,(52u+r4),5312600u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5312604u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5312610u,5312605u);r4=p;pc=t;goto out;}
L511062:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511065:steps+=6;
{u32 x=LD(u32,4,(128u+r4),5312613u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(72u+r4),r7,5312625u);
ST(u32,4,(68u+r4),r3,5312629u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5312633u);
if(cf)goto L51108c;
L51107f:steps+=3;
r0=LD(u32,4,(108u+r4),5312639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312643u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5312649u,5312644u);r4=p;pc=t;goto out;}
L511089:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51108c:steps+=5;
{u32 x=LD(u32,4,(44u+r4),5312652u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r7,5312656u);
ST(u32,4,(124u+r4),r3,5312663u);
ST(u8,1,(108u+r4),((r3>>0)&255u),5312667u);
if(cf)goto L5110ae;
L5110a1:steps+=3;
r1=LD(u32,4,(24u+r4),5312673u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5312677u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5312683u,5312678u);r4=p;pc=t;goto out;}
L5110ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5110ae:steps+=6;
ST(u8,1,(172u+r4),((r3>>0)&255u),5312686u);
{u32 x=LD(u32,4,(100u+r4),5312693u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5312697u);
ST(u32,4,(40u+r4),r3,5312701u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5312705u);
if(cf)goto L5110d4;
L5110c7:steps+=3;
r2=LD(u32,4,(80u+r4),5312711u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5312715u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5312721u,5312716u);r4=p;pc=t;goto out;}
L5110d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5110d4:steps+=4;
ST(u32,4,(100u+r4),r7,5312724u);
ST(u32,4,(96u+r4),r3,5312728u);
ST(u8,1,(80u+r4),((r3>>0)&255u),5312732u);
goto L5110e7;
L5110e2:steps+=1;
r6=16u;
L5110e7:steps+=6;
r1=LD(u32,4,(7893224u),5312743u);
r0=LD(u32,4,(0u+r1),5312749u);
r0=LD(u32,4,(128u+r0),5312751u);
r2=(132u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5312764u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5312767u,5312765u);r4=p;pc=t;goto out;}
L5110ff:steps+=2;
{u32 x=LD(u32,4,(156u+r4),5312767u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L511118;
L511108:steps+=3;
r1=LD(u32,4,(136u+r4),5312776u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5312783u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5312789u,5312784u);r4=p;pc=t;goto out;}
L511115:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511118:steps+=11;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(164u+r4),5312794u);
ST(u32,4,(0u+X->fs),r1,5312801u);
{u32 x=LD(u32,4,r4,5312808u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5312809u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5312810u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5312811u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5312812u);r4+=4;r3=x;}
r1=LD(u32,4,(140u+r4),5312813u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5312827u,5312822u);r4=p;pc=t;goto out;}
L51113b:steps+=2;
{u32 x=r4,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5312833u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f511150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312848u:goto L511150;
case 5312866u:goto L511162;
case 5312882u:goto L511172;
case 5312890u:goto L51117a;
case 5312896u:goto L511180;
case 5312903u:goto L511187;
case 5312931u:goto L5111a3;
case 5312936u:goto L5111a8;
case 5312947u:goto L5111b3;
case 5312954u:goto L5111ba;
case 5312978u:goto L5111d2;
case 5312982u:goto L5111d6;
case 5312989u:goto L5111dd;
case 5313017u:goto L5111f9;
case 5313022u:goto L5111fe;
case 5313038u:goto L51120e;
case 5313045u:goto L511215;
case 5313054u:goto L51121e;
case 5313071u:goto L51122f;
case 5313075u:goto L511233;
case 5313080u:goto L511238;
case 5313095u:goto L511247;
case 5313118u:goto L51125e;
case 5313126u:goto L511266;
case 5313128u:goto L511268;
case 5313129u:goto L511269;
default:goto out_flags;}
L511150:steps+=6;
r0=LD(u32,4,(12u+r4),5312848u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5312855u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r0),5312858u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511269;
L511162:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5312866u);r4=p;}
r7=LD(u32,4,(20u+r4),5312867u);
r1=r7;
ST(u32,4,(8u+r4),r6,5312873u);
{u32 t=4567840u,p=r4-4;ST(u32,4,p,5312882u,5312877u);r4=p;pc=t;goto out;}
L511172:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L511268;
L51117a:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5312890u);r4=p;}
ST(u32,4,(16u+r4),r6,5312891u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5312895u);r4=p;}
L511180:steps+=3;
r0=LD(u32,4,(4u+r7),5312896u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5111a3;
L511187:steps+=10;
r1=LD(u32,4,(8u+r7),5312903u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5312913u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5312913u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),5312925u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5111a8;
L5111a3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5312936u,5312931u);r4=p;pc=t;goto out;}
L5111a8:steps+=4;
r6=LD(u32,4,(4u+r7),5312936u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),5312939u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5111b3:steps+=3;
r0=LD(u32,4,(24u+r6),5312947u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5111d2;
L5111ba:steps+=9;
r1=LD(u32,4,(28u+r6),5312954u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5312964u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5312964u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5111d2:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L511247;
L5111d6:steps+=3;
r0=LD(u32,4,(24u+r6),5312982u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5111f9;
L5111dd:steps+=11;
r1=LD(u32,4,(28u+r6),5312989u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5312999u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5312999u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5111fe;
L5111f9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5313022u,5313017u);r4=p;pc=t;goto out;}
L5111fe:steps+=6;
r7=LD(u32,4,(24u+r6),5313022u);
r1=LD(u32,4,(32u+r4),5313025u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5313029u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5313032u);r4=p;}
{u32 t=5310864u,p=r4-4;ST(u32,4,p,5313038u,5313033u);r4=p;pc=t;goto out;}
L51120e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511238;
L511215:steps+=3;
r0=LD(u32,4,(36u+r4),5313045u);
{u32 x=LD(u32,4,(0u+r0),5313049u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L511233;
L51121e:steps+=6;
r2=LD(u32,4,(40u+r4),5313054u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5313058u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5313060u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5313062u);r4=p;}
r1=(28u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5313071u,5313066u);r4=p;pc=t;goto out;}
L51122f:steps+=1;
r0=LD(u32,4,(36u+r4),5313071u);
L511233:steps+=2;
{u32 x=LD(u32,4,(0u+r0),5313075u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5313075u);}
if(zf)goto L511266;
L511238:steps+=4;
r7=LD(u32,4,(28u+r4),5313080u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=5312947u;goto out_flags;}goto L5111b3;}
L511247:steps+=6;
r6=LD(u32,4,(16u+r4),5313095u);
{u32 x=LD(u32,4,(20u+r4),5313099u),y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5313099u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
ST(u32,4,(16u+r4),r6,5313109u);
{u32 t=4567840u,p=r4-4;ST(u32,4,p,5313118u,5313113u);r4=p;pc=t;goto out;}
L51125e:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5312896u;goto out_flags;}goto L511180;}
L511266:steps+=2;
{u32 x=LD(u32,4,r4,5313126u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5313127u);r4+=4;r3=x;}
L511268:steps+=1;
{u32 x=LD(u32,4,r4,5313128u);r4+=4;r7=x;}
L511269:steps+=3;
{u32 x=LD(u32,4,r4,5313129u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5313133u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f511270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5313136u:goto L511270;
case 5313221u:goto L5112c5;
case 5313231u:goto L5112cf;
case 5313236u:goto L5112d4;
case 5313286u:goto L511306;
case 5313300u:goto L511314;
case 5313304u:goto L511318;
case 5313312u:goto L511320;
case 5313344u:goto L511340;
case 5313352u:goto L511348;
case 5313358u:goto L51134e;
case 5313372u:goto L51135c;
case 5313385u:goto L511369;
case 5313394u:goto L511372;
case 5313411u:goto L511383;
case 5313436u:goto L51139c;
case 5313452u:goto L5113ac;
case 5313465u:goto L5113b9;
case 5313468u:goto L5113bc;
case 5313507u:goto L5113e3;
case 5313520u:goto L5113f0;
case 5313523u:goto L5113f3;
case 5313530u:goto L5113fa;
case 5313546u:goto L51140a;
case 5313598u:goto L51143e;
case 5313615u:goto L51144f;
case 5313619u:goto L511453;
case 5313633u:goto L511461;
case 5313655u:goto L511477;
case 5313672u:goto L511488;
case 5313689u:goto L511499;
case 5313719u:goto L5114b7;
case 5313726u:goto L5114be;
case 5313738u:goto L5114ca;
case 5313743u:goto L5114cf;
case 5313772u:goto L5114ec;
case 5313780u:goto L5114f4;
case 5313786u:goto L5114fa;
case 5313800u:goto L511508;
case 5313813u:goto L511515;
case 5313818u:goto L51151a;
case 5313832u:goto L511528;
case 5313854u:goto L51153e;
case 5313865u:goto L511549;
case 5313877u:goto L511555;
case 5313884u:goto L51155c;
case 5313936u:goto L511590;
case 5313953u:goto L5115a1;
case 5313957u:goto L5115a5;
case 5313971u:goto L5115b3;
case 5313993u:goto L5115c9;
case 5314002u:goto L5115d2;
case 5314054u:goto L511606;
case 5314071u:goto L511617;
case 5314075u:goto L51161b;
case 5314089u:goto L511629;
case 5314111u:goto L51163f;
case 5314128u:goto L511650;
case 5314145u:goto L511661;
case 5314175u:goto L51167f;
case 5314198u:goto L511696;
case 5314205u:goto L51169d;
case 5314214u:goto L5116a6;
case 5314219u:goto L5116ab;
case 5314248u:goto L5116c8;
case 5314256u:goto L5116d0;
case 5314285u:goto L5116ed;
case 5314293u:goto L5116f5;
case 5314310u:goto L511706;
case 5314318u:goto L51170e;
case 5314324u:goto L511714;
case 5314336u:goto L511720;
case 5314341u:goto L511725;
case 5314346u:goto L51172a;
case 5314360u:goto L511738;
case 5314382u:goto L51174e;
case 5314393u:goto L511759;
case 5314405u:goto L511765;
case 5314412u:goto L51176c;
case 5314464u:goto L5117a0;
case 5314481u:goto L5117b1;
case 5314485u:goto L5117b5;
case 5314499u:goto L5117c3;
case 5314521u:goto L5117d9;
case 5314530u:goto L5117e2;
case 5314582u:goto L511816;
case 5314599u:goto L511827;
case 5314603u:goto L51182b;
case 5314617u:goto L511839;
case 5314639u:goto L51184f;
case 5314656u:goto L511860;
case 5314691u:goto L511883;
case 5314698u:goto L51188a;
case 5314715u:goto L51189b;
case 5314722u:goto L5118a2;
case 5314732u:goto L5118ac;
case 5314758u:goto L5118c6;
case 5314783u:goto L5118df;
case 5314798u:goto L5118ee;
case 5314815u:goto L5118ff;
case 5314845u:goto L51191d;
case 5314880u:goto L511940;
case 5314887u:goto L511947;
case 5314904u:goto L511958;
case 5314923u:goto L51196b;
case 5314931u:goto L511973;
case 5314948u:goto L511984;
case 5314980u:goto L5119a4;
case 5315019u:goto L5119cb;
case 5315025u:goto L5119d1;
case 5315034u:goto L5119da;
case 5315051u:goto L5119eb;
case 5315071u:goto L5119ff;
case 5315079u:goto L511a07;
case 5315091u:goto L511a13;
case 5315103u:goto L511a1f;
case 5315108u:goto L511a24;
case 5315122u:goto L511a32;
case 5315144u:goto L511a48;
case 5315153u:goto L511a51;
case 5315165u:goto L511a5d;
case 5315172u:goto L511a64;
case 5315182u:goto L511a6e;
case 5315227u:goto L511a9b;
case 5315240u:goto L511aa8;
case 5315245u:goto L511aad;
case 5315269u:goto L511ac5;
case 5315273u:goto L511ac9;
case 5315287u:goto L511ad7;
case 5315309u:goto L511aed;
case 5315326u:goto L511afe;
case 5315344u:goto L511b10;
case 5315357u:goto L511b1d;
case 5315382u:goto L511b36;
case 5315390u:goto L511b3e;
case 5315400u:goto L511b48;
case 5315429u:goto L511b65;
case 5315434u:goto L511b6a;
case 5315455u:goto L511b7f;
case 5315463u:goto L511b87;
case 5315480u:goto L511b98;
case 5315508u:goto L511bb4;
case 5315530u:goto L511bca;
case 5315544u:goto L511bd8;
case 5315554u:goto L511be2;
case 5315557u:goto L511be5;
case 5315593u:goto L511c09;
case 5315603u:goto L511c13;
case 5315606u:goto L511c16;
case 5315617u:goto L511c21;
case 5315646u:goto L511c3e;
case 5315654u:goto L511c46;
case 5315686u:goto L511c66;
case 5315700u:goto L511c74;
case 5315704u:goto L511c78;
case 5315712u:goto L511c80;
case 5315728u:goto L511c90;
case 5315733u:goto L511c95;
case 5315747u:goto L511ca3;
case 5315769u:goto L511cb9;
case 5315786u:goto L511cca;
case 5315794u:goto L511cd2;
case 5315798u:goto L511cd6;
case 5315808u:goto L511ce0;
case 5315820u:goto L511cec;
case 5315834u:goto L511cfa;
case 5315845u:goto L511d05;
case 5315872u:goto L511d20;
case 5315874u:goto L511d22;
case 5315888u:goto L511d30;
case 5315902u:goto L511d3e;
case 5315916u:goto L511d4c;
case 5315927u:goto L511d57;
case 5315961u:goto L511d79;
case 5316006u:goto L511da6;
case 5316019u:goto L511db3;
case 5316036u:goto L511dc4;
case 5316060u:goto L511ddc;
case 5316082u:goto L511df2;
case 5316096u:goto L511e00;
case 5316100u:goto L511e04;
case 5316114u:goto L511e12;
case 5316120u:goto L511e18;
case 5316125u:goto L511e1d;
case 5316144u:goto L511e30;
case 5316156u:goto L511e3c;
case 5316168u:goto L511e48;
case 5316175u:goto L511e4f;
case 5316186u:goto L511e5a;
case 5316203u:goto L511e6b;
case 5316228u:goto L511e84;
case 5316246u:goto L511e96;
case 5316259u:goto L511ea3;
case 5316262u:goto L511ea6;
case 5316300u:goto L511ecc;
case 5316313u:goto L511ed9;
case 5316316u:goto L511edc;
case 5316347u:goto L511efb;
case 5316360u:goto L511f08;
case 5316363u:goto L511f0b;
case 5316369u:goto L511f11;
case 5316379u:goto L511f1b;
case 5316392u:goto L511f28;
case 5316395u:goto L511f2b;
case 5316405u:goto L511f35;
case 5316413u:goto L511f3d;
case 5316418u:goto L511f42;
case 5316421u:goto L511f45;
case 5316423u:goto L511f47;
case 5316455u:goto L511f67;
default:goto out_flags;}
L511270:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5313136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5313142u);r4=p;}
{u32 x=7141663u,p=r4-4;ST(u32,4,p,x,5313144u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5313149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5313155u);r4=p;}
{u32 x=r4,y=(232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5313162u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(224u+r4),r0,5313169u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5313176u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5313177u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5313178u);r4=p;}
r0=LD(u32,4,(7721152u),5313179u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5313186u);r4=p;}
r0=(248u+r4);
ST(u32,4,(0u+X->fs),r0,5313194u);
r6=LD(u32,4,(8u+r5),5313200u);
r0=LD(u32,4,(12u+r6),5313203u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
ST(u32,4,(24u+r4),r6,5313215u);
if(zf)goto L5112cf;
L5112c5:steps+=4;
r1=LD(u32,4,(8u+r6),5313221u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L5112d4;
L5112cf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5313236u,5313231u);r4=p;pc=t;goto out;}
L5112d4:steps+=11;
r0=LD(u32,4,(4u+r6),5313236u);
r0=LD(u32,4,(0u+r0),5313239u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5313241u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5313246u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5313247u);r4=p;}
r1=(196u+r4);
ST(u32,4,(220u+r4),15u,5313255u);
ST(u32,4,(216u+r4),r7,5313266u);
ST(u8,1,(200u+r4),0u,5313273u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5313286u,5313281u);r4=p;pc=t;goto out;}
L511306:steps+=4;
ST(u32,4,(256u+r4),r7,5313286u);
r1=LD(u32,4,(4u+r6),5313293u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L511318;
L511314:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L511320;
L511318:steps+=3;
r0=LD(u32,4,(8u+r6),5313304u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L511320:steps+=8;
r2=LD(u32,4,(204u+r4),5313312u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5313319u);r4=p;}
{u32 x=7362812u,p=r4-4;ST(u32,4,p,x,5313321u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5313326u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5313327u);r4=p;}
r1=(200u+r4);
r7=(4294967295u+r0);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5313344u,5313339u);r4=p;pc=t;goto out;}
L511340:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5114cf;
L511348:steps+=2;
{u32 x=LD(u32,4,(108u+r3),5313352u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511369;
L51134e:steps+=2;
{u32 x=LD(u32,4,(208u+r4),5313358u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L511f45;
L51135c:steps+=3;
r0=LD(u32,4,(188u+r4),5313372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5313379u);r4=p;}
goto L511f3d;
L511369:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5113fa;
L511372:steps+=3;
{u32 x=7361588u,p=r4-4;ST(u32,4,p,x,5313394u);r4=p;}
r1=(160u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5313411u,5313406u);r4=p;pc=t;goto out;}
L511383:steps+=7;
ST(u8,1,(256u+r4),1u,5313411u);
r2=LD(u32,4,(0u+r3),5313419u);
r2=LD(u32,4,(36u+r2),5313421u);
r0=(156u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5313431u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5313436u,5313434u);r4=p;pc=t;goto out;}
L51139c:steps+=4;
r6=16u;
{u32 x=LD(u32,4,(180u+r4),5313441u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L5113bc;
L5113ac:steps+=3;
r0=LD(u32,4,(160u+r4),5313452u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5313459u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5313465u,5313460u);r4=p;pc=t;goto out;}
L5113b9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5113bc:steps+=5;
{u32 x=LD(u32,4,(208u+r4),5313468u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(180u+r4),15u,5313475u);
ST(u32,4,(176u+r4),0u,5313486u);
ST(u8,1,(160u+r4),0u,5313497u);
if(cf)goto L5113f3;
L5113e3:steps+=3;
r1=LD(u32,4,(188u+r4),5313507u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5313514u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5313520u,5313515u);r4=p;pc=t;goto out;}
L5113f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5113f3:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L511f47;
L5113fa:steps+=3;
r2=LD(u32,4,(112u+r3),5313530u);
{u32 x=LD(u32,4,(188u+r2),5313533u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L511f2b;
L51140a:steps+=7;
ST(u32,4,(180u+r4),15u,5313546u);
ST(u32,4,(176u+r4),0u,5313557u);
ST(u8,1,(160u+r4),0u,5313568u);
ST(u8,1,(256u+r4),2u,5313576u);
r6=LD(u32,4,(24u+r4),5313584u);
r7=1u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5313598u,5313593u);r4=p;pc=t;goto out;}
L51143e:steps+=5;
r2=LD(u32,4,(0u+r0),5313598u);
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5313607u);r4=p;}
r1=r3;
{u32 t=5489648u,p=r4-4;ST(u32,4,p,5313615u,5313610u);r4=p;pc=t;goto out;}
L51144f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L511488;
L511453:steps+=3;
{u32 x=7361620u,p=r4-4;ST(u32,4,p,x,5313619u);r4=p;}
r1=(36u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5313633u,5313628u);r4=p;pc=t;goto out;}
L511461:steps+=7;
ST(u8,1,(256u+r4),3u,5313633u);
r2=LD(u32,4,(0u+r3),5313641u);
r2=LD(u32,4,(36u+r2),5313643u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5313650u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5313655u,5313653u);r4=p;pc=t;goto out;}
L511477:steps+=3;
r1=(32u+r4);
ST(u8,1,(256u+r4),2u,5313659u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5313672u,5313667u);r4=p;pc=t;goto out;}
L511488:steps+=4;
r0=(156u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5313679u);r4=p;}
r6=(100u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5313689u,5313684u);r4=p;pc=t;goto out;}
L511499:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5313692u);r4=p;}
ST(u8,1,(260u+r4),4u,5313694u);
r1=LD(u32,4,(112u+r3),5313702u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5313705u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5313707u);r4=p;}
{u32 x=r1,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5313719u,5313714u);r4=p;pc=t;goto out;}
L5114b7:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5313726u,5313721u);r4=p;pc=t;goto out;}
L5114be:steps+=2;
r1=(156u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5313738u,5313733u);r4=p;pc=t;goto out;}
L5114ca:steps+=1;
goto L511f2b;
L5114cf:steps+=7;
r1=LD(u32,4,(204u+r4),5313743u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5313750u);r4=p;}
{u32 x=7362824u,p=r4-4;ST(u32,4,p,x,5313752u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5313757u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5313758u);r4=p;}
r1=(200u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5313772u,5313767u);r4=p;pc=t;goto out;}
L5114ec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5116ab;
L5114f4:steps+=2;
{u32 x=LD(u32,4,(108u+r3),5313780u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511515;
L5114fa:steps+=2;
{u32 x=LD(u32,4,(208u+r4),5313786u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L511f45;
L511508:steps+=3;
r2=LD(u32,4,(188u+r4),5313800u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5313807u);r4=p;}
goto L511f3d;
L511515:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51155c;
L51151a:steps+=3;
{u32 x=7361588u,p=r4-4;ST(u32,4,p,x,5313818u);r4=p;}
r1=(36u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5313832u,5313827u);r4=p;pc=t;goto out;}
L511528:steps+=7;
ST(u8,1,(256u+r4),5u,5313832u);
r0=LD(u32,4,(0u+r3),5313840u);
r2=LD(u32,4,(36u+r0),5313842u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5313849u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5313854u,5313852u);r4=p;pc=t;goto out;}
L51153e:steps+=3;
r1=(32u+r4);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5313865u,5313860u);r4=p;pc=t;goto out;}
L511549:steps+=2;
r1=(184u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5313877u,5313872u);r4=p;pc=t;goto out;}
L511555:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L511f47;
L51155c:steps+=7;
ST(u32,4,(236u+r4),15u,5313884u);
ST(u32,4,(232u+r4),0u,5313895u);
ST(u8,1,(216u+r4),0u,5313906u);
ST(u8,1,(256u+r4),6u,5313914u);
r6=LD(u32,4,(24u+r4),5313922u);
r7=1u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5313936u,5313931u);r4=p;pc=t;goto out;}
L511590:steps+=5;
r2=LD(u32,4,(0u+r0),5313936u);
r1=(212u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5313945u);r4=p;}
r1=r3;
{u32 t=5489648u,p=r4-4;ST(u32,4,p,5313953u,5313948u);r4=p;pc=t;goto out;}
L5115a1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5115d2;
L5115a5:steps+=3;
{u32 x=7361620u,p=r4-4;ST(u32,4,p,x,5313957u);r4=p;}
r1=(36u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5313971u,5313966u);r4=p;pc=t;goto out;}
L5115b3:steps+=7;
ST(u8,1,(256u+r4),7u,5313971u);
r2=LD(u32,4,(0u+r3),5313979u);
r2=LD(u32,4,(36u+r2),5313981u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5313988u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5313993u,5313991u);r4=p;pc=t;goto out;}
L5115c9:steps+=2;
r1=(32u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5314002u,5313997u);r4=p;pc=t;goto out;}
L5115d2:steps+=7;
ST(u32,4,(180u+r4),15u,5314002u);
ST(u32,4,(176u+r4),0u,5314013u);
ST(u8,1,(160u+r4),0u,5314024u);
ST(u8,1,(256u+r4),8u,5314032u);
r6=LD(u32,4,(24u+r4),5314040u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5314054u,5314049u);r4=p;pc=t;goto out;}
L511606:steps+=5;
r2=LD(u32,4,(0u+r0),5314054u);
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5314063u);r4=p;}
r1=r3;
{u32 t=5489648u,p=r4-4;ST(u32,4,p,5314071u,5314066u);r4=p;pc=t;goto out;}
L511617:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L511650;
L51161b:steps+=3;
{u32 x=7361620u,p=r4-4;ST(u32,4,p,x,5314075u);r4=p;}
r1=(36u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5314089u,5314084u);r4=p;pc=t;goto out;}
L511629:steps+=7;
ST(u8,1,(256u+r4),9u,5314089u);
r2=LD(u32,4,(0u+r3),5314097u);
r2=LD(u32,4,(36u+r2),5314099u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314106u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5314111u,5314109u);r4=p;pc=t;goto out;}
L51163f:steps+=3;
r1=(32u+r4);
ST(u8,1,(256u+r4),8u,5314115u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5314128u,5314123u);r4=p;pc=t;goto out;}
L511650:steps+=4;
r0=(156u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314135u);r4=p;}
r6=(36u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5314145u,5314140u);r4=p;pc=t;goto out;}
L511661:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r1=(212u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5314157u);r4=p;}
r6=(100u+r4);
ST(u8,1,(260u+r4),10u,5314162u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5314175u,5314170u);r4=p;pc=t;goto out;}
L51167f:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(256u+r4),11u,5314178u);
r2=LD(u32,4,(112u+r3),5314186u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5314189u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5314190u);r4=p;}
r1=r0;
{u32 t=5321904u,p=r4-4;ST(u32,4,p,5314198u,5314193u);r4=p;pc=t;goto out;}
L511696:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5314205u,5314200u);r4=p;pc=t;goto out;}
L51169d:steps+=2;
r1=(32u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5314214u,5314209u);r4=p;pc=t;goto out;}
L5116a6:steps+=1;
goto L511a07;
L5116ab:steps+=7;
r0=LD(u32,4,(204u+r4),5314219u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5314226u);r4=p;}
{u32 x=7362832u,p=r4-4;ST(u32,4,p,x,5314228u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314233u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5314234u);r4=p;}
r1=(200u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5314248u,5314243u);r4=p;pc=t;goto out;}
L5116c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511a64;
L5116d0:steps+=7;
r1=LD(u32,4,(204u+r4),5314256u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5314263u);r4=p;}
{u32 x=7362844u,p=r4-4;ST(u32,4,p,x,5314265u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5314270u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5314271u);r4=p;}
r1=(200u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5314285u,5314280u);r4=p;pc=t;goto out;}
L5116ed:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511a64;
L5116f5:steps+=3;
r6=7362892u;
r1=(184u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5314310u,5314305u);r4=p;pc=t;goto out;}
L511706:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511a24;
L51170e:steps+=2;
{u32 x=LD(u32,4,(108u+r3),5314318u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511725;
L511714:steps+=2;
r1=(184u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5314336u,5314331u);r4=p;pc=t;goto out;}
L511720:steps+=1;
goto L511f45;
L511725:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51176c;
L51172a:steps+=3;
{u32 x=7361588u,p=r4-4;ST(u32,4,p,x,5314346u);r4=p;}
r1=(36u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5314360u,5314355u);r4=p;pc=t;goto out;}
L511738:steps+=7;
ST(u8,1,(256u+r4),19u,5314360u);
r2=LD(u32,4,(0u+r3),5314368u);
r2=LD(u32,4,(36u+r2),5314370u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314377u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5314382u,5314380u);r4=p;pc=t;goto out;}
L51174e:steps+=3;
r1=(32u+r4);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5314393u,5314388u);r4=p;pc=t;goto out;}
L511759:steps+=2;
r1=(184u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5314405u,5314400u);r4=p;pc=t;goto out;}
L511765:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L511f47;
L51176c:steps+=7;
ST(u32,4,(236u+r4),15u,5314412u);
ST(u32,4,(232u+r4),0u,5314423u);
ST(u8,1,(216u+r4),0u,5314434u);
ST(u8,1,(256u+r4),20u,5314442u);
r6=LD(u32,4,(24u+r4),5314450u);
r7=1u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5314464u,5314459u);r4=p;pc=t;goto out;}
L5117a0:steps+=5;
r2=LD(u32,4,(0u+r0),5314464u);
r1=(212u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5314473u);r4=p;}
r1=r3;
{u32 t=5489648u,p=r4-4;ST(u32,4,p,5314481u,5314476u);r4=p;pc=t;goto out;}
L5117b1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5117e2;
L5117b5:steps+=3;
{u32 x=7361620u,p=r4-4;ST(u32,4,p,x,5314485u);r4=p;}
r1=(36u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5314499u,5314494u);r4=p;pc=t;goto out;}
L5117c3:steps+=7;
ST(u8,1,(256u+r4),21u,5314499u);
r2=LD(u32,4,(0u+r3),5314507u);
r2=LD(u32,4,(36u+r2),5314509u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314516u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5314521u,5314519u);r4=p;pc=t;goto out;}
L5117d9:steps+=2;
r1=(32u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5314530u,5314525u);r4=p;pc=t;goto out;}
L5117e2:steps+=7;
ST(u32,4,(180u+r4),15u,5314530u);
ST(u32,4,(176u+r4),0u,5314541u);
ST(u8,1,(160u+r4),0u,5314552u);
ST(u8,1,(256u+r4),22u,5314560u);
r6=LD(u32,4,(24u+r4),5314568u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5314582u,5314577u);r4=p;pc=t;goto out;}
L511816:steps+=5;
r2=LD(u32,4,(0u+r0),5314582u);
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5314591u);r4=p;}
r1=r3;
{u32 t=5489648u,p=r4-4;ST(u32,4,p,5314599u,5314594u);r4=p;pc=t;goto out;}
L511827:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L511860;
L51182b:steps+=3;
{u32 x=7361620u,p=r4-4;ST(u32,4,p,x,5314603u);r4=p;}
r1=(36u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5314617u,5314612u);r4=p;pc=t;goto out;}
L511839:steps+=7;
ST(u8,1,(256u+r4),23u,5314617u);
r2=LD(u32,4,(0u+r3),5314625u);
r2=LD(u32,4,(36u+r2),5314627u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314634u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5314639u,5314637u);r4=p;pc=t;goto out;}
L51184f:steps+=3;
r1=(32u+r4);
ST(u8,1,(256u+r4),22u,5314643u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5314656u,5314651u);r4=p;pc=t;goto out;}
L511860:steps+=9;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5314656u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314662u);r4=p;}
r1=(220u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5314670u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),4294967295u,5314673u);
ST(u8,1,(28u+r4),91u,5314681u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5314691u,5314686u);r4=p;pc=t;goto out;}
L511883:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5118ee;
L51188a:steps+=3;
{u32 x=LD(u32,4,(236u+r4),5314698u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(216u+r4),5314706u);
if(!cf)goto L5118a2;
L51189b:steps+=1;
r0=(216u+r4);
L5118a2:steps+=3;
r2=(1u+r0+(r6<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5314726u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5314732u,5314727u);r4=p;pc=t;goto out;}
L5118ac:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5314735u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(100u+r4);
r2=(216u+r4);
ST(u32,4,(28u+r4),r0,5314749u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5314758u,5314753u);r4=p;pc=t;goto out;}
L5118c6:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5314758u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5314760u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314762u);r4=p;}
r1=(224u+r4);
ST(u8,1,(268u+r4),24u,5314770u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5314783u,5314778u);r4=p;pc=t;goto out;}
L5118df:steps+=3;
r1=r6;
ST(u8,1,(256u+r4),22u,5314785u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5314798u,5314793u);r4=p;pc=t;goto out;}
L5118ee:steps+=4;
r0=(156u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314805u);r4=p;}
r6=(36u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5314815u,5314810u);r4=p;pc=t;goto out;}
L5118ff:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r1=(212u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5314827u);r4=p;}
r6=(100u+r4);
ST(u8,1,(260u+r4),25u,5314832u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5314845u,5314840u);r4=p;pc=t;goto out;}
L51191d:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5314848u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5314853u);r4=p;}
ST(u8,1,(264u+r4),26u,5314854u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314862u);r4=p;}
r0=LD(u32,4,(112u+r3),5314863u);
r1=LD(u32,4,(336u+r0),5314866u);
r2=LD(u32,4,(0u+r1),5314872u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5314874u);r4=p;}
{u32 t=5312848u,p=r4-4;ST(u32,4,p,5314880u,5314875u);r4=p;pc=t;goto out;}
L511940:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5314887u,5314882u);r4=p;pc=t;goto out;}
L511947:steps+=3;
r1=(32u+r4);
ST(u8,1,(256u+r4),22u,5314891u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5314904u,5314899u);r4=p;pc=t;goto out;}
L511958:steps+=5;
r0=LD(u32,4,(112u+r3),5314904u);
r1=LD(u32,4,(336u+r0),5314907u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5333392u,p=r4-4;ST(u32,4,p,5314923u,5314918u);r4=p;pc=t;goto out;}
L51196b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L511a07;
L511973:steps+=4;
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5314938u);r4=p;}
r6=(36u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5314948u,5314943u);r4=p;pc=t;goto out;}
L511984:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r0,5314951u);
r2=(212u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5314962u);r4=p;}
r6=(100u+r4);
ST(u8,1,(260u+r4),27u,5314967u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5314980u,5314975u);r4=p;pc=t;goto out;}
L5119a4:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(60u+r4),5314983u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5314987u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5314992u);r4=p;}
ST(u8,1,(264u+r4),28u,5314993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5315001u);r4=p;}
r0=LD(u32,4,(112u+r3),5315002u);
r6=LD(u32,4,(336u+r0),5315005u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5333424u,p=r4-4;ST(u32,4,p,5315019u,5315014u);r4=p;pc=t;goto out;}
L5119cb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5315019u);r4=p;}
{u32 t=5312848u,p=r4-4;ST(u32,4,p,5315025u,5315020u);r4=p;pc=t;goto out;}
L5119d1:steps+=2;
r1=(96u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5315034u,5315029u);r4=p;pc=t;goto out;}
L5119da:steps+=3;
r1=(32u+r4);
ST(u8,1,(256u+r4),22u,5315038u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5315051u,5315046u);r4=p;pc=t;goto out;}
L5119eb:steps+=5;
r1=LD(u32,4,(112u+r3),5315051u);
r1=LD(u32,4,(336u+r1),5315054u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5333392u,p=r4-4;ST(u32,4,p,5315071u,5315066u);r4=p;pc=t;goto out;}
L5119ff:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5314931u;goto out_flags;}goto L511973;}
L511a07:steps+=2;
r1=(156u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5315091u,5315086u);r4=p;pc=t;goto out;}
L511a13:steps+=2;
r1=(212u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5315103u,5315098u);r4=p;pc=t;goto out;}
L511a1f:steps+=1;
goto L511f2b;
L511a24:steps+=3;
{u32 x=7361572u,p=r4-4;ST(u32,4,p,x,5315108u);r4=p;}
r1=(36u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5315122u,5315117u);r4=p;pc=t;goto out;}
L511a32:steps+=7;
ST(u8,1,(256u+r4),29u,5315122u);
r2=LD(u32,4,(0u+r3),5315130u);
r2=LD(u32,4,(36u+r2),5315132u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5315139u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5315144u,5315142u);r4=p;pc=t;goto out;}
L511a48:steps+=2;
r1=(32u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5315153u,5315148u);r4=p;pc=t;goto out;}
L511a51:steps+=2;
r1=(184u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5315165u,5315160u);r4=p;pc=t;goto out;}
L511a5d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L511f47;
L511a64:steps+=2;
{u32 x=LD(u32,4,(108u+r3),5315172u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5314324u;goto out_flags;}goto L511714;}
L511a6e:steps+=7;
ST(u32,4,(180u+r4),15u,5315182u);
ST(u32,4,(176u+r4),0u,5315193u);
ST(u8,1,(160u+r4),0u,5315204u);
ST(u8,1,(256u+r4),12u,5315212u);
r1=LD(u32,4,(4u+r6),5315220u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511aa8;
L511a9b:steps+=5;
r0=LD(u32,4,(8u+r6),5315227u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L511aad;
L511aa8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5315245u,5315240u);r4=p;pc=t;goto out;}
L511aad:steps+=7;
r6=LD(u32,4,(4u+r6),5315245u);
r2=LD(u32,4,(4u+r6),5315248u);
r0=(156u+r4);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5315261u);r4=p;}
r1=r3;
{u32 t=5489648u,p=r4-4;ST(u32,4,p,5315269u,5315264u);r4=p;pc=t;goto out;}
L511ac5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L511afe;
L511ac9:steps+=3;
{u32 x=7361620u,p=r4-4;ST(u32,4,p,x,5315273u);r4=p;}
r1=(36u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5315287u,5315282u);r4=p;pc=t;goto out;}
L511ad7:steps+=7;
ST(u8,1,(256u+r4),13u,5315287u);
r2=LD(u32,4,(0u+r3),5315295u);
r2=LD(u32,4,(36u+r2),5315297u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5315304u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5315309u,5315307u);r4=p;pc=t;goto out;}
L511aed:steps+=3;
r1=(32u+r4);
ST(u8,1,(256u+r4),12u,5315313u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5315326u,5315321u);r4=p;pc=t;goto out;}
L511afe:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(16u+r4),0u,5315328u);
ST(u32,4,(64u+r4),r7,5315333u);
ST(u32,4,(68u+r4),r7,5315337u);
r1=(0u+r1);
L511b10:steps+=4;
r6=LD(u32,4,(112u+r3),5315344u);
r0=LD(u32,4,(320u+r6),5315347u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511b36;
L511b1d:steps+=8;
r1=LD(u32,4,(324u+r6),5315357u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5315370u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5315370u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L511b36:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L511e4f;
L511b3e:steps+=3;
r0=LD(u32,4,(320u+r6),5315390u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511b65;
L511b48:steps+=10;
r1=LD(u32,4,(324u+r6),5315400u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5315413u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5315413u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L511b6a;
L511b65:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5315434u,5315429u);r4=p;pc=t;goto out;}
L511b6a:steps+=5;
r7=LD(u32,4,(320u+r6),5315434u);
{u32 x=r7,y=(LD(u32,4,(68u+r4),5315440u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
ST(u32,4,(60u+r4),r7,5315446u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5315455u,5315450u);r4=p;pc=t;goto out;}
L511b7f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511e1d;
L511b87:steps+=4;
r0=(156u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5315470u);r4=p;}
r6=(100u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5315480u,5315475u);r4=p;pc=t;goto out;}
L511b98:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5315483u);
{u32 x=r7,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5315490u);r4=p;}
r6=(36u+r4);
ST(u8,1,(260u+r4),14u,5315495u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5315508u,5315503u);r4=p;pc=t;goto out;}
L511bb4:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(256u+r4),15u,5315511u);
r1=LD(u32,4,(28u+r4),5315519u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5315523u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5315524u);r4=p;}
{u32 t=5310864u,p=r4-4;ST(u32,4,p,5315530u,5315525u);r4=p;pc=t;goto out;}
L511bca:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(56u+r4),5315533u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5315538u);
if(cf)goto L511be5;
L511bd8:steps+=3;
r2=LD(u32,4,(36u+r4),5315544u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5315548u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5315554u,5315549u);r4=p;pc=t;goto out;}
L511be2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511be5:steps+=6;
ST(u8,1,(256u+r4),12u,5315557u);
{u32 x=LD(u32,4,(120u+r4),5315565u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),15u,5315570u);
ST(u32,4,(52u+r4),0u,5315578u);
ST(u8,1,(36u+r4),0u,5315586u);
if(cf)goto L511c16;
L511c09:steps+=3;
r0=LD(u32,4,(100u+r4),5315593u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5315597u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5315603u,5315598u);r4=p;pc=t;goto out;}
L511c13:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511c16:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5315606u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511e1d;
L511c21:steps+=7;
r1=LD(u32,4,(204u+r4),5315617u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5315624u);r4=p;}
{u32 x=7362832u,p=r4-4;ST(u32,4,p,x,5315626u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5315631u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5315632u);r4=p;}
r1=(200u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5315646u,5315641u);r4=p;pc=t;goto out;}
L511c3e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L511ddc;
L511c46:steps+=7;
ST(u32,4,(80u+r4),r0,5315654u);
ST(u32,4,(84u+r4),r0,5315658u);
ST(u32,4,(88u+r4),r0,5315662u);
ST(u8,1,(256u+r4),16u,5315666u);
r6=LD(u32,4,(24u+r4),5315674u);
r7=(2u+r0);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5315686u,5315681u);r4=p;pc=t;goto out;}
L511c66:steps+=6;
r0=LD(u32,4,(0u+r0),5315686u);
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5315692u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5315693u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5315694u);r4=p;}
{u32 t=5491056u,p=r4-4;ST(u32,4,p,5315700u,5315695u);r4=p;pc=t;goto out;}
L511c74:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511c95;
L511c78:steps+=3;
r2=LD(u32,4,(80u+r4),5315704u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511c95;
L511c80:steps+=6;
r1=LD(u32,4,(84u+r4),5315712u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511cd2;
L511c90:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511cd2;
L511c95:steps+=3;
{u32 x=7361620u,p=r4-4;ST(u32,4,p,x,5315733u);r4=p;}
r1=(100u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5315747u,5315742u);r4=p;pc=t;goto out;}
L511ca3:steps+=7;
ST(u8,1,(256u+r4),17u,5315747u);
r2=LD(u32,4,(0u+r3),5315755u);
r2=LD(u32,4,(36u+r2),5315757u);
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5315764u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5315769u,5315767u);r4=p;pc=t;goto out;}
L511cb9:steps+=3;
r1=(96u+r4);
ST(u8,1,(256u+r4),16u,5315773u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5315786u,5315781u);r4=p;pc=t;goto out;}
L511cca:steps+=2;
r1=LD(u32,4,(84u+r4),5315786u);
r2=LD(u32,4,(80u+r4),5315790u);
L511cd2:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511d22;
L511cd6:steps+=4;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L511d22;
L511ce0:steps+=3;
r7=(4294967295u+r1);
r6=(76u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5315820u,5315815u);r4=p;pc=t;goto out;}
L511cec:steps+=3;
r7=1u;
ST(u32,4,(28u+r4),r0,5315825u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5315834u,5315829u);r4=p;pc=t;goto out;}
L511cfa:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(72u+r4),r0,5315836u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5315845u,5315840u);r4=p;pc=t;goto out;}
L511d05:steps+=8;
r1=LD(u32,4,(28u+r4),5315845u);
r2=LD(u32,4,(0u+r1),5315849u);
r1=LD(u32,4,(72u+r4),5315851u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5315855u);r4=p;}
r2=LD(u32,4,(0u+r1),5315856u);
r1=LD(u32,4,(0u+r0),5315858u);
r0=(144u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,5315872u,5315867u);r4=p;pc=t;goto out;}
L511d20:steps+=1;
goto L511d79;
L511d22:steps+=3;
r7=3u;
r6=(76u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5315888u,5315883u);r4=p;pc=t;goto out;}
L511d30:steps+=3;
r7=2u;
ST(u32,4,(72u+r4),r0,5315893u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5315902u,5315897u);r4=p;pc=t;goto out;}
L511d3e:steps+=3;
r7=1u;
ST(u32,4,(28u+r4),r0,5315907u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5315916u,5315911u);r4=p;pc=t;goto out;}
L511d4c:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(92u+r4),r0,5315918u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5315927u,5315922u);r4=p;pc=t;goto out;}
L511d57:steps+=11;
r1=LD(u32,4,(72u+r4),5315927u);
r2=LD(u32,4,(0u+r1),5315931u);
r1=LD(u32,4,(28u+r4),5315933u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5315937u);r4=p;}
r2=LD(u32,4,(0u+r1),5315938u);
r1=LD(u32,4,(96u+r4),5315940u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5315944u);r4=p;}
r2=LD(u32,4,(0u+r1),5315945u);
r1=LD(u32,4,(0u+r0),5315947u);
r0=(220u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,5315961u,5315956u);r4=p;pc=t;goto out;}
L511d79:steps+=10;
r2=LD(u32,4,(0u+r0),5315961u);
r1=LD(u32,4,(4u+r0),5315963u);
ST(u32,4,(124u+r4),r2,5315966u);
r2=LD(u32,4,(8u+r0),5315970u);
r0=LD(u32,4,(12u+r0),5315973u);
ST(u32,4,(128u+r4),r1,5315976u);
r1=LD(u32,4,(60u+r4),5315983u);
ST(u32,4,(136u+r4),r0,5315987u);
ST(u32,4,(132u+r4),r2,5315994u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5316006u,5316001u);r4=p;pc=t;goto out;}
L511da6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316006u);r4=p;}
r6=(128u+r4);
{u32 t=5611840u,p=r4-4;ST(u32,4,p,5316019u,5316014u);r4=p;pc=t;goto out;}
L511db3:steps+=3;
r6=(76u+r4);
ST(u8,1,(256u+r4),12u,5316023u);
{u32 t=6380496u,p=r4-4;ST(u32,4,p,5316036u,5316031u);r4=p;pc=t;goto out;}
L511dc4:steps+=5;
{u32 x=LD(u32,4,(64u+r4),5316036u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5316036u);}
{u32 x=LD(u32,4,(68u+r4),5316041u),y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5316041u);}
r7=LD(u32,4,(64u+r4),5316046u);
ST(u8,1,(16u+r4),1u,5316050u);
{if(steps>=X->end){pc=5315344u;goto out_flags;}goto L511b10;}
L511ddc:steps+=4;
r6=LD(u32,4,(24u+r4),5316060u);
r7=2u;
ST(u32,4,(28u+r4),0u,5316069u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5316082u,5316077u);r4=p;pc=t;goto out;}
L511df2:steps+=5;
r2=LD(u32,4,(0u+r0),5316082u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5316088u);r4=p;}
r1=r3;
{u32 t=5489968u,p=r4-4;ST(u32,4,p,5316096u,5316091u);r4=p;pc=t;goto out;}
L511e00:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511e30;
L511e04:steps+=4;
r2=LD(u32,4,(28u+r4),5316100u);
r1=LD(u32,4,(60u+r4),5316104u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5316108u);r4=p;}
{u32 t=5223376u,p=r4-4;ST(u32,4,p,5316114u,5316109u);r4=p;pc=t;goto out;}
L511e12:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316114u);r4=p;}
{u32 t=5612912u,p=r4-4;ST(u32,4,p,5316120u,5316115u);r4=p;pc=t;goto out;}
L511e18:steps+=1;
ST(u8,1,(16u+r4),1u,5316120u);
L511e1d:steps+=4;
{u32 x=LD(u32,4,(64u+r4),5316125u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5316125u);}
{u32 x=LD(u32,4,(68u+r4),5316130u),y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5316130u);}
r7=LD(u32,4,(64u+r4),5316135u);
{if(steps>=X->end){pc=5315344u;goto out_flags;}goto L511b10;}
L511e30:steps+=2;
r1=(156u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5316156u,5316151u);r4=p;pc=t;goto out;}
L511e3c:steps+=2;
r1=(184u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5316168u,5316163u);r4=p;pc=t;goto out;}
L511e48:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L511f47;
L511e4f:steps+=2;
{u32 x=LD(u8,1,(16u+r4),5316175u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L511f11;
L511e5a:steps+=3;
{u32 x=7362856u,p=r4-4;ST(u32,4,p,x,5316186u);r4=p;}
r1=(216u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5316203u,5316198u);r4=p;pc=t;goto out;}
L511e6b:steps+=7;
ST(u8,1,(256u+r4),18u,5316203u);
r0=LD(u32,4,(0u+r3),5316211u);
r2=LD(u32,4,(36u+r0),5316213u);
r1=(212u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5316223u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5316228u,5316226u);r4=p;pc=t;goto out;}
L511e84:steps+=4;
r6=16u;
{u32 x=LD(u32,4,(236u+r4),5316233u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5316240u);
if(cf)goto L511ea6;
L511e96:steps+=3;
r0=LD(u32,4,(216u+r4),5316246u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316253u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5316259u,5316254u);r4=p;pc=t;goto out;}
L511ea3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511ea6:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(180u+r4),5316264u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=15u;
ST(u32,4,(236u+r4),r3,5316276u);
ST(u32,4,(232u+r4),r7,5316283u);
ST(u8,1,(216u+r4),0u,5316290u);
if(cf)goto L511edc;
L511ecc:steps+=3;
r1=LD(u32,4,(160u+r4),5316300u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5316307u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5316313u,5316308u);r4=p;pc=t;goto out;}
L511ed9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511edc:steps+=5;
{u32 x=LD(u32,4,(208u+r4),5316316u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(180u+r4),r3,5316323u);
ST(u32,4,(176u+r4),r7,5316330u);
ST(u8,1,(160u+r4),0u,5316337u);
if(cf)goto L511f0b;
L511efb:steps+=3;
r2=LD(u32,4,(188u+r4),5316347u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5316354u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5316360u,5316355u);r4=p;pc=t;goto out;}
L511f08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511f0b:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(23u+r4),5316363u)))<<0)&255u);
goto L511f47;
L511f11:steps+=2;
{u32 x=LD(u32,4,(180u+r4),5316369u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L511f2b;
L511f1b:steps+=3;
r0=LD(u32,4,(160u+r4),5316379u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316386u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5316392u,5316387u);r4=p;pc=t;goto out;}
L511f28:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511f2b:steps+=2;
{u32 x=LD(u32,4,(208u+r4),5316395u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L511f45;
L511f35:steps+=2;
r1=LD(u32,4,(188u+r4),5316405u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5316412u);r4=p;}
L511f3d:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5316418u,5316413u);r4=p;pc=t;goto out;}
L511f42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511f45:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L511f47:steps+=9;
r1=LD(u32,4,(248u+r4),5316423u);
ST(u32,4,(0u+X->fs),r1,5316430u);
{u32 x=LD(u32,4,r4,5316437u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5316438u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5316439u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5316440u);r4+=4;r3=x;}
r1=LD(u32,4,(224u+r4),5316441u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5316455u,5316450u);r4=p;pc=t;goto out;}
L511f67:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5316457u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5316458u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f511f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5316464u:goto L511f70;
case 5316513u:goto L511fa1;
case 5316591u:goto L511fef;
case 5316697u:goto L512059;
case 5316814u:goto L5120ce;
case 5316847u:goto L5120ef;
case 5316862u:goto L5120fe;
case 5316874u:goto L51210a;
case 5316884u:goto L512114;
case 5316887u:goto L512117;
case 5316915u:goto L512133;
case 5316930u:goto L512142;
case 5316937u:goto L512149;
case 5316947u:goto L512153;
case 5316950u:goto L512156;
default:goto out_flags;}
L511f70:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5316464u);r4=p;}
{u32 x=7141322u,p=r4-4;ST(u32,4,p,x,5316466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5316471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316477u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5316481u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5316482u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5316483u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5316484u);r4=p;}
r0=LD(u32,4,(7721152u),5316485u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316492u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,5316497u);
r7=LD(u32,4,(68u+r4),5316503u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5316507u);r4=p;}
{u32 t=5262432u,p=r4-4;ST(u32,4,p,5316513u,5316508u);r4=p;pc=t;goto out;}
L511fa1:steps+=16;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(60u+r4),r3,5316515u);
r6=(144u+r7);
ST(u32,4,(0u+r7),7367740u,5316525u);
ST(u32,4,(4u+r6),r3,5316531u);
ST(u32,4,(8u+r6),r3,5316534u);
ST(u32,4,(12u+r6),r3,5316537u);
r5=15u;
ST(u32,4,(192u+r7),r5,5316545u);
ST(u32,4,(188u+r7),r3,5316551u);
ST(u8,1,(172u+r7),((r3>>0)&255u),5316557u);
ST(u32,4,(220u+r7),r5,5316563u);
ST(u32,4,(216u+r7),r3,5316569u);
ST(u8,1,(200u+r7),((r3>>0)&255u),5316575u);
ST(u8,1,(60u+r4),3u,5316581u);
{u32 t=5338416u,p=r4-4;ST(u32,4,p,5316591u,5316586u);r4=p;pc=t;goto out;}
L511fef:steps+=18;
ST(u32,4,(228u+r7),r0,5316591u);
ST(u32,4,(232u+r7),r3,5316597u);
ST(u32,4,(244u+r7),r3,5316603u);
ST(u32,4,(248u+r7),r3,5316609u);
ST(u32,4,(252u+r7),r3,5316615u);
ST(u32,4,(256u+r7),r3,5316621u);
ST(u32,4,(284u+r7),r5,5316627u);
ST(u32,4,(280u+r7),r3,5316633u);
ST(u8,1,(264u+r7),((r3>>0)&255u),5316639u);
ST(u32,4,(312u+r7),r5,5316645u);
ST(u32,4,(308u+r7),r3,5316651u);
ST(u8,1,(292u+r7),((r3>>0)&255u),5316657u);
ST(u32,4,(320u+r7),r3,5316663u);
ST(u32,4,(324u+r7),r3,5316669u);
ST(u32,4,(328u+r7),r3,5316675u);
r0=(340u+r7);
ST(u8,1,(60u+r4),7u,5316687u);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,5316697u,5316692u);r4=p;pc=t;goto out;}
L512059:steps+=23;
SAVE_REGS;SAVE_FLAGS;*X->eip=5316697u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5316697u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(72u+r4),5316699u);
r2=LD(u32,4,(76u+r4),5316703u);
ST(u32,4,(136u+r7),r1,5316707u);
ST(u32,4,(140u+r7),r2,5316713u);
ST(u8,1,(357u+r7),((r3>>0)&255u),5316719u);
r1=LD(u32,4,(7894480u),5316725u);
ST(u32,4,(0u+r0),r1,5316731u);
r2=LD(u32,4,(7894484u),5316733u);
ST(u32,4,(4u+r0),r2,5316739u);
r1=LD(u32,4,(7894488u),5316742u);
ST(u32,4,(8u+r0),r1,5316748u);
r2=LD(u32,4,(7894492u),5316751u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5316757u;if(X->exec(X->cpu,5,67972152426732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5316757u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r0),r2,5316763u);
ST(u32,4,(240u+r7),r3,5316766u);
ST(u8,1,(164u+r7),((r3>>0)&255u),5316772u);
ST(u8,1,(356u+r7),((r3>>0)&255u),5316778u);
ST(u32,4,(332u+r7),r3,5316784u);
ST(u32,4,(336u+r7),r3,5316790u);
ST(u8,1,(358u+r7),1u,5316796u);
ST(u8,1,(359u+r7),((r3>>0)&255u),5316803u);
{u32 t=5317440u,p=r4-4;ST(u32,4,p,5316814u,5316809u);r4=p;pc=t;goto out;}
L5120ce:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5316814u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5316815u);r4=p;}
r1=(32u+r4);
ST(u32,4,(160u+r7),r3,5316824u);
ST(u32,4,(56u+r4),r5,5316830u);
ST(u32,4,(52u+r4),r3,5316834u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5316838u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5316847u,5316842u);r4=p;pc=t;goto out;}
L5120ef:steps+=4;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316851u);r4=p;}
ST(u8,1,(64u+r4),8u,5316852u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,5316862u,5316857u);r4=p;pc=t;goto out;}
L5120fe:steps+=3;
ST(u8,1,(60u+r4),7u,5316862u);
{u32 x=LD(u32,4,(48u+r4),5316867u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L512117;
L51210a:steps+=3;
r1=LD(u32,4,(28u+r4),5316874u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5316878u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5316884u,5316879u);r4=p;pc=t;goto out;}
L512114:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512117:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5316887u);r4=p;}
{u32 x=7362904u,p=r4-4;ST(u32,4,p,x,5316889u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r5,5316898u);
ST(u32,4,(52u+r4),r3,5316902u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5316906u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5316915u,5316910u);r4=p;pc=t;goto out;}
L512133:steps+=4;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5316919u);r4=p;}
ST(u8,1,(64u+r4),9u,5316920u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,5316930u,5316925u);r4=p;pc=t;goto out;}
L512142:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5316930u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L512156;
L512149:steps+=3;
r0=LD(u32,4,(28u+r4),5316937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316941u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5316947u,5316942u);r4=p;pc=t;goto out;}
L512153:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512156:steps+=10;
r0=r7;
r1=LD(u32,4,(52u+r4),5316952u);
ST(u32,4,(0u+X->fs),r1,5316956u);
{u32 x=LD(u32,4,r4,5316963u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5316964u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5316965u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5316966u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5316967u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5316971u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f512170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5316976u:goto L512170;
case 5316984u:goto L512178;
case 5316991u:goto L51217f;
case 5316997u:goto L512185;
case 5317000u:goto L512188;
default:goto out_flags;}
L512170:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5316976u);r4=p;}
r6=r1;
{u32 t=5317008u,p=r4-4;ST(u32,4,p,5316984u,5316979u);r4=p;pc=t;goto out;}
L512178:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5316984u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L512188;
L51217f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5316991u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5316997u,5316992u);r4=p;pc=t;goto out;}
L512185:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512188:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5317002u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5317003u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f512190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5317008u:goto L512190;
case 5317072u:goto L5121d0;
case 5317089u:goto L5121e1;
case 5317106u:goto L5121f2;
case 5317118u:goto L5121fe;
case 5317121u:goto L512201;
case 5317152u:goto L512220;
case 5317164u:goto L51222c;
case 5317167u:goto L51222f;
case 5317198u:goto L51224e;
case 5317210u:goto L51225a;
case 5317213u:goto L51225d;
case 5317243u:goto L51227b;
case 5317252u:goto L512284;
case 5317271u:goto L512297;
case 5317283u:goto L5122a3;
case 5317286u:goto L5122a6;
case 5317312u:goto L5122c0;
case 5317324u:goto L5122cc;
case 5317327u:goto L5122cf;
case 5317355u:goto L5122eb;
case 5317371u:goto L5122fb;
case 5317383u:goto L512307;
case 5317386u:goto L51230a;
case 5317411u:goto L512323;
default:goto out_flags;}
L512190:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5317008u);r4=p;}
{u32 x=7141162u,p=r4-4;ST(u32,4,p,x,5317010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5317015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317021u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5317022u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5317023u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5317024u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5317025u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5317026u);r4=p;}
r0=LD(u32,4,(7721152u),5317027u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317034u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5317039u);
r6=r1;
ST(u32,4,(20u+r4),r6,5317047u);
ST(u32,4,(0u+r6),7367740u,5317051u);
r7=r6;
ST(u32,4,(32u+r4),7u,5317059u);
{u32 t=5317440u,p=r4-4;ST(u32,4,p,5317072u,5317067u);r4=p;pc=t;goto out;}
L5121d0:steps+=5;
ST(u8,1,(32u+r4),6u,5317072u);
r0=LD(u32,4,(320u+r6),5317077u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L512201;
L5121e1:steps+=5;
r1=LD(u32,4,(20u+r4),5317089u);
r2=LD(u32,4,(324u+r6),5317093u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5317099u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5317100u);r4=p;}
{u32 t=5351952u,p=r4-4;ST(u32,4,p,5317106u,5317101u);r4=p;pc=t;goto out;}
L5121f2:steps+=3;
r0=LD(u32,4,(320u+r6),5317106u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317112u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5317118u,5317113u);r4=p;pc=t;goto out;}
L5121fe:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512201:steps+=6;
r7=16u;
ST(u32,4,(320u+r6),r3,5317126u);
ST(u32,4,(324u+r6),r3,5317132u);
ST(u32,4,(328u+r6),r3,5317138u);
{u32 x=LD(u32,4,(312u+r6),5317144u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51222f;
L512220:steps+=3;
r1=LD(u32,4,(292u+r6),5317152u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5317158u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5317164u,5317159u);r4=p;pc=t;goto out;}
L51222c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51222f:steps+=6;
r5=15u;
ST(u32,4,(312u+r6),r5,5317172u);
ST(u32,4,(308u+r6),r3,5317178u);
ST(u8,1,(292u+r6),((r3>>0)&255u),5317184u);
{u32 x=LD(u32,4,(284u+r6),5317190u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51225d;
L51224e:steps+=3;
r2=LD(u32,4,(264u+r6),5317198u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5317204u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5317210u,5317205u);r4=p;pc=t;goto out;}
L51225a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51225d:steps+=6;
r7=(224u+r6);
ST(u32,4,(284u+r6),r5,5317219u);
ST(u32,4,(280u+r6),r3,5317225u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5317231u);r4=p;}
ST(u8,1,(264u+r6),((r3>>0)&255u),5317232u);
{u32 t=5333568u,p=r4-4;ST(u32,4,p,5317243u,5317238u);r4=p;pc=t;goto out;}
L51227b:steps+=3;
r0=LD(u32,4,(4u+r7),5317243u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317246u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5317252u,5317247u);r4=p;pc=t;goto out;}
L512284:steps+=5;
ST(u32,4,(4u+r7),r3,5317252u);
r7=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(220u+r6),5317263u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5122a6;
L512297:steps+=3;
r1=LD(u32,4,(200u+r6),5317271u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5317277u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5317283u,5317278u);r4=p;pc=t;goto out;}
L5122a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5122a6:steps+=5;
ST(u32,4,(220u+r6),r5,5317286u);
ST(u32,4,(216u+r6),r3,5317292u);
ST(u8,1,(200u+r6),((r3>>0)&255u),5317298u);
{u32 x=LD(u32,4,(192u+r6),5317304u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5122cf;
L5122c0:steps+=3;
r2=LD(u32,4,(172u+r6),5317312u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5317318u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5317324u,5317319u);r4=p;pc=t;goto out;}
L5122cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5122cf:steps+=6;
ST(u32,4,(192u+r6),r5,5317327u);
ST(u32,4,(188u+r6),r3,5317333u);
ST(u8,1,(172u+r6),((r3>>0)&255u),5317339u);
r0=LD(u32,4,(148u+r6),5317345u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51230a;
L5122eb:steps+=4;
r1=LD(u32,4,(20u+r4),5317355u);
r7=LD(u32,4,(152u+r6),5317359u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5317365u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,5317371u,5317366u);r4=p;pc=t;goto out;}
L5122fb:steps+=3;
r2=LD(u32,4,(148u+r6),5317371u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5317377u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5317383u,5317378u);r4=p;pc=t;goto out;}
L512307:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51230a:steps+=5;
r1=r6;
ST(u32,4,(148u+r6),r3,5317388u);
ST(u32,4,(152u+r6),r3,5317394u);
ST(u32,4,(156u+r6),r3,5317400u);
{u32 t=5262608u,p=r4-4;ST(u32,4,p,5317411u,5317406u);r4=p;pc=t;goto out;}
L512323:steps+=9;
r1=LD(u32,4,(24u+r4),5317411u);
ST(u32,4,(0u+X->fs),r1,5317415u);
{u32 x=LD(u32,4,r4,5317422u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5317423u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5317424u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5317425u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5317426u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5317430u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f512340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5317440u:goto L512340;
case 5317551u:goto L5123af;
case 5317571u:goto L5123c3;
case 5317576u:goto L5123c8;
case 5317588u:goto L5123d4;
case 5317593u:goto L5123d9;
case 5317597u:goto L5123dd;
case 5317612u:goto L5123ec;
case 5317628u:goto L5123fc;
case 5317640u:goto L512408;
case 5317650u:goto L512412;
case 5317655u:goto L512417;
case 5317663u:goto L51241f;
case 5317673u:goto L512429;
case 5317679u:goto L51242f;
case 5317685u:goto L512435;
case 5317690u:goto L51243a;
case 5317694u:goto L51243e;
case 5317710u:goto L51244e;
case 5317718u:goto L512456;
default:goto out_flags;}
L512340:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5317440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5317446u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5317446u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(357u+r7),0u,5317448u);
r0=LD(u32,4,(7894480u),5317455u);
ST(u32,4,(340u+r7),r0,5317460u);
r1=LD(u32,4,(7894484u),5317466u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(344u+r7),r1,5317475u);
r2=LD(u32,4,(7894488u),5317481u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5317487u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5317488u);r4=p;}
ST(u32,4,(348u+r7),r2,5317489u);
r0=LD(u32,4,(7894492u),5317495u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5317500u;if(X->exec(X->cpu,5,67972152426732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5317500u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5317506u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5317508u);r4=p;}
r1=(260u+r7);
ST(u32,4,(352u+r7),r0,5317516u);
ST(u8,1,(164u+r7),0u,5317522u);
ST(u8,1,(356u+r7),0u,5317529u);
ST(u32,4,(240u+r7),0u,5317536u);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5317551u,5317546u);r4=p;pc=t;goto out;}
L5123af:steps+=4;
r3=LD(u32,4,(324u+r7),5317551u);
{u32 x=LD(u32,4,(320u+r7),5317557u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(316u+r7);
if((cf|zf))goto L5123c8;
L5123c3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5317576u,5317571u);r4=p;pc=t;goto out;}
L5123c8:steps+=4;
r0=LD(u32,4,(4u+r6),5317576u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5317579u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r0,5317582u);
if((cf|zf))goto L5123dd;
L5123d4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5317593u,5317588u);r4=p;pc=t;goto out;}
L5123d9:steps+=1;
r0=LD(u32,4,(8u+r4),5317593u);
L5123dd:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5317597u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5317598u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317599u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5317600u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5317605u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5317606u);r4=p;}
{u32 t=5338880u,p=r4-4;ST(u32,4,p,5317612u,5317607u);r4=p;pc=t;goto out;}
L5123ec:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5317612u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5317616u);r4=p;}
r1=(168u+r7);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5317628u,5317623u);r4=p;pc=t;goto out;}
L5123fc:steps+=3;
r2=(224u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5317634u);r4=p;}
{u32 t=5333568u,p=r4-4;ST(u32,4,p,5317640u,5317635u);r4=p;pc=t;goto out;}
L512408:steps+=3;
r0=LD(u32,4,(336u+r7),5317640u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51243e;
L512412:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5317650u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51243a;
L512417:steps+=2;
r6=(4u+r0);
{u32 t=5333472u,p=r4-4;ST(u32,4,p,5317663u,5317658u);r4=p;pc=t;goto out;}
L51241f:steps+=3;
r6=LD(u32,4,(336u+r7),5317663u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51243e;
L512429:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5317673u);r4=p;}
{u32 t=5308544u,p=r4-4;ST(u32,4,p,5317679u,5317674u);r4=p;pc=t;goto out;}
L51242f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5317679u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5317685u,5317680u);r4=p;pc=t;goto out;}
L512435:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L51243e;
L51243a:steps+=1;
{u32 x=LD(u32,4,(20u+r0),5317690u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,5317690u);}
L51243e:steps+=4;
r1=LD(u32,4,(332u+r7),5317694u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(336u+r7),r3,5317702u);
if(zf)goto L512456;
L51244e:steps+=4;
r0=LD(u32,4,(0u+r1),5317710u);
r2=LD(u32,4,(0u+r0),5317712u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5317714u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5317718u,5317716u);r4=p;pc=t;goto out;}
L512456:steps+=6;
{u32 x=LD(u32,4,r4,5317718u);r4+=4;r6=x;}
ST(u32,4,(332u+r7),r3,5317719u);
{u32 x=LD(u32,4,r4,5317725u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5317728u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5317729u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f512470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5317744u:goto L512470;
case 5317794u:goto L5124a2;
case 5317811u:goto L5124b3;
case 5317831u:goto L5124c7;
case 5317835u:goto L5124cb;
case 5317837u:goto L5124cd;
case 5317850u:goto L5124da;
case 5317857u:goto L5124e1;
case 5317864u:goto L5124e8;
case 5317881u:goto L5124f9;
case 5317883u:goto L5124fb;
case 5317930u:goto L51252a;
default:goto out_flags;}
L512470:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5317744u);r4=p;}
{u32 x=7148918u,p=r4-4;ST(u32,4,p,x,5317746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5317751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317757u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5317761u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5317762u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5317763u);r4=p;}
r0=LD(u32,4,(7721152u),5317764u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317771u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5317776u);
r7=r1;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,5317784u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5317794u,5317789u);r4=p;pc=t;goto out;}
L5124a2:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,5317797u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,5317805u);
if(zf)goto L5124cb;
L5124b3:steps+=6;
r1=LD(u32,4,(140u+r7),5317811u);
r2=LD(u32,4,(136u+r7),5317817u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5317823u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5317824u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317825u);r4=p;}
{u32 t=5316464u,p=r4-4;ST(u32,4,p,5317831u,5317826u);r4=p;pc=t;goto out;}
L5124c7:steps+=2;
r6=r0;
goto L5124cd;
L5124cb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5124cd:steps+=2;
ST(u32,4,(32u+r4),4294967295u,5317837u);
{u32 t=5317952u,p=r4-4;ST(u32,4,p,5317850u,5317845u);r4=p;pc=t;goto out;}
L5124da:steps+=2;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5317850u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5317857u,5317852u);r4=p;pc=t;goto out;}
L5124e1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5124f9;
L5124e8:steps+=5;
ST(u32,4,(0u+r0),7367732u,5317864u);
ST(u32,4,(12u+r0),r3,5317870u);
ST(u32,4,(16u+r0),r3,5317873u);
ST(u32,4,(20u+r0),r3,5317876u);
goto L5124fb;
L5124f9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5124fb:steps+=11;
ST(u32,4,(32u+r4),4294967295u,5317883u);
ST(u32,4,(332u+r6),r0,5317891u);
r0=LD(u32,4,(336u+r7),5317897u);
{u32 x=LD(u32,4,(20u+r0),5317903u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,5317903u);}
r0=LD(u32,4,(336u+r6),5317907u);
r1=LD(u32,4,(0u+r0),5317913u);
r2=LD(u32,4,(332u+r6),5317915u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5317921u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5317922u);r4=p;}
r1=r7;
{u32 t=5321616u,p=r4-4;ST(u32,4,p,5317930u,5317925u);r4=p;pc=t;goto out;}
L51252a:steps+=9;
r0=r6;
r1=LD(u32,4,(24u+r4),5317932u);
ST(u32,4,(0u+X->fs),r1,5317936u);
{u32 x=LD(u32,4,r4,5317943u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5317944u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5317945u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5317946u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5317950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f512540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5317952u:goto L512540;
case 5317966u:goto L51254e;
case 5318008u:goto L512578;
case 5318054u:goto L5125a6;
case 5318076u:goto L5125bc;
case 5318092u:goto L5125cc;
case 5318111u:goto L5125df;
case 5318141u:goto L5125fd;
case 5318235u:goto L51265b;
case 5318257u:goto L512671;
case 5318276u:goto L512684;
default:goto out_flags;}
L512540:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5317955u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5317956u);r4=p;}
r0=r7;
r1=r6;
{u32 t=5318416u,p=r4-4;ST(u32,4,p,5317966u,5317961u);r4=p;pc=t;goto out;}
L51254e:steps+=8;
r0=LD(u32,4,(136u+r7),5317966u);
ST(u32,4,(136u+r6),r0,5317972u);
r1=LD(u32,4,(140u+r7),5317978u);
r2=(144u+r6);
r3=(144u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5317996u);r4=p;}
ST(u32,4,(140u+r6),r1,5317997u);
{u32 t=4409840u,p=r4-4;ST(u32,4,p,5318008u,5318003u);r4=p;pc=t;goto out;}
L512578:steps+=10;
r0=LD(u32,4,(160u+r7),5318008u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5318014u);r4=p;}
ST(u32,4,(160u+r6),r0,5318016u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(164u+r7),5318022u)))<<0)&255u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5318028u);r4=p;}
r2=(168u+r7);
ST(u8,1,(164u+r6),((r1>>0)&255u),5318036u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5318042u);r4=p;}
r1=(168u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5318054u,5318049u);r4=p;pc=t;goto out;}
L5125a6:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5318054u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5318056u);r4=p;}
r0=(196u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5318064u);r4=p;}
r1=(196u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5318076u,5318071u);r4=p;pc=t;goto out;}
L5125bc:steps+=4;
r5=(224u+r7);
r3=(224u+r6);
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5125fd;
L5125cc:steps+=6;
r0=LD(u32,4,(4u+r5),5318092u);
r1=LD(u32,4,(0u+r0),5318095u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5318097u);r4=p;}
ST(u32,4,(12u+r4),r0,5318098u);
ST(u32,4,(20u+r4),r1,5318102u);
{u32 t=5333568u,p=r4-4;ST(u32,4,p,5318111u,5318106u);r4=p;pc=t;goto out;}
L5125df:steps+=14;
r2=LD(u32,4,(4u+r3),5318111u);
r1=LD(u32,4,(8u+r4),5318114u);
r0=LD(u32,4,(0u+r2),5318118u);
r2=LD(u32,4,(16u+r4),5318120u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5318124u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5318125u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5318126u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5318127u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5318128u);r4=p;}
r0=LD(u32,4,(28u+r4),5318129u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5318133u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5318134u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5318135u);r4=p;}
{u32 t=5356512u,p=r4-4;ST(u32,4,p,5318141u,5318136u);r4=p;pc=t;goto out;}
L5125fd:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=5318141u;if(X->exec(X->cpu,3,67972152426732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5318141u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5318147u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5318149u;if(X->exec(X->cpu,5,67697274519788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5318149u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(240u+r7),5318155u);
ST(u32,4,(240u+r6),r1,5318161u);
r2=LD(u32,4,(244u+r7),5318167u);
ST(u32,4,(244u+r6),r2,5318173u);
r0=LD(u32,4,(248u+r7),5318179u);
ST(u32,4,(248u+r6),r0,5318185u);
r1=LD(u32,4,(252u+r7),5318191u);
ST(u32,4,(252u+r6),r1,5318197u);
r2=LD(u32,4,(256u+r7),5318203u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5318209u);r4=p;}
r0=(260u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5318217u);r4=p;}
r1=(260u+r6);
ST(u32,4,(256u+r6),r2,5318224u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5318235u,5318230u);r4=p;pc=t;goto out;}
L51265b:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5318235u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5318237u);r4=p;}
r1=(288u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5318245u);r4=p;}
r1=(288u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5318257u,5318252u);r4=p;pc=t;goto out;}
L512671:steps+=5;
r2=(316u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5318263u);r4=p;}
r0=(316u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5318270u);r4=p;}
{u32 t=5333760u,p=r4-4;ST(u32,4,p,5318276u,5318271u);r4=p;pc=t;goto out;}
L512684:steps+=25;
r1=LD(u32,4,(332u+r7),5318276u);
ST(u32,4,(332u+r6),r1,5318282u);
r2=LD(u32,4,(336u+r7),5318288u);
ST(u32,4,(336u+r6),r2,5318294u);
r0=LD(u32,4,(340u+r7),5318300u);
ST(u32,4,(340u+r6),r0,5318306u);
r1=LD(u32,4,(344u+r7),5318312u);
ST(u32,4,(344u+r6),r1,5318318u);
r2=LD(u32,4,(348u+r7),5318324u);
ST(u32,4,(348u+r6),r2,5318330u);
r0=LD(u32,4,(352u+r7),5318336u);
ST(u32,4,(352u+r6),r0,5318342u);
r1=LD(u8,1,(356u+r7),5318348u);
ST(u8,1,(356u+r6),((r1>>0)&255u),5318355u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(357u+r7),5318361u)))<<0)&255u);
ST(u8,1,(357u+r6),((r2>>0)&255u),5318367u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(358u+r7),5318373u)))<<0)&255u);
ST(u8,1,(358u+r6),((r0>>0)&255u),5318379u);
r1=LD(u8,1,(359u+r7),5318385u);
{u32 x=LD(u32,4,r4,5318392u);r4+=4;r5=x;}
ST(u8,1,(359u+r6),((r1>>0)&255u),5318393u);
r0=r6;
{u32 x=LD(u32,4,r4,5318401u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5318405u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f512710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5318416u:goto L512710;
case 5318428u:goto L51271c;
case 5318489u:goto L512759;
default:goto out_flags;}
L512710:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5318416u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5318417u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5318418u);r4=p;}
r3=r0;
r7=r1;
{u32 t=5318560u,p=r4-4;ST(u32,4,p,5318428u,5318423u);r4=p;pc=t;goto out;}
L51271c:steps+=18;
r0=LD(u8,1,(84u+r3),5318428u);
ST(u8,1,(84u+r7),((r0>>0)&255u),5318432u);
r1=LD(u8,1,(85u+r3),5318435u);
ST(u8,1,(85u+r7),((r1>>0)&255u),5318439u);
r2=LD(u8,1,(86u+r3),5318442u);
ST(u8,1,(86u+r7),((r2>>0)&255u),5318446u);
r0=LD(u8,1,(87u+r3),5318449u);
ST(u8,1,(87u+r7),((r0>>0)&255u),5318453u);
r1=LD(u8,1,(88u+r3),5318456u);
ST(u8,1,(88u+r7),((r1>>0)&255u),5318460u);
r2=LD(u8,1,(89u+r3),5318463u);
ST(u8,1,(89u+r7),((r2>>0)&255u),5318467u);
r0=LD(u8,1,(90u+r3),5318470u);
r1=(92u+r3);
ST(u8,1,(90u+r7),((r0>>0)&255u),5318477u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5318480u);r4=p;}
r0=(92u+r7);
{u32 t=5332800u,p=r4-4;ST(u32,4,p,5318489u,5318484u);r4=p;pc=t;goto out;}
L512759:steps+=21;
r2=LD(u32,4,(108u+r3),5318489u);
ST(u32,4,(108u+r7),r2,5318492u);
r0=LD(u32,4,(112u+r3),5318495u);
ST(u32,4,(112u+r7),r0,5318498u);
r1=LD(u32,4,(116u+r3),5318501u);
ST(u32,4,(116u+r7),r1,5318504u);
r2=LD(u32,4,(120u+r3),5318507u);
ST(u32,4,(120u+r7),r2,5318510u);
r0=LD(u8,1,(124u+r3),5318513u);
ST(u8,1,(124u+r7),((r0>>0)&255u),5318517u);
r1=LD(u8,1,(125u+r3),5318520u);
ST(u8,1,(125u+r7),((r1>>0)&255u),5318524u);
r2=LD(u32,4,(128u+r3),5318527u);
ST(u32,4,(128u+r7),r2,5318533u);
r0=LD(u32,4,(132u+r3),5318539u);
ST(u32,4,(132u+r7),r0,5318545u);
r0=r7;
{u32 x=LD(u32,4,r4,5318553u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5318554u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5318555u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5318556u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5127a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5318560u:goto L5127a0;
case 5318575u:goto L5127af;
case 5318593u:goto L5127c1;
case 5318623u:goto L5127df;
default:goto out_flags;}
L5127a0:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5318563u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5318564u);r4=p;}
r5=(4u+r3);
r6=(4u+r7);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5127df;
L5127af:steps+=5;
r0=LD(u32,4,(4u+r5),5318575u);
ST(u32,4,(8u+r4),r0,5318578u);
r0=LD(u32,4,(0u+r0),5318582u);
ST(u32,4,(16u+r4),r0,5318584u);
{u32 t=5339776u,p=r4-4;ST(u32,4,p,5318593u,5318588u);r4=p;pc=t;goto out;}
L5127c1:steps+=14;
r1=LD(u32,4,(4u+r6),5318593u);
r2=LD(u32,4,(8u+r4),5318596u);
r0=LD(u32,4,(0u+r1),5318600u);
r1=LD(u32,4,(16u+r4),5318602u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5318606u);r4=p;}
r2=LD(u32,4,(12u+r4),5318607u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5318611u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5318612u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5318613u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5318614u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5318615u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5318616u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5318617u);r4=p;}
{u32 t=5356240u,p=r4-4;ST(u32,4,p,5318623u,5318618u);r4=p;pc=t;goto out;}
L5127df:steps+=41;
r0=LD(u32,4,(16u+r3),5318623u);
ST(u32,4,(16u+r7),r0,5318626u);
r1=LD(u32,4,(20u+r3),5318629u);
ST(u32,4,(20u+r7),r1,5318632u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r3),5318635u)))<<0)&255u);
ST(u8,1,(24u+r7),((r2>>0)&255u),5318638u);
r0=LD(u32,4,(28u+r3),5318641u);
ST(u32,4,(28u+r7),r0,5318644u);
r1=LD(u32,4,(32u+r3),5318647u);
ST(u32,4,(32u+r7),r1,5318650u);
r2=LD(u32,4,(36u+r3),5318653u);
ST(u32,4,(36u+r7),r2,5318656u);
r0=LD(u32,4,(40u+r3),5318659u);
ST(u32,4,(40u+r7),r0,5318662u);
r1=LD(u8,1,(44u+r3),5318665u);
ST(u8,1,(44u+r7),((r1>>0)&255u),5318669u);
r2=LD(u32,4,(48u+r3),5318672u);
ST(u32,4,(48u+r7),r2,5318675u);
r0=LD(u32,4,(52u+r3),5318678u);
ST(u32,4,(52u+r7),r0,5318681u);
r1=LD(u32,4,(56u+r3),5318684u);
ST(u32,4,(56u+r7),r1,5318687u);
r2=LD(u32,4,(60u+r3),5318690u);
ST(u32,4,(60u+r7),r2,5318693u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(64u+r3),5318696u)))<<0)&255u);
ST(u8,1,(64u+r7),((r0>>0)&255u),5318699u);
r1=LD(u8,1,(65u+r3),5318702u);
ST(u8,1,(65u+r7),((r1>>0)&255u),5318706u);
r2=LD(u32,4,(68u+r3),5318709u);
ST(u32,4,(68u+r7),r2,5318712u);
r0=LD(u32,4,(72u+r3),5318715u);
ST(u32,4,(72u+r7),r0,5318718u);
r1=LD(u32,4,(76u+r3),5318721u);
ST(u32,4,(76u+r7),r1,5318724u);
r2=LD(u32,4,(80u+r3),5318727u);
{u32 x=LD(u32,4,r4,5318730u);r4+=4;r6=x;}
ST(u32,4,(80u+r7),r2,5318731u);
r0=r7;
{u32 x=LD(u32,4,r4,5318736u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5318740u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f512860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5318752u:goto L512860;
case 5318768u:goto L512870;
default:goto out_flags;}
L512860:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5318752u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5318754u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5318756u);r4=p;}
{u32 x=r1,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5318768u,5318763u);r4=p;pc=t;goto out;}
L512870:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5318770u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f512880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5318784u:goto L512880;
case 5318805u:goto L512895;
case 5318843u:goto L5128bb;
case 5318846u:goto L5128be;
case 5318864u:goto L5128d0;
case 5318871u:goto L5128d7;
case 5318876u:goto L5128dc;
case 5318880u:goto L5128e0;
case 5318885u:goto L5128e5;
case 5318890u:goto L5128ea;
case 5318898u:goto L5128f2;
case 5318903u:goto L5128f7;
case 5318914u:goto L512902;
case 5318921u:goto L512909;
case 5318926u:goto L51290e;
case 5318931u:goto L512913;
case 5318935u:goto L512917;
case 5318947u:goto L512923;
default:goto out_flags;}
L512880:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5318784u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5318785u);r4=p;}
r5=LD(u32,4,(16u+r4),5318786u);
r0=1u;
{u32 x=LD(u8,1,(8198068u),5318795u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5318801u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5318802u);r4=p;}
if(!zf)goto L5128be;
L512895:steps+=7;
{u32 x=LD(u32,4,(8198068u),5318805u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8198068u),z,5318805u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=7226160u,p=r4-4;ST(u32,4,p,x,5318813u);r4=p;}
ST(u32,4,(8198032u),15u,5318818u);
ST(u32,4,(8198028u),r0,5318828u);
ST(u8,1,(8198012u),((r0>>0)&255u),5318833u);
{u32 t=6898043u,p=r4-4;ST(u32,4,p,5318843u,5318838u);r4=p;pc=t;goto out;}
L5128bb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5128be:steps+=4;
r7=LD(u32,4,(20u+r4),5318846u);
r0=LD(u32,4,(228u+r7),5318850u);
r6=LD(u32,4,(0u+r0),5318856u);
{u32 x=r7,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5128d0:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5318866u);
if(zf)goto L5128dc;
L5128d7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5318876u,5318871u);r4=p;pc=t;goto out;}
L5128dc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L512923;
L5128e0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5318880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5128ea;
L5128e5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5318890u,5318885u);r4=p;pc=t;goto out;}
L5128ea:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5318890u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(8u+r6);
if(!zf)goto L5128f7;
L5128f2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5318903u,5318898u);r4=p;pc=t;goto out;}
L5128f7:steps+=5;
r1=(28u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5318906u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5318907u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5318908u);r4=p;}
{u32 t=5309872u,p=r4-4;ST(u32,4,p,5318914u,5318909u);r4=p;pc=t;goto out;}
L512902:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L512917;
L512909:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5318921u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L512913;
L51290e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5318931u,5318926u);r4=p;pc=t;goto out;}
L512913:steps+=2;
r6=LD(u32,4,(0u+r6),5318931u);
{if(steps>=X->end){pc=5318864u;goto out_flags;}goto L5128d0;}
L512917:steps+=6;
r0=8198008u;
{u32 x=LD(u32,4,r4,5318940u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5318941u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5318942u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5318943u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5318944u);r4+=12;goto out;}
L512923:steps+=6;
{u32 x=LD(u32,4,r4,5318947u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5318948u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5318951u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5318952u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5318953u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f512930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5318960u:goto L512930;
case 5319048u:goto L512988;
case 5319096u:goto L5129b8;
case 5319111u:goto L5129c7;
case 5319123u:goto L5129d3;
case 5319136u:goto L5129e0;
case 5319142u:goto L5129e6;
case 5319149u:goto L5129ed;
case 5319177u:goto L512a09;
case 5319182u:goto L512a0e;
case 5319202u:goto L512a22;
case 5319210u:goto L512a2a;
case 5319215u:goto L512a2f;
case 5319222u:goto L512a36;
case 5319226u:goto L512a3a;
case 5319235u:goto L512a43;
case 5319259u:goto L512a5b;
case 5319288u:goto L512a78;
case 5319295u:goto L512a7f;
case 5319297u:goto L512a81;
case 5319308u:goto L512a8c;
case 5319317u:goto L512a95;
case 5319328u:goto L512aa0;
case 5319332u:goto L512aa4;
case 5319344u:goto L512ab0;
case 5319384u:goto L512ad8;
case 5319393u:goto L512ae1;
case 5319433u:goto L512b09;
case 5319502u:goto L512b4e;
case 5319520u:goto L512b60;
case 5319524u:goto L512b64;
case 5319532u:goto L512b6c;
case 5319539u:goto L512b73;
case 5319544u:goto L512b78;
case 5319564u:goto L512b8c;
case 5319595u:goto L512bab;
case 5319600u:goto L512bb0;
case 5319628u:goto L512bcc;
case 5319640u:goto L512bd8;
case 5319645u:goto L512bdd;
case 5319649u:goto L512be1;
case 5319655u:goto L512be7;
case 5319855u:goto L512caf;
case 5319868u:goto L512cbc;
case 5319872u:goto L512cc0;
case 5319883u:goto L512ccb;
case 5319892u:goto L512cd4;
case 5319903u:goto L512cdf;
case 5319907u:goto L512ce3;
case 5319916u:goto L512cec;
case 5319952u:goto L512d10;
case 5319963u:goto L512d1b;
case 5319968u:goto L512d20;
case 5319980u:goto L512d2c;
case 5319985u:goto L512d31;
case 5319995u:goto L512d3b;
case 5320006u:goto L512d46;
case 5320017u:goto L512d51;
case 5320040u:goto L512d68;
case 5320064u:goto L512d80;
case 5320088u:goto L512d98;
case 5320110u:goto L512dae;
case 5320117u:goto L512db5;
case 5320126u:goto L512dbe;
case 5320156u:goto L512ddc;
case 5320177u:goto L512df1;
case 5320202u:goto L512e0a;
case 5320212u:goto L512e14;
case 5320235u:goto L512e2b;
case 5320239u:goto L512e2f;
case 5320248u:goto L512e38;
case 5320255u:goto L512e3f;
case 5320283u:goto L512e5b;
case 5320321u:goto L512e81;
case 5320357u:goto L512ea5;
case 5320364u:goto L512eac;
case 5320394u:goto L512eca;
case 5320424u:goto L512ee8;
case 5320454u:goto L512f06;
case 5320477u:goto L512f1d;
case 5320485u:goto L512f25;
case 5320490u:goto L512f2a;
case 5320501u:goto L512f35;
case 5320512u:goto L512f40;
case 5320523u:goto L512f4b;
case 5320529u:goto L512f51;
case 5320540u:goto L512f5c;
case 5320546u:goto L512f62;
case 5320557u:goto L512f6d;
case 5320573u:goto L512f7d;
case 5320594u:goto L512f92;
case 5320605u:goto L512f9d;
case 5320631u:goto L512fb7;
case 5320646u:goto L512fc6;
case 5320656u:goto L512fd0;
case 5320659u:goto L512fd3;
case 5320695u:goto L512ff7;
case 5320736u:goto L513020;
case 5320747u:goto L51302b;
case 5320757u:goto L513035;
case 5320760u:goto L513038;
case 5320777u:goto L513049;
case 5320790u:goto L513056;
case 5320793u:goto L513059;
case 5320799u:goto L51305f;
case 5320807u:goto L513067;
case 5320811u:goto L51306b;
case 5320819u:goto L513073;
case 5320828u:goto L51307c;
case 5320879u:goto L5130af;
case 5320893u:goto L5130bd;
case 5320897u:goto L5130c1;
case 5320910u:goto L5130ce;
case 5320929u:goto L5130e1;
case 5320959u:goto L5130ff;
case 5320964u:goto L513104;
case 5320986u:goto L51311a;
case 5320997u:goto L513125;
case 5321012u:goto L513134;
case 5321022u:goto L51313e;
case 5321025u:goto L513141;
case 5321038u:goto L51314e;
case 5321057u:goto L513161;
case 5321087u:goto L51317f;
case 5321092u:goto L513184;
case 5321114u:goto L51319a;
case 5321126u:goto L5131a6;
case 5321141u:goto L5131b5;
case 5321151u:goto L5131bf;
case 5321154u:goto L5131c2;
case 5321180u:goto L5131dc;
case 5321184u:goto L5131e0;
case 5321201u:goto L5131f1;
case 5321221u:goto L513205;
case 5321230u:goto L51320e;
case 5321264u:goto L513230;
case 5321279u:goto L51323f;
case 5321287u:goto L513247;
case 5321292u:goto L51324c;
case 5321305u:goto L513259;
case 5321309u:goto L51325d;
case 5321314u:goto L513262;
case 5321323u:goto L51326b;
case 5321328u:goto L513270;
case 5321342u:goto L51327e;
case 5321368u:goto L513298;
case 5321373u:goto L51329d;
case 5321404u:goto L5132bc;
case 5321417u:goto L5132c9;
case 5321443u:goto L5132e3;
case 5321489u:goto L513311;
case 5321499u:goto L51331b;
case 5321536u:goto L513340;
default:goto out_flags;}
L512930:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5318960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5318966u);r4=p;}
{u32 x=7133679u,p=r4-4;ST(u32,4,p,x,5318968u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5318973u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5318979u);r4=p;}
{u32 x=r4,y=(384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5318986u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(376u+r4),r0,5318993u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5319000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5319001u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5319002u);r4=p;}
r0=LD(u32,4,(7721152u),5319003u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5319010u);r4=p;}
r0=(400u+r4);
ST(u32,4,(0u+X->fs),r0,5319018u);
r0=LD(u32,4,(8u+r5),5319024u);
r6=r1;
r7=r2;
ST(u32,4,(60u+r4),r0,5319031u);
ST(u32,4,(28u+r4),r6,5319035u);
ST(u32,4,(72u+r4),r7,5319039u);
{u32 t=5350304u,p=r4-4;ST(u32,4,p,5319048u,5319043u);r4=p;pc=t;goto out;}
L512988:steps+=13;
ST(u32,4,(52u+r4),r0,5319048u);
ST(u8,1,(101u+r0),1u,5319052u);
r0=LD(u32,4,(52u+r4),5319056u);
ST(u32,4,(4u+r0),r0,5319060u);
r0=LD(u32,4,(52u+r4),5319063u);
ST(u32,4,(0u+r0),r0,5319067u);
r0=LD(u32,4,(52u+r4),5319069u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r0),r0,5319075u);
ST(u32,4,(56u+r4),r3,5319078u);
r0=r6;
ST(u32,4,(408u+r4),r3,5319084u);
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5319096u,5319091u);r4=p;pc=t;goto out;}
L5129b8:steps+=5;
r6=(u32)(i32)(i16)(((r0>>0)&65535u));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5319099u);r4=p;}
r2=r7;
ST(u32,4,(124u+r4),r6,5319102u);
{u32 t=5333264u,p=r4-4;ST(u32,4,p,5319111u,5319106u);r4=p;pc=t;goto out;}
L5129c7:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,5319113u);
if(((sf^of)|zf))goto L5132e3;
L5129d3:steps+=2;
ST(u32,4,(68u+r4),r3,5319123u);
goto L5129e6;
L5129e0:steps+=2;
r7=LD(u32,4,(72u+r4),5319136u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5129e6:steps+=3;
r0=LD(u32,4,(4u+r7),5319142u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L512a09;
L5129ed:steps+=10;
r1=LD(u32,4,(8u+r7),5319149u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5319159u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5319159u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),5319171u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L512a0e;
L512a09:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5319182u,5319177u);r4=p;pc=t;goto out;}
L512a0e:steps+=5;
r7=LD(u32,4,(4u+r7),5319182u);
{u32 x=r7,y=(LD(u32,4,(68u+r4),5319185u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(28u+r4),5319189u);
ST(u32,4,(44u+r4),r7,5319193u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5319202u,5319197u);r4=p;pc=t;goto out;}
L512a22:steps+=3;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),((r0>>0)&255u),5319204u);
if(zf)goto L512a81;
L512a2a:steps+=1;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5319215u,5319210u);r4=p;pc=t;goto out;}
L512a2f:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L512a81;
L512a36:steps+=1;
ST(u32,4,(20u+r4),r0,5319222u);
L512a3a:steps+=2;
r0=LD(u32,4,(28u+r4),5319226u);
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5319235u,5319230u);r4=p;pc=t;goto out;}
L512a43:steps+=6;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r3=(40u+r4);
r0=(124u+r4);
r6=(48u+r4);
ST(u32,4,(40u+r4),r1,5319250u);
{u32 t=5335248u,p=r4-4;ST(u32,4,p,5319259u,5319254u);r4=p;pc=t;goto out;}
L512a5b:steps+=9;
r2=LD(u32,4,(128u+r4),5319259u);
r0=LD(u32,4,(124u+r4),5319266u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5319270u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5319271u);r4=p;}
r1=(244u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5319279u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5319282u);r4=p;}
{u32 t=5334544u,p=r4-4;ST(u32,4,p,5319288u,5319283u);r4=p;pc=t;goto out;}
L512a78:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5319288u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5319288u);}
if(!zf){if(steps>=X->end){pc=5319226u;goto out_flags;}goto L512a3a;}
L512a7f:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L512a81:steps+=2;
{u32 x=LD(u8,1,(27u+r4),5319297u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L512cc0;
L512a8c:steps+=2;
r6=LD(u32,4,(28u+r4),5319308u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5319317u,5319312u);r4=p;pc=t;goto out;}
L512a95:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L512cc0;
L512aa0:steps+=1;
ST(u32,4,(20u+r4),r0,5319328u);
L512aa4:steps+=2;
r0=(152u+r4);
{u32 t=5397360u,p=r4-4;ST(u32,4,p,5319344u,5319339u);r4=p;pc=t;goto out;}
L512ab0:steps+=6;
r0=(208u+r4);
ST(u32,4,(192u+r4),r3,5319351u);
ST(u32,4,(196u+r4),r3,5319358u);
ST(u32,4,(200u+r4),r3,5319365u);
ST(u32,4,(204u+r4),r3,5319372u);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,5319384u,5319379u);r4=p;pc=t;goto out;}
L512ad8:steps+=2;
r0=LD(u32,4,(28u+r4),5319384u);
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5319393u,5319388u);r4=p;pc=t;goto out;}
L512ae1:steps+=9;
r6=LD(u32,4,(28u+r4),5319393u);
r3=((r0>>0)&65535u);
r7=r3;
{u32 k=(15u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(140u+r4),r7,5319414u);
ST(u8,1,(144u+r4),((r3>>0)&255u),5319421u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5319433u,5319428u);r4=p;pc=t;goto out;}
L512b09:steps+=12;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(7894480u),5319435u);
r2=LD(u32,4,(7894484u),5319441u);
r0=((r0>>0)&255u);
ST(u32,4,(148u+r4),r0,5319450u);
r0=LD(u32,4,(7894488u),5319457u);
ST(u32,4,(208u+r4),r1,5319462u);
r1=LD(u32,4,(7894492u),5319469u);
ST(u32,4,(212u+r4),r2,5319475u);
ST(u32,4,(216u+r4),r0,5319482u);
ST(u32,4,(220u+r4),r1,5319489u);
if(zf)goto L512be7;
L512b4e:steps+=6;
r1=LD(u32,4,(72u+r4),5319502u);
r0=LD(u32,4,(32u+r1),5319506u);
{u32 x=r1,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,5319514u);
if(!zf)goto L512b64;
L512b60:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L512b6c;
L512b64:steps+=3;
r2=LD(u32,4,(8u+r1),5319524u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L512b6c:steps+=3;
r0=(1u+r7);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L512b78;
L512b73:steps+=1;
{u32 t=5337424u,p=r4-4;ST(u32,4,p,5319544u,5319539u);r4=p;pc=t;goto out;}
L512b78:steps+=6;
r2=LD(u32,4,(60u+r4),5319544u);
r6=LD(u32,4,(336u+r2),5319548u);
r0=LD(u32,4,(8u+r6),5319554u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L512bab;
L512b8c:steps+=10;
r1=LD(u32,4,(8u+r6),5319564u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5319574u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5319574u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(148u+r4),5319586u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L512bb0;
L512bab:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5319600u,5319595u);r4=p;pc=t;goto out;}
L512bb0:steps+=8;
r0=LD(u32,4,(148u+r4),5319600u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5319610u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(40u+r4),5319613u);
r2=LD(u32,4,(4u+r6),5319617u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5319622u);
if(zf)goto L512bd8;
L512bcc:steps+=5;
r1=LD(u32,4,(8u+r6),5319628u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L512be1;
L512bd8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5319645u,5319640u);r4=p;pc=t;goto out;}
L512bdd:steps+=1;
r0=LD(u32,4,(36u+r4),5319645u);
L512be1:steps+=2;
r1=LD(u32,4,(4u+r6),5319649u);
ST(u32,4,(0u+r1+(r7<<2)),r0,5319652u);
L512be7:steps+=31;
r2=LD(u32,4,(148u+r4),5319655u);
r0=LD(u32,4,(192u+r4),5319662u);
ST(u32,4,(244u+r4),r7,5319669u);
ST(u32,4,(248u+r4),r7,5319676u);
ST(u32,4,(256u+r4),r2,5319683u);
r2=LD(u32,4,(200u+r4),5319690u);
ST(u8,1,(252u+r4),((r3>>0)&255u),5319697u);
r1=9u;
r6=(152u+r4);
r7=(260u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5319723u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5319723u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(196u+r4),5319725u);
ST(u32,4,(308u+r4),r2,5319732u);
r2=LD(u32,4,(212u+r4),5319739u);
ST(u32,4,(300u+r4),r0,5319746u);
r0=LD(u32,4,(204u+r4),5319753u);
ST(u32,4,(304u+r4),r1,5319760u);
r1=LD(u32,4,(208u+r4),5319767u);
ST(u32,4,(320u+r4),r2,5319774u);
ST(u32,4,(312u+r4),r0,5319781u);
r0=LD(u32,4,(216u+r4),5319788u);
ST(u32,4,(316u+r4),r1,5319795u);
r1=LD(u32,4,(220u+r4),5319802u);
r2=(244u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5319816u);r4=p;}
r7=(348u+r4);
r3=(52u+r4);
ST(u8,1,(300u+r4),0u,5319828u);
ST(u32,4,(328u+r4),r0,5319836u);
ST(u32,4,(332u+r4),r1,5319843u);
{u32 t=5334320u,p=r4-4;ST(u32,4,p,5319855u,5319850u);r4=p;pc=t;goto out;}
L512caf:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),5319857u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5319857u);}
if(!zf){if(steps>=X->end){pc=5319332u;goto out_flags;}goto L512aa4;}
L512cbc:steps+=1;
r7=LD(u32,4,(44u+r4),5319868u);
L512cc0:steps+=2;
{u32 x=LD(u8,1,(27u+r4),5319872u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L512f62;
L512ccb:steps+=2;
r6=LD(u32,4,(28u+r4),5319883u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5319892u,5319887u);r4=p;pc=t;goto out;}
L512cd4:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L512f62;
L512cdf:steps+=1;
ST(u32,4,(40u+r4),r0,5319903u);
L512ce3:steps+=2;
r0=LD(u32,4,(28u+r4),5319907u);
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5319916u,5319911u);r4=p;pc=t;goto out;}
L512cec:steps+=8;
r0=((r0>>0)&65535u);
ST(u32,4,(36u+r4),r0,5319919u);
{u32 x=r0,y=(4095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5319928u);
r3=(20u+r4);
r0=(132u+r4);
r6=(48u+r4);
{u32 t=5335248u,p=r4-4;ST(u32,4,p,5319952u,5319947u);r4=p;pc=t;goto out;}
L512d10:steps+=3;
r6=LD(u32,4,(132u+r4),5319952u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L512d20;
L512d1b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5319968u,5319963u);r4=p;pc=t;goto out;}
L512d20:steps+=3;
r3=LD(u32,4,(136u+r4),5319968u);
{u32 x=r3,y=(LD(u32,4,(4u+r6),5319975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L512d31;
L512d2c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5319985u,5319980u);r4=p;pc=t;goto out;}
L512d31:steps+=3;
r7=(28u+r3);
r0=r7;
{u32 t=5397088u,p=r4-4;ST(u32,4,p,5319995u,5319990u);r4=p;pc=t;goto out;}
L512d3b:steps+=3;
r0=LD(u32,4,(36u+r4),5319995u);
{u32 x=r0,y=(4096u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L512dae;
L512d46:steps+=3;
r6=LD(u32,4,(28u+r4),5320006u);
r0=r6;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,5320017u,5320012u);r4=p;pc=t;goto out;}
L512d51:steps+=6;
ST(u32,4,(20u+r4),r0,5320017u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5320021u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320021u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320027u;if(X->exec(X->cpu,17,70239902588392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320027u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320033u;if(X->exec(X->cpu,5,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320033u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,5320040u,5320035u);r4=p;pc=t;goto out;}
L512d68:steps+=6;
ST(u32,4,(20u+r4),r0,5320040u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5320044u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320044u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320050u;if(X->exec(X->cpu,17,70239902588392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320050u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320056u;if(X->exec(X->cpu,5,66872640798752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320056u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,5320064u,5320059u);r4=p;pc=t;goto out;}
L512d80:steps+=6;
ST(u32,4,(20u+r4),r0,5320064u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5320068u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320068u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320074u;if(X->exec(X->cpu,17,70239902588392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320074u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320080u;if(X->exec(X->cpu,5,66872640798760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320080u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,5320088u,5320083u);r4=p;pc=t;goto out;}
L512d98:steps+=5;
ST(u32,4,(20u+r4),r0,5320088u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5320092u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320092u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320096u;if(X->exec(X->cpu,17,70239902588392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320096u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320102u;if(X->exec(X->cpu,5,66872640798764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320102u;}LOAD_REGS;LOAD_FLAGS;
goto L512e2f;
L512dae:steps+=2;
{u32 x=r0,y=(16384u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L512e2b;
L512db5:steps+=2;
r0=LD(u32,4,(28u+r4),5320117u);
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5320126u,5320121u);r4=p;pc=t;goto out;}
L512dbe:steps+=7;
r0=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(20u+r4),r0,5320129u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5320133u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320133u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320137u;if(X->exec(X->cpu,10,70239902587824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320137u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320143u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320143u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320147u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320147u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7033184u,p=r4-4;ST(u32,4,p,5320156u,5320151u);r4=p;pc=t;goto out;}
L512ddc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320156u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320156u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320160u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320160u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320164u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320164u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320168u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320168u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7033488u,p=r4-4;ST(u32,4,p,5320177u,5320172u);r4=p;pc=t;goto out;}
L512df1:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320177u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320177u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(60u+r4),5320181u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5320185u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320185u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(160u+r1),5320189u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5320196u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320196u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L512e14;
L512e0a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320202u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320202u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320206u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320206u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320208u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320208u;}LOAD_REGS;LOAD_FLAGS;
L512e14:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320212u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320212u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320216u;if(X->exec(X->cpu,20,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320216u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320218u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320218u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320222u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320222u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320224u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320224u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320226u;if(X->exec(X->cpu,5,66872640798752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320226u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320229u;if(X->exec(X->cpu,5,66872640798760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320229u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320232u;if(X->exec(X->cpu,5,66872640798764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320232u;}LOAD_REGS;LOAD_FLAGS;
L512e2b:steps+=1;
r6=LD(u32,4,(28u+r4),5320235u);
L512e2f:steps+=2;
r0=(84u+r4);
{u32 t=5397088u,p=r4-4;ST(u32,4,p,5320248u,5320243u);r4=p;pc=t;goto out;}
L512e38:steps+=2;
r0=r6;
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5320255u,5320250u);r4=p;pc=t;goto out;}
L512e3f:steps+=7;
r2=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(20u+r4),r2,5320258u);
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320264u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320264u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320268u;if(X->exec(X->cpu,10,70239902588384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320268u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320274u;if(X->exec(X->cpu,5,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320274u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5320283u,5320278u);r4=p;pc=t;goto out;}
L512e5b:steps+=9;
r0=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(20u+r4),r0,5320286u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5320290u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5320291u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320291u;}LOAD_REGS;LOAD_FLAGS;
r0=(360u+r4);
r2=(88u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5320306u;if(X->exec(X->cpu,10,70239902588384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320306u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320312u;if(X->exec(X->cpu,5,67147518705772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320312u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397120u,p=r4-4;ST(u32,4,p,5320321u,5320316u);r4=p;pc=t;goto out;}
L512e81:steps+=11;
r1=9u;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320328u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5320328u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(36u+r4),5320330u);
r6=LD(u32,4,(28u+r4),5320334u);
r1=r7;
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(64u+r3),((r1>>0)&255u),5320352u);
if(zf)goto L512f1d;
L512ea5:steps+=2;
r0=r6;
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5320364u,5320359u);r4=p;pc=t;goto out;}
L512eac:steps+=10;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320372u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320372u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r3),r0,5320384u);
r0=r6;
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5320394u,5320389u);r4=p;pc=t;goto out;}
L512eca:steps+=10;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320402u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320402u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
ST(u32,4,(72u+r3),r1,5320416u);
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5320424u,5320419u);r4=p;pc=t;goto out;}
L512ee8:steps+=10;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320432u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320432u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r3),r0,5320444u);
r0=r6;
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5320454u,5320449u);r4=p;pc=t;goto out;}
L512f06:steps+=8;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320462u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320462u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(80u+r3),r1,5320474u);
L512f1d:steps+=2;
{u32 x=r7,y=(8192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L512f51;
L512f25:steps+=1;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5320490u,5320485u);r4=p;pc=t;goto out;}
L512f2a:steps+=3;
r2=((r0>>0)&255u);
ST(u32,4,(84u+r3),r2,5320493u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5320501u,5320496u);r4=p;pc=t;goto out;}
L512f35:steps+=3;
r0=((r0>>0)&255u);
ST(u32,4,(88u+r3),r0,5320504u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5320512u,5320507u);r4=p;pc=t;goto out;}
L512f40:steps+=3;
r1=((r0>>0)&255u);
ST(u32,4,(92u+r3),r1,5320515u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5320523u,5320518u);r4=p;pc=t;goto out;}
L512f4b:steps+=2;
r2=((r0>>0)&255u);
ST(u32,4,(96u+r3),r2,5320526u);
L512f51:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5320529u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5320529u);}
if(!zf){if(steps>=X->end){pc=5319907u;goto out_flags;}goto L512ce3;}
L512f5c:steps+=2;
r7=LD(u32,4,(44u+r4),5320540u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L512f62:steps+=2;
{u32 x=LD(u8,1,(27u+r4),5320546u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51305f;
L512f6d:steps+=3;
r1=LD(u32,4,(28u+r4),5320557u);
r7=(356u+r4);
{u32 t=5679488u,p=r4-4;ST(u32,4,p,5320573u,5320568u);r4=p;pc=t;goto out;}
L512f7d:steps+=6;
r1=LD(u32,4,(60u+r4),5320573u);
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320579u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5320580u);r4=p;}
ST(u8,1,(416u+r4),1u,5320581u);
{u32 t=5318784u,p=r4-4;ST(u32,4,p,5320594u,5320589u);r4=p;pc=t;goto out;}
L512f92:steps+=3;
r3=r0;
r7=(84u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,5320605u,5320600u);r4=p;pc=t;goto out;}
L512f9d:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5320605u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5320609u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320610u);r4=p;}
r1=(368u+r4);
ST(u8,1,(420u+r4),2u,5320618u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5320631u,5320626u);r4=p;pc=t;goto out;}
L512fb7:steps+=3;
ST(u8,1,(408u+r4),1u,5320631u);
{u32 x=LD(u32,4,(108u+r4),5320639u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L512fd3;
L512fc6:steps+=3;
r2=LD(u32,4,(88u+r4),5320646u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5320650u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5320656u,5320651u);r4=p;pc=t;goto out;}
L512fd0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512fd3:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5320659u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5320661u);r4=p;}
r0=(364u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320669u);r4=p;}
r1=(96u+r4);
ST(u32,4,(120u+r4),15u,5320674u);
ST(u32,4,(116u+r4),r3,5320682u);
ST(u8,1,(100u+r4),((r3>>0)&255u),5320686u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5320695u,5320690u);r4=p;pc=t;goto out;}
L512ff7:steps+=10;
r1=LD(u32,4,(64u+r4),5320695u);
ST(u32,4,(112u+r4),r1,5320699u);
r0=LD(u32,4,(72u+r4),5320703u);
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5320711u);r4=p;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320715u);r4=p;}
r3=(340u+r4);
ST(u8,1,(416u+r4),3u,5320723u);
{u32 t=4215872u,p=r4-4;ST(u32,4,p,5320736u,5320731u);r4=p;pc=t;goto out;}
L513020:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(108u+r4),5320741u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513038;
L51302b:steps+=3;
r1=LD(u32,4,(88u+r4),5320747u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5320751u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5320757u,5320752u);r4=p;pc=t;goto out;}
L513035:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513038:steps+=3;
ST(u8,1,(408u+r4),0u,5320760u);
{u32 x=LD(u32,4,(380u+r4),5320768u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513059;
L513049:steps+=3;
r2=LD(u32,4,(360u+r4),5320777u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5320784u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5320790u,5320785u);r4=p;pc=t;goto out;}
L513056:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513059:steps+=2;
r7=LD(u32,4,(44u+r4),5320793u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L51305f:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(27u+r4),5320799u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51306b;
L513067:steps+=1;
ST(u8,1,(16u+r7),1u,5320807u);
L51306b:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5131e0;
L513073:steps+=2;
r6=LD(u32,4,(28u+r4),5320819u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5320828u,5320823u);r4=p;pc=t;goto out;}
L51307c:steps+=15;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=((r0>>0)&255u);
r0=r4;
r2=15u;
ST(u32,4,(24u+r0),r2,5320841u);
ST(u32,4,(20u+r0),r3,5320844u);
ST(u8,1,(4u+r0),0u,5320847u);
ST(u32,4,(52u+r0),r2,5320851u);
r6=(20u+r7);
ST(u32,4,(48u+r0),r3,5320857u);
r2=r6;
ST(u32,4,(96u+r4),r1,5320862u);
ST(u32,4,(92u+r4),r4,5320866u);
ST(u8,1,(32u+r0),0u,5320870u);
{u32 t=5336496u,p=r4-4;ST(u32,4,p,5320879u,5320874u);r4=p;pc=t;goto out;}
L5130af:steps+=3;
{u32 x=LD(u32,4,(40u+r4),5320879u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,5320883u);
if(((sf^of)|zf))goto L5131e0;
L5130bd:steps+=1;
ST(u32,4,(20u+r4),r3,5320893u);
L5130c1:steps+=3;
r1=LD(u32,4,(28u+r4),5320897u);
r7=(84u+r4);
{u32 t=5679488u,p=r4-4;ST(u32,4,p,5320910u,5320905u);r4=p;pc=t;goto out;}
L5130ce:steps+=5;
ST(u32,4,(36u+r4),r0,5320910u);
ST(u8,1,(408u+r4),4u,5320914u);
r0=LD(u32,4,(4u+r6),5320922u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5130ff;
L5130e1:steps+=11;
r1=LD(u32,4,(8u+r6),5320929u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320939u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320939u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),5320953u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513104;
L5130ff:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5320964u,5320959u);r4=p;pc=t;goto out;}
L513104:steps+=7;
r0=LD(u32,4,(36u+r4),5320964u);
r1=LD(u32,4,(60u+r4),5320968u);
r7=LD(u32,4,(4u+r6),5320972u);
{u32 x=r7,y=(LD(u32,4,(20u+r4),5320975u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320979u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5320980u);r4=p;}
{u32 t=5318784u,p=r4-4;ST(u32,4,p,5320986u,5320981u);r4=p;pc=t;goto out;}
L51311a:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5320986u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5320988u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320989u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5320997u,5320992u);r4=p;pc=t;goto out;}
L513125:steps+=3;
ST(u8,1,(408u+r4),0u,5320997u);
{u32 x=LD(u32,4,(108u+r4),5321005u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513141;
L513134:steps+=3;
r2=LD(u32,4,(88u+r4),5321012u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5321016u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5321022u,5321017u);r4=p;pc=t;goto out;}
L51313e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513141:steps+=3;
r1=LD(u32,4,(28u+r4),5321025u);
r7=(84u+r4);
{u32 t=5679488u,p=r4-4;ST(u32,4,p,5321038u,5321033u);r4=p;pc=t;goto out;}
L51314e:steps+=5;
ST(u32,4,(36u+r4),r0,5321038u);
ST(u8,1,(408u+r4),5u,5321042u);
r0=LD(u32,4,(4u+r6),5321050u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51317f;
L513161:steps+=11;
r1=LD(u32,4,(8u+r6),5321057u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5321067u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5321067u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),5321081u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513184;
L51317f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5321092u,5321087u);r4=p;pc=t;goto out;}
L513184:steps+=7;
r0=LD(u32,4,(36u+r4),5321092u);
r1=LD(u32,4,(60u+r4),5321096u);
r7=LD(u32,4,(4u+r6),5321100u);
{u32 x=r7,y=(LD(u32,4,(20u+r4),5321103u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321107u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5321108u);r4=p;}
{u32 t=5318784u,p=r4-4;ST(u32,4,p,5321114u,5321109u);r4=p;pc=t;goto out;}
L51319a:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5321114u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5321116u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321117u);r4=p;}
r1=(28u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5321126u,5321121u);r4=p;pc=t;goto out;}
L5131a6:steps+=3;
ST(u8,1,(408u+r4),0u,5321126u);
{u32 x=LD(u32,4,(108u+r4),5321134u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5131c2;
L5131b5:steps+=3;
r2=LD(u32,4,(88u+r4),5321141u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5321145u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5321151u,5321146u);r4=p;pc=t;goto out;}
L5131bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5131c2:steps+=6;
r0=LD(u32,4,(32u+r4),5321154u);
{u32 x=LD(u32,4,(20u+r4),5321158u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5321158u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r4),5321166u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5321170u);
if((sf^of)){if(steps>=X->end){pc=5320897u;goto out_flags;}goto L5130c1;}
L5131dc:steps+=1;
r7=LD(u32,4,(44u+r4),5321180u);
L5131e0:steps+=5;
r2=LD(u32,4,(56u+r4),5321184u);
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
r0=(12u+r1);
{u32 t=5397360u,p=r4-4;ST(u32,4,p,5321201u,5321196u);r4=p;pc=t;goto out;}
L5131f1:steps+=6;
r0=(68u+r1);
ST(u32,4,(52u+r1),r3,5321204u);
ST(u32,4,(56u+r1),r3,5321207u);
ST(u32,4,(60u+r1),r3,5321210u);
ST(u32,4,(64u+r1),r3,5321213u);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,5321221u,5321216u);r4=p;pc=t;goto out;}
L513205:steps+=3;
r0=r2;
r1=r7;
{u32 t=5336176u,p=r4-4;ST(u32,4,p,5321230u,5321225u);r4=p;pc=t;goto out;}
L51320e:steps+=7;
r0=LD(u32,4,(52u+r4),5321230u);
r1=LD(u32,4,(0u+r0),5321234u);
r6=(48u+r4);
ST(u32,4,(80u+r4),r1,5321240u);
ST(u32,4,(76u+r4),r6,5321244u);
ST(u32,4,(20u+r4),0u,5321248u);
goto L513230;
L513230:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(52u+r4),5321266u);
ST(u32,4,(232u+r4),r2,5321270u);
if(zf)goto L513247;
L51323f:steps+=3;
r0=(48u+r4);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51324c;
L513247:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5321292u,5321287u);r4=p;pc=t;goto out;}
L51324c:steps+=3;
r1=LD(u32,4,(232u+r4),5321292u);
{u32 x=LD(u32,4,(80u+r4),5321299u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5132c9;
L513259:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L513262;
L51325d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5321314u,5321309u);r4=p;pc=t;goto out;}
L513262:steps+=3;
r2=LD(u32,4,(80u+r4),5321314u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),5321318u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L513270;
L51326b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5321328u,5321323u);r4=p;pc=t;goto out;}
L513270:steps+=5;
r6=LD(u32,4,(80u+r4),5321328u);
r0=LD(u32,4,(4u+r7),5321332u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L513298;
L51327e:steps+=10;
r1=LD(u32,4,(8u+r7),5321342u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5321352u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5321352u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51329d;
L513298:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5321373u,5321368u);r4=p;pc=t;goto out;}
L51329d:steps+=8;
r7=LD(u32,4,(4u+r7),5321373u);
{u32 x=r7,y=(LD(u32,4,(20u+r4),5321376u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),5321380u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5321380u);}
r1=21u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5321390u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5321390u;}LOAD_REGS;LOAD_FLAGS;
r6=(76u+r4);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5348352u,p=r4-4;ST(u32,4,p,5321404u,5321399u);r4=p;pc=t;goto out;}
L5132bc:steps+=3;
r6=LD(u32,4,(76u+r4),5321404u);
r7=LD(u32,4,(44u+r4),5321408u);
{if(steps>=X->end){pc=5321264u;goto out_flags;}goto L513230;}
L5132c9:steps+=6;
r0=LD(u32,4,(64u+r4),5321417u);
{u32 x=LD(u32,4,(68u+r4),5321421u),y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5321421u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(120u+r4),5321429u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,5321433u);
if((sf^of)){if(steps>=X->end){pc=5319136u;goto out_flags;}goto L5129e0;}
L5132e3:steps+=14;
ST(u32,4,(408u+r4),4294967295u,5321443u);
r6=LD(u32,4,(52u+r4),5321454u);
r1=LD(u32,4,(52u+r4),5321458u);
r1=LD(u32,4,(0u+r1),5321462u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5321464u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321469u);r4=p;}
r2=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5321472u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5321473u);r4=p;}
r2=(252u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5321481u);r4=p;}
r7=r0;
{u32 t=5348064u,p=r4-4;ST(u32,4,p,5321489u,5321484u);r4=p;pc=t;goto out;}
L513311:steps+=3;
r0=LD(u32,4,(52u+r4),5321489u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321493u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5321499u,5321494u);r4=p;pc=t;goto out;}
L51331b:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(400u+r4),5321504u);
ST(u32,4,(0u+X->fs),r1,5321511u);
{u32 x=LD(u32,4,r4,5321518u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5321519u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5321520u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5321521u);r4+=4;r3=x;}
r1=LD(u32,4,(376u+r4),5321522u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5321536u,5321531u);r4=p;pc=t;goto out;}
L513340:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5321538u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5321539u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f513350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5321552u:goto L513350;
case 5321583u:goto L51336f;
case 5321592u:goto L513378;
default:goto out_flags;}
L513350:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5321552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5321561u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5321564u);
r1=LD(u32,4,(0u+r0),5321567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321569u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5321570u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5321571u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5321572u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321577u);r4=p;}
{u32 t=5348064u,p=r4-4;ST(u32,4,p,5321583u,5321578u);r4=p;pc=t;goto out;}
L51336f:steps+=3;
r1=LD(u32,4,(4u+r7),5321583u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5321586u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5321592u,5321587u);r4=p;pc=t;goto out;}
L513378:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5321597u);
ST(u32,4,(8u+r7),r0,5321600u);
{u32 x=LD(u32,4,r4,5321603u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5321606u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5321607u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f513390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5321616u:goto L513390;
case 5321682u:goto L5133d2;
case 5321686u:goto L5133d6;
case 5321694u:goto L5133de;
case 5321706u:goto L5133ea;
case 5321712u:goto L5133f0;
case 5321719u:goto L5133f7;
case 5321723u:goto L5133fb;
case 5321731u:goto L513403;
case 5321735u:goto L513407;
case 5321739u:goto L51340b;
case 5321751u:goto L513417;
case 5321756u:goto L51341c;
case 5321769u:goto L513429;
case 5321776u:goto L513430;
case 5321793u:goto L513441;
case 5321812u:goto L513454;
case 5321823u:goto L51345f;
case 5321835u:goto L51346b;
case 5321840u:goto L513470;
case 5321856u:goto L513480;
default:goto out_flags;}
L513390:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5321616u);r4=p;}
{u32 x=7114667u,p=r4-4;ST(u32,4,p,x,5321618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5321623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321629u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5321633u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5321634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5321635u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5321636u);r4=p;}
r0=LD(u32,4,(7721152u),5321637u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321644u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,5321649u);
ST(u32,4,(28u+r4),r1,5321655u);
r2=LD(u32,4,(48u+r4),5321659u);
r3=LD(u32,4,(52u+r4),5321663u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r2),r6,5321669u);
ST(u32,4,(24u+r2),r3,5321672u);
r1=LD(u32,4,(32u+r3),5321675u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5133d6;
L5133d2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5133de;
L5133d6:steps+=3;
r0=LD(u32,4,(36u+r3),5321686u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L5133de:steps+=3;
r1=(8u+r2);
ST(u32,4,(48u+r4),r1,5321697u);
{u32 t=5337712u,p=r4-4;ST(u32,4,p,5321706u,5321701u);r4=p;pc=t;goto out;}
L5133ea:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L5133f0:steps+=3;
r1=LD(u32,4,(32u+r3),5321712u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5133fb;
L5133f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L513403;
L5133fb:steps+=3;
r0=LD(u32,4,(36u+r3),5321723u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L513403:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L513480;
L513407:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L513417;
L51340b:steps+=5;
r0=LD(u32,4,(36u+r3),5321739u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51341c;
L513417:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5321756u,5321751u);r4=p;pc=t;goto out;}
L51341c:steps+=4;
r0=LD(u32,4,(32u+r3),5321756u);
r5=LD(u32,4,(0u+r0+(r7<<2)),5321759u);
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5321762u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5321769u,5321764u);r4=p;pc=t;goto out;}
L513429:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L513441;
L513430:steps+=5;
ST(u32,4,(0u+r0),7367732u,5321776u);
ST(u32,4,(12u+r0),r6,5321782u);
ST(u32,4,(16u+r0),r6,5321785u);
ST(u32,4,(20u+r0),r6,5321788u);
r6=r0;
L513441:steps+=5;
r1=LD(u32,4,(28u+r4),5321793u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5321797u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5321798u);r4=p;}
ST(u32,4,(48u+r4),4294967295u,5321799u);
{u32 t=5321616u,p=r4-4;ST(u32,4,p,5321812u,5321807u);r4=p;pc=t;goto out;}
L513454:steps+=4;
r5=LD(u32,4,(48u+r4),5321812u);
r1=LD(u32,4,(4u+r5),5321816u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51346b;
L51345f:steps+=5;
r0=LD(u32,4,(8u+r5),5321823u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513470;
L51346b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5321840u,5321835u);r4=p;pc=t;goto out;}
L513470:steps+=5;
r1=LD(u32,4,(4u+r5),5321840u);
ST(u32,4,(0u+r1+(r7<<2)),r6,5321843u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5321712u;goto out_flags;}goto L5133f0;}
L513480:steps+=9;
r1=LD(u32,4,(32u+r4),5321856u);
ST(u32,4,(0u+X->fs),r1,5321860u);
{u32 x=LD(u32,4,r4,5321867u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5321868u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5321869u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5321870u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5321871u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5321875u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5134a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5321888u:goto L5134a0;
default:goto out_flags;}
L5134a0:steps+=1;
{pc=5317440u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5134b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5321904u:goto L5134b0;
case 5321958u:goto L5134e6;
case 5321993u:goto L513509;
case 5322002u:goto L513512;
case 5322021u:goto L513525;
case 5322031u:goto L51352f;
case 5322034u:goto L513532;
case 5322061u:goto L51354d;
case 5322071u:goto L513557;
case 5322074u:goto L51355a;
default:goto out_flags;}
L5134b0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5321904u);r4=p;}
{u32 x=7095272u,p=r4-4;ST(u32,4,p,x,5321906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5321911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321917u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5321921u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5321922u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5321923u);r4=p;}
r0=LD(u32,4,(7721152u),5321924u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321931u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5321936u);
r0=LD(u32,4,(92u+r4),5321942u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321946u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5321947u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5321952u);r4=p;}
{u32 t=4491904u,p=r4-4;ST(u32,4,p,5321958u,5321953u);r4=p;pc=t;goto out;}
L5134e6:steps+=9;
r5=LD(u32,4,(88u+r4),5321958u);
ST(u32,4,(80u+r4),0u,5321962u);
r6=LD(u32,4,(228u+r5),5321970u);
{u32 x=r5,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321982u);r4=p;}
r0=LD(u32,4,(4u+r6),5321983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5321987u);r4=p;}
{u32 t=5346784u,p=r4-4;ST(u32,4,p,5321993u,5321988u);r4=p;pc=t;goto out;}
L513509:steps+=3;
r1=r5;
r7=r0;
{u32 t=5346944u,p=r4-4;ST(u32,4,p,5322002u,5321997u);r4=p;pc=t;goto out;}
L513512:steps+=6;
ST(u32,4,(4u+r6),r7,5322002u);
r1=LD(u32,4,(4u+r7),5322005u);
r6=16u;
ST(u32,4,(0u+r1),r7,5322013u);
{u32 x=LD(u32,4,(68u+r4),5322015u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513532;
L513525:steps+=3;
r2=LD(u32,4,(48u+r4),5322021u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5322025u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5322031u,5322026u);r4=p;pc=t;goto out;}
L51352f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513532:steps+=5;
{u32 x=LD(u32,4,(40u+r4),5322034u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),15u,5322038u);
ST(u32,4,(64u+r4),0u,5322046u);
ST(u8,1,(48u+r4),0u,5322054u);
if(cf)goto L51355a;
L51354d:steps+=3;
r0=LD(u32,4,(20u+r4),5322061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5322065u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5322071u,5322066u);r4=p;pc=t;goto out;}
L513557:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51355a:steps+=8;
r1=LD(u32,4,(72u+r4),5322074u);
ST(u32,4,(0u+X->fs),r1,5322078u);
{u32 x=LD(u32,4,r4,5322085u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5322086u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5322087u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5322088u);r4+=4;r5=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5322092u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f513570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5322096u:goto L513570;
case 5322183u:goto L5135c7;
case 5322195u:goto L5135d3;
case 5322202u:goto L5135da;
case 5322209u:goto L5135e1;
case 5322225u:goto L5135f1;
case 5322227u:goto L5135f3;
case 5322247u:goto L513607;
case 5322269u:goto L51361d;
case 5322275u:goto L513623;
case 5322277u:goto L513625;
case 5322279u:goto L513627;
case 5322303u:goto L51363f;
case 5322328u:goto L513658;
case 5322355u:goto L513673;
case 5322363u:goto L51367b;
case 5322381u:goto L51368d;
case 5322399u:goto L51369f;
case 5322415u:goto L5136af;
case 5322428u:goto L5136bc;
case 5322431u:goto L5136bf;
case 5322469u:goto L5136e5;
case 5322482u:goto L5136f2;
case 5322485u:goto L5136f5;
case 5322516u:goto L513714;
case 5322523u:goto L51371b;
case 5322532u:goto L513724;
case 5322543u:goto L51372f;
case 5322560u:goto L513740;
case 5322582u:goto L513756;
case 5322598u:goto L513766;
case 5322611u:goto L513773;
case 5322614u:goto L513776;
case 5322652u:goto L51379c;
case 5322665u:goto L5137a9;
case 5322668u:goto L5137ac;
case 5322699u:goto L5137cb;
case 5322706u:goto L5137d2;
case 5322715u:goto L5137db;
case 5322726u:goto L5137e6;
case 5322743u:goto L5137f7;
case 5322765u:goto L51380d;
case 5322779u:goto L51381b;
case 5322791u:goto L513827;
case 5322800u:goto L513830;
case 5322807u:goto L513837;
case 5322816u:goto L513840;
case 5322832u:goto L513850;
case 5322865u:goto L513871;
case 5322898u:goto L513892;
case 5322931u:goto L5138b3;
case 5322964u:goto L5138d4;
case 5322984u:goto L5138e8;
case 5322996u:goto L5138f4;
case 5323012u:goto L513904;
case 5323014u:goto L513906;
case 5323024u:goto L513910;
case 5323055u:goto L51392f;
case 5323060u:goto L513934;
case 5323091u:goto L513953;
case 5323108u:goto L513964;
case 5323150u:goto L51398e;
case 5323180u:goto L5139ac;
case 5323204u:goto L5139c4;
case 5323217u:goto L5139d1;
case 5323226u:goto L5139da;
case 5323234u:goto L5139e2;
case 5323262u:goto L5139fe;
case 5323285u:goto L513a15;
case 5323290u:goto L513a1a;
case 5323297u:goto L513a21;
case 5323325u:goto L513a3d;
case 5323359u:goto L513a5f;
case 5323385u:goto L513a79;
case 5323407u:goto L513a8f;
case 5323432u:goto L513aa8;
case 5323441u:goto L513ab1;
case 5323448u:goto L513ab8;
case 5323460u:goto L513ac4;
case 5323472u:goto L513ad0;
case 5323492u:goto L513ae4;
case 5323512u:goto L513af8;
case 5323554u:goto L513b22;
case 5323570u:goto L513b32;
case 5323587u:goto L513b43;
case 5323601u:goto L513b51;
case 5323608u:goto L513b58;
case 5323612u:goto L513b5c;
case 5323621u:goto L513b65;
case 5323630u:goto L513b6e;
case 5323635u:goto L513b73;
case 5323640u:goto L513b78;
case 5323656u:goto L513b88;
case 5323669u:goto L513b95;
case 5323686u:goto L513ba6;
case 5323691u:goto L513bab;
case 5323721u:goto L513bc9;
case 5323742u:goto L513bde;
case 5323787u:goto L513c0b;
case 5323816u:goto L513c28;
case 5323832u:goto L513c38;
case 5323837u:goto L513c3d;
case 5323863u:goto L513c57;
case 5323889u:goto L513c71;
case 5323915u:goto L513c8b;
case 5323941u:goto L513ca5;
case 5323970u:goto L513cc2;
case 5323981u:goto L513ccd;
case 5324004u:goto L513ce4;
case 5324017u:goto L513cf1;
case 5324020u:goto L513cf4;
case 5324063u:goto L513d1f;
case 5324076u:goto L513d2c;
case 5324079u:goto L513d2f;
case 5324105u:goto L513d49;
case 5324114u:goto L513d52;
case 5324141u:goto L513d6d;
case 5324150u:goto L513d76;
case 5324156u:goto L513d7c;
case 5324160u:goto L513d80;
case 5324176u:goto L513d90;
case 5324202u:goto L513daa;
case 5324207u:goto L513daf;
case 5324224u:goto L513dc0;
case 5324232u:goto L513dc8;
case 5324244u:goto L513dd4;
case 5324246u:goto L513dd6;
case 5324264u:goto L513de8;
case 5324272u:goto L513df0;
case 5324282u:goto L513dfa;
case 5324295u:goto L513e07;
case 5324298u:goto L513e0a;
case 5324314u:goto L513e1a;
case 5324328u:goto L513e28;
case 5324341u:goto L513e35;
case 5324344u:goto L513e38;
case 5324380u:goto L513e5c;
case 5324393u:goto L513e69;
case 5324396u:goto L513e6c;
case 5324427u:goto L513e8b;
case 5324440u:goto L513e98;
case 5324443u:goto L513e9b;
case 5324450u:goto L513ea2;
case 5324474u:goto L513eba;
case 5324481u:goto L513ec1;
case 5324491u:goto L513ecb;
case 5324504u:goto L513ed8;
case 5324507u:goto L513edb;
case 5324546u:goto L513f02;
case 5324553u:goto L513f09;
case 5324560u:goto L513f10;
case 5324567u:goto L513f17;
case 5324584u:goto L513f28;
case 5324586u:goto L513f2a;
case 5324617u:goto L513f49;
case 5324634u:goto L513f5a;
case 5324647u:goto L513f67;
case 5324650u:goto L513f6a;
case 5324685u:goto L513f8d;
case 5324687u:goto L513f8f;
case 5324720u:goto L513fb0;
default:goto out_flags;}
L513570:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5322096u);r4=p;}
{u32 x=7148839u,p=r4-4;ST(u32,4,p,x,5322098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5322103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5322109u);r4=p;}
{u32 x=r4,y=(320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5322116u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(312u+r4),r0,5322123u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5322130u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5322131u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5322132u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5322133u);r4=p;}
r0=LD(u32,4,(7721152u),5322134u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5322141u);r4=p;}
r0=(340u+r4);
ST(u32,4,(0u+X->fs),r0,5322149u);
r5=LD(u32,4,(356u+r4),5322155u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5322165u);r4=p;}
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5322170u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5322171u);r4=p;}
r1=(196u+r5);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5322183u,5322178u);r4=p;pc=t;goto out;}
L5135c7:steps+=2;
{u32 x=LD(u32,4,(336u+r5),5322183u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L513eba;
L5135d3:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5322195u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5322202u,5322197u);r4=p;pc=t;goto out;}
L5135da:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5135f1;
L5135e1:steps+=6;
ST(u32,4,(0u+r0),r3,5322209u);
ST(u32,4,(8u+r0),r3,5322211u);
ST(u32,4,(12u+r0),r3,5322214u);
ST(u32,4,(16u+r0),r3,5322217u);
ST(u32,4,(20u+r0),r3,5322220u);
goto L5135f3;
L5135f1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5135f3:steps+=4;
ST(u32,4,(348u+r4),r6,5322227u);
{u32 x=44u,p=r4-4;ST(u32,4,p,x,5322234u);r4=p;}
ST(u32,4,(336u+r5),r0,5322236u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5322247u,5322242u);r4=p;pc=t;goto out;}
L513607:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),r0,5322250u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(348u+r4),1u,5322256u);
if(zf)goto L513625;
L51361d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5322269u);r4=p;}
{u32 t=5324736u,p=r4-4;ST(u32,4,p,5322275u,5322270u);r4=p;pc=t;goto out;}
L513623:steps+=1;
goto L513627;
L513625:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L513627:steps+=5;
ST(u32,4,(348u+r4),r6,5322279u);
r1=LD(u32,4,(336u+r5),5322286u);
ST(u32,4,(0u+r1),r0,5322292u);
r0=(64u+r4);
{u32 t=5678080u,p=r4-4;ST(u32,4,p,5322303u,5322298u);r4=p;pc=t;goto out;}
L51363f:steps+=4;
r0=r7;
r6=(220u+r4);
ST(u32,4,(348u+r4),2u,5322312u);
{u32 t=5451680u,p=r4-4;ST(u32,4,p,5322328u,5322323u);r4=p;pc=t;goto out;}
L513658:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5322328u);r4=p;}
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5322334u);r4=p;}
ST(u8,1,(356u+r4),3u,5322335u);
r0=LD(u32,4,(7893360u),5322343u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5322348u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5322349u);r4=p;}
{u32 t=5570272u,p=r4-4;ST(u32,4,p,5322355u,5322350u);r4=p;pc=t;goto out;}
L513673:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51371b;
L51367b:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5322363u);r4=p;}
r7=7362912u;
r6=(252u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5322381u,5322376u);r4=p;pc=t;goto out;}
L51368d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r5;
ST(u8,1,(348u+r4),4u,5322386u);
{u32 t=5318752u,p=r4-4;ST(u32,4,p,5322399u,5322394u);r4=p;pc=t;goto out;}
L51369f:steps+=4;
r6=16u;
{u32 x=LD(u32,4,(272u+r4),5322404u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L5136bf;
L5136af:steps+=3;
r1=LD(u32,4,(252u+r4),5322415u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5322422u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5322428u,5322423u);r4=p;pc=t;goto out;}
L5136bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5136bf:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(244u+r4),5322433u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(272u+r4),r5,5322445u);
ST(u32,4,(268u+r4),r7,5322452u);
ST(u8,1,(252u+r4),0u,5322459u);
if(cf)goto L5136f5;
L5136e5:steps+=3;
r2=LD(u32,4,(224u+r4),5322469u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5322476u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5322482u,5322477u);r4=p;pc=t;goto out;}
L5136f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5136f5:steps+=5;
r1=(64u+r4);
ST(u32,4,(244u+r4),r5,5322489u);
ST(u32,4,(240u+r4),r7,5322496u);
ST(u8,1,(224u+r4),0u,5322503u);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5322516u,5322511u);r4=p;pc=t;goto out;}
L513714:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L513f8f;
L51371b:steps+=2;
r0=(64u+r4);
{u32 t=6653856u,p=r4-4;ST(u32,4,p,5322532u,5322527u);r4=p;pc=t;goto out;}
L513724:steps+=2;
{u32 x=r0,y=(3136297300u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5137d2;
L51372f:steps+=3;
{u32 x=7362936u,p=r4-4;ST(u32,4,p,x,5322543u);r4=p;}
r1=(252u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5322560u,5322555u);r4=p;pc=t;goto out;}
L513740:steps+=4;
r0=(248u+r4);
r1=r5;
ST(u8,1,(348u+r4),5u,5322569u);
{u32 t=5318752u,p=r4-4;ST(u32,4,p,5322582u,5322577u);r4=p;pc=t;goto out;}
L513756:steps+=4;
r7=16u;
{u32 x=LD(u32,4,(272u+r4),5322587u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L513776;
L513766:steps+=3;
r0=LD(u32,4,(252u+r4),5322598u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5322605u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5322611u,5322606u);r4=p;pc=t;goto out;}
L513773:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513776:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(244u+r4),5322616u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(272u+r4),r5,5322628u);
ST(u32,4,(268u+r4),r6,5322635u);
ST(u8,1,(252u+r4),0u,5322642u);
if(cf)goto L5137ac;
L51379c:steps+=3;
r1=LD(u32,4,(224u+r4),5322652u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5322659u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5322665u,5322660u);r4=p;pc=t;goto out;}
L5137a9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5137ac:steps+=5;
r1=(64u+r4);
ST(u32,4,(244u+r4),r5,5322672u);
ST(u32,4,(240u+r4),r6,5322679u);
ST(u8,1,(224u+r4),0u,5322686u);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5322699u,5322694u);r4=p;pc=t;goto out;}
L5137cb:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L513f8f;
L5137d2:steps+=2;
r0=(64u+r4);
{u32 t=6653856u,p=r4-4;ST(u32,4,p,5322715u,5322710u);r4=p;pc=t;goto out;}
L5137db:steps+=3;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r5),r0,5322718u);
if((cf|zf))goto L513837;
L5137e6:steps+=3;
{u32 x=7362952u,p=r4-4;ST(u32,4,p,x,5322726u);r4=p;}
r1=(252u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5322743u,5322738u);r4=p;pc=t;goto out;}
L5137f7:steps+=4;
r0=(248u+r4);
r1=r5;
ST(u8,1,(348u+r4),6u,5322752u);
{u32 t=5318752u,p=r4-4;ST(u32,4,p,5322765u,5322760u);r4=p;pc=t;goto out;}
L51380d:steps+=3;
r1=(248u+r4);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5322779u,5322774u);r4=p;pc=t;goto out;}
L51381b:steps+=2;
r1=(220u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5322791u,5322786u);r4=p;pc=t;goto out;}
L513827:steps+=2;
r1=(64u+r4);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5322800u,5322795u);r4=p;pc=t;goto out;}
L513830:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L513f8f;
L513837:steps+=2;
r6=(64u+r4);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5322816u,5322811u);r4=p;pc=t;goto out;}
L513840:steps+=4;
r2=((r0>>0)&255u);
r0=r6;
ST(u32,4,(240u+r5),r2,5322821u);
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5322832u,5322827u);r4=p;pc=t;goto out;}
L513850:steps+=10;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5322840u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5322840u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(244u+r5),r0,5322852u);
r0=r6;
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5322865u,5322860u);r4=p;pc=t;goto out;}
L513871:steps+=10;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5322873u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5322873u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
ST(u32,4,(248u+r5),r1,5322887u);
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5322898u,5322893u);r4=p;pc=t;goto out;}
L513892:steps+=10;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5322906u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5322906u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(252u+r5),r0,5322918u);
r0=r6;
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5322931u,5322926u);r4=p;pc=t;goto out;}
L5138b3:steps+=10;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5322939u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5322939u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
ST(u32,4,(256u+r5),r1,5322953u);
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5322964u,5322959u);r4=p;pc=t;goto out;}
L5138d4:steps+=6;
r6=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=(316u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5322973u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5322974u);r4=p;}
ST(u32,4,(64u+r4),r6,5322975u);
{u32 t=5334160u,p=r4-4;ST(u32,4,p,5322984u,5322979u);r4=p;pc=t;goto out;}
L5138e8:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r3,5322986u);
if(((sf^of)|zf))goto L513d49;
L5138f4:steps+=4;
ST(u8,1,(44u+r4),40u,5322996u);
ST(u8,1,(48u+r4),41u,5323001u);
ST(u32,4,(40u+r4),r3,5323006u);
goto L513906;
L513904:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L513906:steps+=3;
r0=LD(u32,4,(320u+r5),5323014u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51392f;
L513910:steps+=10;
r1=LD(u32,4,(324u+r5),5323024u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323037u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323037u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r4),5323049u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513934;
L51392f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5323060u,5323055u);r4=p;pc=t;goto out;}
L513934:steps+=7;
r3=LD(u32,4,(320u+r5),5323060u);
{u32 x=r3,y=(LD(u32,4,(40u+r4),5323066u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(248u+r4);
r1=(64u+r4);
ST(u32,4,(40u+r3),r6,5323083u);
{u32 t=5679488u,p=r4-4;ST(u32,4,p,5323091u,5323086u);r4=p;pc=t;goto out;}
L513953:steps+=5;
r2=r7;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5323093u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5323094u);r4=p;}
ST(u8,1,(356u+r4),7u,5323095u);
{u32 t=5318784u,p=r4-4;ST(u32,4,p,5323108u,5323103u);r4=p;pc=t;goto out;}
L513964:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5323108u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5323110u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323111u);r4=p;}
r1=(288u+r4);
ST(u32,4,(312u+r4),15u,5323119u);
ST(u32,4,(308u+r4),r6,5323130u);
ST(u8,1,(292u+r4),0u,5323137u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5323150u,5323145u);r4=p;pc=t;goto out;}
L51398e:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5323150u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323156u);r4=p;}
r1=(284u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5323164u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(360u+r4),8u,5323167u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5323180u,5323175u);r4=p;pc=t;goto out;}
L5139ac:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5323180u);r4=p;}
r7=r0;
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5323188u);r4=p;}
r0=(284u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323196u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5323204u,5323199u);r4=p;pc=t;goto out;}
L5139c4:steps+=3;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5323207u);
if(zf)goto L513ae4;
L5139d1:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L513ae4;
L5139da:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L513ae4;
L5139e2:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323239u);r4=p;}
r1=(1u+r7);
r6=(308u+r4);
r2=(280u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5323262u,5323257u);r4=p;pc=t;goto out;}
L5139fe:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5323262u);r4=p;}
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5323266u);r4=p;}
r2=7362968u;
ST(u8,1,(356u+r4),9u,5323272u);
{u32 t=4372624u,p=r4-4;ST(u32,4,p,5323285u,5323280u);r4=p;pc=t;goto out;}
L513a15:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L513a21;
L513a1a:steps+=1;
ST(u32,4,(40u+r3),1u,5323290u);
L513a21:steps+=6;
r1=LD(u32,4,(36u+r4),5323297u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5323301u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(196u+r4);
r2=(280u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5323325u,5323320u);r4=p;pc=t;goto out;}
L513a3d:steps+=7;
ST(u32,4,(36u+r4),r0,5323325u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5323329u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(168u+r4);
r2=(280u+r4);
ST(u8,1,(352u+r4),10u,5323346u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5323359u,5323354u);r4=p;pc=t;goto out;}
L513a5f:steps+=6;
r2=LD(u32,4,(36u+r4),5323359u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5323363u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323364u);r4=p;}
r6=(144u+r4);
ST(u8,1,(356u+r4),11u,5323372u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5323385u,5323380u);r4=p;pc=t;goto out;}
L513a79:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(108u+r4);
ST(u8,1,(348u+r4),12u,5323394u);
{u32 t=6543392u,p=r4-4;ST(u32,4,p,5323407u,5323402u);r4=p;pc=t;goto out;}
L513a8f:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5323407u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5323409u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323411u);r4=p;}
r1=(288u+r4);
ST(u8,1,(360u+r4),13u,5323419u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5323432u,5323427u);r4=p;pc=t;goto out;}
L513aa8:steps+=2;
r1=(108u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5323441u,5323436u);r4=p;pc=t;goto out;}
L513ab1:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5323448u,5323443u);r4=p;pc=t;goto out;}
L513ab8:steps+=2;
r1=(164u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5323460u,5323455u);r4=p;pc=t;goto out;}
L513ac4:steps+=2;
r1=(192u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5323472u,5323467u);r4=p;pc=t;goto out;}
L513ad0:steps+=3;
r1=(304u+r4);
ST(u8,1,(348u+r4),8u,5323479u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5323492u,5323487u);r4=p;pc=t;goto out;}
L513ae4:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5323492u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5323494u);r4=p;}
r0=(284u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323503u);r4=p;}
r1=(12u+r3);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5323512u,5323507u);r4=p;pc=t;goto out;}
L513af8:steps+=12;
r2=LD(u32,4,(0u+r5),5323512u);
r2=LD(u32,4,(280u+r2),5323515u);
r0=(276u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323528u);r4=p;}
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5323536u);r4=p;}
r0=(228u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323544u);r4=p;}
r1=(108u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5323549u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5323554u,5323552u);r4=p;pc=t;goto out;}
L513b22:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323554u);r4=p;}
r0=r3;
ST(u8,1,(352u+r4),14u,5323557u);
{u32 t=5223264u,p=r4-4;ST(u32,4,p,5323570u,5323565u);r4=p;pc=t;goto out;}
L513b32:steps+=3;
r6=(96u+r4);
ST(u8,1,(348u+r4),8u,5323574u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,5323587u,5323582u);r4=p;pc=t;goto out;}
L513b43:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(280u+r5),5323589u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L513e1a;
L513b51:steps+=2;
r1=r3;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5323608u,5323603u);r4=p;pc=t;goto out;}
L513b58:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L513b95;
L513b5c:steps+=2;
{u32 x=LD(u8,1,(357u+r5),5323612u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L513b78;
L513b65:steps+=2;
{u32 x=LD(u8,1,(359u+r5),5323621u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L513b78;
L513b6e:steps+=1;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5323635u,5323630u);r4=p;pc=t;goto out;}
L513b73:steps+=1;
{u32 t=5612592u,p=r4-4;ST(u32,4,p,5323640u,5323635u);r4=p;pc=t;goto out;}
L513b78:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r3;
r0=r4;
ST(u32,4,(44u+r4),r4,5323647u);
{u32 t=5223120u,p=r4-4;ST(u32,4,p,5323656u,5323651u);r4=p;pc=t;goto out;}
L513b88:steps+=4;
r0=LD(u32,4,(0u+r5),5323656u);
r2=LD(u32,4,(284u+r0),5323659u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5323669u,5323667u);r4=p;pc=t;goto out;}
L513b95:steps+=3;
{u32 x=LD(u32,4,(160u+r5),5323669u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(64u+r4);
if(!zf)goto L513c38;
L513ba6:steps+=1;
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5323691u,5323686u);r4=p;pc=t;goto out;}
L513bab:steps+=7;
r0=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(36u+r4),r0,5323694u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5323698u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323698u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323702u;if(X->exec(X->cpu,10,70239902587824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323702u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323708u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323708u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323712u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323712u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7033184u,p=r4-4;ST(u32,4,p,5323721u,5323716u);r4=p;pc=t;goto out;}
L513bc9:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323721u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323725u;if(X->exec(X->cpu,3,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323725u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323729u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323729u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323733u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323733u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7033488u,p=r4-4;ST(u32,4,p,5323742u,5323737u);r4=p;pc=t;goto out;}
L513bde:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323742u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323742u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323746u;if(X->exec(X->cpu,3,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323746u;}LOAD_REGS;LOAD_FLAGS;
r0=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5323754u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323754u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323758u;if(X->exec(X->cpu,3,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323758u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323762u;if(X->exec(X->cpu,20,66872640798764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323762u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323765u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323765u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323769u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323769u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323771u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323771u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323773u;if(X->exec(X->cpu,5,66872640798768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323773u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323776u;if(X->exec(X->cpu,5,66872640798776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323776u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323779u;if(X->exec(X->cpu,5,66872640798780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323779u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5323787u,5323782u);r4=p;pc=t;goto out;}
L513c0b:steps+=7;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(32u+r4),r1,5323790u);
r0=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5323798u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323798u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323802u;if(X->exec(X->cpu,10,70239902588384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323802u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323808u;if(X->exec(X->cpu,5,66872640798772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323808u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5323816u,5323811u);r4=p;pc=t;goto out;}
L513c28:steps+=4;
r2=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(32u+r4),r2,5323819u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5323823u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323823u;}LOAD_REGS;LOAD_FLAGS;
goto L513ccd;
L513c38:steps+=1;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,5323837u,5323832u);r4=p;pc=t;goto out;}
L513c3d:steps+=6;
ST(u32,4,(32u+r4),r0,5323837u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5323841u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323841u;}LOAD_REGS;LOAD_FLAGS;
r0=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5323849u;if(X->exec(X->cpu,10,70239902588408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323849u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323855u;if(X->exec(X->cpu,5,66872640798764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323855u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,5323863u,5323858u);r4=p;pc=t;goto out;}
L513c57:steps+=6;
ST(u32,4,(32u+r4),r0,5323863u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5323867u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323867u;}LOAD_REGS;LOAD_FLAGS;
r0=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5323875u;if(X->exec(X->cpu,10,70239902588408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323875u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323881u;if(X->exec(X->cpu,5,66872640798768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323881u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,5323889u,5323884u);r4=p;pc=t;goto out;}
L513c71:steps+=6;
ST(u32,4,(32u+r4),r0,5323889u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5323893u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323893u;}LOAD_REGS;LOAD_FLAGS;
r0=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5323901u;if(X->exec(X->cpu,10,70239902588408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323901u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323907u;if(X->exec(X->cpu,5,66872640798776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323907u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,5323915u,5323910u);r4=p;pc=t;goto out;}
L513c8b:steps+=6;
ST(u32,4,(32u+r4),r0,5323915u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5323919u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323919u;}LOAD_REGS;LOAD_FLAGS;
r0=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5323927u;if(X->exec(X->cpu,10,70239902588408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323927u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323933u;if(X->exec(X->cpu,5,66872640798780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323933u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5323941u,5323936u);r4=p;pc=t;goto out;}
L513ca5:steps+=7;
r0=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(32u+r4),r0,5323944u);
r0=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5323952u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323952u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323956u;if(X->exec(X->cpu,10,70239902588384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323956u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323962u;if(X->exec(X->cpu,5,66872640798772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323962u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5323970u,5323965u);r4=p;pc=t;goto out;}
L513cc2:steps+=3;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(32u+r4),r1,5323973u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5323977u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323977u;}LOAD_REGS;LOAD_FLAGS;
L513ccd:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323981u;if(X->exec(X->cpu,10,70239902588384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323981u;}LOAD_REGS;LOAD_FLAGS;
r6=16u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5323992u;if(X->exec(X->cpu,5,66872640798784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5323992u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(300u+r4),5323995u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513cf4;
L513ce4:steps+=3;
r2=LD(u32,4,(280u+r4),5324004u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5324011u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5324017u,5324012u);r4=p;pc=t;goto out;}
L513cf1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513cf4:steps+=6;
ST(u8,1,(348u+r4),3u,5324020u);
{u32 x=LD(u32,4,(272u+r4),5324028u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),15u,5324035u);
ST(u32,4,(296u+r4),r7,5324046u);
ST(u8,1,(280u+r4),0u,5324053u);
if(cf)goto L513d2f;
L513d1f:steps+=3;
r0=LD(u32,4,(252u+r4),5324063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324070u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5324076u,5324071u);r4=p;pc=t;goto out;}
L513d2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513d2f:steps+=6;
r0=LD(u32,4,(60u+r4),5324079u);
{u32 x=LD(u32,4,(40u+r4),5324083u),y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5324083u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(56u+r4),5324091u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,5324095u);
if((sf^of)){if(steps>=X->end){pc=5323012u;goto out_flags;}goto L513904;}
L513d49:steps+=2;
r0=(64u+r4);
{u32 t=6653808u,p=r4-4;ST(u32,4,p,5324114u,5324109u);r4=p;pc=t;goto out;}
L513d52:steps+=8;
r6=LD(u32,4,(336u+r5),5324114u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(100u+r4),r4,5324125u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5324129u);r4=p;}
r3=(u32)(i32)(i16)(((r0>>0)&65535u));
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5324736u,p=r4-4;ST(u32,4,p,5324141u,5324136u);r4=p;pc=t;goto out;}
L513d6d:steps+=3;
r1=r3;
r2=r6;
{u32 t=5337920u,p=r4-4;ST(u32,4,p,5324150u,5324145u);r4=p;pc=t;goto out;}
L513d76:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L513dd6;
L513d7c:steps+=1;
ST(u32,4,(40u+r4),r7,5324156u);
L513d80:steps+=5;
r6=LD(u32,4,(336u+r5),5324160u);
r0=LD(u32,4,(8u+r6),5324166u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L513daa;
L513d90:steps+=10;
r1=LD(u32,4,(8u+r6),5324176u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5324186u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5324186u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513daf;
L513daa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5324207u,5324202u);r4=p;pc=t;goto out;}
L513daf:steps+=5;
r2=LD(u32,4,(4u+r6),5324207u);
{u32 x=r2,y=(LD(u32,4,(40u+r4),5324210u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5324214u);r4=p;}
r1=(68u+r4);
{u32 t=5318960u,p=r4-4;ST(u32,4,p,5324224u,5324219u);r4=p;pc=t;goto out;}
L513dc0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L513ec1;
L513dc8:steps+=4;
{u32 x=LD(u32,4,(40u+r4),5324232u),y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5324232u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5324160u;goto out_flags;}goto L513d80;}
L513dd4:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L513dd6:steps+=5;
r0=LD(u32,4,(336u+r5),5324246u);
r2=LD(u32,4,(0u+r0),5324252u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5324254u);r4=p;}
r1=(68u+r4);
{u32 t=5318960u,p=r4-4;ST(u32,4,p,5324264u,5324259u);r4=p;pc=t;goto out;}
L513de8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L513f09;
L513df0:steps+=2;
{u32 x=LD(u32,4,(244u+r4),5324272u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513e0a;
L513dfa:steps+=3;
r1=LD(u32,4,(224u+r4),5324282u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5324289u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5324295u,5324290u);r4=p;pc=t;goto out;}
L513e07:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513e0a:steps+=2;
ST(u32,4,(244u+r4),15u,5324298u);
goto L513ea2;
L513e1a:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(300u+r4),5324319u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513e38;
L513e28:steps+=3;
r1=LD(u32,4,(280u+r4),5324328u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5324335u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5324341u,5324336u);r4=p;pc=t;goto out;}
L513e35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513e38:steps+=6;
{u32 x=LD(u32,4,(272u+r4),5324344u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(300u+r4),r6,5324356u);
ST(u32,4,(296u+r4),r7,5324363u);
ST(u8,1,(280u+r4),0u,5324370u);
if(cf)goto L513e6c;
L513e5c:steps+=3;
r2=LD(u32,4,(252u+r4),5324380u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5324387u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5324393u,5324388u);r4=p;pc=t;goto out;}
L513e69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513e6c:steps+=5;
{u32 x=LD(u32,4,(244u+r4),5324396u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r4),r6,5324403u);
ST(u32,4,(268u+r4),r7,5324410u);
ST(u8,1,(252u+r4),0u,5324417u);
if(cf)goto L513e9b;
L513e8b:steps+=3;
r0=LD(u32,4,(224u+r4),5324427u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324434u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5324440u,5324435u);r4=p;pc=t;goto out;}
L513e98:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513e9b:steps+=1;
ST(u32,4,(244u+r4),r6,5324443u);
L513ea2:steps+=4;
r1=(64u+r4);
ST(u32,4,(240u+r4),r7,5324454u);
ST(u8,1,(224u+r4),0u,5324461u);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5324474u,5324469u);r4=p;pc=t;goto out;}
L513eba:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L513f8f;
L513ec1:steps+=2;
{u32 x=LD(u32,4,(244u+r4),5324481u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513edb;
L513ecb:steps+=3;
r2=LD(u32,4,(224u+r4),5324491u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5324498u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5324504u,5324499u);r4=p;pc=t;goto out;}
L513ed8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513edb:steps+=5;
r1=(64u+r4);
ST(u32,4,(244u+r4),15u,5324511u);
ST(u32,4,(240u+r4),0u,5324522u);
ST(u8,1,(224u+r4),0u,5324533u);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5324546u,5324541u);r4=p;pc=t;goto out;}
L513f02:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L513f8f;
L513f09:steps+=2;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5324553u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5324560u,5324555u);r4=p;pc=t;goto out;}
L513f10:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L513f28;
L513f17:steps+=5;
ST(u32,4,(0u+r0),7367732u,5324567u);
ST(u32,4,(12u+r0),r7,5324573u);
ST(u32,4,(16u+r0),r7,5324576u);
ST(u32,4,(20u+r0),r7,5324579u);
goto L513f2a;
L513f28:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L513f2a:steps+=8;
ST(u8,1,(348u+r4),3u,5324586u);
r2=LD(u32,4,(336u+r5),5324594u);
ST(u32,4,(332u+r5),r0,5324600u);
r1=LD(u32,4,(0u+r2),5324606u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5324608u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324609u);r4=p;}
r1=r5;
{u32 t=5321616u,p=r4-4;ST(u32,4,p,5324617u,5324612u);r4=p;pc=t;goto out;}
L513f49:steps+=3;
{u32 x=LD(u32,4,(244u+r4),5324617u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(164u+r5),1u,5324625u);
if(cf)goto L513f6a;
L513f5a:steps+=3;
r2=LD(u32,4,(224u+r4),5324634u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5324641u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5324647u,5324642u);r4=p;pc=t;goto out;}
L513f67:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513f6a:steps+=5;
r1=(64u+r4);
ST(u32,4,(244u+r4),15u,5324654u);
ST(u32,4,(240u+r4),r7,5324665u);
ST(u8,1,(224u+r4),0u,5324672u);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5324685u,5324680u);r4=p;pc=t;goto out;}
L513f8d:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L513f8f:steps+=10;
r1=LD(u32,4,(340u+r4),5324687u);
ST(u32,4,(0u+X->fs),r1,5324694u);
{u32 x=LD(u32,4,r4,5324701u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5324702u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5324703u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5324704u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5324705u);r4+=4;r3=x;}
r1=LD(u32,4,(312u+r4),5324706u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5324720u,5324715u);r4=p;pc=t;goto out;}
L513fb0:steps+=2;
{u32 x=r4,y=(332u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5324726u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f513fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5324736u:goto L513fc0;
case 5324794u:goto L513ffa;
default:goto out_flags;}
L513fc0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5324736u);r4=p;}
{u32 x=7114627u,p=r4-4;ST(u32,4,p,x,5324738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5324743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324749u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5324750u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5324751u);r4=p;}
r0=LD(u32,4,(7721152u),5324752u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324759u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5324764u);
r6=LD(u32,4,(28u+r4),5324770u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r6),r7,5324776u);
ST(u32,4,(8u+r6),r7,5324779u);
ST(u32,4,(12u+r6),r7,5324782u);
ST(u32,4,(20u+r4),r7,5324785u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,5324794u,5324789u);r4=p;pc=t;goto out;}
L513ffa:steps+=20;
ST(u32,4,(20u+r6),r0,5324794u);
ST(u8,1,(45u+r0),1u,5324797u);
r0=LD(u32,4,(20u+r6),5324801u);
ST(u32,4,(4u+r0),r0,5324804u);
r0=LD(u32,4,(20u+r6),5324807u);
ST(u32,4,(0u+r0),r0,5324810u);
r0=LD(u32,4,(20u+r6),5324812u);
ST(u32,4,(8u+r0),r0,5324815u);
ST(u32,4,(24u+r6),r7,5324818u);
ST(u32,4,(32u+r6),r7,5324821u);
ST(u32,4,(36u+r6),r7,5324824u);
ST(u32,4,(40u+r6),r7,5324827u);
r0=r6;
r1=LD(u32,4,(12u+r4),5324832u);
ST(u32,4,(0u+X->fs),r1,5324836u);
{u32 x=LD(u32,4,r4,5324843u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5324844u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5324845u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5324849u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f514040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5324864u:goto L514040;
case 5324948u:goto L514094;
case 5324972u:goto L5140ac;
case 5324998u:goto L5140c6;
case 5325025u:goto L5140e1;
case 5325036u:goto L5140ec;
case 5325046u:goto L5140f6;
case 5325049u:goto L5140f9;
case 5325078u:goto L514116;
case 5325088u:goto L514120;
case 5325091u:goto L514123;
case 5325126u:goto L514146;
case 5325130u:goto L51414a;
case 5325150u:goto L51415e;
case 5325163u:goto L51416b;
case 5325166u:goto L51416e;
case 5325203u:goto L514193;
case 5325210u:goto L51419a;
case 5325222u:goto L5141a6;
case 5325255u:goto L5141c7;
case 5325274u:goto L5141da;
case 5325284u:goto L5141e4;
case 5325294u:goto L5141ee;
case 5325297u:goto L5141f1;
case 5325329u:goto L514211;
case 5325342u:goto L51421e;
case 5325345u:goto L514221;
case 5325378u:goto L514242;
case 5325387u:goto L51424b;
case 5325398u:goto L514256;
case 5325426u:goto L514272;
case 5325441u:goto L514281;
case 5325451u:goto L51428b;
case 5325454u:goto L51428e;
case 5325483u:goto L5142ab;
case 5325491u:goto L5142b3;
case 5325506u:goto L5142c2;
case 5325532u:goto L5142dc;
case 5325560u:goto L5142f8;
case 5325584u:goto L514310;
case 5325599u:goto L51431f;
case 5325609u:goto L514329;
case 5325612u:goto L51432c;
case 5325638u:goto L514346;
case 5325648u:goto L514350;
case 5325651u:goto L514353;
case 5325675u:goto L51436b;
case 5325685u:goto L514375;
case 5325688u:goto L514378;
case 5325709u:goto L51438d;
case 5325722u:goto L51439a;
case 5325725u:goto L51439d;
case 5325769u:goto L5143c9;
case 5325775u:goto L5143cf;
case 5325803u:goto L5143eb;
case 5325814u:goto L5143f6;
case 5325819u:goto L5143fb;
case 5325842u:goto L514412;
case 5325846u:goto L514416;
case 5325851u:goto L51441b;
case 5325874u:goto L514432;
case 5325876u:goto L514434;
case 5325909u:goto L514455;
default:goto out_flags;}
L514040:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5324864u);r4=p;}
{u32 x=7156627u,p=r4-4;ST(u32,4,p,x,5324866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5324871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324877u);r4=p;}
{u32 x=r4,y=(304u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5324884u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(296u+r4),r0,5324891u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5324898u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5324899u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5324900u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5324901u);r4=p;}
r0=LD(u32,4,(7721152u),5324902u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324909u);r4=p;}
r0=(324u+r4);
ST(u32,4,(0u+X->fs),r0,5324917u);
r5=LD(u32,4,(340u+r4),5324923u);
r7=r1;
r6=(172u+r4);
ST(u32,4,(56u+r4),r7,5324939u);
{u32 t=5312160u,p=r4-4;ST(u32,4,p,5324948u,5324943u);r4=p;pc=t;goto out;}
L514094:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5324948u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=7362972u;
r6=(64u+r4);
ST(u32,4,(336u+r4),r3,5324960u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5324972u,5324967u);r4=p;pc=t;goto out;}
L5140ac:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324975u);r4=p;}
r7=7322784u;
r6=(32u+r4);
ST(u8,1,(336u+r4),1u,5324985u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5324998u,5324993u);r4=p;pc=t;goto out;}
L5140c6:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5325001u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5325003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325004u);r4=p;}
r1=(300u+r4);
ST(u8,1,(344u+r4),2u,5325012u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5325025u,5325020u);r4=p;pc=t;goto out;}
L5140e1:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),5325030u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5140f9;
L5140ec:steps+=3;
r0=LD(u32,4,(32u+r4),5325036u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325040u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5325046u,5325041u);r4=p;pc=t;goto out;}
L5140f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5140f9:steps+=6;
ST(u8,1,(332u+r4),((r3>>0)&255u),5325049u);
{u32 x=LD(u32,4,(84u+r4),5325056u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,5325060u);
ST(u32,4,(48u+r4),r3,5325068u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5325072u);
if(cf)goto L514123;
L514116:steps+=3;
r1=LD(u32,4,(64u+r4),5325078u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5325082u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5325088u,5325083u);r4=p;pc=t;goto out;}
L514120:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514123:steps+=6;
r7=LD(u32,4,(56u+r4),5325091u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5325095u);r4=p;}
r1=(176u+r4);
ST(u32,4,(288u+r4),r5,5325103u);
ST(u32,4,(284u+r4),1u,5325110u);
{u32 t=5493008u,p=r4-4;ST(u32,4,p,5325126u,5325121u);r4=p;pc=t;goto out;}
L514146:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51419a;
L51414a:steps+=3;
ST(u32,4,(332u+r4),4294967295u,5325130u);
{u32 x=LD(u32,4,(312u+r4),5325141u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51416e;
L51415e:steps+=3;
r2=LD(u32,4,(292u+r4),5325150u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5325157u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5325163u,5325158u);r4=p;pc=t;goto out;}
L51416b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51416e:steps+=5;
r1=(172u+r4);
ST(u32,4,(312u+r4),15u,5325173u);
ST(u32,4,(308u+r4),r3,5325184u);
ST(u8,1,(292u+r4),((r3>>0)&255u),5325191u);
{u32 t=5486928u,p=r4-4;ST(u32,4,p,5325203u,5325198u);r4=p;pc=t;goto out;}
L514193:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L514434;
L51419a:steps+=2;
{u32 x=LD(u32,4,(188u+r5),5325210u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51424b;
L5141a6:steps+=8;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5325222u);r4=p;}
r7=15u;
{u32 x=7363000u,p=r4-4;ST(u32,4,p,x,5325229u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,5325238u);
ST(u32,4,(56u+r4),r3,5325242u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5325246u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5325255u,5325250u);r4=p;pc=t;goto out;}
L5141c7:steps+=4;
r0=(28u+r4);
r1=r5;
ST(u8,1,(332u+r4),3u,5325261u);
{u32 t=5318752u,p=r4-4;ST(u32,4,p,5325274u,5325269u);r4=p;pc=t;goto out;}
L5141da:steps+=3;
{u32 x=LD(u32,4,(52u+r4),5325274u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),((r0>>0)&255u),5325278u);
if(cf)goto L5141f1;
L5141e4:steps+=3;
r0=LD(u32,4,(32u+r4),5325284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325288u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5325294u,5325289u);r4=p;pc=t;goto out;}
L5141ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5141f1:steps+=6;
ST(u32,4,(332u+r4),4294967295u,5325297u);
{u32 x=LD(u32,4,(312u+r4),5325308u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,5325315u);
ST(u32,4,(48u+r4),r3,5325319u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5325323u);
if(cf)goto L514221;
L514211:steps+=3;
r1=LD(u32,4,(292u+r4),5325329u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5325336u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5325342u,5325337u);r4=p;pc=t;goto out;}
L51421e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514221:steps+=5;
r1=(172u+r4);
ST(u32,4,(312u+r4),r7,5325352u);
ST(u32,4,(308u+r4),r3,5325359u);
ST(u8,1,(292u+r4),((r3>>0)&255u),5325366u);
{u32 t=5486928u,p=r4-4;ST(u32,4,p,5325378u,5325373u);r4=p;pc=t;goto out;}
L514242:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(27u+r4),5325378u)))<<0)&255u);
goto L514434;
L51424b:steps+=3;
r0=r7;
r6=(28u+r4);
{u32 t=5451680u,p=r4-4;ST(u32,4,p,5325398u,5325393u);r4=p;pc=t;goto out;}
L514256:steps+=5;
r7=(168u+r5);
r2=r7;
r6=(144u+r4);
ST(u8,1,(332u+r4),4u,5325413u);
{u32 t=5450112u,p=r4-4;ST(u32,4,p,5325426u,5325421u);r4=p;pc=t;goto out;}
L514272:steps+=3;
ST(u8,1,(332u+r4),6u,5325426u);
{u32 x=LD(u32,4,(52u+r4),5325434u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51428e;
L514281:steps+=3;
r2=LD(u32,4,(32u+r4),5325441u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5325445u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5325451u,5325446u);r4=p;pc=t;goto out;}
L51428b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51428e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5325454u);r4=p;}
r1=(148u+r4);
ST(u32,4,(56u+r4),15u,5325462u);
ST(u32,4,(52u+r4),r3,5325470u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5325474u);
{u32 t=5322096u,p=r4-4;ST(u32,4,p,5325483u,5325478u);r4=p;pc=t;goto out;}
L5142ab:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5143cf;
L5142b3:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5325491u);r4=p;}
r7=7363032u;
r6=(64u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5325506u,5325501u);r4=p;pc=t;goto out;}
L5142c2:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325509u);r4=p;}
r7=7363024u;
r6=(120u+r4);
ST(u8,1,(336u+r4),7u,5325519u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5325532u,5325527u);r4=p;pc=t;goto out;}
L5142dc:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5325541u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325542u);r4=p;}
r6=(96u+r4);
ST(u8,1,(340u+r4),8u,5325547u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5325560u,5325555u);r4=p;pc=t;goto out;}
L5142f8:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325563u);r4=p;}
r1=(176u+r4);
ST(u8,1,(336u+r4),9u,5325571u);
{u32 t=5312352u,p=r4-4;ST(u32,4,p,5325584u,5325579u);r4=p;pc=t;goto out;}
L514310:steps+=4;
r6=16u;
{u32 x=LD(u32,4,(112u+r4),5325589u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),((r0>>0)&255u),5325593u);
if(cf)goto L51432c;
L51431f:steps+=3;
r0=LD(u32,4,(92u+r4),5325599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325603u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5325609u,5325604u);r4=p;pc=t;goto out;}
L514329:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51432c:steps+=6;
{u32 x=LD(u32,4,(140u+r4),5325612u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(112u+r4),r7,5325624u);
ST(u32,4,(108u+r4),r3,5325628u);
ST(u8,1,(92u+r4),((r3>>0)&255u),5325632u);
if(cf)goto L514353;
L514346:steps+=3;
r1=LD(u32,4,(120u+r4),5325638u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5325642u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5325648u,5325643u);r4=p;pc=t;goto out;}
L514350:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514353:steps+=5;
{u32 x=LD(u32,4,(84u+r4),5325651u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r7,5325655u);
ST(u32,4,(136u+r4),r3,5325662u);
ST(u8,1,(120u+r4),((r3>>0)&255u),5325669u);
if(cf)goto L514378;
L51436b:steps+=3;
r2=LD(u32,4,(64u+r4),5325675u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5325679u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5325685u,5325680u);r4=p;pc=t;goto out;}
L514375:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514378:steps+=5;
{u32 x=LD(u32,4,(168u+r4),5325688u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r7,5325695u);
ST(u32,4,(80u+r4),r3,5325699u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5325703u);
if(cf)goto L51439d;
L51438d:steps+=3;
r0=LD(u32,4,(148u+r4),5325709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325716u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5325722u,5325717u);r4=p;pc=t;goto out;}
L51439a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51439d:steps+=6;
r6=(172u+r4);
ST(u32,4,(168u+r4),r7,5325732u);
ST(u32,4,(164u+r4),r3,5325739u);
ST(u8,1,(148u+r4),((r3>>0)&255u),5325746u);
ST(u32,4,(332u+r4),4294967295u,5325753u);
{u32 t=5312288u,p=r4-4;ST(u32,4,p,5325769u,5325764u);r4=p;pc=t;goto out;}
L5143c9:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(27u+r4),5325769u)))<<0)&255u);
goto L514434;
L5143cf:steps+=5;
r1=LD(u32,4,(56u+r4),5325775u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5325779u);r4=p;}
r1=(176u+r4);
ST(u32,4,(284u+r4),2u,5325787u);
{u32 t=5493008u,p=r4-4;ST(u32,4,p,5325803u,5325798u);r4=p;pc=t;goto out;}
L5143eb:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(144u+r4);
if(!zf)goto L514416;
L5143f6:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5325819u,5325814u);r4=p;pc=t;goto out;}
L5143fb:steps+=3;
r6=(172u+r4);
ST(u32,4,(332u+r4),4294967295u,5325826u);
{u32 t=5312288u,p=r4-4;ST(u32,4,p,5325842u,5325837u);r4=p;pc=t;goto out;}
L514412:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L514434;
L514416:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5325851u,5325846u);r4=p;pc=t;goto out;}
L51441b:steps+=3;
r6=(172u+r4);
ST(u32,4,(332u+r4),4294967295u,5325858u);
{u32 t=5312288u,p=r4-4;ST(u32,4,p,5325874u,5325869u);r4=p;pc=t;goto out;}
L514432:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L514434:steps+=10;
r1=LD(u32,4,(324u+r4),5325876u);
ST(u32,4,(0u+X->fs),r1,5325883u);
{u32 x=LD(u32,4,r4,5325890u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5325891u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5325892u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5325893u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5325894u);r4+=4;r3=x;}
r1=LD(u32,4,(296u+r4),5325895u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5325909u,5325904u);r4=p;pc=t;goto out;}
L514455:steps+=2;
{u32 x=r4,y=(316u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5325915u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f514460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5325920u:goto L514460;
case 5325985u:goto L5144a1;
case 5326017u:goto L5144c1;
case 5326035u:goto L5144d3;
case 5326046u:goto L5144de;
case 5326056u:goto L5144e8;
case 5326066u:goto L5144f2;
case 5326076u:goto L5144fc;
case 5326080u:goto L514500;
case 5326107u:goto L51451b;
case 5326115u:goto L514523;
case 5326128u:goto L514530;
case 5326133u:goto L514535;
case 5326160u:goto L514550;
case 5326169u:goto L514559;
case 5326182u:goto L514566;
case 5326203u:goto L51457b;
case 5326234u:goto L51459a;
case 5326239u:goto L51459f;
case 5326268u:goto L5145bc;
case 5326291u:goto L5145d3;
case 5326320u:goto L5145f0;
case 5326365u:goto L51461d;
case 5326379u:goto L51462b;
case 5326392u:goto L514638;
case 5326395u:goto L51463b;
case 5326427u:goto L51465b;
case 5326437u:goto L514665;
case 5326440u:goto L514668;
case 5326461u:goto L51467d;
case 5326474u:goto L51468a;
case 5326477u:goto L51468d;
case 5326512u:goto L5146b0;
case 5326522u:goto L5146ba;
case 5326525u:goto L5146bd;
case 5326546u:goto L5146d2;
case 5326550u:goto L5146d6;
case 5326568u:goto L5146e8;
case 5326587u:goto L5146fb;
case 5326596u:goto L514704;
case 5326608u:goto L514710;
case 5326626u:goto L514722;
case 5326644u:goto L514734;
case 5326651u:goto L51473b;
case 5326676u:goto L514754;
case 5326705u:goto L514771;
case 5326734u:goto L51478e;
case 5326757u:goto L5147a5;
case 5326775u:goto L5147b7;
case 5326786u:goto L5147c2;
case 5326796u:goto L5147cc;
case 5326799u:goto L5147cf;
case 5326825u:goto L5147e9;
case 5326838u:goto L5147f6;
case 5326841u:goto L5147f9;
case 5326871u:goto L514817;
case 5326884u:goto L514824;
case 5326887u:goto L514827;
case 5326917u:goto L514845;
case 5326925u:goto L51484d;
case 5326930u:goto L514852;
case 5326933u:goto L514855;
case 5326945u:goto L514861;
default:goto out_flags;}
L514460:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5325920u);r4=p;}
{u32 x=7114562u,p=r4-4;ST(u32,4,p,x,5325922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5325927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325933u);r4=p;}
{u32 x=r4,y=(244u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5325940u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5325941u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5325942u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5325943u);r4=p;}
r0=LD(u32,4,(7721152u),5325944u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325951u);r4=p;}
r0=(264u+r4);
ST(u32,4,(0u+X->fs),r0,5325959u);
r5=r1;
r0=LD(u32,4,(292u+r4),5325967u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r0),5325976u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5325979u);
if(!zf)goto L5144e8;
L5144a1:steps+=7;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5325985u);r4=p;}
{u32 x=7363056u,p=r4-4;ST(u32,4,p,x,5325987u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,5325996u);
ST(u32,4,(56u+r4),r3,5326004u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5326008u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5326017u,5326012u);r4=p;pc=t;goto out;}
L5144c1:steps+=4;
r0=(28u+r4);
r1=r5;
ST(u32,4,(272u+r4),r3,5326023u);
{u32 t=5318752u,p=r4-4;ST(u32,4,p,5326035u,5326030u);r4=p;pc=t;goto out;}
L5144d3:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5326035u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L514855;
L5144de:steps+=3;
r1=LD(u32,4,(32u+r4),5326046u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5326050u);r4=p;}
goto L51484d;
L5144e8:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,5326058u);
ST(u32,4,(24u+r4),r3,5326062u);
L5144f2:steps+=3;
r0=LD(u32,4,(148u+r5),5326066u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L514500;
L5144fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51451b;
L514500:steps+=9;
r1=LD(u32,4,(152u+r5),5326080u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5326093u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5326093u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51451b:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L51473b;
L514523:steps+=3;
{u32 x=LD(u8,1,(357u+r5),5326115u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=7363088u;
if(!zf)goto L514535;
L514530:steps+=1;
r1=7301825u;
L514535:steps+=6;
r0=r1;
ST(u32,4,(52u+r4),15u,5326135u);
ST(u32,4,(48u+r4),r3,5326143u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5326147u);
r6=(1u+r0);
r3=(0u+r3);
L514550:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5326160u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5326160u;goto out_flags;}goto L514550;}
L514559:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326171u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5326172u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5326182u,5326177u);r4=p;pc=t;goto out;}
L514566:steps+=4;
ST(u32,4,(272u+r4),1u,5326182u);
r0=LD(u32,4,(148u+r5),5326193u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51459a;
L51457b:steps+=11;
r1=LD(u32,4,(152u+r5),5326203u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5326216u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5326216u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51459f;
L51459a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5326239u,5326234u);r4=p;pc=t;goto out;}
L51459f:steps+=5;
r2=LD(u32,4,(148u+r5),5326239u);
{u32 x=r2,y=(LD(u32,4,(24u+r4),5326245u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(284u+r4),5326249u);
r6=(152u+r4);
{u32 t=5450112u,p=r4-4;ST(u32,4,p,5326268u,5326263u);r4=p;pc=t;goto out;}
L5145bc:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326268u);r4=p;}
r7=7357052u;
r6=(72u+r4);
ST(u8,1,(276u+r4),2u,5326278u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5326291u,5326286u);r4=p;pc=t;goto out;}
L5145d3:steps+=6;
r2=LD(u32,4,(296u+r4),5326291u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5326298u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326299u);r4=p;}
r6=(220u+r4);
ST(u8,1,(284u+r4),3u,5326307u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5326320u,5326315u);r4=p;pc=t;goto out;}
L5145f0:steps+=13;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(359u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5326329u);r4=p;}
ST(u8,1,(276u+r4),4u,5326330u);
r1=LD(u32,4,(7893360u),5326338u);
r2=LD(u32,4,(0u+r1),5326344u);
r2=LD(u32,4,(268u+r2),5326346u);
r6=(32u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5326356u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326357u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326362u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5326365u,5326363u);r4=p;pc=t;goto out;}
L51461d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(232u+r4),5326370u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51463b;
L51462b:steps+=3;
r0=LD(u32,4,(212u+r4),5326379u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326386u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5326392u,5326387u);r4=p;pc=t;goto out;}
L514638:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51463b:steps+=6;
r7=15u;
ST(u32,4,(232u+r4),r7,5326400u);
ST(u32,4,(228u+r4),r3,5326407u);
ST(u8,1,(212u+r4),((r3>>0)&255u),5326414u);
{u32 x=LD(u32,4,(92u+r4),5326421u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L514668;
L51465b:steps+=3;
r1=LD(u32,4,(72u+r4),5326427u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5326431u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5326437u,5326432u);r4=p;pc=t;goto out;}
L514665:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514668:steps+=5;
ST(u32,4,(92u+r4),r7,5326440u);
ST(u32,4,(88u+r4),r3,5326444u);
ST(u8,1,(72u+r4),((r3>>0)&255u),5326448u);
{u32 x=LD(u32,4,(176u+r4),5326452u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51468d;
L51467d:steps+=3;
r2=LD(u32,4,(156u+r4),5326461u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5326468u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5326474u,5326469u);r4=p;pc=t;goto out;}
L51468a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51468d:steps+=6;
ST(u32,4,(176u+r4),r7,5326477u);
ST(u32,4,(172u+r4),r3,5326484u);
ST(u8,1,(156u+r4),((r3>>0)&255u),5326491u);
ST(u8,1,(272u+r4),9u,5326498u);
{u32 x=LD(u32,4,(52u+r4),5326506u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5146bd;
L5146b0:steps+=3;
r0=LD(u32,4,(32u+r4),5326512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326516u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5326522u,5326517u);r4=p;pc=t;goto out;}
L5146ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5146bd:steps+=5;
r1=(56u+r4);
ST(u32,4,(52u+r4),r7,5326529u);
ST(u32,4,(48u+r4),r3,5326533u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5326537u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5326546u,5326541u);r4=p;pc=t;goto out;}
L5146d2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5146fb;
L5146d6:steps+=3;
r6=r1;
ST(u32,4,(272u+r4),4294967295u,5326552u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,5326568u,5326563u);r4=p;pc=t;goto out;}
L5146e8:steps+=4;
{u32 x=LD(u32,4,(20u+r4),5326568u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5326568u);}
{u32 x=LD(u32,4,(24u+r4),5326573u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5326573u);}
r7=LD(u32,4,(20u+r4),5326578u);
{if(steps>=X->end){pc=5326066u;goto out_flags;}goto L5144f2;}
L5146fb:steps+=2;
r1=(56u+r4);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5326596u,5326591u);r4=p;pc=t;goto out;}
L514704:steps+=4;
r2=LD(u32,4,(0u+r0),5326596u);
r1=r0;
r0=LD(u32,4,(136u+r2),5326600u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5326608u,5326606u);r4=p;pc=t;goto out;}
L514710:steps+=4;
r7=LD(u32,4,(280u+r4),5326608u);
r2=(56u+r4);
r0=r7;
{u32 t=5223120u,p=r4-4;ST(u32,4,p,5326626u,5326621u);r4=p;pc=t;goto out;}
L514722:steps+=3;
r6=r2;
ST(u32,4,(272u+r4),4294967295u,5326628u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,5326644u,5326639u);r4=p;pc=t;goto out;}
L514734:steps+=2;
r0=r7;
goto L514861;
L51473b:steps+=5;
r1=LD(u32,4,(292u+r4),5326651u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5326658u);r4=p;}
r7=7363104u;
r6=(240u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5326676u,5326671u);r4=p;pc=t;goto out;}
L514754:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326676u);r4=p;}
r7=7363100u;
r6=(188u+r4);
ST(u32,4,(280u+r4),10u,5326689u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5326705u,5326700u);r4=p;pc=t;goto out;}
L514771:steps+=6;
r2=LD(u32,4,(296u+r4),5326705u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5326712u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326713u);r4=p;}
r6=(140u+r4);
ST(u8,1,(288u+r4),11u,5326721u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5326734u,5326729u);r4=p;pc=t;goto out;}
L51478e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326734u);r4=p;}
r7=7325176u;
r6=(116u+r4);
ST(u8,1,(292u+r4),12u,5326744u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5326757u,5326752u);r4=p;pc=t;goto out;}
L5147a5:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r5;
ST(u8,1,(272u+r4),13u,5326762u);
{u32 t=5318752u,p=r4-4;ST(u32,4,p,5326775u,5326770u);r4=p;pc=t;goto out;}
L5147b7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(120u+r4),5326780u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5147cf;
L5147c2:steps+=3;
r0=LD(u32,4,(100u+r4),5326786u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326790u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5326796u,5326791u);r4=p;pc=t;goto out;}
L5147cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5147cf:steps+=6;
{u32 x=LD(u32,4,(148u+r4),5326799u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(120u+r4),r7,5326811u);
ST(u32,4,(116u+r4),r3,5326815u);
ST(u8,1,(100u+r4),((r3>>0)&255u),5326819u);
if(cf)goto L5147f9;
L5147e9:steps+=3;
r1=LD(u32,4,(128u+r4),5326825u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5326832u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5326838u,5326833u);r4=p;pc=t;goto out;}
L5147f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5147f9:steps+=5;
{u32 x=LD(u32,4,(204u+r4),5326841u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r7,5326848u);
ST(u32,4,(144u+r4),r3,5326855u);
ST(u8,1,(128u+r4),((r3>>0)&255u),5326862u);
if(cf)goto L514827;
L514817:steps+=3;
r2=LD(u32,4,(184u+r4),5326871u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5326878u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5326884u,5326879u);r4=p;pc=t;goto out;}
L514824:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514827:steps+=5;
{u32 x=LD(u32,4,(260u+r4),5326887u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r7,5326894u);
ST(u32,4,(200u+r4),r3,5326901u);
ST(u8,1,(184u+r4),((r3>>0)&255u),5326908u);
if(cf)goto L514855;
L514845:steps+=2;
r0=LD(u32,4,(240u+r4),5326917u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326924u);r4=p;}
L51484d:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5326930u,5326925u);r4=p;pc=t;goto out;}
L514852:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514855:steps+=2;
r0=LD(u32,4,(280u+r4),5326933u);
{u32 t=5223152u,p=r4-4;ST(u32,4,p,5326945u,5326940u);r4=p;pc=t;goto out;}
L514861:steps+=9;
r1=LD(u32,4,(264u+r4),5326945u);
ST(u32,4,(0u+X->fs),r1,5326952u);
{u32 x=LD(u32,4,r4,5326959u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5326960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5326961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5326962u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5326963u);r4+=4;r3=x;}
{u32 x=r4,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5326970u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f514880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5326976u:goto L514880;
case 5326986u:goto L51488a;
default:goto out_flags;}
L514880:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5326976u);r4=p;}
r6=(8u+r4);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,5326986u,5326981u);r4=p;pc=t;goto out;}
L51488a:steps+=2;
{u32 x=LD(u32,4,r4,5326986u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5326987u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
