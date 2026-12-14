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
u32 a2_f4e98c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5150912u:goto L4e98c0;
case 5150933u:goto L4e98d5;
case 5150944u:goto L4e98e0;
case 5150994u:goto L4e9912;
case 5151002u:goto L4e991a;
default:goto out_flags;}
L4e98c0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5150912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5150921u);r4=p;}
r3=LD(u32,4,(12u+r5),5150922u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5150927u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5150928u);r4=p;}
r7=r1;
if(((sf^of)|zf))goto L4e991a;
L4e98d5:steps+=3;
r6=LD(u32,4,(8u+r5),5150933u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4e98e0;
L4e98e0:steps+=17;
r1=LD(u32,4,(4294967288u+r6),5150944u);
r2=LD(u32,4,(0u+r6),5150947u);
r0=LD(u32,4,(4294967292u+r6),5150949u);
ST(u32,4,(20u+r4),r1,5150952u);
r1=LD(u32,4,(20u+r5),5150956u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5150959u);r4=p;}
ST(u32,4,(28u+r4),r2,5150960u);
r2=LD(u32,4,(16u+r5),5150964u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5150967u);r4=p;}
ST(u32,4,(24u+r4),r0,5150968u);
r0=LD(u32,4,(0u+r7),5150972u);
r2=LD(u32,4,(8u+r0),5150974u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5150981u);r4=p;}
r1=r7;
ST(u32,4,(40u+r4),1u,5150984u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5150994u,5150992u);r4=p;pc=t;goto out;}
L4e9912:steps+=3;
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=5150944u;goto out_flags;}goto L4e98e0;}
L4e991a:steps+=6;
{u32 x=LD(u32,4,r4,5151002u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5151003u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5151004u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5151007u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5151008u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5151024u:goto L4e9930;
case 5151040u:goto L4e9940;
case 5151056u:goto L4e9950;
case 5151072u:goto L4e9960;
case 5151088u:goto L4e9970;
default:goto out_flags;}
L4e9930:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5151026u);r4+=36;goto out;}
L4e9940:steps+=1;
{pc=LD(u32,4,r4,5151040u);r4+=28;goto out;}
L4e9950:steps+=1;
{pc=LD(u32,4,r4,5151056u);r4+=32;goto out;}
L4e9960:steps+=1;
{pc=LD(u32,4,r4,5151072u);r4+=48;goto out;}
L4e9970:steps+=1;
{pc=LD(u32,4,r4,5151088u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5151104u:goto L4e9980;
case 5151129u:goto L4e9999;
default:goto out_flags;}
L4e9980:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5151104u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,5151107u);
ST(u32,4,(4u+r6),r7,5151109u);
ST(u32,4,(8u+r6),r7,5151112u);
ST(u32,4,(12u+r6),r7,5151115u);
ST(u32,4,(16u+r6),r7,5151118u);
ST(u32,4,(20u+r6),r7,5151121u);
{u32 t=5640016u,p=r4-4;ST(u32,4,p,5151129u,5151124u);r4=p;pc=t;goto out;}
L4e9999:steps+=14;
ST(u32,4,(28u+r6),r0,5151129u);
ST(u8,1,(21u+r0),1u,5151132u);
r0=LD(u32,4,(28u+r6),5151136u);
ST(u32,4,(4u+r0),r0,5151139u);
r0=LD(u32,4,(28u+r6),5151142u);
ST(u32,4,(0u+r0),r0,5151145u);
r0=LD(u32,4,(28u+r6),5151147u);
ST(u32,4,(8u+r0),r0,5151150u);
ST(u32,4,(32u+r6),r7,5151153u);
ST(u32,4,(36u+r6),r7,5151156u);
ST(u32,4,(40u+r6),r7,5151159u);
r0=r6;
{u32 x=LD(u32,4,r4,5151164u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5151165u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e99c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5151168u:goto L4e99c0;
case 5151215u:goto L4e99ef;
case 5151289u:goto L4e9a39;
case 5151326u:goto L4e9a5e;
case 5151336u:goto L4e9a68;
case 5151344u:goto L4e9a70;
case 5151489u:goto L4e9b01;
case 5151568u:goto L4e9b50;
case 5151574u:goto L4e9b56;
default:goto out_flags;}
L4e99c0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5151168u);r4=p;}
{u32 x=7134524u,p=r4-4;ST(u32,4,p,x,5151170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5151175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5151181u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5151185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5151186u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5151187u);r4=p;}
r0=LD(u32,4,(7721152u),5151188u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5151195u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,5151200u);
r6=LD(u32,4,(48u+r4),5151206u);
{u32 t=4732192u,p=r4-4;ST(u32,4,p,5151215u,5151210u);r4=p;pc=t;goto out;}
L4e99ef:steps+=22;
ST(u32,4,(8u+r6),r0,5151215u);
ST(u8,1,(69u+r0),1u,5151218u);
r0=LD(u32,4,(8u+r6),5151222u);
ST(u32,4,(4u+r0),r0,5151225u);
r0=LD(u32,4,(8u+r6),5151228u);
ST(u32,4,(0u+r0),r0,5151231u);
r0=LD(u32,4,(8u+r6),5151233u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r0),r0,5151238u);
ST(u32,4,(12u+r6),r3,5151241u);
ST(u32,4,(40u+r4),r3,5151244u);
ST(u32,4,(40u+r6),15u,5151248u);
ST(u32,4,(36u+r6),r3,5151255u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5151258u);
ST(u32,4,(48u+r6),r3,5151261u);
ST(u32,4,(52u+r6),r3,5151264u);
ST(u32,4,(56u+r6),r3,5151267u);
ST(u32,4,(64u+r6),r3,5151270u);
ST(u32,4,(68u+r6),r3,5151273u);
ST(u32,4,(72u+r6),r3,5151276u);
ST(u8,1,(40u+r4),3u,5151279u);
{u32 t=5240064u,p=r4-4;ST(u32,4,p,5151289u,5151284u);r4=p;pc=t;goto out;}
L4e9a39:steps+=12;
ST(u32,4,(80u+r6),r0,5151289u);
ST(u8,1,(61u+r0),1u,5151292u);
r0=LD(u32,4,(80u+r6),5151296u);
ST(u32,4,(4u+r0),r0,5151299u);
r0=LD(u32,4,(80u+r6),5151302u);
ST(u32,4,(0u+r0),r0,5151305u);
r0=LD(u32,4,(80u+r6),5151307u);
ST(u32,4,(8u+r0),r0,5151310u);
r2=(88u+r6);
r0=r2;
ST(u32,4,(84u+r6),r3,5151318u);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,5151326u,5151321u);r4=p;pc=t;goto out;}
L4e9a5e:steps+=3;
r7=(104u+r6);
r0=r7;
{u32 t=4995840u,p=r4-4;ST(u32,4,p,5151336u,5151331u);r4=p;pc=t;goto out;}
L4e9a68:steps+=2;
r0=(120u+r6);
{u32 t=5223152u,p=r4-4;ST(u32,4,p,5151344u,5151339u);r4=p;pc=t;goto out;}
L4e9a70:steps+=31;
r0=LD(u32,4,(52u+r4),5151344u);
ST(u32,4,(156u+r6),15u,5151348u);
ST(u32,4,(152u+r6),r3,5151358u);
ST(u8,1,(136u+r6),((r3>>0)&255u),5151364u);
ST(u32,4,(164u+r6),r3,5151370u);
ST(u32,4,(168u+r6),r3,5151376u);
ST(u32,4,(0u+r6),r0,5151382u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r6),r0,5151387u);
ST(u32,4,(176u+r6),r0,5151393u);
ST(u32,4,(180u+r6),r0,5151399u);
ST(u32,4,(172u+r6),r3,5151405u);
ST(u32,4,(184u+r6),r3,5151411u);
ST(u32,4,(188u+r6),r3,5151417u);
ST(u32,4,(192u+r6),r3,5151423u);
ST(u32,4,(196u+r6),r3,5151429u);
ST(u32,4,(200u+r6),r3,5151435u);
r1=LD(u32,4,(7894480u),5151441u);
ST(u32,4,(0u+r2),r1,5151447u);
r0=LD(u32,4,(7894484u),5151449u);
ST(u32,4,(4u+r2),r0,5151454u);
r1=LD(u32,4,(7894488u),5151457u);
ST(u32,4,(8u+r2),r1,5151463u);
r0=LD(u32,4,(7894492u),5151466u);
ST(u32,4,(12u+r2),r0,5151471u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5151474u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5151475u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(24u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,5151489u,5151484u);r4=p;pc=t;goto out;}
L4e9b01:steps+=20;
r1=LD(u32,4,(0u+r0),5151489u);
ST(u32,4,(0u+r7),r1,5151491u);
r2=LD(u32,4,(4u+r0),5151493u);
ST(u32,4,(4u+r7),r2,5151496u);
r1=LD(u32,4,(8u+r0),5151499u);
ST(u32,4,(8u+r7),r1,5151502u);
r2=LD(u32,4,(12u+r0),5151505u);
ST(u32,4,(12u+r7),r2,5151508u);
ST(u32,4,(204u+r6),r3,5151511u);
ST(u32,4,(208u+r6),r3,5151517u);
ST(u8,1,(212u+r6),1u,5151523u);
r0=r6;
r1=LD(u32,4,(32u+r4),5151532u);
ST(u32,4,(0u+X->fs),r1,5151536u);
{u32 x=LD(u32,4,r4,5151543u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5151544u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5151545u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5151546u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5151550u);r4+=12;goto out;}
L4e9b50:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5151568u);r4=p;}
{u32 t=5233344u,p=r4-4;ST(u32,4,p,5151574u,5151569u);r4=p;pc=t;goto out;}
L4e9b56:steps+=2;
{u32 x=LD(u32,4,r4,5151574u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5151575u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5151584u:goto L4e9b60;
case 5151639u:goto L4e9b97;
case 5151673u:goto L4e9bb9;
case 5151690u:goto L4e9bca;
case 5151707u:goto L4e9bdb;
case 5151725u:goto L4e9bed;
case 5151784u:goto L4e9c28;
default:goto out_flags;}
L4e9b60:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5151584u);r4=p;}
{u32 x=7142444u,p=r4-4;ST(u32,4,p,x,5151586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5151591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5151597u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5151598u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5151599u);r4=p;}
r0=LD(u32,4,(7721152u),5151600u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5151607u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5151612u);
r6=LD(u32,4,(28u+r4),5151618u);
r0=LD(u32,4,(0u+r7),5151622u);
r1=(4u+r7);
ST(u32,4,(0u+r6),r0,5151627u);
r0=(4u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5151632u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5151633u);r4=p;}
{u32 t=5227120u,p=r4-4;ST(u32,4,p,5151639u,5151634u);r4=p;pc=t;goto out;}
L4e9b97:steps+=11;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5151641u);r4=p;}
r1=(16u+r6);
ST(u32,4,(24u+r4),r3,5151646u);
r0=(16u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5151653u);r4=p;}
ST(u32,4,(24u+r1),15u,5151654u);
ST(u32,4,(20u+r1),r3,5151661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5151664u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5151665u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5151673u,5151668u);r4=p;pc=t;goto out;}
L4e9bb9:steps+=5;
r2=(44u+r6);
r1=(44u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5151679u);r4=p;}
ST(u8,1,(24u+r4),1u,5151680u);
{u32 t=4406288u,p=r4-4;ST(u32,4,p,5151690u,5151685u);r4=p;pc=t;goto out;}
L4e9bca:steps+=5;
r0=(60u+r6);
r1=(60u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5151696u);r4=p;}
ST(u8,1,(24u+r4),2u,5151697u);
{u32 t=4406288u,p=r4-4;ST(u32,4,p,5151707u,5151702u);r4=p;pc=t;goto out;}
L4e9bdb:steps+=6;
r1=(76u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5151710u);r4=p;}
r2=(76u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5151714u);r4=p;}
ST(u8,1,(28u+r4),3u,5151715u);
{u32 t=5227264u,p=r4-4;ST(u32,4,p,5151725u,5151720u);r4=p;pc=t;goto out;}
L4e9bed:steps+=19;
r0=LD(u32,4,(88u+r7),5151725u);
ST(u32,4,(88u+r6),r0,5151728u);
r1=LD(u32,4,(92u+r7),5151731u);
ST(u32,4,(92u+r6),r1,5151734u);
r2=LD(u32,4,(96u+r7),5151737u);
ST(u32,4,(96u+r6),r2,5151740u);
r0=LD(u32,4,(100u+r7),5151743u);
ST(u32,4,(100u+r6),r0,5151746u);
r1=LD(u32,4,(104u+r7),5151749u);
ST(u32,4,(104u+r6),r1,5151752u);
r2=LD(u32,4,(108u+r7),5151755u);
ST(u32,4,(108u+r6),r2,5151758u);
r0=LD(u32,4,(112u+r7),5151761u);
ST(u32,4,(112u+r6),r0,5151764u);
r1=LD(u32,4,(116u+r7),5151767u);
r2=(120u+r7);
r0=(120u+r6);
ST(u32,4,(116u+r6),r1,5151776u);
{u32 t=5223120u,p=r4-4;ST(u32,4,p,5151784u,5151779u);r4=p;pc=t;goto out;}
L4e9c28:steps+=39;
ST(u32,4,(156u+r6),15u,5151784u);
ST(u32,4,(152u+r6),r3,5151794u);
ST(u8,1,(136u+r6),((r3>>0)&255u),5151800u);
r2=LD(u32,4,(160u+r7),5151806u);
ST(u32,4,(160u+r6),r2,5151812u);
r0=LD(u32,4,(164u+r7),5151818u);
ST(u32,4,(164u+r6),r0,5151824u);
r1=LD(u32,4,(168u+r7),5151830u);
ST(u32,4,(168u+r6),r1,5151836u);
r2=LD(u32,4,(172u+r7),5151842u);
ST(u32,4,(172u+r6),r2,5151848u);
r0=LD(u32,4,(176u+r7),5151854u);
ST(u32,4,(176u+r6),r0,5151860u);
r1=LD(u32,4,(180u+r7),5151866u);
ST(u32,4,(180u+r6),r1,5151872u);
r2=LD(u32,4,(184u+r7),5151878u);
ST(u32,4,(184u+r6),r2,5151884u);
r0=LD(u32,4,(188u+r7),5151890u);
ST(u32,4,(188u+r6),r0,5151896u);
r1=LD(u32,4,(192u+r7),5151902u);
ST(u32,4,(192u+r6),r1,5151908u);
r2=LD(u32,4,(196u+r7),5151914u);
ST(u32,4,(196u+r6),r2,5151920u);
r0=LD(u32,4,(200u+r7),5151926u);
ST(u32,4,(200u+r6),r0,5151932u);
r1=LD(u32,4,(204u+r7),5151938u);
ST(u32,4,(204u+r6),r1,5151944u);
r2=LD(u32,4,(208u+r7),5151950u);
ST(u32,4,(208u+r6),r2,5151956u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(212u+r7),5151962u)))<<0)&255u);
ST(u8,1,(212u+r6),((r0>>0)&255u),5151968u);
r0=r6;
r1=LD(u32,4,(12u+r4),5151976u);
ST(u32,4,(0u+X->fs),r1,5151980u);
{u32 x=LD(u32,4,r4,5151987u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5151988u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5151989u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5151993u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5152000u:goto L4e9d00;
case 5152066u:goto L4e9d42;
case 5152077u:goto L4e9d4d;
case 5152081u:goto L4e9d51;
case 5152086u:goto L4e9d56;
case 5152094u:goto L4e9d5e;
case 5152098u:goto L4e9d62;
case 5152103u:goto L4e9d67;
case 5152108u:goto L4e9d6c;
case 5152113u:goto L4e9d71;
case 5152121u:goto L4e9d79;
case 5152130u:goto L4e9d82;
case 5152209u:goto L4e9dd1;
case 5152246u:goto L4e9df6;
case 5152253u:goto L4e9dfd;
case 5152258u:goto L4e9e02;
case 5152268u:goto L4e9e0c;
case 5152273u:goto L4e9e11;
case 5152296u:goto L4e9e28;
case 5152316u:goto L4e9e3c;
case 5152318u:goto L4e9e3e;
case 5152352u:goto L4e9e60;
case 5152361u:goto L4e9e69;
case 5152368u:goto L4e9e70;
case 5152377u:goto L4e9e79;
default:goto out_flags;}
L4e9d00:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5152000u);r4=p;}
{u32 x=7134448u,p=r4-4;ST(u32,4,p,x,5152002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5152007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5152013u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5152017u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5152018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5152019u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5152020u);r4=p;}
r0=LD(u32,4,(7721152u),5152021u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5152028u);r4=p;}
r0=(132u+r4);
ST(u32,4,(0u+X->fs),r0,5152036u);
r3=r1;
r0=(24u+r4);
{u32 x=r3,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5152051u);r4=p;}
r7=(152u+r4);
r6=r3;
{u32 t=5227632u,p=r4-4;ST(u32,4,p,5152066u,5152061u);r4=p;pc=t;goto out;}
L4e9d42:steps+=4;
r6=LD(u32,4,(24u+r4),5152066u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),5152072u);
if(zf)goto L4e9d51;
L4e9d4d:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e9d56;
L4e9d51:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5152086u,5152081u);r4=p;pc=t;goto out;}
L4e9d56:steps+=3;
r5=LD(u32,4,(28u+r4),5152086u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e9d79;
L4e9d5e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e9d67;
L4e9d62:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5152103u,5152098u);r4=p;pc=t;goto out;}
L4e9d67:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),5152103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e9d71;
L4e9d6c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5152113u,5152108u);r4=p;pc=t;goto out;}
L4e9d71:steps+=2;
r0=(16u+r5);
goto L4e9e3e;
L4e9d79:steps+=2;
r6=(36u+r4);
{u32 t=5151104u,p=r4-4;ST(u32,4,p,5152130u,5152125u);r4=p;pc=t;goto out;}
L4e9d82:steps+=21;
r6=r0;
ST(u32,4,(140u+r4),0u,5152132u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(148u+r4),5152143u)))<<0)&255u);
ST(u8,1,(80u+r4),((r1>>0)&255u),5152150u);
r2=LD(u32,4,(0u+r6),5152154u);
ST(u32,4,(84u+r4),r2,5152156u);
r0=LD(u32,4,(4u+r6),5152160u);
ST(u32,4,(88u+r4),r0,5152163u);
r1=LD(u32,4,(8u+r6),5152167u);
ST(u32,4,(92u+r4),r1,5152170u);
r2=LD(u32,4,(12u+r6),5152174u);
ST(u32,4,(96u+r4),r2,5152177u);
r0=LD(u32,4,(16u+r6),5152181u);
ST(u32,4,(100u+r4),r0,5152184u);
r1=LD(u32,4,(20u+r6),5152188u);
r2=(24u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5152194u);r4=p;}
r0=(112u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5152199u);r4=p;}
ST(u32,4,(112u+r4),r1,5152200u);
{u32 t=5231920u,p=r4-4;ST(u32,4,p,5152209u,5152204u);r4=p;pc=t;goto out;}
L4e9dd1:steps+=10;
r1=LD(u32,4,(36u+r6),5152209u);
ST(u32,4,(120u+r4),r1,5152212u);
r2=LD(u32,4,(40u+r6),5152216u);
ST(u32,4,(124u+r4),r2,5152219u);
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5152227u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5152232u);r4=p;}
ST(u8,1,(148u+r4),1u,5152233u);
{u32 t=5227408u,p=r4-4;ST(u32,4,p,5152246u,5152241u);r4=p;pc=t;goto out;}
L4e9df6:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(0u+r6),5152248u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e9e02;
L4e9dfd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5152258u,5152253u);r4=p;pc=t;goto out;}
L4e9e02:steps+=4;
r2=LD(u32,4,(0u+r6),5152258u);
r0=LD(u32,4,(4u+r6),5152260u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5152263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e9e11;
L4e9e0c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5152273u,5152268u);r4=p;pc=t;goto out;}
L4e9e11:steps+=5;
r6=LD(u32,4,(4u+r6),5152273u);
r0=(108u+r4);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(140u+r4),0u,5152283u);
{u32 t=5232560u,p=r4-4;ST(u32,4,p,5152296u,5152291u);r4=p;pc=t;goto out;}
L4e9e28:steps+=3;
r0=(60u+r4);
ST(u32,4,(140u+r4),4294967295u,5152300u);
{u32 t=5232560u,p=r4-4;ST(u32,4,p,5152316u,5152311u);r4=p;pc=t;goto out;}
L4e9e3c:steps+=1;
r0=r6;
L4e9e3e:steps+=9;
r1=LD(u32,4,(132u+r4),5152318u);
ST(u32,4,(0u+X->fs),r1,5152325u);
{u32 x=LD(u32,4,r4,5152332u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5152333u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5152334u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5152335u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5152336u);r4+=4;r3=x;}
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5152340u);r4+=8;goto out;}
L4e9e60:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5152352u);r4=p;}
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5232560u,p=r4-4;ST(u32,4,p,5152361u,5152356u);r4=p;pc=t;goto out;}
L4e9e69:steps+=2;
{u32 x=LD(u32,4,r4,5152361u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5152362u);r4+=4;goto out;}
L4e9e70:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5152368u);r4=p;}
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5232560u,p=r4-4;ST(u32,4,p,5152377u,5152372u);r4=p;pc=t;goto out;}
L4e9e79:steps+=2;
{u32 x=LD(u32,4,r4,5152377u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5152378u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5152384u:goto L4e9e80;
case 5152428u:goto L4e9eac;
case 5152445u:goto L4e9ebd;
case 5152497u:goto L4e9ef1;
case 5152519u:goto L4e9f07;
default:goto out_flags;}
L4e9e80:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5152384u);r4=p;}
{u32 x=7150288u,p=r4-4;ST(u32,4,p,x,5152386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5152391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5152397u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5152398u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5152399u);r4=p;}
r0=LD(u32,4,(7721152u),5152400u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5152407u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5152412u);
r6=LD(u32,4,(28u+r4),5152418u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5152422u);r4=p;}
{u32 t=5486736u,p=r4-4;ST(u32,4,p,5152428u,5152423u);r4=p;pc=t;goto out;}
L4e9eac:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,5152430u);
ST(u32,4,(0u+r6),7362368u,5152434u);
{u32 t=5246000u,p=r4-4;ST(u32,4,p,5152445u,5152440u);r4=p;pc=t;goto out;}
L4e9ebd:steps+=11;
ST(u32,4,(128u+r6),r0,5152445u);
ST(u8,1,(15u+r0),1u,5152451u);
r0=LD(u32,4,(128u+r6),5152455u);
ST(u32,4,(4u+r0),r0,5152461u);
r0=LD(u32,4,(128u+r6),5152464u);
ST(u32,4,(0u+r0),r0,5152470u);
r0=LD(u32,4,(128u+r6),5152472u);
ST(u32,4,(8u+r0),r0,5152478u);
ST(u32,4,(132u+r6),r3,5152481u);
ST(u8,1,(20u+r4),1u,5152487u);
{u32 t=5233968u,p=r4-4;ST(u32,4,p,5152497u,5152492u);r4=p;pc=t;goto out;}
L4e9ef1:steps+=4;
ST(u32,4,(140u+r6),r0,5152497u);
ST(u32,4,(144u+r6),r3,5152503u);
ST(u8,1,(20u+r4),2u,5152509u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,5152519u,5152514u);r4=p;pc=t;goto out;}
L4e9f07:steps+=28;
ST(u32,4,(152u+r6),r0,5152519u);
ST(u8,1,(45u+r0),1u,5152525u);
r0=LD(u32,4,(152u+r6),5152529u);
ST(u32,4,(4u+r0),r0,5152535u);
r0=LD(u32,4,(152u+r6),5152538u);
ST(u32,4,(0u+r0),r0,5152544u);
r0=LD(u32,4,(152u+r6),5152546u);
ST(u32,4,(8u+r0),r0,5152552u);
ST(u32,4,(156u+r6),r3,5152555u);
ST(u32,4,(180u+r6),r3,5152561u);
r0=15u;
ST(u32,4,(184u+r6),r0,5152572u);
ST(u8,1,(164u+r6),((r3>>0)&255u),5152578u);
ST(u32,4,(212u+r6),r0,5152584u);
ST(u32,4,(208u+r6),r3,5152590u);
ST(u8,1,(192u+r6),((r3>>0)&255u),5152596u);
ST(u8,1,(108u+r6),((r3>>0)&255u),5152602u);
ST(u32,4,(116u+r6),r3,5152605u);
ST(u32,4,(112u+r6),r3,5152608u);
ST(u32,4,(120u+r6),r3,5152611u);
r0=r6;
r1=LD(u32,4,(12u+r4),5152616u);
ST(u32,4,(0u+X->fs),r1,5152620u);
{u32 x=LD(u32,4,r4,5152627u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5152628u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5152629u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5152633u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5152640u:goto L4e9f80;
case 5152648u:goto L4e9f88;
case 5152655u:goto L4e9f8f;
case 5152661u:goto L4e9f95;
case 5152664u:goto L4e9f98;
case 5152672u:goto L4e9fa0;
case 5152678u:goto L4e9fa6;
case 5152688u:goto L4e9fb0;
case 5152694u:goto L4e9fb6;
default:goto out_flags;}
L4e9f80:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5152640u);r4=p;}
r6=r1;
{u32 t=5152704u,p=r4-4;ST(u32,4,p,5152648u,5152643u);r4=p;pc=t;goto out;}
L4e9f88:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5152648u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e9f98;
L4e9f8f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5152655u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5152661u,5152656u);r4=p;pc=t;goto out;}
L4e9f95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e9f98:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5152666u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5152667u);r4+=8;goto out;}
L4e9fa0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5152672u);r4=p;}
{u32 t=5233904u,p=r4-4;ST(u32,4,p,5152678u,5152673u);r4=p;pc=t;goto out;}
L4e9fa6:steps+=2;
{u32 x=LD(u32,4,r4,5152678u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5152679u);r4+=4;goto out;}
L4e9fb0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5152688u);r4=p;}
{u32 t=5234496u,p=r4-4;ST(u32,4,p,5152694u,5152689u);r4=p;pc=t;goto out;}
L4e9fb6:steps+=2;
{u32 x=LD(u32,4,r4,5152694u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5152695u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5152704u:goto L4e9fc0;
case 5152800u:goto L4ea020;
case 5152814u:goto L4ea02e;
case 5152818u:goto L4ea032;
case 5152823u:goto L4ea037;
case 5152833u:goto L4ea041;
case 5152837u:goto L4ea045;
case 5152842u:goto L4ea04a;
case 5152847u:goto L4ea04f;
case 5152852u:goto L4ea054;
case 5152884u:goto L4ea074;
case 5152894u:goto L4ea07e;
case 5152899u:goto L4ea083;
case 5152906u:goto L4ea08a;
case 5152914u:goto L4ea092;
case 5152923u:goto L4ea09b;
case 5152935u:goto L4ea0a7;
case 5152945u:goto L4ea0b1;
case 5152948u:goto L4ea0b4;
case 5152977u:goto L4ea0d1;
case 5152990u:goto L4ea0de;
case 5153002u:goto L4ea0ea;
case 5153005u:goto L4ea0ed;
case 5153036u:goto L4ea10c;
case 5153048u:goto L4ea118;
case 5153051u:goto L4ea11b;
case 5153085u:goto L4ea13d;
case 5153101u:goto L4ea14d;
case 5153110u:goto L4ea156;
case 5153128u:goto L4ea168;
case 5153143u:goto L4ea177;
case 5153170u:goto L4ea192;
default:goto out_flags;}
L4e9fc0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5152704u);r4=p;}
{u32 x=7150209u,p=r4-4;ST(u32,4,p,x,5152706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5152711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5152717u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5152721u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5152728u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5152732u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5152733u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5152734u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5152735u);r4=p;}
r0=LD(u32,4,(7721152u),5152736u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5152743u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5152748u);
r5=r1;
ST(u32,4,(36u+r4),r5,5152756u);
ST(u32,4,(0u+r5),7362368u,5152760u);
ST(u32,4,(80u+r4),5u,5152767u);
r0=LD(u32,4,(100u+r5),5152775u);
r6=LD(u32,4,(0u+r0),5152778u);
r7=(96u+r5);
ST(u32,4,(24u+r4),r6,5152783u);
ST(u32,4,(20u+r4),r7,5152787u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L4ea020:steps+=5;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(100u+r5),5152802u);
r0=(96u+r5);
ST(u32,4,(32u+r4),r1,5152808u);
if(zf)goto L4ea032;
L4ea02e:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ea037;
L4ea032:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5152823u,5152818u);r4=p;pc=t;goto out;}
L4ea037:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5152823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ea0d1;
L4ea041:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ea04a;
L4ea045:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5152842u,5152837u);r4=p;pc=t;goto out;}
L4ea04a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5152842u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ea054;
L4ea04f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5152852u,5152847u);r4=p;pc=t;goto out;}
L4ea054:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5152852u);r4=p;}
r0=(12u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5152857u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5152858u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,5152863u);
ST(u32,4,(72u+r4),r3,5152871u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5152875u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5152884u,5152879u);r4=p;pc=t;goto out;}
L4ea074:steps+=3;
ST(u8,1,(80u+r4),6u,5152884u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),5152889u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ea083;
L4ea07e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5152899u,5152894u);r4=p;pc=t;goto out;}
L4ea083:steps+=3;
r1=LD(u32,4,(40u+r6),5152899u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ea092;
L4ea08a:steps+=4;
r2=LD(u32,4,(0u+r1),5152906u);
r0=LD(u32,4,(0u+r2),5152908u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5152910u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5152914u,5152912u);r4=p;pc=t;goto out;}
L4ea092:steps+=2;
r6=(20u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,5152923u,5152918u);r4=p;pc=t;goto out;}
L4ea09b:steps+=3;
ST(u8,1,(80u+r4),5u,5152923u);
{u32 x=LD(u32,4,(64u+r4),5152928u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ea0b4;
L4ea0a7:steps+=3;
r1=LD(u32,4,(44u+r4),5152935u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5152939u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5152945u,5152940u);r4=p;pc=t;goto out;}
L4ea0b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ea0b4:steps+=6;
r6=LD(u32,4,(24u+r4),5152948u);
r7=LD(u32,4,(20u+r4),5152952u);
ST(u32,4,(64u+r4),15u,5152956u);
ST(u32,4,(60u+r4),r3,5152964u);
ST(u8,1,(44u+r4),((r3>>0)&255u),5152968u);
{if(steps>=X->end){pc=5152800u;goto out_flags;}goto L4ea020;}
L4ea0d1:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(212u+r5),5152982u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ea0ed;
L4ea0de:steps+=3;
r0=LD(u32,4,(192u+r5),5152990u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5152996u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5153002u,5152997u);r4=p;pc=t;goto out;}
L4ea0ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ea0ed:steps+=6;
r6=15u;
ST(u32,4,(212u+r5),r6,5153010u);
ST(u32,4,(208u+r5),r3,5153016u);
ST(u8,1,(192u+r5),((r3>>0)&255u),5153022u);
{u32 x=LD(u32,4,(184u+r5),5153028u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ea11b;
L4ea10c:steps+=3;
r0=LD(u32,4,(164u+r5),5153036u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5153042u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5153048u,5153043u);r4=p;pc=t;goto out;}
L4ea118:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ea11b:steps+=6;
ST(u32,4,(184u+r5),r6,5153051u);
ST(u32,4,(180u+r5),r3,5153057u);
r0=(148u+r5);
ST(u8,1,(164u+r5),((r3>>0)&255u),5153069u);
ST(u8,1,(80u+r4),2u,5153075u);
{u32 t=5234496u,p=r4-4;ST(u32,4,p,5153085u,5153080u);r4=p;pc=t;goto out;}
L4ea13d:steps+=3;
r7=(136u+r5);
ST(u8,1,(80u+r4),1u,5153091u);
{u32 t=5240720u,p=r4-4;ST(u32,4,p,5153101u,5153096u);r4=p;pc=t;goto out;}
L4ea14d:steps+=3;
r0=LD(u32,4,(4u+r7),5153101u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5153104u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5153110u,5153105u);r4=p;pc=t;goto out;}
L4ea156:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(124u+r5);
ST(u32,4,(4u+r7),r3,5153116u);
ST(u8,1,(80u+r4),((r3>>0)&255u),5153119u);
{u32 t=5233904u,p=r4-4;ST(u32,4,p,5153128u,5153123u);r4=p;pc=t;goto out;}
L4ea168:steps+=3;
r1=r5;
ST(u32,4,(80u+r4),4294967295u,5153130u);
{u32 t=5486928u,p=r4-4;ST(u32,4,p,5153143u,5153138u);r4=p;pc=t;goto out;}
L4ea177:steps+=10;
r1=LD(u32,4,(72u+r4),5153143u);
ST(u32,4,(0u+X->fs),r1,5153147u);
{u32 x=LD(u32,4,r4,5153154u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5153155u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5153156u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5153157u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5153158u);r4+=4;r3=x;}
r1=LD(u32,4,(48u+r4),5153159u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5153170u,5153165u);r4=p;pc=t;goto out;}
L4ea192:steps+=2;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5153173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ea1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5153184u:goto L4ea1a0;
default:goto out_flags;}
L4ea1a0:steps+=2;
{u32 x=LD(u32,4,(112u+r0),5153184u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,5153184u);}
{pc=LD(u32,4,r4,5153188u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ea1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5153200u:goto L4ea1b0;
case 5153206u:goto L4ea1b6;
case 5153214u:goto L4ea1be;
default:goto out_flags;}
L4ea1b0:steps+=2;
{u32 x=LD(u32,4,(112u+r1),5153200u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,5153200u);}
if(!zf)goto L4ea1be;
L4ea1b6:steps+=4;
r0=LD(u32,4,(0u+r1),5153206u);
r2=LD(u32,4,(0u+r0),5153208u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5153210u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5153214u,5153212u);r4=p;pc=t;goto out;}
L4ea1be:steps+=1;
{pc=LD(u32,4,r4,5153214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ea1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5153216u:goto L4ea1c0;
case 5153304u:goto L4ea218;
case 5153329u:goto L4ea231;
case 5153341u:goto L4ea23d;
case 5153369u:goto L4ea259;
case 5153392u:goto L4ea270;
case 5153411u:goto L4ea283;
case 5153440u:goto L4ea2a0;
case 5153451u:goto L4ea2ab;
case 5153461u:goto L4ea2b5;
case 5153464u:goto L4ea2b8;
case 5153487u:goto L4ea2cf;
case 5153497u:goto L4ea2d9;
case 5153500u:goto L4ea2dc;
case 5153518u:goto L4ea2ee;
case 5153528u:goto L4ea2f8;
case 5153531u:goto L4ea2fb;
case 5153552u:goto L4ea310;
case 5153562u:goto L4ea31a;
case 5153567u:goto L4ea31f;
case 5153572u:goto L4ea324;
case 5153588u:goto L4ea334;
case 5153595u:goto L4ea33b;
case 5153611u:goto L4ea34b;
case 5153620u:goto L4ea354;
case 5153633u:goto L4ea361;
case 5153636u:goto L4ea364;
case 5153671u:goto L4ea387;
default:goto out_flags;}
L4ea1c0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5153216u);r4=p;}
{u32 x=7097419u,p=r4-4;ST(u32,4,p,x,5153218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5153223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5153229u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5153236u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(140u+r4),r0,5153243u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5153250u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5153251u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5153252u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5153253u);r4=p;}
r0=LD(u32,4,(7721152u),5153254u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5153261u);r4=p;}
r0=(164u+r4);
ST(u32,4,(0u+X->fs),r0,5153269u);
r0=LD(u32,4,(180u+r4),5153275u);
r5=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5153284u);r4=p;}
r0=(188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5153291u);r4=p;}
r6=(140u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5153304u,5153299u);r4=p;pc=t;goto out;}
L4ea218:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(172u+r4),0u,5153307u);
r0=LD(u32,4,(88u+r5),5153318u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ea31f;
L4ea231:steps+=3;
r3=(68u+r5);
r7=(104u+r4);
{u32 t=5447856u,p=r4-4;ST(u32,4,p,5153341u,5153336u);r4=p;pc=t;goto out;}
L4ea23d:steps+=7;
r3=r0;
ST(u8,1,(172u+r4),1u,5153343u);
r1=LD(u32,4,(64u+r5),5153351u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5153354u);r4=p;}
{u32 x=7360900u,p=r4-4;ST(u32,4,p,x,5153355u);r4=p;}
r6=(84u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5153369u,5153364u);r4=p;pc=t;goto out;}
L4ea259:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5153369u);r4=p;}
r7=7360908u;
r6=(32u+r4);
ST(u8,1,(184u+r4),2u,5153379u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5153392u,5153387u);r4=p;pc=t;goto out;}
L4ea270:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5153392u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5153393u);r4=p;}
r6=(68u+r4);
ST(u8,1,(192u+r4),3u,5153398u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5153411u,5153406u);r4=p;pc=t;goto out;}
L4ea283:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5153414u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5153418u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5153419u);r4=p;}
r1=(144u+r4);
ST(u8,1,(184u+r4),4u,5153427u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5153440u,5153435u);r4=p;pc=t;goto out;}
L4ea2a0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(72u+r4),5153445u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ea2b8;
L4ea2ab:steps+=3;
r2=LD(u32,4,(52u+r4),5153451u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5153455u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5153461u,5153456u);r4=p;pc=t;goto out;}
L4ea2b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ea2b8:steps+=6;
{u32 x=LD(u32,4,(44u+r4),5153464u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(72u+r4),r7,5153473u);
ST(u32,4,(68u+r4),r3,5153477u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5153481u);
if(cf)goto L4ea2dc;
L4ea2cf:steps+=3;
r0=LD(u32,4,(24u+r4),5153487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5153491u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5153497u,5153492u);r4=p;pc=t;goto out;}
L4ea2d9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ea2dc:steps+=5;
{u32 x=LD(u32,4,(100u+r4),5153500u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5153504u);
ST(u32,4,(40u+r4),r3,5153508u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5153512u);
if(cf)goto L4ea2fb;
L4ea2ee:steps+=3;
r1=LD(u32,4,(80u+r4),5153518u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5153522u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5153528u,5153523u);r4=p;pc=t;goto out;}
L4ea2f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ea2fb:steps+=5;
{u32 x=LD(u32,4,(128u+r4),5153531u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,5153538u);
ST(u32,4,(96u+r4),r3,5153542u);
ST(u8,1,(80u+r4),((r3>>0)&255u),5153546u);
if(cf)goto L4ea324;
L4ea310:steps+=3;
r2=LD(u32,4,(108u+r4),5153552u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5153556u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5153562u,5153557u);r4=p;pc=t;goto out;}
L4ea31a:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4ea324;
L4ea31f:steps+=1;
r6=16u;
L4ea324:steps+=3;
{u32 x=LD(u32,4,(156u+r4),5153572u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(136u+r4),5153579u);
if(!cf)goto L4ea33b;
L4ea334:steps+=1;
r0=(136u+r4);
L4ea33b:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5153595u);r4=p;}
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,5153597u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5153602u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5153603u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5153605u),p=r4-4;ST(u32,4,p,5153611u,5153605u);r4=p;pc=t;goto out;}
L4ea34b:steps+=2;
{u32 x=LD(u32,4,(156u+r4),5153611u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ea364;
L4ea354:steps+=3;
r0=LD(u32,4,(136u+r4),5153620u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5153627u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5153633u,5153628u);r4=p;pc=t;goto out;}
L4ea361:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ea364:steps+=11;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(164u+r4),5153638u);
ST(u32,4,(0u+X->fs),r1,5153645u);
{u32 x=LD(u32,4,r4,5153652u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5153653u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5153654u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5153655u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5153656u);r4+=4;r3=x;}
r1=LD(u32,4,(140u+r4),5153657u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5153671u,5153666u);r4=p;pc=t;goto out;}
L4ea387:steps+=2;
{u32 x=r4,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5153677u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ea390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5153680u:goto L4ea390;
case 5153757u:goto L4ea3dd;
case 5153769u:goto L4ea3e9;
case 5153797u:goto L4ea405;
case 5153812u:goto L4ea414;
case 5153816u:goto L4ea418;
case 5153821u:goto L4ea41d;
case 5153831u:goto L4ea427;
case 5153868u:goto L4ea44c;
case 5153887u:goto L4ea45f;
case 5153898u:goto L4ea46a;
case 5153908u:goto L4ea474;
case 5153911u:goto L4ea477;
case 5153917u:goto L4ea47d;
case 5153927u:goto L4ea487;
case 5153930u:goto L4ea48a;
case 5153934u:goto L4ea48e;
case 5153938u:goto L4ea492;
case 5153943u:goto L4ea497;
case 5153948u:goto L4ea49c;
case 5153953u:goto L4ea4a1;
case 5153966u:goto L4ea4ae;
case 5153976u:goto L4ea4b8;
case 5153979u:goto L4ea4bb;
case 5153981u:goto L4ea4bd;
case 5154008u:goto L4ea4d8;
default:goto out_flags;}
L4ea390:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5153680u);r4=p;}
{u32 x=7075008u,p=r4-4;ST(u32,4,p,x,5153682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5153687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5153693u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5153697u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5153704u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5153708u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5153709u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5153710u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5153711u);r4=p;}
r0=LD(u32,4,(7721152u),5153712u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5153719u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,5153724u);
r5=LD(u32,4,(116u+r4),5153730u);
r0=LD(u32,4,(112u+r4),5153734u);
ST(u32,4,(0u+r5),0u,5153738u);
{u32 x=LD(u8,1,(4u+r0),5153745u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!zf)goto L4ea48a;
L4ea3dd:steps+=3;
r3=(8u+r0);
r7=(64u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,5153769u,5153764u);r4=p;pc=t;goto out;}
L4ea3e9:steps+=6;
r0=(20u+r4);
r7=(148u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5153779u);r4=p;}
r3=(68u+r4);
ST(u32,4,(108u+r4),0u,5153784u);
{u32 t=4933184u,p=r4-4;ST(u32,4,p,5153797u,5153792u);r4=p;pc=t;goto out;}
L4ea405:steps+=5;
r3=LD(u32,4,(20u+r4),5153797u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),5153803u);
ST(u32,4,(32u+r4),r1,5153806u);
if(zf)goto L4ea418;
L4ea414:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ea41d;
L4ea418:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5153821u,5153816u);r4=p;pc=t;goto out;}
L4ea41d:steps+=3;
r7=LD(u32,4,(24u+r4),5153821u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),5153825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ea48e;
L4ea427:steps+=7;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5153831u);r4=p;}
{u32 x=7360920u,p=r4-4;ST(u32,4,p,x,5153833u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,5153842u);
ST(u32,4,(64u+r4),0u,5153850u);
ST(u8,1,(48u+r4),0u,5153858u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5153868u,5153863u);r4=p;pc=t;goto out;}
L4ea44c:steps+=7;
ST(u8,1,(104u+r4),1u,5153868u);
r2=LD(u32,4,(0u+r6),5153873u);
r2=LD(u32,4,(36u+r2),5153875u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5153882u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5153887u,5153885u);r4=p;pc=t;goto out;}
L4ea45f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(60u+r4),5153892u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ea477;
L4ea46a:steps+=3;
r0=LD(u32,4,(40u+r4),5153898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5153902u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5153908u,5153903u);r4=p;pc=t;goto out;}
L4ea474:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ea477:steps+=2;
{u32 x=LD(u32,4,(88u+r4),5153911u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ea48a;
L4ea47d:steps+=3;
r1=LD(u32,4,(68u+r4),5153917u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5153921u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5153927u,5153922u);r4=p;pc=t;goto out;}
L4ea487:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ea48a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L4ea4bd;
L4ea48e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ea497;
L4ea492:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5153943u,5153938u);r4=p;pc=t;goto out;}
L4ea497:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5153943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ea4a1;
L4ea49c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5153953u,5153948u);r4=p;pc=t;goto out;}
L4ea4a1:steps+=4;
{u32 x=LD(u32,4,(88u+r4),5153953u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(40u+r7),5153958u);
ST(u32,4,(0u+r5),r2,5153961u);
if(cf)goto L4ea4bb;
L4ea4ae:steps+=3;
r0=LD(u32,4,(68u+r4),5153966u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5153970u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5153976u,5153971u);r4=p;pc=t;goto out;}
L4ea4b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ea4bb:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L4ea4bd:steps+=10;
r1=LD(u32,4,(96u+r4),5153981u);
ST(u32,4,(0u+X->fs),r1,5153985u);
{u32 x=LD(u32,4,r4,5153992u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5153993u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5153994u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5153995u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5153996u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),5153997u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5154008u,5154003u);r4=p;pc=t;goto out;}
L4ea4d8:steps+=2;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5154011u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ea4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5154016u:goto L4ea4e0;
case 5154074u:goto L4ea51a;
case 5154102u:goto L4ea536;
case 5154114u:goto L4ea542;
case 5154118u:goto L4ea546;
case 5154130u:goto L4ea552;
case 5154136u:goto L4ea558;
case 5154139u:goto L4ea55b;
case 5154146u:goto L4ea562;
case 5154150u:goto L4ea566;
case 5154162u:goto L4ea572;
case 5154167u:goto L4ea577;
case 5154175u:goto L4ea57f;
case 5154186u:goto L4ea58a;
case 5154198u:goto L4ea596;
case 5154203u:goto L4ea59b;
case 5154211u:goto L4ea5a3;
case 5154222u:goto L4ea5ae;
case 5154234u:goto L4ea5ba;
case 5154239u:goto L4ea5bf;
case 5154247u:goto L4ea5c7;
case 5154254u:goto L4ea5ce;
case 5154261u:goto L4ea5d5;
case 5154266u:goto L4ea5da;
case 5154270u:goto L4ea5de;
case 5154291u:goto L4ea5f3;
case 5154305u:goto L4ea601;
case 5154315u:goto L4ea60b;
case 5154324u:goto L4ea614;
case 5154337u:goto L4ea621;
case 5154366u:goto L4ea63e;
case 5154371u:goto L4ea643;
case 5154413u:goto L4ea66d;
case 5154418u:goto L4ea672;
case 5154429u:goto L4ea67d;
case 5154442u:goto L4ea68a;
case 5154470u:goto L4ea6a6;
case 5154472u:goto L4ea6a8;
default:goto out_flags;}
L4ea4e0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5154016u);r4=p;}
{u32 x=7142360u,p=r4-4;ST(u32,4,p,x,5154018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5154023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5154029u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5154033u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5154034u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5154035u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5154036u);r4=p;}
r0=LD(u32,4,(7721152u),5154037u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5154044u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,5154049u);
r5=LD(u32,4,(76u+r4),5154055u);
r0=LD(u32,4,(72u+r4),5154059u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),5154065u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ea643;
L4ea51a:steps+=9;
ST(u32,4,(28u+r4),r3,5154074u);
ST(u32,4,(32u+r4),r3,5154078u);
ST(u32,4,(36u+r4),r3,5154082u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5154090u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5154091u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5154092u);r4=p;}
ST(u32,4,(76u+r4),r3,5154093u);
{u32 t=5491456u,p=r4-4;ST(u32,4,p,5154102u,5154097u);r4=p;pc=t;goto out;}
L4ea536:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r4),5154104u);
r6=LD(u32,4,(28u+r4),5154108u);
if(!zf)goto L4ea562;
L4ea542:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ea572;
L4ea546:steps+=5;
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ea562;
L4ea552:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5154130u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5154136u,5154131u);r4=p;pc=t;goto out;}
L4ea558:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ea55b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L4ea6a8;
L4ea562:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ea572;
L4ea566:steps+=5;
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4ea57f;
L4ea572:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5154167u,5154162u);r4=p;pc=t;goto out;}
L4ea577:steps+=2;
r1=LD(u32,4,(32u+r4),5154167u);
r6=LD(u32,4,(28u+r4),5154171u);
L4ea57f:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(24u+r6);
ST(u32,4,(76u+r4),r0,5154180u);
if(zf)goto L4ea596;
L4ea58a:steps+=5;
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4ea5a3;
L4ea596:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5154203u,5154198u);r4=p;pc=t;goto out;}
L4ea59b:steps+=2;
r1=LD(u32,4,(32u+r4),5154203u);
r6=LD(u32,4,(28u+r4),5154207u);
L4ea5a3:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(16u+r6);
ST(u32,4,(72u+r4),r2,5154216u);
if(zf)goto L4ea5ba;
L4ea5ae:steps+=5;
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4ea5c7;
L4ea5ba:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5154239u,5154234u);r4=p;pc=t;goto out;}
L4ea5bf:steps+=2;
r1=LD(u32,4,(32u+r4),5154239u);
r6=LD(u32,4,(28u+r4),5154243u);
L4ea5c7:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(8u+r6);
if(zf)goto L4ea5d5;
L4ea5ce:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4ea5de;
L4ea5d5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5154266u,5154261u);r4=p;pc=t;goto out;}
L4ea5da:steps+=1;
r6=LD(u32,4,(28u+r4),5154266u);
L4ea5de:steps+=6;
r0=LD(u32,4,(76u+r4),5154270u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5154274u;if(X->exec(X->cpu,3,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5154274u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5154276u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5154276u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5154282u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5154282u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5154284u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5154284u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5154291u,5154286u);r4=p;pc=t;goto out;}
L4ea5f3:steps+=5;
r1=LD(u32,4,(72u+r4),5154291u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5154295u;if(X->exec(X->cpu,3,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5154295u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5154297u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5154298u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5154298u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5154305u,5154300u);r4=p;pc=t;goto out;}
L4ea601:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5154305u;if(X->exec(X->cpu,3,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5154305u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5154307u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5154307u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5154309u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5154315u,5154310u);r4=p;pc=t;goto out;}
L4ea60b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5154315u;if(X->exec(X->cpu,17,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5154315u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5154324u,5154319u);r4=p;pc=t;goto out;}
L4ea614:steps+=4;
r1=r0;
r2=r7;
r0=(48u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,5154337u,5154332u);r4=p;pc=t;goto out;}
L4ea621:steps+=10;
r2=LD(u32,4,(0u+r0),5154337u);
ST(u32,4,(0u+r5),r2,5154339u);
r1=LD(u32,4,(4u+r0),5154342u);
ST(u32,4,(4u+r5),r1,5154345u);
r2=LD(u32,4,(8u+r0),5154348u);
ST(u32,4,(8u+r5),r2,5154351u);
r0=LD(u32,4,(12u+r0),5154354u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5154357u);r4=p;}
ST(u32,4,(12u+r5),r0,5154358u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5154366u,5154361u);r4=p;pc=t;goto out;}
L4ea63e:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4ea6a6;
L4ea643:steps+=13;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(100u+r4),r4,5154376u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5154380u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5154385u);r4=p;}
ST(u32,4,(24u+r1),15u,5154386u);
ST(u32,4,(20u+r1),r3,5154393u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5154396u);r4=p;}
ST(u32,4,(116u+r4),r3,5154397u);
r6=(116u+r4);
ST(u8,1,(4u+r1),((r3>>0)&255u),5154405u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5154413u,5154408u);r4=p;pc=t;goto out;}
L4ea66d:steps+=1;
{u32 t=5448160u,p=r4-4;ST(u32,4,p,5154418u,5154413u);r4=p;pc=t;goto out;}
L4ea672:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5154139u;goto out_flags;}goto L4ea55b;}
L4ea67d:steps+=3;
r1=LD(u32,4,(76u+r4),5154429u);
r0=(24u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,5154442u,5154437u);r4=p;pc=t;goto out;}
L4ea68a:steps+=8;
r1=LD(u32,4,(24u+r4),5154442u);
r2=LD(u32,4,(28u+r4),5154446u);
r0=LD(u32,4,(32u+r4),5154450u);
ST(u32,4,(0u+r5),r1,5154454u);
r1=LD(u32,4,(36u+r4),5154457u);
ST(u32,4,(4u+r5),r2,5154461u);
ST(u32,4,(8u+r5),r0,5154464u);
ST(u32,4,(12u+r5),r1,5154467u);
L4ea6a6:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L4ea6a8:steps+=9;
r1=LD(u32,4,(56u+r4),5154472u);
ST(u32,4,(0u+X->fs),r1,5154476u);
{u32 x=LD(u32,4,r4,5154483u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5154484u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5154485u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5154486u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5154487u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5154491u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ea6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5154496u:goto L4ea6c0;
case 5154583u:goto L4ea717;
case 5154593u:goto L4ea721;
case 5154598u:goto L4ea726;
case 5154648u:goto L4ea758;
case 5154682u:goto L4ea77a;
case 5154689u:goto L4ea781;
case 5154700u:goto L4ea78c;
case 5154711u:goto L4ea797;
case 5154722u:goto L4ea7a2;
case 5154739u:goto L4ea7b3;
case 5154743u:goto L4ea7b7;
case 5154756u:goto L4ea7c4;
case 5154761u:goto L4ea7c9;
case 5154777u:goto L4ea7d9;
case 5154783u:goto L4ea7df;
case 5154796u:goto L4ea7ec;
case 5154801u:goto L4ea7f1;
case 5154825u:goto L4ea809;
case 5154841u:goto L4ea819;
case 5154849u:goto L4ea821;
case 5154877u:goto L4ea83d;
case 5154892u:goto L4ea84c;
case 5154896u:goto L4ea850;
case 5154901u:goto L4ea855;
case 5154911u:goto L4ea85f;
case 5154920u:goto L4ea868;
case 5154927u:goto L4ea86f;
case 5154937u:goto L4ea879;
case 5154954u:goto L4ea88a;
case 5154958u:goto L4ea88e;
case 5154968u:goto L4ea898;
case 5154980u:goto L4ea8a4;
case 5154987u:goto L4ea8ab;
case 5155006u:goto L4ea8be;
case 5155012u:goto L4ea8c4;
case 5155016u:goto L4ea8c8;
case 5155018u:goto L4ea8ca;
case 5155040u:goto L4ea8e0;
case 5155053u:goto L4ea8ed;
case 5155057u:goto L4ea8f1;
case 5155061u:goto L4ea8f5;
case 5155071u:goto L4ea8ff;
case 5155083u:goto L4ea90b;
case 5155112u:goto L4ea928;
case 5155122u:goto L4ea932;
case 5155131u:goto L4ea93b;
case 5155148u:goto L4ea94c;
case 5155152u:goto L4ea950;
case 5155161u:goto L4ea959;
case 5155190u:goto L4ea976;
case 5155200u:goto L4ea980;
case 5155209u:goto L4ea989;
case 5155238u:goto L4ea9a6;
case 5155246u:goto L4ea9ae;
case 5155261u:goto L4ea9bd;
case 5155273u:goto L4ea9c9;
case 5155293u:goto L4ea9dd;
case 5155304u:goto L4ea9e8;
case 5155321u:goto L4ea9f9;
case 5155334u:goto L4eaa06;
case 5155340u:goto L4eaa0c;
case 5155357u:goto L4eaa1d;
case 5155364u:goto L4eaa24;
case 5155375u:goto L4eaa2f;
case 5155386u:goto L4eaa3a;
case 5155397u:goto L4eaa45;
case 5155414u:goto L4eaa56;
case 5155459u:goto L4eaa83;
case 5155472u:goto L4eaa90;
case 5155477u:goto L4eaa95;
case 5155493u:goto L4eaaa5;
case 5155503u:goto L4eaaaf;
case 5155524u:goto L4eaac4;
case 5155532u:goto L4eaacc;
case 5155547u:goto L4eaadb;
case 5155568u:goto L4eaaf0;
case 5155580u:goto L4eaafc;
case 5155598u:goto L4eab0e;
case 5155606u:goto L4eab16;
case 5155616u:goto L4eab20;
case 5155633u:goto L4eab31;
case 5155655u:goto L4eab47;
case 5155674u:goto L4eab5a;
case 5155680u:goto L4eab60;
case 5155686u:goto L4eab66;
case 5155690u:goto L4eab6a;
case 5155712u:goto L4eab80;
case 5155724u:goto L4eab8c;
case 5155743u:goto L4eab9f;
case 5155750u:goto L4eaba6;
case 5155769u:goto L4eabb9;
case 5155775u:goto L4eabbf;
case 5155781u:goto L4eabc5;
case 5155785u:goto L4eabc9;
case 5155816u:goto L4eabe8;
case 5155869u:goto L4eac1d;
case 5155890u:goto L4eac32;
case 5155917u:goto L4eac4d;
case 5155931u:goto L4eac5b;
case 5155938u:goto L4eac62;
case 5155957u:goto L4eac75;
case 5155971u:goto L4eac83;
case 5155973u:goto L4eac85;
case 5155975u:goto L4eac87;
case 5156006u:goto L4eaca6;
case 5156023u:goto L4eacb7;
case 5156040u:goto L4eacc8;
case 5156068u:goto L4eace4;
case 5156084u:goto L4eacf4;
case 5156091u:goto L4eacfb;
case 5156110u:goto L4ead0e;
case 5156124u:goto L4ead1c;
case 5156126u:goto L4ead1e;
case 5156128u:goto L4ead20;
case 5156152u:goto L4ead38;
case 5156165u:goto L4ead45;
case 5156182u:goto L4ead56;
case 5156210u:goto L4ead72;
case 5156226u:goto L4ead82;
case 5156233u:goto L4ead89;
case 5156252u:goto L4ead9c;
case 5156266u:goto L4eadaa;
case 5156268u:goto L4eadac;
case 5156270u:goto L4eadae;
case 5156294u:goto L4eadc6;
case 5156311u:goto L4eadd7;
case 5156328u:goto L4eade8;
case 5156356u:goto L4eae04;
case 5156372u:goto L4eae14;
case 5156379u:goto L4eae1b;
case 5156398u:goto L4eae2e;
case 5156412u:goto L4eae3c;
case 5156414u:goto L4eae3e;
case 5156416u:goto L4eae40;
case 5156440u:goto L4eae58;
case 5156453u:goto L4eae65;
case 5156479u:goto L4eae7f;
case 5156495u:goto L4eae8f;
case 5156523u:goto L4eaeab;
case 5156547u:goto L4eaec3;
case 5156551u:goto L4eaec7;
case 5156558u:goto L4eaece;
case 5156565u:goto L4eaed5;
case 5156575u:goto L4eaedf;
case 5156600u:goto L4eaef8;
case 5156633u:goto L4eaf19;
case 5156656u:goto L4eaf30;
case 5156661u:goto L4eaf35;
case 5156673u:goto L4eaf41;
case 5156675u:goto L4eaf43;
case 5156680u:goto L4eaf48;
case 5156690u:goto L4eaf52;
case 5156696u:goto L4eaf58;
case 5156699u:goto L4eaf5b;
case 5156734u:goto L4eaf7e;
case 5156740u:goto L4eaf84;
case 5156748u:goto L4eaf8c;
case 5156765u:goto L4eaf9d;
case 5156772u:goto L4eafa4;
case 5156783u:goto L4eafaf;
case 5156794u:goto L4eafba;
case 5156805u:goto L4eafc5;
case 5156822u:goto L4eafd6;
case 5156830u:goto L4eafde;
case 5156842u:goto L4eafea;
case 5156855u:goto L4eaff7;
case 5156875u:goto L4eb00b;
case 5156882u:goto L4eb012;
case 5156893u:goto L4eb01d;
case 5156904u:goto L4eb028;
case 5156916u:goto L4eb034;
case 5156923u:goto L4eb03b;
case 5156940u:goto L4eb04c;
case 5156947u:goto L4eb053;
case 5156958u:goto L4eb05e;
case 5156969u:goto L4eb069;
case 5156980u:goto L4eb074;
case 5156997u:goto L4eb085;
case 5157046u:goto L4eb0b6;
case 5157065u:goto L4eb0c9;
case 5157073u:goto L4eb0d1;
case 5157087u:goto L4eb0df;
case 5157103u:goto L4eb0ef;
case 5157111u:goto L4eb0f7;
case 5157123u:goto L4eb103;
case 5157134u:goto L4eb10e;
case 5157142u:goto L4eb116;
case 5157152u:goto L4eb120;
case 5157155u:goto L4eb123;
case 5157167u:goto L4eb12f;
case 5157172u:goto L4eb134;
case 5157181u:goto L4eb13d;
case 5157186u:goto L4eb142;
case 5157193u:goto L4eb149;
case 5157200u:goto L4eb150;
case 5157216u:goto L4eb160;
case 5157223u:goto L4eb167;
case 5157257u:goto L4eb189;
case 5157264u:goto L4eb190;
case 5157269u:goto L4eb195;
case 5157283u:goto L4eb1a3;
case 5157291u:goto L4eb1ab;
case 5157293u:goto L4eb1ad;
case 5157300u:goto L4eb1b4;
case 5157305u:goto L4eb1b9;
case 5157314u:goto L4eb1c2;
case 5157334u:goto L4eb1d6;
case 5157339u:goto L4eb1db;
case 5157356u:goto L4eb1ec;
case 5157363u:goto L4eb1f3;
case 5157374u:goto L4eb1fe;
case 5157385u:goto L4eb209;
case 5157392u:goto L4eb210;
case 5157401u:goto L4eb219;
case 5157409u:goto L4eb221;
case 5157421u:goto L4eb22d;
case 5157430u:goto L4eb236;
case 5157447u:goto L4eb247;
case 5157473u:goto L4eb261;
case 5157494u:goto L4eb276;
case 5157515u:goto L4eb28b;
case 5157520u:goto L4eb290;
case 5157546u:goto L4eb2aa;
case 5157586u:goto L4eb2d2;
case 5157615u:goto L4eb2ef;
case 5157635u:goto L4eb303;
case 5157639u:goto L4eb307;
case 5157656u:goto L4eb318;
case 5157677u:goto L4eb32d;
case 5157681u:goto L4eb331;
case 5157693u:goto L4eb33d;
case 5157705u:goto L4eb349;
case 5157717u:goto L4eb355;
case 5157724u:goto L4eb35c;
case 5157741u:goto L4eb36d;
case 5157748u:goto L4eb374;
case 5157759u:goto L4eb37f;
case 5157770u:goto L4eb38a;
case 5157777u:goto L4eb391;
case 5157786u:goto L4eb39a;
case 5157794u:goto L4eb3a2;
case 5157806u:goto L4eb3ae;
case 5157820u:goto L4eb3bc;
case 5157837u:goto L4eb3cd;
case 5157845u:goto L4eb3d5;
case 5157855u:goto L4eb3df;
case 5157872u:goto L4eb3f0;
case 5157897u:goto L4eb409;
case 5157922u:goto L4eb422;
case 5157943u:goto L4eb437;
case 5157948u:goto L4eb43c;
case 5157974u:goto L4eb456;
case 5158014u:goto L4eb47e;
case 5158043u:goto L4eb49b;
case 5158063u:goto L4eb4af;
case 5158071u:goto L4eb4b7;
case 5158088u:goto L4eb4c8;
case 5158114u:goto L4eb4e2;
case 5158131u:goto L4eb4f3;
case 5158138u:goto L4eb4fa;
case 5158149u:goto L4eb505;
case 5158160u:goto L4eb510;
case 5158167u:goto L4eb517;
case 5158176u:goto L4eb520;
case 5158213u:goto L4eb545;
case 5158230u:goto L4eb556;
case 5158238u:goto L4eb55e;
case 5158252u:goto L4eb56c;
case 5158271u:goto L4eb57f;
case 5158279u:goto L4eb587;
case 5158295u:goto L4eb597;
case 5158303u:goto L4eb59f;
case 5158314u:goto L4eb5aa;
case 5158330u:goto L4eb5ba;
case 5158341u:goto L4eb5c5;
case 5158359u:goto L4eb5d7;
case 5158374u:goto L4eb5e6;
case 5158397u:goto L4eb5fd;
case 5158401u:goto L4eb601;
case 5158421u:goto L4eb615;
case 5158426u:goto L4eb61a;
case 5158431u:goto L4eb61f;
case 5158451u:goto L4eb633;
case 5158456u:goto L4eb638;
case 5158473u:goto L4eb649;
case 5158480u:goto L4eb650;
case 5158491u:goto L4eb65b;
case 5158502u:goto L4eb666;
case 5158509u:goto L4eb66d;
case 5158518u:goto L4eb676;
case 5158555u:goto L4eb69b;
case 5158572u:goto L4eb6ac;
case 5158580u:goto L4eb6b4;
case 5158594u:goto L4eb6c2;
case 5158613u:goto L4eb6d5;
case 5158621u:goto L4eb6dd;
case 5158637u:goto L4eb6ed;
case 5158645u:goto L4eb6f5;
case 5158656u:goto L4eb700;
case 5158672u:goto L4eb710;
case 5158683u:goto L4eb71b;
case 5158701u:goto L4eb72d;
case 5158716u:goto L4eb73c;
case 5158739u:goto L4eb753;
case 5158743u:goto L4eb757;
case 5158763u:goto L4eb76b;
case 5158768u:goto L4eb770;
case 5158785u:goto L4eb781;
case 5158792u:goto L4eb788;
case 5158803u:goto L4eb793;
case 5158814u:goto L4eb79e;
case 5158821u:goto L4eb7a5;
case 5158830u:goto L4eb7ae;
case 5158838u:goto L4eb7b6;
case 5158855u:goto L4eb7c7;
case 5158863u:goto L4eb7cf;
case 5158879u:goto L4eb7df;
case 5158891u:goto L4eb7eb;
case 5158901u:goto L4eb7f5;
case 5158913u:goto L4eb801;
case 5158923u:goto L4eb80b;
case 5158943u:goto L4eb81f;
case 5158952u:goto L4eb828;
case 5158963u:goto L4eb833;
case 5158975u:goto L4eb83f;
case 5158995u:goto L4eb853;
case 5159004u:goto L4eb85c;
case 5159015u:goto L4eb867;
case 5159051u:goto L4eb88b;
case 5159058u:goto L4eb892;
case 5159075u:goto L4eb8a3;
case 5159082u:goto L4eb8aa;
case 5159093u:goto L4eb8b5;
case 5159104u:goto L4eb8c0;
case 5159111u:goto L4eb8c7;
case 5159120u:goto L4eb8d0;
case 5159128u:goto L4eb8d8;
case 5159145u:goto L4eb8e9;
case 5159153u:goto L4eb8f1;
case 5159167u:goto L4eb8ff;
case 5159179u:goto L4eb90b;
case 5159188u:goto L4eb914;
case 5159208u:goto L4eb928;
case 5159215u:goto L4eb92f;
case 5159226u:goto L4eb93a;
case 5159252u:goto L4eb954;
case 5159259u:goto L4eb95b;
case 5159276u:goto L4eb96c;
case 5159283u:goto L4eb973;
case 5159294u:goto L4eb97e;
case 5159305u:goto L4eb989;
case 5159312u:goto L4eb990;
case 5159321u:goto L4eb999;
case 5159329u:goto L4eb9a1;
case 5159346u:goto L4eb9b2;
case 5159354u:goto L4eb9ba;
case 5159368u:goto L4eb9c8;
case 5159380u:goto L4eb9d4;
case 5159389u:goto L4eb9dd;
case 5159409u:goto L4eb9f1;
case 5159416u:goto L4eb9f8;
case 5159427u:goto L4eba03;
case 5159453u:goto L4eba1d;
case 5159460u:goto L4eba24;
case 5159477u:goto L4eba35;
case 5159484u:goto L4eba3c;
case 5159495u:goto L4eba47;
case 5159506u:goto L4eba52;
case 5159513u:goto L4eba59;
case 5159522u:goto L4eba62;
case 5159564u:goto L4eba8c;
case 5159583u:goto L4eba9f;
case 5159591u:goto L4ebaa7;
case 5159605u:goto L4ebab5;
case 5159622u:goto L4ebac6;
case 5159630u:goto L4ebace;
case 5159648u:goto L4ebae0;
case 5159675u:goto L4ebafb;
case 5159702u:goto L4ebb16;
case 5159711u:goto L4ebb1f;
case 5159731u:goto L4ebb33;
case 5159770u:goto L4ebb5a;
case 5159812u:goto L4ebb84;
case 5159832u:goto L4ebb98;
case 5159859u:goto L4ebbb3;
case 5159884u:goto L4ebbcc;
case 5159892u:goto L4ebbd4;
case 5159899u:goto L4ebbdb;
case 5159904u:goto L4ebbe0;
case 5159916u:goto L4ebbec;
case 5159930u:goto L4ebbfa;
case 5159947u:goto L4ebc0b;
case 5159969u:goto L4ebc21;
case 5159998u:goto L4ebc3e;
case 5160005u:goto L4ebc45;
case 5160022u:goto L4ebc56;
case 5160035u:goto L4ebc63;
case 5160052u:goto L4ebc74;
case 5160064u:goto L4ebc80;
case 5160069u:goto L4ebc85;
case 5160083u:goto L4ebc93;
case 5160105u:goto L4ebca9;
case 5160114u:goto L4ebcb2;
case 5160131u:goto L4ebcc3;
case 5160143u:goto L4ebccf;
case 5160155u:goto L4ebcdb;
case 5160165u:goto L4ebce5;
case 5160186u:goto L4ebcfa;
case 5160193u:goto L4ebd01;
case 5160204u:goto L4ebd0c;
case 5160215u:goto L4ebd17;
case 5160222u:goto L4ebd1e;
case 5160231u:goto L4ebd27;
case 5160239u:goto L4ebd2f;
case 5160256u:goto L4ebd40;
case 5160264u:goto L4ebd48;
case 5160278u:goto L4ebd56;
case 5160290u:goto L4ebd62;
case 5160299u:goto L4ebd6b;
case 5160319u:goto L4ebd7f;
case 5160326u:goto L4ebd86;
case 5160337u:goto L4ebd91;
case 5160350u:goto L4ebd9e;
case 5160372u:goto L4ebdb4;
case 5160379u:goto L4ebdbb;
case 5160395u:goto L4ebdcb;
case 5160402u:goto L4ebdd2;
case 5160413u:goto L4ebddd;
case 5160420u:goto L4ebde4;
case 5160427u:goto L4ebdeb;
case 5160436u:goto L4ebdf4;
case 5160444u:goto L4ebdfc;
case 5160461u:goto L4ebe0d;
case 5160469u:goto L4ebe15;
case 5160483u:goto L4ebe23;
case 5160503u:goto L4ebe37;
case 5160511u:goto L4ebe3f;
case 5160516u:goto L4ebe44;
case 5160532u:goto L4ebe54;
case 5160539u:goto L4ebe5b;
case 5160550u:goto L4ebe66;
case 5160557u:goto L4ebe6d;
case 5160564u:goto L4ebe74;
case 5160573u:goto L4ebe7d;
case 5160581u:goto L4ebe85;
case 5160598u:goto L4ebe96;
case 5160606u:goto L4ebe9e;
case 5160620u:goto L4ebeac;
case 5160640u:goto L4ebec0;
case 5160648u:goto L4ebec8;
case 5160653u:goto L4ebecd;
case 5160669u:goto L4ebedd;
case 5160676u:goto L4ebee4;
case 5160687u:goto L4ebeef;
case 5160698u:goto L4ebefa;
case 5160705u:goto L4ebf01;
case 5160714u:goto L4ebf0a;
case 5160722u:goto L4ebf12;
case 5160739u:goto L4ebf23;
case 5160747u:goto L4ebf2b;
case 5160761u:goto L4ebf39;
case 5160773u:goto L4ebf45;
case 5160782u:goto L4ebf4e;
case 5160802u:goto L4ebf62;
case 5160809u:goto L4ebf69;
case 5160820u:goto L4ebf74;
case 5160846u:goto L4ebf8e;
case 5160853u:goto L4ebf95;
case 5160869u:goto L4ebfa5;
case 5160876u:goto L4ebfac;
case 5160887u:goto L4ebfb7;
case 5160898u:goto L4ebfc2;
case 5160905u:goto L4ebfc9;
case 5160914u:goto L4ebfd2;
case 5160922u:goto L4ebfda;
case 5160939u:goto L4ebfeb;
case 5160947u:goto L4ebff3;
case 5160961u:goto L4ec001;
case 5160973u:goto L4ec00d;
case 5160982u:goto L4ec016;
case 5161002u:goto L4ec02a;
case 5161009u:goto L4ec031;
case 5161020u:goto L4ec03c;
case 5161046u:goto L4ec056;
case 5161053u:goto L4ec05d;
case 5161069u:goto L4ec06d;
case 5161076u:goto L4ec074;
case 5161087u:goto L4ec07f;
case 5161098u:goto L4ec08a;
case 5161105u:goto L4ec091;
case 5161114u:goto L4ec09a;
case 5161122u:goto L4ec0a2;
case 5161139u:goto L4ec0b3;
case 5161147u:goto L4ec0bb;
case 5161161u:goto L4ec0c9;
case 5161173u:goto L4ec0d5;
case 5161182u:goto L4ec0de;
case 5161202u:goto L4ec0f2;
case 5161209u:goto L4ec0f9;
case 5161220u:goto L4ec104;
case 5161246u:goto L4ec11e;
case 5161253u:goto L4ec125;
case 5161269u:goto L4ec135;
case 5161276u:goto L4ec13c;
case 5161287u:goto L4ec147;
case 5161298u:goto L4ec152;
case 5161305u:goto L4ec159;
case 5161314u:goto L4ec162;
case 5161351u:goto L4ec187;
case 5161368u:goto L4ec198;
case 5161376u:goto L4ec1a0;
case 5161390u:goto L4ec1ae;
case 5161411u:goto L4ec1c3;
case 5161415u:goto L4ec1c7;
case 5161426u:goto L4ec1d2;
case 5161442u:goto L4ec1e2;
case 5161456u:goto L4ec1f0;
case 5161478u:goto L4ec206;
case 5161499u:goto L4ec21b;
case 5161504u:goto L4ec220;
case 5161529u:goto L4ec239;
case 5161534u:goto L4ec23e;
case 5161550u:goto L4ec24e;
case 5161557u:goto L4ec255;
case 5161568u:goto L4ec260;
case 5161579u:goto L4ec26b;
case 5161586u:goto L4ec272;
case 5161595u:goto L4ec27b;
case 5161644u:goto L4ec2ac;
case 5161661u:goto L4ec2bd;
case 5161669u:goto L4ec2c5;
case 5161683u:goto L4ec2d3;
case 5161702u:goto L4ec2e6;
case 5161710u:goto L4ec2ee;
case 5161720u:goto L4ec2f8;
case 5161738u:goto L4ec30a;
case 5161746u:goto L4ec312;
case 5161754u:goto L4ec31a;
case 5161758u:goto L4ec31e;
case 5161767u:goto L4ec327;
case 5161779u:goto L4ec333;
case 5161783u:goto L4ec337;
case 5161789u:goto L4ec33d;
case 5161792u:goto L4ec340;
case 5161804u:goto L4ec34c;
case 5161810u:goto L4ec352;
case 5161819u:goto L4ec35b;
case 5161836u:goto L4ec36c;
case 5161843u:goto L4ec373;
case 5161856u:goto L4ec380;
case 5161867u:goto L4ec38b;
case 5161872u:goto L4ec390;
case 5161887u:goto L4ec39f;
case 5161891u:goto L4ec3a3;
case 5161893u:goto L4ec3a5;
case 5161900u:goto L4ec3ac;
case 5161905u:goto L4ec3b1;
case 5161909u:goto L4ec3b5;
case 5161914u:goto L4ec3ba;
case 5161934u:goto L4ec3ce;
case 5161939u:goto L4ec3d3;
case 5161955u:goto L4ec3e3;
case 5161962u:goto L4ec3ea;
case 5161973u:goto L4ec3f5;
case 5161984u:goto L4ec400;
case 5161991u:goto L4ec407;
case 5162000u:goto L4ec410;
case 5162037u:goto L4ec435;
case 5162054u:goto L4ec446;
case 5162058u:goto L4ec44a;
case 5162072u:goto L4ec458;
case 5162080u:goto L4ec460;
case 5162089u:goto L4ec469;
case 5162109u:goto L4ec47d;
case 5162116u:goto L4ec484;
case 5162123u:goto L4ec48b;
case 5162157u:goto L4ec4ad;
case 5162162u:goto L4ec4b2;
case 5162187u:goto L4ec4cb;
case 5162192u:goto L4ec4d0;
case 5162208u:goto L4ec4e0;
case 5162215u:goto L4ec4e7;
case 5162226u:goto L4ec4f2;
case 5162237u:goto L4ec4fd;
case 5162244u:goto L4ec504;
case 5162253u:goto L4ec50d;
case 5162295u:goto L4ec537;
case 5162313u:goto L4ec549;
case 5162330u:goto L4ec55a;
case 5162338u:goto L4ec562;
case 5162352u:goto L4ec570;
case 5162371u:goto L4ec583;
case 5162379u:goto L4ec58b;
case 5162389u:goto L4ec595;
case 5162407u:goto L4ec5a7;
case 5162415u:goto L4ec5af;
case 5162426u:goto L4ec5ba;
case 5162430u:goto L4ec5be;
case 5162442u:goto L4ec5ca;
case 5162454u:goto L4ec5d6;
case 5162464u:goto L4ec5e0;
case 5162476u:goto L4ec5ec;
case 5162484u:goto L4ec5f4;
case 5162489u:goto L4ec5f9;
case 5162494u:goto L4ec5fe;
case 5162503u:goto L4ec607;
case 5162508u:goto L4ec60c;
case 5162526u:goto L4ec61e;
case 5162528u:goto L4ec620;
case 5162560u:goto L4ec640;
case 5162570u:goto L4ec64a;
case 5162582u:goto L4ec656;
case 5162600u:goto L4ec668;
case 5162608u:goto L4ec670;
case 5162620u:goto L4ec67c;
case 5162638u:goto L4ec68e;
case 5162650u:goto L4ec69a;
case 5162666u:goto L4ec6aa;
case 5162682u:goto L4ec6ba;
case 5162695u:goto L4ec6c7;
case 5162705u:goto L4ec6d1;
case 5162717u:goto L4ec6dd;
case 5162733u:goto L4ec6ed;
case 5162749u:goto L4ec6fd;
case 5162766u:goto L4ec70e;
case 5162773u:goto L4ec715;
case 5162786u:goto L4ec722;
case 5162813u:goto L4ec73d;
case 5162818u:goto L4ec742;
case 5162835u:goto L4ec753;
case 5162854u:goto L4ec766;
case 5162862u:goto L4ec76e;
case 5162866u:goto L4ec772;
case 5162896u:goto L4ec790;
case 5162916u:goto L4ec7a4;
case 5162924u:goto L4ec7ac;
case 5162931u:goto L4ec7b3;
case 5162954u:goto L4ec7ca;
case 5162960u:goto L4ec7d0;
case 5162969u:goto L4ec7d9;
case 5162971u:goto L4ec7db;
case 5162988u:goto L4ec7ec;
case 5163015u:goto L4ec807;
case 5163027u:goto L4ec813;
case 5163036u:goto L4ec81c;
case 5163056u:goto L4ec830;
case 5163068u:goto L4ec83c;
case 5163073u:goto L4ec841;
case 5163090u:goto L4ec852;
case 5163117u:goto L4ec86d;
case 5163129u:goto L4ec879;
case 5163131u:goto L4ec87b;
case 5163138u:goto L4ec882;
case 5163143u:goto L4ec887;
case 5163163u:goto L4ec89b;
case 5163183u:goto L4ec8af;
case 5163188u:goto L4ec8b4;
case 5163204u:goto L4ec8c4;
case 5163211u:goto L4ec8cb;
case 5163222u:goto L4ec8d6;
case 5163233u:goto L4ec8e1;
case 5163240u:goto L4ec8e8;
case 5163249u:goto L4ec8f1;
case 5163282u:goto L4ec912;
case 5163300u:goto L4ec924;
case 5163317u:goto L4ec935;
case 5163325u:goto L4ec93d;
case 5163339u:goto L4ec94b;
case 5163355u:goto L4ec95b;
case 5163363u:goto L4ec963;
case 5163373u:goto L4ec96d;
case 5163391u:goto L4ec97f;
case 5163399u:goto L4ec987;
case 5163410u:goto L4ec992;
case 5163422u:goto L4ec99e;
case 5163431u:goto L4ec9a7;
case 5163439u:goto L4ec9af;
case 5163449u:goto L4ec9b9;
case 5163456u:goto L4ec9c0;
case 5163498u:goto L4ec9ea;
case 5163508u:goto L4ec9f4;
case 5163520u:goto L4eca00;
case 5163541u:goto L4eca15;
case 5163545u:goto L4eca19;
case 5163556u:goto L4eca24;
case 5163573u:goto L4eca35;
case 5163588u:goto L4eca44;
case 5163601u:goto L4eca51;
case 5163619u:goto L4eca63;
case 5163626u:goto L4eca6a;
case 5163639u:goto L4eca77;
case 5163655u:goto L4eca87;
case 5163660u:goto L4eca8c;
case 5163672u:goto L4eca98;
case 5163684u:goto L4ecaa4;
case 5163692u:goto L4ecaac;
case 5163694u:goto L4ecaae;
case 5163701u:goto L4ecab5;
case 5163706u:goto L4ecaba;
case 5163726u:goto L4ecace;
case 5163743u:goto L4ecadf;
case 5163748u:goto L4ecae4;
case 5163764u:goto L4ecaf4;
case 5163771u:goto L4ecafb;
case 5163782u:goto L4ecb06;
case 5163793u:goto L4ecb11;
case 5163800u:goto L4ecb18;
case 5163809u:goto L4ecb21;
case 5163867u:goto L4ecb5b;
case 5163884u:goto L4ecb6c;
case 5163892u:goto L4ecb74;
case 5163906u:goto L4ecb82;
case 5163925u:goto L4ecb95;
case 5163933u:goto L4ecb9d;
case 5163943u:goto L4ecba7;
case 5163964u:goto L4ecbbc;
case 5163972u:goto L4ecbc4;
case 5163983u:goto L4ecbcf;
case 5163987u:goto L4ecbd3;
case 5163999u:goto L4ecbdf;
case 5164011u:goto L4ecbeb;
case 5164019u:goto L4ecbf3;
case 5164029u:goto L4ecbfd;
case 5164032u:goto L4ecc00;
case 5164044u:goto L4ecc0c;
case 5164050u:goto L4ecc12;
case 5164057u:goto L4ecc19;
case 5164064u:goto L4ecc20;
case 5164077u:goto L4ecc2d;
case 5164091u:goto L4ecc3b;
case 5164109u:goto L4ecc4d;
case 5164116u:goto L4ecc54;
case 5164150u:goto L4ecc76;
case 5164152u:goto L4ecc78;
case 5164157u:goto L4ecc7d;
case 5164172u:goto L4ecc8c;
case 5164180u:goto L4ecc94;
case 5164192u:goto L4ecca0;
case 5164209u:goto L4eccb1;
case 5164214u:goto L4eccb6;
case 5164226u:goto L4eccc2;
case 5164242u:goto L4eccd2;
case 5164249u:goto L4eccd9;
case 5164260u:goto L4ecce4;
case 5164271u:goto L4eccef;
case 5164278u:goto L4eccf6;
case 5164287u:goto L4eccff;
case 5164295u:goto L4ecd07;
case 5164312u:goto L4ecd18;
case 5164320u:goto L4ecd20;
case 5164334u:goto L4ecd2e;
case 5164346u:goto L4ecd3a;
case 5164355u:goto L4ecd43;
case 5164375u:goto L4ecd57;
case 5164382u:goto L4ecd5e;
case 5164393u:goto L4ecd69;
case 5164419u:goto L4ecd83;
case 5164426u:goto L4ecd8a;
case 5164442u:goto L4ecd9a;
case 5164449u:goto L4ecda1;
case 5164460u:goto L4ecdac;
case 5164471u:goto L4ecdb7;
case 5164478u:goto L4ecdbe;
case 5164487u:goto L4ecdc7;
case 5164545u:goto L4ece01;
case 5164562u:goto L4ece12;
case 5164570u:goto L4ece1a;
case 5164584u:goto L4ece28;
case 5164603u:goto L4ece3b;
case 5164611u:goto L4ece43;
case 5164621u:goto L4ece4d;
case 5164642u:goto L4ece62;
case 5164650u:goto L4ece6a;
case 5164661u:goto L4ece75;
case 5164665u:goto L4ece79;
case 5164677u:goto L4ece85;
case 5164689u:goto L4ece91;
case 5164697u:goto L4ece99;
case 5164707u:goto L4ecea3;
case 5164719u:goto L4eceaf;
case 5164725u:goto L4eceb5;
case 5164737u:goto L4ecec1;
case 5164754u:goto L4eced2;
case 5164761u:goto L4eced9;
case 5164774u:goto L4ecee6;
case 5164785u:goto L4ecef1;
case 5164790u:goto L4ecef6;
case 5164805u:goto L4ecf05;
case 5164809u:goto L4ecf09;
case 5164821u:goto L4ecf15;
case 5164837u:goto L4ecf25;
case 5164844u:goto L4ecf2c;
case 5164855u:goto L4ecf37;
case 5164866u:goto L4ecf42;
case 5164873u:goto L4ecf49;
case 5164882u:goto L4ecf52;
case 5164940u:goto L4ecf8c;
case 5164957u:goto L4ecf9d;
case 5164965u:goto L4ecfa5;
case 5164979u:goto L4ecfb3;
case 5164998u:goto L4ecfc6;
case 5165006u:goto L4ecfce;
case 5165016u:goto L4ecfd8;
case 5165035u:goto L4ecfeb;
case 5165043u:goto L4ecff3;
case 5165055u:goto L4ecfff;
case 5165069u:goto L4ed00d;
case 5165077u:goto L4ed015;
case 5165087u:goto L4ed01f;
case 5165104u:goto L4ed030;
case 5165116u:goto L4ed03c;
case 5165129u:goto L4ed049;
case 5165143u:goto L4ed057;
case 5165163u:goto L4ed06b;
case 5165183u:goto L4ed07f;
case 5165198u:goto L4ed08e;
case 5165202u:goto L4ed092;
case 5165214u:goto L4ed09e;
case 5165234u:goto L4ed0b2;
case 5165239u:goto L4ed0b7;
case 5165256u:goto L4ed0c8;
case 5165276u:goto L4ed0dc;
case 5165281u:goto L4ed0e1;
case 5165286u:goto L4ed0e6;
case 5165298u:goto L4ed0f2;
case 5165318u:goto L4ed106;
case 5165323u:goto L4ed10b;
case 5165340u:goto L4ed11c;
case 5165346u:goto L4ed122;
case 5165357u:goto L4ed12d;
case 5165364u:goto L4ed134;
case 5165369u:goto L4ed139;
case 5165381u:goto L4ed145;
case 5165398u:goto L4ed156;
case 5165406u:goto L4ed15e;
case 5165420u:goto L4ed16c;
case 5165436u:goto L4ed17c;
case 5165444u:goto L4ed184;
case 5165473u:goto L4ed1a1;
case 5165480u:goto L4ed1a8;
case 5165485u:goto L4ed1ad;
case 5165502u:goto L4ed1be;
case 5165529u:goto L4ed1d9;
case 5165538u:goto L4ed1e2;
case 5165551u:goto L4ed1ef;
case 5165554u:goto L4ed1f2;
case 5165567u:goto L4ed1ff;
case 5165580u:goto L4ed20c;
case 5165588u:goto L4ed214;
case 5165599u:goto L4ed21f;
case 5165616u:goto L4ed230;
case 5165643u:goto L4ed24b;
case 5165645u:goto L4ed24d;
case 5165662u:goto L4ed25e;
case 5165670u:goto L4ed266;
case 5165689u:goto L4ed279;
case 5165696u:goto L4ed280;
case 5165701u:goto L4ed285;
case 5165713u:goto L4ed291;
case 5165715u:goto L4ed293;
case 5165747u:goto L4ed2b3;
default:goto out_flags;}
L4ea6c0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5154496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5154502u);r4=p;}
{u32 x=7150072u,p=r4-4;ST(u32,4,p,x,5154504u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5154509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5154515u);r4=p;}
{u32 x=r4,y=(536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5154522u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(528u+r4),r0,5154529u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5154536u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5154537u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5154538u);r4=p;}
r0=LD(u32,4,(7721152u),5154539u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5154546u);r4=p;}
r0=(552u+r4);
ST(u32,4,(0u+X->fs),r0,5154554u);
r6=LD(u32,4,(8u+r5),5154560u);
r0=LD(u32,4,(12u+r6),5154563u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5154573u);
ST(u32,4,(24u+r4),r6,5154577u);
if(zf)goto L4ea721;
L4ea717:steps+=4;
r1=LD(u32,4,(8u+r6),5154583u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4ea726;
L4ea721:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5154598u,5154593u);r4=p;pc=t;goto out;}
L4ea726:steps+=12;
r0=LD(u32,4,(4u+r6),5154598u);
r0=LD(u32,4,(0u+r0),5154601u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5154603u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5154608u);r4=p;}
r7=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5154614u);r4=p;}
r1=(472u+r4);
ST(u32,4,(496u+r4),r7,5154622u);
ST(u32,4,(492u+r4),r3,5154629u);
ST(u8,1,(476u+r4),((r3>>0)&255u),5154636u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5154648u,5154643u);r4=p;pc=t;goto out;}
L4ea758:steps+=6;
ST(u32,4,(560u+r4),r3,5154648u);
{u32 x=LD(u32,4,(484u+r4),5154655u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5154663u);
ST(u8,1,(19u+r4),0u,5154670u);
ST(u8,1,(31u+r4),0u,5154675u);
if(!cf)goto L4ea781;
L4ea77a:steps+=1;
r0=(464u+r4);
L4ea781:steps+=3;
{u32 x=7360936u,p=r4-4;ST(u32,4,p,x,5154689u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5154694u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5154700u,5154695u);r4=p;pc=t;goto out;}
L4ea78c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eaa0c;
L4ea797:steps+=3;
r1=LD(u32,4,(4u+r6),5154711u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ed1a8;
L4ea7a2:steps+=5;
r0=LD(u32,4,(8u+r6),5154722u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1a8;
L4ea7b3:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ea7c4;
L4ea7b7:steps+=5;
r0=LD(u32,4,(8u+r6),5154743u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4ea7c9;
L4ea7c4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5154761u,5154756u);r4=p;pc=t;goto out;}
L4ea7c9:steps+=4;
r2=LD(u32,4,(4u+r6),5154761u);
r0=LD(u32,4,(4u+r2),5154764u);
{u32 x=LD(u8,1,(4u+r0),5154767u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ea9e8;
L4ea7d9:steps+=3;
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ea7ec;
L4ea7df:steps+=5;
r0=LD(u32,4,(8u+r6),5154783u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4ea7f1;
L4ea7ec:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5154801u,5154796u);r4=p;pc=t;goto out;}
L4ea7f1:steps+=6;
r0=LD(u32,4,(4u+r6),5154801u);
r3=LD(u32,4,(4u+r0),5154804u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(488u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,5154825u,5154820u);r4=p;pc=t;goto out;}
L4ea809:steps+=4;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
r0=r7;
ST(u8,1,(560u+r4),((r3>>0)&255u),5154829u);
{u32 t=5487360u,p=r4-4;ST(u32,4,p,5154841u,5154836u);r4=p;pc=t;goto out;}
L4ea819:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eaa06;
L4ea821:steps+=7;
r7=LD(u32,4,(20u+r4),5154849u);
r1=(44u+r4);
{u32 x=r7,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5154860u);r4=p;}
r3=(492u+r4);
ST(u32,4,(60u+r4),r7,5154868u);
{u32 t=4933184u,p=r4-4;ST(u32,4,p,5154877u,5154872u);r4=p;pc=t;goto out;}
L4ea83d:steps+=5;
r3=LD(u32,4,(44u+r4),5154877u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),5154883u);
ST(u32,4,(64u+r4),r2,5154886u);
if(zf)goto L4ea850;
L4ea84c:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ea855;
L4ea850:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5154901u,5154896u);r4=p;pc=t;goto out;}
L4ea855:steps+=3;
r7=LD(u32,4,(48u+r4),5154901u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),5154905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ea88e;
L4ea85f:steps+=2;
r6=(44u+r4);
{u32 t=4834464u,p=r4-4;ST(u32,4,p,5154920u,5154915u);r4=p;pc=t;goto out;}
L4ea868:steps+=3;
r0=LD(u32,4,(28u+r0),5154920u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ea879;
L4ea86f:steps+=5;
r2=LD(u32,4,(0u+r0),5154927u);
r1=r0;
r0=LD(u32,4,(0u+r2),5154931u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5154933u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5154937u,5154935u);r4=p;pc=t;goto out;}
L4ea879:steps+=7;
r2=LD(u32,4,(56u+r4),5154937u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5154941u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5154942u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5154947u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5154948u);r4=p;}
{u32 t=5226000u,p=r4-4;ST(u32,4,p,5154954u,5154949u);r4=p;pc=t;goto out;}
L4ea88a:steps+=1;
r6=LD(u32,4,(24u+r4),5154954u);
L4ea88e:steps+=2;
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5154968u,5154963u);r4=p;pc=t;goto out;}
L4ea898:steps+=3;
r0=LD(u32,4,(0u+r0),5154968u);
{u32 x=LD(u8,1,(4u+r0),5154970u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ea932;
L4ea8a4:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5154980u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5154987u,5154982u);r4=p;pc=t;goto out;}
L4ea8ab:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r0,5154990u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(560u+r4),2u,5154996u);
if(zf)goto L4ea8c8;
L4ea8be:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5155006u);r4=p;}
{u32 t=5485792u,p=r4-4;ST(u32,4,p,5155012u,5155007u);r4=p;pc=t;goto out;}
L4ea8c4:steps+=2;
r3=r0;
goto L4ea8ca;
L4ea8c8:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4ea8ca:steps+=4;
ST(u8,1,(560u+r4),1u,5155018u);
r6=LD(u32,4,(24u+r4),5155026u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5155040u,5155035u);r4=p;pc=t;goto out;}
L4ea8e0:steps+=5;
r1=LD(u32,4,(0u+r0),5155040u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5155042u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5155043u);r4=p;}
r1=LD(u32,4,(28u+r4),5155044u);
{u32 t=5487968u,p=r4-4;ST(u32,4,p,5155053u,5155048u);r4=p;pc=t;goto out;}
L4ea8ed:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ea90b;
L4ea8f1:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ea8ff;
L4ea8f5:steps+=5;
r2=LD(u32,4,(0u+r3),5155061u);
r0=LD(u32,4,(0u+r2),5155063u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5155065u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5155071u,5155069u);r4=p;pc=t;goto out;}
L4ea8ff:steps+=2;
r1=(488u+r4);
goto L4ed280;
L4ea90b:steps+=7;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5155087u);r4=p;}
r2=(492u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5155095u);r4=p;}
r6=(140u+r4);
ST(u32,4,(40u+r4),r3,5155103u);
{u32 t=5229216u,p=r4-4;ST(u32,4,p,5155112u,5155107u);r4=p;pc=t;goto out;}
L4ea928:steps+=2;
ST(u8,1,(560u+r4),3u,5155112u);
goto L4ea9ae;
L4ea932:steps+=2;
r6=LD(u32,4,(24u+r4),5155122u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5155131u,5155126u);r4=p;pc=t;goto out;}
L4ea93b:steps+=7;
r6=LD(u32,4,(0u+r0),5155131u);
r1=LD(u32,4,(20u+r4),5155133u);
r2=LD(u32,4,(0u+r1),5155137u);
r2=LD(u32,4,(40u+r2),5155139u);
r0=(8u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5155145u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5155148u,5155146u);r4=p;pc=t;goto out;}
L4ea94c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ea980;
L4ea950:steps+=4;
r2=LD(u32,4,(0u+r0),5155152u);
r1=r0;
r0=LD(u32,4,(4u+r2),5155156u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5155161u,5155159u);r4=p;pc=t;goto out;}
L4ea959:steps+=7;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5155165u);r4=p;}
r2=(492u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5155173u);r4=p;}
r6=(140u+r4);
ST(u32,4,(40u+r4),r0,5155181u);
{u32 t=5229216u,p=r4-4;ST(u32,4,p,5155190u,5155185u);r4=p;pc=t;goto out;}
L4ea976:steps+=2;
ST(u8,1,(560u+r4),4u,5155190u);
goto L4ea9ae;
L4ea980:steps+=4;
r2=LD(u32,4,(0u+r6),5155200u);
r0=LD(u32,4,(4u+r2),5155202u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5155209u,5155207u);r4=p;pc=t;goto out;}
L4ea989:steps+=7;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5155213u);r4=p;}
r2=(492u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5155221u);r4=p;}
r6=(140u+r4);
ST(u32,4,(40u+r4),r0,5155229u);
{u32 t=5229216u,p=r4-4;ST(u32,4,p,5155238u,5155233u);r4=p;pc=t;goto out;}
L4ea9a6:steps+=1;
ST(u8,1,(560u+r4),5u,5155238u);
L4ea9ae:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5155246u);r4=p;}
r0=LD(u32,4,(60u+r4),5155247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5155251u);r4=p;}
r3=(52u+r4);
{u32 t=5225648u,p=r4-4;ST(u32,4,p,5155261u,5155256u);r4=p;pc=t;goto out;}
L4ea9bd:steps+=2;
r6=(132u+r4);
{u32 t=4549456u,p=r4-4;ST(u32,4,p,5155273u,5155268u);r4=p;pc=t;goto out;}
L4ea9c9:steps+=3;
r1=(488u+r4);
ST(u8,1,(560u+r4),0u,5155280u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5155293u,5155288u);r4=p;pc=t;goto out;}
L4ea9dd:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5155293u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ed214;
L4ea9e8:steps+=3;
{u32 x=7361620u,p=r4-4;ST(u32,4,p,x,5155304u);r4=p;}
r1=(520u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5155321u,5155316u);r4=p;pc=t;goto out;}
L4ea9f9:steps+=2;
ST(u8,1,(560u+r4),68u,5155321u);
goto L4ed266;
L4eaa06:steps+=2;
ST(u8,1,(19u+r4),((r3>>0)&255u),5155334u);
{if(steps>=X->end){pc=5155273u;goto out_flags;}goto L4ea9c9;}
L4eaa0c:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5155340u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5155348u);
if(!cf)goto L4eaa24;
L4eaa1d:steps+=1;
r0=(464u+r4);
L4eaa24:steps+=3;
{u32 x=7360944u,p=r4-4;ST(u32,4,p,x,5155364u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5155369u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5155375u,5155370u);r4=p;pc=t;goto out;}
L4eaa2f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eaf8c;
L4eaa3a:steps+=3;
r1=LD(u32,4,(4u+r6),5155386u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ed1a8;
L4eaa45:steps+=5;
r0=LD(u32,4,(8u+r6),5155397u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1a8;
L4eaa56:steps+=9;
ST(u32,4,(436u+r4),r3,5155414u);
ST(u32,4,(440u+r4),r3,5155421u);
ST(u32,4,(444u+r4),r3,5155428u);
ST(u32,4,(76u+r4),r3,5155435u);
ST(u32,4,(80u+r4),r3,5155439u);
ST(u32,4,(84u+r4),r3,5155443u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(560u+r4),7u,5155449u);
if(zf)goto L4eaa90;
L4eaa83:steps+=5;
r0=LD(u32,4,(8u+r6),5155459u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4eaa95;
L4eaa90:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5155477u,5155472u);r4=p;pc=t;goto out;}
L4eaa95:steps+=4;
r1=LD(u32,4,(4u+r6),5155477u);
r2=LD(u32,4,(4u+r1),5155480u);
{u32 x=LD(u8,1,(4u+r2),5155483u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eaf43;
L4eaaa5:steps+=2;
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5155503u,5155498u);r4=p;pc=t;goto out;}
L4eaaaf:steps+=7;
r2=LD(u32,4,(0u+r0),5155503u);
r0=LD(u32,4,(20u+r4),5155505u);
r1=(432u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5155516u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5155517u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5155518u);r4=p;}
{u32 t=5491056u,p=r4-4;ST(u32,4,p,5155524u,5155519u);r4=p;pc=t;goto out;}
L4eaac4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eaf43;
L4eaacc:steps+=3;
r1=LD(u32,4,(436u+r4),5155532u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eaf43;
L4eaadb:steps+=5;
r0=LD(u32,4,(440u+r4),5155547u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eaf43;
L4eaaf0:steps+=3;
r6=LD(u32,4,(24u+r4),5155568u);
r7=(4294967295u+r0);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5155580u,5155575u);r4=p;pc=t;goto out;}
L4eaafc:steps+=7;
r2=LD(u32,4,(0u+r0),5155580u);
r0=LD(u32,4,(20u+r4),5155582u);
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5155590u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5155591u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5155592u);r4=p;}
{u32 t=5491056u,p=r4-4;ST(u32,4,p,5155598u,5155593u);r4=p;pc=t;goto out;}
L4eab0e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eaf43;
L4eab16:steps+=2;
r7=1u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5155616u,5155611u);r4=p;pc=t;goto out;}
L4eab20:steps+=4;
r3=LD(u32,4,(0u+r0),5155616u);
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(516u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,5155633u,5155628u);r4=p;pc=t;goto out;}
L4eab31:steps+=6;
r3=(r3&4294967040u)|((((u32)(8u))<<0)&255u);
ST(u8,1,(560u+r4),((r3>>0)&255u),5155635u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5155644u);r4=p;}
ST(u32,4,(72u+r4),r6,5155646u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5155655u,5155650u);r4=p;pc=t;goto out;}
L4eab47:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r0,5155658u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(560u+r4),9u,5155664u);
if(zf)goto L4eab66;
L4eab5a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5155674u);r4=p;}
{u32 t=5485792u,p=r4-4;ST(u32,4,p,5155680u,5155675u);r4=p;pc=t;goto out;}
L4eab60:steps+=2;
ST(u32,4,(40u+r4),r0,5155680u);
goto L4eab6a;
L4eab66:steps+=1;
ST(u32,4,(40u+r4),r6,5155686u);
L4eab6a:steps+=3;
ST(u8,1,(560u+r4),((r3>>0)&255u),5155690u);
ST(u32,4,(56u+r4),r6,5155697u);
goto L4eab80;
L4eab80:steps+=3;
r1=LD(u32,4,(76u+r4),5155712u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eae8f;
L4eab8c:steps+=5;
r0=LD(u32,4,(80u+r4),5155724u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(56u+r4),5155733u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4eae8f;
L4eab9f:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5155743u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5155750u,5155745u);r4=p;pc=t;goto out;}
L4eaba6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r0,5155753u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(560u+r4),10u,5155759u);
if(zf)goto L4eabc5;
L4eabb9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5155769u);r4=p;}
{u32 t=5485792u,p=r4-4;ST(u32,4,p,5155775u,5155770u);r4=p;pc=t;goto out;}
L4eabbf:steps+=2;
ST(u32,4,(24u+r4),r0,5155775u);
goto L4eabc9;
L4eabc5:steps+=1;
ST(u32,4,(24u+r4),r6,5155781u);
L4eabc9:steps+=7;
ST(u8,1,(560u+r4),((r3>>0)&255u),5155785u);
r1=LD(u32,4,(24u+r4),5155792u);
r6=LD(u32,4,(40u+r4),5155796u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(32u+r4);
ST(u32,4,(32u+r4),r1,5155807u);
{u32 t=5225552u,p=r4-4;ST(u32,4,p,5155816u,5155811u);r4=p;pc=t;goto out;}
L4eabe8:steps+=8;
ST(u32,4,(512u+r4),15u,5155816u);
ST(u32,4,(508u+r4),0u,5155827u);
ST(u8,1,(492u+r4),0u,5155838u);
r3=(r3&4294967040u)|((((u32)(11u))<<0)&255u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(432u+r4);
ST(u8,1,(560u+r4),((r3>>0)&255u),5155857u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5155869u,5155864u);r4=p;pc=t;goto out;}
L4eac1d:steps+=6;
r2=LD(u32,4,(0u+r0),5155869u);
{u32 x=r2,y=(LD(u32,4,(68u+r4),5155871u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5155879u);r4=p;}
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,5155880u);r4=p;}
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5155890u,5155885u);r4=p;pc=t;goto out;}
L4eac32:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5155893u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5155895u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5155896u);r4=p;}
r1=(500u+r4);
ST(u8,1,(572u+r4),12u,5155904u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5155917u,5155912u);r4=p;pc=t;goto out;}
L4eac4d:steps+=3;
r1=r6;
ST(u8,1,(560u+r4),((r3>>0)&255u),5155919u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5155931u,5155926u);r4=p;pc=t;goto out;}
L4eac5b:steps+=2;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,5155931u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5155938u,5155933u);r4=p;pc=t;goto out;}
L4eac62:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r0,5155941u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(560u+r4),13u,5155947u);
if(zf)goto L4eac85;
L4eac75:steps+=4;
r1=(488u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5155964u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5155965u);r4=p;}
{u32 t=5485264u,p=r4-4;ST(u32,4,p,5155971u,5155966u);r4=p;pc=t;goto out;}
L4eac83:steps+=1;
goto L4eac87;
L4eac85:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4eac87:steps+=7;
ST(u8,1,(560u+r4),((r3>>0)&255u),5155975u);
r6=LD(u32,4,(24u+r4),5155982u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(32u+r4);
ST(u32,4,(32u+r4),r0,5155993u);
ST(u32,4,(24u+r4),r6,5155997u);
{u32 t=5225552u,p=r4-4;ST(u32,4,p,5156006u,5156001u);r4=p;pc=t;goto out;}
L4eaca6:steps+=3;
r7=1u;
r6=(432u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5156023u,5156018u);r4=p;pc=t;goto out;}
L4eacb7:steps+=5;
r2=LD(u32,4,(0u+r0),5156023u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5156025u);r4=p;}
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,5156026u);r4=p;}
r6=(112u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5156040u,5156035u);r4=p;pc=t;goto out;}
L4eacc8:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5156043u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5156045u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5156047u);r4=p;}
r1=(500u+r4);
ST(u8,1,(572u+r4),14u,5156055u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5156068u,5156063u);r4=p;pc=t;goto out;}
L4eace4:steps+=4;
r3=(r3&4294967040u)|((((u32)(11u))<<0)&255u);
r1=r6;
ST(u8,1,(560u+r4),((r3>>0)&255u),5156072u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5156084u,5156079u);r4=p;pc=t;goto out;}
L4eacf4:steps+=2;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,5156084u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5156091u,5156086u);r4=p;pc=t;goto out;}
L4eacfb:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r0,5156094u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(560u+r4),15u,5156100u);
if(zf)goto L4ead1e;
L4ead0e:steps+=4;
r1=(488u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5156117u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5156118u);r4=p;}
{u32 t=5485264u,p=r4-4;ST(u32,4,p,5156124u,5156119u);r4=p;pc=t;goto out;}
L4ead1c:steps+=1;
goto L4ead20;
L4ead1e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ead20:steps+=5;
ST(u8,1,(560u+r4),((r3>>0)&255u),5156128u);
r6=LD(u32,4,(24u+r4),5156135u);
r3=(32u+r4);
ST(u32,4,(32u+r4),r0,5156143u);
{u32 t=5225552u,p=r4-4;ST(u32,4,p,5156152u,5156147u);r4=p;pc=t;goto out;}
L4ead38:steps+=3;
r7=LD(u32,4,(56u+r4),5156152u);
r6=(72u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5156165u,5156160u);r4=p;pc=t;goto out;}
L4ead45:steps+=5;
r2=LD(u32,4,(0u+r0),5156165u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5156167u);r4=p;}
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,5156168u);r4=p;}
r6=(112u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5156182u,5156177u);r4=p;pc=t;goto out;}
L4ead56:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5156185u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5156187u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5156189u);r4=p;}
r1=(500u+r4);
ST(u8,1,(572u+r4),16u,5156197u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5156210u,5156205u);r4=p;pc=t;goto out;}
L4ead72:steps+=4;
r3=(r3&4294967040u)|((((u32)(11u))<<0)&255u);
r1=r6;
ST(u8,1,(560u+r4),((r3>>0)&255u),5156214u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5156226u,5156221u);r4=p;pc=t;goto out;}
L4ead82:steps+=2;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,5156226u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5156233u,5156228u);r4=p;pc=t;goto out;}
L4ead89:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r0,5156236u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(560u+r4),17u,5156242u);
if(zf)goto L4eadac;
L4ead9c:steps+=4;
r1=(488u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5156259u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5156260u);r4=p;}
{u32 t=5485264u,p=r4-4;ST(u32,4,p,5156266u,5156261u);r4=p;pc=t;goto out;}
L4eadaa:steps+=1;
goto L4eadae;
L4eadac:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4eadae:steps+=5;
ST(u8,1,(560u+r4),((r3>>0)&255u),5156270u);
r6=LD(u32,4,(24u+r4),5156277u);
r3=(32u+r4);
ST(u32,4,(32u+r4),r0,5156285u);
{u32 t=5225552u,p=r4-4;ST(u32,4,p,5156294u,5156289u);r4=p;pc=t;goto out;}
L4eadc6:steps+=3;
r7=3u;
r6=(432u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5156311u,5156306u);r4=p;pc=t;goto out;}
L4eadd7:steps+=5;
r2=LD(u32,4,(0u+r0),5156311u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5156313u);r4=p;}
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,5156314u);r4=p;}
r6=(112u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5156328u,5156323u);r4=p;pc=t;goto out;}
L4eade8:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5156331u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5156333u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5156335u);r4=p;}
r1=(500u+r4);
ST(u8,1,(572u+r4),18u,5156343u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5156356u,5156351u);r4=p;pc=t;goto out;}
L4eae04:steps+=4;
r3=(r3&4294967040u)|((((u32)(11u))<<0)&255u);
r1=r6;
ST(u8,1,(560u+r4),((r3>>0)&255u),5156360u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5156372u,5156367u);r4=p;pc=t;goto out;}
L4eae14:steps+=2;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,5156372u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5156379u,5156374u);r4=p;pc=t;goto out;}
L4eae1b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r0,5156382u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(560u+r4),19u,5156388u);
if(zf)goto L4eae3e;
L4eae2e:steps+=4;
r1=(488u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5156405u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5156406u);r4=p;}
{u32 t=5485264u,p=r4-4;ST(u32,4,p,5156412u,5156407u);r4=p;pc=t;goto out;}
L4eae3c:steps+=1;
goto L4eae40;
L4eae3e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4eae40:steps+=5;
ST(u8,1,(560u+r4),((r3>>0)&255u),5156416u);
r6=LD(u32,4,(24u+r4),5156423u);
r3=(32u+r4);
ST(u32,4,(32u+r4),r0,5156431u);
{u32 t=5225552u,p=r4-4;ST(u32,4,p,5156440u,5156435u);r4=p;pc=t;goto out;}
L4eae58:steps+=3;
r7=LD(u32,4,(56u+r4),5156440u);
r6=(72u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5156453u,5156448u);r4=p;pc=t;goto out;}
L4eae65:steps+=5;
r2=LD(u32,4,(0u+r0),5156453u);
{u32 x=LD(u32,4,(68u+r4),5156455u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5156455u);}
r1=(488u+r4);
ST(u8,1,(560u+r4),8u,5156466u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5156479u,5156474u);r4=p;pc=t;goto out;}
L4eae7f:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(56u+r4),r7,5156482u);
r3=(r3&4294967040u)|((((u32)(8u))<<0)&255u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5155712u;goto out_flags;}goto L4eab80;}
L4eae8f:steps+=7;
r7=LD(u32,4,(20u+r4),5156495u);
r0=(44u+r4);
{u32 x=r7,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5156506u);r4=p;}
r3=(520u+r4);
ST(u32,4,(60u+r4),r7,5156514u);
{u32 t=4933184u,p=r4-4;ST(u32,4,p,5156523u,5156518u);r4=p;pc=t;goto out;}
L4eaeab:steps+=6;
r1=LD(u32,4,(4u+r7),5156523u);
ST(u32,4,(60u+r4),r7,5156526u);
r6=(60u+r4);
r7=(44u+r4);
ST(u32,4,(64u+r4),r1,5156538u);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,5156547u,5156542u);r4=p;pc=t;goto out;}
L4eaec3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eaef8;
L4eaec7:steps+=2;
r6=r7;
{u32 t=4834464u,p=r4-4;ST(u32,4,p,5156558u,5156553u);r4=p;pc=t;goto out;}
L4eaece:steps+=3;
r0=LD(u32,4,(28u+r0),5156558u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eaedf;
L4eaed5:steps+=5;
r2=LD(u32,4,(0u+r0),5156565u);
r1=r0;
r0=LD(u32,4,(0u+r2),5156569u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5156571u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5156575u,5156573u);r4=p;pc=t;goto out;}
L4eaedf:steps+=9;
r1=LD(u32,4,(48u+r4),5156575u);
r2=LD(u32,4,(44u+r4),5156579u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5156583u);r4=p;}
r1=LD(u32,4,(60u+r4),5156584u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5156588u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5156593u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5156594u);r4=p;}
{u32 t=5226000u,p=r4-4;ST(u32,4,p,5156600u,5156595u);r4=p;pc=t;goto out;}
L4eaef8:steps+=8;
r2=LD(u32,4,(40u+r4),5156600u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5156608u);r4=p;}
r1=(520u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5156616u);r4=p;}
r6=(140u+r4);
ST(u32,4,(40u+r4),r2,5156624u);
{u32 t=5229216u,p=r4-4;ST(u32,4,p,5156633u,5156628u);r4=p;pc=t;goto out;}
L4eaf19:steps+=6;
ST(u8,1,(560u+r4),20u,5156633u);
r2=LD(u32,4,(56u+r4),5156641u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5156645u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5156646u);r4=p;}
r3=(52u+r4);
{u32 t=5225648u,p=r4-4;ST(u32,4,p,5156656u,5156651u);r4=p;pc=t;goto out;}
L4eaf30:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,5156661u,5156656u);r4=p;pc=t;goto out;}
L4eaf35:steps+=2;
r1=(516u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5156673u,5156668u);r4=p;pc=t;goto out;}
L4eaf41:steps+=1;
goto L4eaf48;
L4eaf43:steps+=1;
ST(u8,1,(19u+r4),1u,5156675u);
L4eaf48:steps+=4;
r0=LD(u32,4,(76u+r4),5156680u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eaf5b;
L4eaf52:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5156690u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5156696u,5156691u);r4=p;pc=t;goto out;}
L4eaf58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4eaf5b:steps+=7;
ST(u8,1,(560u+r4),0u,5156699u);
r0=LD(u32,4,(436u+r4),5156707u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r6,5156716u);
ST(u32,4,(80u+r4),r6,5156720u);
ST(u32,4,(84u+r4),r6,5156724u);
if(zf){if(steps>=X->end){pc=5155293u;goto out_flags;}goto L4ea9dd;}
L4eaf7e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5156734u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5156740u,5156735u);r4=p;pc=t;goto out;}
L4eaf84:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5155293u;goto out_flags;}goto L4ea9dd;}
L4eaf8c:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5156748u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5156756u);
if(!cf)goto L4eafa4;
L4eaf9d:steps+=1;
r0=(464u+r4);
L4eafa4:steps+=3;
{u32 x=7360968u,p=r4-4;ST(u32,4,p,x,5156772u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5156777u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5156783u,5156778u);r4=p;pc=t;goto out;}
L4eafaf:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eb03b;
L4eafba:steps+=3;
r1=LD(u32,4,(4u+r6),5156794u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ed1a8;
L4eafc5:steps+=5;
r0=LD(u32,4,(8u+r6),5156805u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1a8;
L4eafd6:steps+=2;
r7=(4294967295u+r0);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5156830u,5156825u);r4=p;pc=t;goto out;}
L4eafde:steps+=3;
r0=LD(u32,4,(0u+r0),5156830u);
{u32 x=LD(u8,1,(4u+r0),5156832u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4eafea:steps+=3;
r6=LD(u32,4,(24u+r4),5156842u);
r3=(32u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5156855u,5156850u);r4=p;pc=t;goto out;}
L4eaff7:steps+=7;
r2=LD(u32,4,(0u+r0),5156855u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(72u+r4),r4,5156865u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5156869u);r4=p;}
{u32 t=4200736u,p=r4-4;ST(u32,4,p,5156875u,5156870u);r4=p;pc=t;goto out;}
L4eb00b:steps+=2;
r6=r3;
{u32 t=5448160u,p=r4-4;ST(u32,4,p,5156882u,5156877u);r4=p;pc=t;goto out;}
L4eb012:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4eb01d:steps+=3;
r0=LD(u32,4,(32u+r4),5156893u);
r1=LD(u32,4,(20u+r4),5156897u);
ST(u32,4,(120u+r1),r0,5156901u);
L4eb028:steps+=2;
r1=(460u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5156916u,5156911u);r4=p;pc=t;goto out;}
L4eb034:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4ed293;
L4eb03b:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5156923u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5156931u);
if(!cf)goto L4eb053;
L4eb04c:steps+=1;
r0=(464u+r4);
L4eb053:steps+=3;
{u32 x=7360988u,p=r4-4;ST(u32,4,p,x,5156947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5156952u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5156958u,5156953u);r4=p;pc=t;goto out;}
L4eb05e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eb1db;
L4eb069:steps+=3;
r1=LD(u32,4,(4u+r6),5156969u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ed1a8;
L4eb074:steps+=5;
r0=LD(u32,4,(8u+r6),5156980u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1a8;
L4eb085:steps+=9;
ST(u32,4,(436u+r4),r3,5156997u);
ST(u32,4,(440u+r4),r3,5157004u);
ST(u32,4,(444u+r4),r3,5157011u);
ST(u32,4,(76u+r4),r3,5157018u);
ST(u32,4,(80u+r4),r3,5157022u);
ST(u32,4,(84u+r4),r3,5157026u);
r7=(4294967294u+r0);
ST(u8,1,(560u+r4),22u,5157033u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5157046u,5157041u);r4=p;pc=t;goto out;}
L4eb0b6:steps+=5;
r2=LD(u32,4,(20u+r4),5157046u);
r1=LD(u32,4,(0u+r0),5157050u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5157052u);r4=p;}
r2=(436u+r4);
{u32 t=5490208u,p=r4-4;ST(u32,4,p,5157065u,5157060u);r4=p;pc=t;goto out;}
L4eb0c9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eb1b4;
L4eb0d1:steps+=3;
r6=LD(u32,4,(24u+r4),5157073u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5157087u,5157082u);r4=p;pc=t;goto out;}
L4eb0df:steps+=5;
r1=LD(u32,4,(20u+r4),5157087u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5157091u);r4=p;}
r1=LD(u32,4,(0u+r0),5157092u);
r2=(76u+r4);
{u32 t=5490208u,p=r4-4;ST(u32,4,p,5157103u,5157098u);r4=p;pc=t;goto out;}
L4eb0ef:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eb1b4;
L4eb0f7:steps+=2;
r1=(432u+r4);
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5157123u,5157118u);r4=p;pc=t;goto out;}
L4eb103:steps+=3;
r1=(72u+r4);
r6=r0;
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5157134u,5157129u);r4=p;pc=t;goto out;}
L4eb10e:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eb1ad;
L4eb116:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4eb1b9;
L4eb120:steps+=1;
r3=(1u+r7);
L4eb123:steps+=2;
r6=(432u+r4);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5157167u,5157162u);r4=p;pc=t;goto out;}
L4eb12f:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5157167u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eb190;
L4eb134:steps+=2;
r6=(72u+r4);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5157181u,5157176u);r4=p;pc=t;goto out;}
L4eb13d:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5157181u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eb190;
L4eb142:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5157186u);r4=p;}
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5157193u,5157188u);r4=p;pc=t;goto out;}
L4eb149:steps+=2;
r1=r0;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5157200u,5157195u);r4=p;pc=t;goto out;}
L4eb150:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5157200u);r4=p;}
r6=(436u+r4);
r3=r0;
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5157216u,5157211u);r4=p;pc=t;goto out;}
L4eb160:steps+=2;
r1=r0;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5157223u,5157218u);r4=p;pc=t;goto out;}
L4eb167:steps+=11;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5157223u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),5157225u)))<<0)&255u);
r3=LD(u32,4,(20u+r4),5157227u);
r1=(24u+r4);
ST(u8,1,(24u+r4),((r2>>0)&255u),5157235u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5157239u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5157244u);r4=p;}
{u32 x=r3,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(33u+r4),((r0>>0)&255u),5157248u);
{u32 t=5227744u,p=r4-4;ST(u32,4,p,5157257u,5157252u);r4=p;pc=t;goto out;}
L4eb189:steps+=2;
r3=1u;
goto L4eb195;
L4eb190:steps+=1;
ST(u8,1,(19u+r4),1u,5157264u);
L4eb195:steps+=3;
r1=(432u+r4);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5157283u,5157278u);r4=p;pc=t;goto out;}
L4eb1a3:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5157155u;goto out_flags;}goto L4eb123;}
L4eb1ab:steps+=1;
goto L4eb1b9;
L4eb1ad:steps+=2;
ST(u8,1,(31u+r4),1u,5157293u);
goto L4eb1b9;
L4eb1b4:steps+=1;
ST(u8,1,(19u+r4),1u,5157300u);
L4eb1b9:steps+=2;
r1=(72u+r4);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,5157314u,5157309u);r4=p;pc=t;goto out;}
L4eb1c2:steps+=3;
r1=(432u+r4);
ST(u8,1,(560u+r4),0u,5157321u);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,5157334u,5157329u);r4=p;pc=t;goto out;}
L4eb1d6:steps+=1;
{if(steps>=X->end){pc=5155293u;goto out_flags;}goto L4ea9dd;}
L4eb1db:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5157339u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5157347u);
if(!cf)goto L4eb1f3;
L4eb1ec:steps+=1;
r0=(464u+r4);
L4eb1f3:steps+=3;
{u32 x=7361000u,p=r4-4;ST(u32,4,p,x,5157363u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5157368u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5157374u,5157369u);r4=p;pc=t;goto out;}
L4eb1fe:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eb35c;
L4eb209:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5157392u,5157387u);r4=p;pc=t;goto out;}
L4eb210:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1a8;
L4eb219:steps+=2;
r7=(4294967295u+r0);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5157409u,5157404u);r4=p;pc=t;goto out;}
L4eb221:steps+=3;
r0=LD(u32,4,(0u+r0),5157409u);
{u32 x=LD(u8,1,(4u+r0),5157411u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4eb22d:steps+=2;
r6=LD(u32,4,(24u+r4),5157421u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5157430u,5157425u);r4=p;pc=t;goto out;}
L4eb236:steps+=4;
r3=LD(u32,4,(0u+r0),5157430u);
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(516u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,5157447u,5157442u);r4=p;pc=t;goto out;}
L4eb247:steps+=6;
r6=LD(u32,4,(20u+r4),5157447u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5157451u);r4=p;}
r1=(220u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5157459u);r4=p;}
ST(u8,1,(568u+r4),23u,5157460u);
{u32 t=5151168u,p=r4-4;ST(u32,4,p,5157473u,5157468u);r4=p;pc=t;goto out;}
L4eb261:steps+=4;
r7=(136u+r6);
r3=r7;
ST(u8,1,(560u+r4),24u,5157481u);
{u32 t=5228112u,p=r4-4;ST(u32,4,p,5157494u,5157489u);r4=p;pc=t;goto out;}
L4eb276:steps+=4;
r2=(216u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5157501u);r4=p;}
ST(u8,1,(564u+r4),23u,5157502u);
{u32 t=5165760u,p=r4-4;ST(u32,4,p,5157515u,5157510u);r4=p;pc=t;goto out;}
L4eb28b:steps+=1;
{u32 t=6114464u,p=r4-4;ST(u32,4,p,5157520u,5157515u);r4=p;pc=t;goto out;}
L4eb290:steps+=8;
r7=r0;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5157522u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5157524u);r4=p;}
r0=(524u+r4);
r1=(16u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5157536u);r4=p;}
ST(u32,4,(44u+r4),r7,5157537u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5157546u,5157541u);r4=p;pc=t;goto out;}
L4eb2aa:steps+=9;
r6=LD(u32,4,(144u+r6),5157546u);
r1=(32u+r4);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5157559u);r4=p;}
r2=(520u+r4);
ST(u32,4,(208u+r7),r6,5157567u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5157573u);r4=p;}
r6=(140u+r4);
{u32 t=5229216u,p=r4-4;ST(u32,4,p,5157586u,5157581u);r4=p;pc=t;goto out;}
L4eb2d2:steps+=7;
r7=LD(u32,4,(20u+r4),5157586u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5157590u);r4=p;}
r0=(148u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5157597u);r4=p;}
r3=(52u+r4);
ST(u8,1,(568u+r4),25u,5157602u);
{u32 t=5228160u,p=r4-4;ST(u32,4,p,5157615u,5157610u);r4=p;pc=t;goto out;}
L4eb2ef:steps+=4;
{u32 x=LD(u8,1,(8u+r0),5157615u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(560u+r4),23u,5157619u);
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 t=4549456u,p=r4-4;ST(u32,4,p,5157635u,5157630u);r4=p;pc=t;goto out;}
L4eb303:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eb33d;
L4eb307:steps+=3;
{u32 x=7361012u,p=r4-4;ST(u32,4,p,x,5157639u);r4=p;}
r1=(492u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5157656u,5157651u);r4=p;pc=t;goto out;}
L4eb318:steps+=5;
ST(u8,1,(560u+r4),26u,5157656u);
r2=LD(u32,4,(0u+r7),5157664u);
r2=LD(u32,4,(36u+r2),5157666u);
r0=(488u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5157676u);r4=p;}
L4eb32d:steps+=2;
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5157681u,5157679u);r4=p;pc=t;goto out;}
L4eb331:steps+=2;
r1=(488u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5157693u,5157688u);r4=p;pc=t;goto out;}
L4eb33d:steps+=2;
r1=(516u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5157705u,5157700u);r4=p;pc=t;goto out;}
L4eb349:steps+=2;
r1=(460u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5157717u,5157712u);r4=p;pc=t;goto out;}
L4eb355:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4ed293;
L4eb35c:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5157724u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5157732u);
if(!cf)goto L4eb374;
L4eb36d:steps+=1;
r0=(464u+r4);
L4eb374:steps+=3;
{u32 x=7361036u,p=r4-4;ST(u32,4,p,x,5157748u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5157753u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5157759u,5157754u);r4=p;pc=t;goto out;}
L4eb37f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eb4e2;
L4eb38a:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5157777u,5157772u);r4=p;pc=t;goto out;}
L4eb391:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1a8;
L4eb39a:steps+=2;
r7=(4294967294u+r0);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5157794u,5157789u);r4=p;pc=t;goto out;}
L4eb3a2:steps+=3;
r0=LD(u32,4,(0u+r0),5157794u);
{u32 x=LD(u8,1,(4u+r0),5157796u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4eb3ae:steps+=3;
r6=LD(u32,4,(24u+r4),5157806u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5157820u,5157815u);r4=p;pc=t;goto out;}
L4eb3bc:steps+=6;
r2=LD(u32,4,(0u+r0),5157820u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5157826u);r4=p;}
r1=LD(u32,4,(24u+r4),5157827u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5157831u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5157837u,5157832u);r4=p;pc=t;goto out;}
L4eb3cd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4eb3d5:steps+=2;
r7=1u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5157855u,5157850u);r4=p;pc=t;goto out;}
L4eb3df:steps+=4;
r3=LD(u32,4,(0u+r0),5157855u);
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(516u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,5157872u,5157867u);r4=p;pc=t;goto out;}
L4eb3f0:steps+=5;
r0=(216u+r4);
ST(u8,1,(560u+r4),27u,5157879u);
r7=LD(u32,4,(32u+r4),5157887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5157891u);r4=p;}
{u32 t=5151584u,p=r4-4;ST(u32,4,p,5157897u,5157892u);r4=p;pc=t;goto out;}
L4eb409:steps+=5;
r6=LD(u32,4,(20u+r4),5157897u);
r7=(136u+r6);
r3=r7;
ST(u8,1,(560u+r4),28u,5157909u);
{u32 t=5228112u,p=r4-4;ST(u32,4,p,5157922u,5157917u);r4=p;pc=t;goto out;}
L4eb422:steps+=4;
r1=(216u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5157929u);r4=p;}
ST(u8,1,(564u+r4),27u,5157930u);
{u32 t=5165760u,p=r4-4;ST(u32,4,p,5157943u,5157938u);r4=p;pc=t;goto out;}
L4eb437:steps+=1;
{u32 t=6114464u,p=r4-4;ST(u32,4,p,5157948u,5157943u);r4=p;pc=t;goto out;}
L4eb43c:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5157948u);r4=p;}
r7=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5157952u);r4=p;}
r2=(524u+r4);
r1=(16u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5157964u);r4=p;}
ST(u32,4,(44u+r4),r7,5157965u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5157974u,5157969u);r4=p;pc=t;goto out;}
L4eb456:steps+=9;
r0=LD(u32,4,(144u+r6),5157974u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(208u+r7),r0,5157983u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5157993u);r4=p;}
r1=(520u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5158001u);r4=p;}
r6=(140u+r4);
{u32 t=5229216u,p=r4-4;ST(u32,4,p,5158014u,5158009u);r4=p;pc=t;goto out;}
L4eb47e:steps+=7;
r7=LD(u32,4,(20u+r4),5158014u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5158018u);r4=p;}
r2=(148u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5158025u);r4=p;}
r3=(52u+r4);
ST(u8,1,(568u+r4),29u,5158030u);
{u32 t=5228160u,p=r4-4;ST(u32,4,p,5158043u,5158038u);r4=p;pc=t;goto out;}
L4eb49b:steps+=4;
{u32 x=LD(u8,1,(8u+r0),5158043u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(560u+r4),27u,5158047u);
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 t=4549456u,p=r4-4;ST(u32,4,p,5158063u,5158058u);r4=p;pc=t;goto out;}
L4eb4af:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5157693u;goto out_flags;}goto L4eb33d;}
L4eb4b7:steps+=3;
{u32 x=7361012u,p=r4-4;ST(u32,4,p,x,5158071u);r4=p;}
r1=(492u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5158088u,5158083u);r4=p;pc=t;goto out;}
L4eb4c8:steps+=6;
ST(u8,1,(560u+r4),30u,5158088u);
r0=LD(u32,4,(0u+r7),5158096u);
r2=LD(u32,4,(36u+r0),5158098u);
r1=(488u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5158108u);r4=p;}
{if(steps>=X->end){pc=5157677u;goto out_flags;}goto L4eb32d;}
L4eb4e2:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5158114u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5158122u);
if(!cf)goto L4eb4fa;
L4eb4f3:steps+=1;
r0=(464u+r4);
L4eb4fa:steps+=3;
{u32 x=7361052u,p=r4-4;ST(u32,4,p,x,5158138u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5158143u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5158149u,5158144u);r4=p;pc=t;goto out;}
L4eb505:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eb638;
L4eb510:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5158167u,5158162u);r4=p;pc=t;goto out;}
L4eb517:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1a8;
L4eb520:steps+=6;
ST(u32,4,(436u+r4),r3,5158176u);
ST(u32,4,(440u+r4),r3,5158183u);
ST(u32,4,(444u+r4),r3,5158190u);
r7=(4294967294u+r0);
ST(u8,1,(560u+r4),31u,5158200u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5158213u,5158208u);r4=p;pc=t;goto out;}
L4eb545:steps+=6;
r2=LD(u32,4,(0u+r0),5158213u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5158219u);r4=p;}
r1=LD(u32,4,(24u+r4),5158220u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5158224u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5158230u,5158225u);r4=p;pc=t;goto out;}
L4eb556:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eb61a;
L4eb55e:steps+=3;
r6=LD(u32,4,(24u+r4),5158238u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5158252u,5158247u);r4=p;pc=t;goto out;}
L4eb56c:steps+=5;
r1=LD(u32,4,(20u+r4),5158252u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5158256u);r4=p;}
r1=LD(u32,4,(0u+r0),5158257u);
r2=(436u+r4);
{u32 t=5490208u,p=r4-4;ST(u32,4,p,5158271u,5158266u);r4=p;pc=t;goto out;}
L4eb57f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eb61a;
L4eb587:steps+=3;
r1=(432u+r4);
ST(u32,4,(40u+r4),r3,5158286u);
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5158295u,5158290u);r4=p;pc=t;goto out;}
L4eb597:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4eb61f;
L4eb59f:steps+=3;
r2=LD(u32,4,(32u+r4),5158303u);
{u32 x=r2,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r2,5158310u);
L4eb5aa:steps+=3;
r7=LD(u32,4,(40u+r4),5158314u);
r6=(432u+r4);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5158330u,5158325u);r4=p;pc=t;goto out;}
L4eb5ba:steps+=3;
r3=r0;
r7=(104u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,5158341u,5158336u);r4=p;pc=t;goto out;}
L4eb5c5:steps+=4;
ST(u8,1,(560u+r4),32u,5158341u);
r6=LD(u32,4,(32u+r4),5158349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5158353u);r4=p;}
{u32 t=4212400u,p=r4-4;ST(u32,4,p,5158359u,5158354u);r4=p;pc=t;goto out;}
L4eb5d7:steps+=3;
r1=r7;
ST(u8,1,(560u+r4),31u,5158361u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5158374u,5158369u);r4=p;pc=t;goto out;}
L4eb5e6:steps+=5;
r6=LD(u32,4,(40u+r4),5158374u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(432u+r4);
ST(u32,4,(40u+r4),r6,5158388u);
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5158397u,5158392u);r4=p;pc=t;goto out;}
L4eb5fd:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5158314u;goto out_flags;}goto L4eb5aa;}
L4eb601:steps+=3;
r1=(432u+r4);
ST(u8,1,(560u+r4),0u,5158408u);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,5158421u,5158416u);r4=p;pc=t;goto out;}
L4eb615:steps+=1;
{if(steps>=X->end){pc=5155293u;goto out_flags;}goto L4ea9dd;}
L4eb61a:steps+=1;
ST(u8,1,(19u+r4),1u,5158426u);
L4eb61f:steps+=3;
r1=(432u+r4);
ST(u8,1,(560u+r4),0u,5158438u);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,5158451u,5158446u);r4=p;pc=t;goto out;}
L4eb633:steps+=1;
{if(steps>=X->end){pc=5155293u;goto out_flags;}goto L4ea9dd;}
L4eb638:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5158456u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5158464u);
if(!cf)goto L4eb650;
L4eb649:steps+=1;
r0=(464u+r4);
L4eb650:steps+=3;
{u32 x=7361072u,p=r4-4;ST(u32,4,p,x,5158480u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5158485u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5158491u,5158486u);r4=p;pc=t;goto out;}
L4eb65b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eb770;
L4eb666:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5158509u,5158504u);r4=p;pc=t;goto out;}
L4eb66d:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1a8;
L4eb676:steps+=6;
ST(u32,4,(436u+r4),r3,5158518u);
ST(u32,4,(440u+r4),r3,5158525u);
ST(u32,4,(444u+r4),r3,5158532u);
r7=(4294967294u+r0);
ST(u8,1,(560u+r4),33u,5158542u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5158555u,5158550u);r4=p;pc=t;goto out;}
L4eb69b:steps+=6;
r2=LD(u32,4,(0u+r0),5158555u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5158561u);r4=p;}
r1=LD(u32,4,(24u+r4),5158562u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5158566u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5158572u,5158567u);r4=p;pc=t;goto out;}
L4eb6ac:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5158426u;goto out_flags;}goto L4eb61a;}
L4eb6b4:steps+=3;
r6=LD(u32,4,(24u+r4),5158580u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5158594u,5158589u);r4=p;pc=t;goto out;}
L4eb6c2:steps+=5;
r1=LD(u32,4,(20u+r4),5158594u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5158598u);r4=p;}
r1=LD(u32,4,(0u+r0),5158599u);
r2=(436u+r4);
{u32 t=5490208u,p=r4-4;ST(u32,4,p,5158613u,5158608u);r4=p;pc=t;goto out;}
L4eb6d5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5158426u;goto out_flags;}goto L4eb61a;}
L4eb6dd:steps+=3;
r1=(432u+r4);
ST(u32,4,(40u+r4),r3,5158628u);
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5158637u,5158632u);r4=p;pc=t;goto out;}
L4eb6ed:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=5158431u;goto out_flags;}goto L4eb61f;}
L4eb6f5:steps+=3;
r2=LD(u32,4,(32u+r4),5158645u);
{u32 x=r2,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r2,5158652u);
L4eb700:steps+=3;
r7=LD(u32,4,(40u+r4),5158656u);
r6=(432u+r4);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5158672u,5158667u);r4=p;pc=t;goto out;}
L4eb710:steps+=3;
r3=r0;
r7=(104u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,5158683u,5158678u);r4=p;pc=t;goto out;}
L4eb71b:steps+=4;
ST(u8,1,(560u+r4),34u,5158683u);
r6=LD(u32,4,(32u+r4),5158691u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5158695u);r4=p;}
{u32 t=4212400u,p=r4-4;ST(u32,4,p,5158701u,5158696u);r4=p;pc=t;goto out;}
L4eb72d:steps+=3;
r1=r7;
ST(u8,1,(560u+r4),33u,5158703u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5158716u,5158711u);r4=p;pc=t;goto out;}
L4eb73c:steps+=5;
r6=LD(u32,4,(40u+r4),5158716u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(432u+r4);
ST(u32,4,(40u+r4),r6,5158730u);
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5158739u,5158734u);r4=p;pc=t;goto out;}
L4eb753:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5158656u;goto out_flags;}goto L4eb700;}
L4eb757:steps+=3;
r1=(432u+r4);
ST(u8,1,(560u+r4),0u,5158750u);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,5158763u,5158758u);r4=p;pc=t;goto out;}
L4eb76b:steps+=1;
{if(steps>=X->end){pc=5155293u;goto out_flags;}goto L4ea9dd;}
L4eb770:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5158768u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5158776u);
if(!cf)goto L4eb788;
L4eb781:steps+=1;
r0=(464u+r4);
L4eb788:steps+=3;
{u32 x=7361092u,p=r4-4;ST(u32,4,p,x,5158792u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5158797u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5158803u,5158798u);r4=p;pc=t;goto out;}
L4eb793:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eb892;
L4eb79e:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5158821u,5158816u);r4=p;pc=t;goto out;}
L4eb7a5:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1a8;
L4eb7ae:steps+=2;
r7=(4294967293u+r0);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5158838u,5158833u);r4=p;pc=t;goto out;}
L4eb7b6:steps+=6;
r2=LD(u32,4,(0u+r0),5158838u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5158844u);r4=p;}
r1=LD(u32,4,(24u+r4),5158845u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5158849u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5158855u,5158850u);r4=p;pc=t;goto out;}
L4eb7c7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4eb7cf:steps+=4;
r3=LD(u32,4,(24u+r4),5158863u);
r7=2u;
r6=r3;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5158879u,5158874u);r4=p;pc=t;goto out;}
L4eb7df:steps+=3;
r0=LD(u32,4,(0u+r0),5158879u);
{u32 x=LD(u8,1,(4u+r0),5158881u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4eb7eb:steps+=2;
r7=3u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5158901u,5158896u);r4=p;pc=t;goto out;}
L4eb7f5:steps+=3;
r1=LD(u32,4,(0u+r0),5158901u);
{u32 x=LD(u8,1,(4u+r1),5158903u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4eb801:steps+=2;
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5158923u,5158918u);r4=p;pc=t;goto out;}
L4eb80b:steps+=7;
r2=LD(u32,4,(0u+r0),5158923u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(72u+r4),r4,5158933u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5158937u);r4=p;}
{u32 t=4200736u,p=r4-4;ST(u32,4,p,5158943u,5158938u);r4=p;pc=t;goto out;}
L4eb81f:steps+=2;
r6=(68u+r4);
{u32 t=5448160u,p=r4-4;ST(u32,4,p,5158952u,5158947u);r4=p;pc=t;goto out;}
L4eb828:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4eb833:steps+=3;
r7=3u;
r6=r3;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5158975u,5158970u);r4=p;pc=t;goto out;}
L4eb83f:steps+=7;
r0=LD(u32,4,(0u+r0),5158975u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r4;
ST(u32,4,(72u+r4),r4,5158985u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5158989u);r4=p;}
{u32 t=4200736u,p=r4-4;ST(u32,4,p,5158995u,5158990u);r4=p;pc=t;goto out;}
L4eb853:steps+=2;
r6=(96u+r4);
{u32 t=5448160u,p=r4-4;ST(u32,4,p,5159004u,5158999u);r4=p;pc=t;goto out;}
L4eb85c:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4eb867:steps+=7;
r0=LD(u32,4,(32u+r4),5159015u);
r1=LD(u32,4,(40u+r4),5159019u);
r2=LD(u32,4,(68u+r4),5159023u);
ST(u32,4,(176u+r0),r1,5159027u);
r1=(460u+r4);
ST(u32,4,(180u+r0),r2,5159040u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5159051u,5159046u);r4=p;pc=t;goto out;}
L4eb88b:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4ed293;
L4eb892:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5159058u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5159066u);
if(!cf)goto L4eb8aa;
L4eb8a3:steps+=1;
r0=(464u+r4);
L4eb8aa:steps+=3;
{u32 x=7361108u,p=r4-4;ST(u32,4,p,x,5159082u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5159087u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5159093u,5159088u);r4=p;pc=t;goto out;}
L4eb8b5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eb95b;
L4eb8c0:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5159111u,5159106u);r4=p;pc=t;goto out;}
L4eb8c7:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1a8;
L4eb8d0:steps+=2;
r7=(4294967294u+r0);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5159128u,5159123u);r4=p;pc=t;goto out;}
L4eb8d8:steps+=6;
r2=LD(u32,4,(0u+r0),5159128u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5159134u);r4=p;}
r1=LD(u32,4,(24u+r4),5159135u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5159139u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5159145u,5159140u);r4=p;pc=t;goto out;}
L4eb8e9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4eb8f1:steps+=3;
r6=LD(u32,4,(24u+r4),5159153u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5159167u,5159162u);r4=p;pc=t;goto out;}
L4eb8ff:steps+=3;
r0=LD(u32,4,(0u+r0),5159167u);
{u32 x=LD(u8,1,(4u+r0),5159169u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4eb90b:steps+=2;
r3=(40u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5159188u,5159183u);r4=p;pc=t;goto out;}
L4eb914:steps+=7;
r2=LD(u32,4,(0u+r0),5159188u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(72u+r4),r4,5159198u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5159202u);r4=p;}
{u32 t=4200736u,p=r4-4;ST(u32,4,p,5159208u,5159203u);r4=p;pc=t;goto out;}
L4eb928:steps+=2;
r6=r3;
{u32 t=5448160u,p=r4-4;ST(u32,4,p,5159215u,5159210u);r4=p;pc=t;goto out;}
L4eb92f:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4eb93a:steps+=5;
r0=LD(u32,4,(32u+r4),5159226u);
r1=LD(u32,4,(40u+r4),5159230u);
ST(u32,4,(184u+r0),r1,5159234u);
r1=(460u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5159252u,5159247u);r4=p;pc=t;goto out;}
L4eb954:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4ed293;
L4eb95b:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5159259u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5159267u);
if(!cf)goto L4eb973;
L4eb96c:steps+=1;
r0=(464u+r4);
L4eb973:steps+=3;
{u32 x=7361128u,p=r4-4;ST(u32,4,p,x,5159283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5159288u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5159294u,5159289u);r4=p;pc=t;goto out;}
L4eb97e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eba24;
L4eb989:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5159312u,5159307u);r4=p;pc=t;goto out;}
L4eb990:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1a8;
L4eb999:steps+=2;
r7=(4294967294u+r0);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5159329u,5159324u);r4=p;pc=t;goto out;}
L4eb9a1:steps+=6;
r0=LD(u32,4,(0u+r0),5159329u);
r1=LD(u32,4,(20u+r4),5159331u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5159339u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5159340u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5159346u,5159341u);r4=p;pc=t;goto out;}
L4eb9b2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4eb9ba:steps+=3;
r6=LD(u32,4,(24u+r4),5159354u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5159368u,5159363u);r4=p;pc=t;goto out;}
L4eb9c8:steps+=3;
r1=LD(u32,4,(0u+r0),5159368u);
{u32 x=LD(u8,1,(4u+r1),5159370u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4eb9d4:steps+=2;
r3=(40u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5159389u,5159384u);r4=p;pc=t;goto out;}
L4eb9dd:steps+=7;
r2=LD(u32,4,(0u+r0),5159389u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(72u+r4),r4,5159399u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5159403u);r4=p;}
{u32 t=4200736u,p=r4-4;ST(u32,4,p,5159409u,5159404u);r4=p;pc=t;goto out;}
L4eb9f1:steps+=2;
r6=r3;
{u32 t=5448160u,p=r4-4;ST(u32,4,p,5159416u,5159411u);r4=p;pc=t;goto out;}
L4eb9f8:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4eba03:steps+=5;
r0=LD(u32,4,(32u+r4),5159427u);
r1=LD(u32,4,(40u+r4),5159431u);
ST(u32,4,(196u+r0),r1,5159435u);
r1=(460u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5159453u,5159448u);r4=p;pc=t;goto out;}
L4eba1d:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4ed293;
L4eba24:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5159460u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5159468u);
if(!cf)goto L4eba3c;
L4eba35:steps+=1;
r0=(464u+r4);
L4eba3c:steps+=3;
{u32 x=7361144u,p=r4-4;ST(u32,4,p,x,5159484u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5159489u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5159495u,5159490u);r4=p;pc=t;goto out;}
L4eba47:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ebce5;
L4eba52:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5159513u,5159508u);r4=p;pc=t;goto out;}
L4eba59:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1a8;
L4eba62:steps+=6;
ST(u32,4,(512u+r4),r7,5159522u);
ST(u32,4,(508u+r4),0u,5159529u);
ST(u8,1,(492u+r4),0u,5159540u);
r7=(4294967294u+r0);
ST(u8,1,(560u+r4),35u,5159551u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5159564u,5159559u);r4=p;pc=t;goto out;}
L4eba8c:steps+=7;
r0=LD(u32,4,(0u+r0),5159564u);
r3=LD(u32,4,(20u+r4),5159566u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5159574u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5159575u);r4=p;}
r1=r3;
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5159583u,5159578u);r4=p;pc=t;goto out;}
L4eba9f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ebcdb;
L4ebaa7:steps+=3;
r6=LD(u32,4,(24u+r4),5159591u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5159605u,5159600u);r4=p;pc=t;goto out;}
L4ebab5:steps+=5;
r2=LD(u32,4,(0u+r0),5159605u);
r1=(488u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5159614u);r4=p;}
r1=r3;
{u32 t=5489648u,p=r4-4;ST(u32,4,p,5159622u,5159617u);r4=p;pc=t;goto out;}
L4ebac6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ebcdb;
L4ebace:steps+=3;
r0=(160u+r3);
r6=(188u+r4);
{u32 t=5451680u,p=r4-4;ST(u32,4,p,5159648u,5159643u);r4=p;pc=t;goto out;}
L4ebae0:steps+=6;
r7=r0;
r2=(488u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5159657u);r4=p;}
r6=(108u+r4);
ST(u8,1,(564u+r4),36u,5159662u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5159675u,5159670u);r4=p;pc=t;goto out;}
L4ebafb:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r0;
r0=r7;
r6=(432u+r4);
ST(u8,1,(560u+r4),37u,5159689u);
{u32 t=5450112u,p=r4-4;ST(u32,4,p,5159702u,5159697u);r4=p;pc=t;goto out;}
L4ebb16:steps+=2;
r1=(104u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5159711u,5159706u);r4=p;pc=t;goto out;}
L4ebb1f:steps+=3;
r1=(188u+r4);
ST(u8,1,(560u+r4),40u,5159718u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5159731u,5159726u);r4=p;pc=t;goto out;}
L4ebb33:steps+=7;
r0=LD(u32,4,(7893360u),5159731u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1284u+r0),5159736u)))<<0)&255u);
ST(u8,1,(103u+r4),((r1>>0)&255u),5159742u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5159746u);r4=p;}
r1=(520u+r4);
ST(u8,1,(1284u+r0),0u,5159758u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5159770u,5159765u);r4=p;pc=t;goto out;}
L4ebb5a:steps+=13;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5159774u);r4=p;}
r0=(520u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5159782u);r4=p;}
ST(u8,1,(568u+r4),41u,5159783u);
r1=LD(u32,4,(116u+r3),5159791u);
r2=LD(u32,4,(0u+r1),5159794u);
r2=LD(u32,4,(268u+r2),5159796u);
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5159804u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5159809u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5159812u,5159810u);r4=p;pc=t;goto out;}
L4ebb84:steps+=3;
r1=(516u+r4);
ST(u8,1,(560u+r4),43u,5159819u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5159832u,5159827u);r4=p;pc=t;goto out;}
L4ebb98:steps+=7;
r6=LD(u32,4,(32u+r4),5159832u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5159836u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5159838u);r4=p;}
r0=(440u+r4);
r1=(132u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5159853u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5159859u,5159854u);r4=p;pc=t;goto out;}
L4ebbb3:steps+=5;
r1=LD(u32,4,(7893360u),5159859u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(103u+r4),5159865u)))<<0)&255u);
ST(u8,1,(1284u+r1),((r2>>0)&255u),5159869u);
r1=(44u+r4);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5159884u,5159879u);r4=p;pc=t;goto out;}
L4ebbcc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ebc85;
L4ebbd4:steps+=2;
{u32 x=LD(u8,1,(24u+r4),5159892u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ebc56;
L4ebbdb:steps+=1;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5159904u,5159899u);r4=p;pc=t;goto out;}
L4ebbe0:steps+=4;
r2=LD(u32,4,(0u+r0),5159904u);
r1=r0;
r0=LD(u32,4,(136u+r2),5159908u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5159916u,5159914u);r4=p;pc=t;goto out;}
L4ebbec:steps+=3;
{u32 x=7361160u,p=r4-4;ST(u32,4,p,x,5159916u);r4=p;}
r1=(76u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5159930u,5159925u);r4=p;pc=t;goto out;}
L4ebbfa:steps+=3;
r0=(44u+r4);
ST(u8,1,(560u+r4),44u,5159934u);
{u32 t=5223392u,p=r4-4;ST(u32,4,p,5159947u,5159942u);r4=p;pc=t;goto out;}
L4ebc0b:steps+=5;
r1=(432u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5159954u);r4=p;}
r7=(136u+r4);
r3=r0;
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5159969u,5159964u);r4=p;pc=t;goto out;}
L4ebc21:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(560u+r4),45u,5159972u);
r2=LD(u32,4,(0u+r3),5159980u);
r2=LD(u32,4,(200u+r2),5159982u);
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5159992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5159993u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5159998u,5159996u);r4=p;pc=t;goto out;}
L4ebc3e:steps+=2;
r1=r7;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5160005u,5160000u);r4=p;pc=t;goto out;}
L4ebc45:steps+=3;
r1=(72u+r4);
ST(u8,1,(560u+r4),43u,5160009u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5160022u,5160017u);r4=p;pc=t;goto out;}
L4ebc56:steps+=4;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5160026u);r4=p;}
r0=(120u+r6);
{u32 t=5223264u,p=r4-4;ST(u32,4,p,5160035u,5160030u);r4=p;pc=t;goto out;}
L4ebc63:steps+=3;
r6=(44u+r4);
ST(u8,1,(560u+r4),40u,5160039u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,5160052u,5160047u);r4=p;pc=t;goto out;}
L4ebc74:steps+=2;
r1=(432u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5160064u,5160059u);r4=p;pc=t;goto out;}
L4ebc80:steps+=1;
{if(steps>=X->end){pc=5155273u;goto out_flags;}goto L4ea9c9;}
L4ebc85:steps+=3;
{u32 x=7361172u,p=r4-4;ST(u32,4,p,x,5160069u);r4=p;}
r1=(76u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5160083u,5160078u);r4=p;pc=t;goto out;}
L4ebc93:steps+=7;
ST(u8,1,(560u+r4),46u,5160083u);
r2=LD(u32,4,(0u+r3),5160091u);
r2=LD(u32,4,(36u+r2),5160093u);
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5160100u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5160105u,5160103u);r4=p;pc=t;goto out;}
L4ebca9:steps+=2;
r1=(72u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5160114u,5160109u);r4=p;pc=t;goto out;}
L4ebcb2:steps+=3;
r6=(44u+r4);
ST(u8,1,(560u+r4),40u,5160118u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,5160131u,5160126u);r4=p;pc=t;goto out;}
L4ebcc3:steps+=2;
r1=(432u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5160143u,5160138u);r4=p;pc=t;goto out;}
L4ebccf:steps+=2;
r1=(488u+r4);
goto L4ed280;
L4ebcdb:steps+=2;
ST(u8,1,(19u+r4),1u,5160155u);
{if(steps>=X->end){pc=5155273u;goto out_flags;}goto L4ea9c9;}
L4ebce5:steps+=4;
r0=LD(u32,4,(464u+r4),5160165u);
r7=16u;
{u32 x=LD(u32,4,(484u+r4),5160177u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ebd01;
L4ebcfa:steps+=1;
r0=(464u+r4);
L4ebd01:steps+=3;
{u32 x=7361196u,p=r4-4;ST(u32,4,p,x,5160193u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5160198u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5160204u,5160199u);r4=p;pc=t;goto out;}
L4ebd0c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ebdbb;
L4ebd17:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5160222u,5160217u);r4=p;pc=t;goto out;}
L4ebd1e:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1ad;
L4ebd27:steps+=2;
r7=(4294967294u+r0);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5160239u,5160234u);r4=p;pc=t;goto out;}
L4ebd2f:steps+=6;
r2=LD(u32,4,(0u+r0),5160239u);
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5160245u);r4=p;}
r1=LD(u32,4,(24u+r4),5160246u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5160250u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5160256u,5160251u);r4=p;pc=t;goto out;}
L4ebd40:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ebd48:steps+=3;
r6=LD(u32,4,(24u+r4),5160264u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5160278u,5160273u);r4=p;pc=t;goto out;}
L4ebd56:steps+=3;
r0=LD(u32,4,(0u+r0),5160278u);
{u32 x=LD(u8,1,(4u+r0),5160280u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ebd62:steps+=2;
r3=(32u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5160299u,5160294u);r4=p;pc=t;goto out;}
L4ebd6b:steps+=7;
r2=LD(u32,4,(0u+r0),5160299u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(72u+r4),r4,5160309u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5160313u);r4=p;}
{u32 t=4200736u,p=r4-4;ST(u32,4,p,5160319u,5160314u);r4=p;pc=t;goto out;}
L4ebd7f:steps+=2;
r6=r3;
{u32 t=5448160u,p=r4-4;ST(u32,4,p,5160326u,5160321u);r4=p;pc=t;goto out;}
L4ebd86:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ebd91:steps+=3;
r0=LD(u32,4,(32u+r4),5160337u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ebd9e:steps+=4;
r1=LD(u32,4,(40u+r4),5160350u);
ST(u32,4,(160u+r1),r0,5160354u);
r1=(460u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5160372u,5160367u);r4=p;pc=t;goto out;}
L4ebdb4:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4ed293;
L4ebdbb:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5160379u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5160386u);
if(!cf)goto L4ebdd2;
L4ebdcb:steps+=1;
r0=(464u+r4);
L4ebdd2:steps+=3;
{u32 x=7361216u,p=r4-4;ST(u32,4,p,x,5160402u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5160407u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5160413u,5160408u);r4=p;pc=t;goto out;}
L4ebddd:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ebe44;
L4ebde4:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5160427u,5160422u);r4=p;pc=t;goto out;}
L4ebdeb:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1ad;
L4ebdf4:steps+=2;
r7=(4294967294u+r0);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5160444u,5160439u);r4=p;pc=t;goto out;}
L4ebdfc:steps+=6;
r0=LD(u32,4,(0u+r0),5160444u);
r1=LD(u32,4,(20u+r4),5160446u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5160454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5160455u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5160461u,5160456u);r4=p;pc=t;goto out;}
L4ebe0d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ebe15:steps+=3;
r6=LD(u32,4,(24u+r4),5160469u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5160483u,5160478u);r4=p;pc=t;goto out;}
L4ebe23:steps+=7;
r1=LD(u32,4,(32u+r4),5160483u);
r2=LD(u32,4,(0u+r0),5160487u);
{u32 x=r1,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5160492u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5160493u);r4=p;}
r2=LD(u32,4,(28u+r4),5160494u);
{u32 t=5154016u,p=r4-4;ST(u32,4,p,5160503u,5160498u);r4=p;pc=t;goto out;}
L4ebe37:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5156904u;goto out_flags;}goto L4eb028;}
L4ebe3f:steps+=1;
{if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ebe44:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5160516u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5160523u);
if(!cf)goto L4ebe5b;
L4ebe54:steps+=1;
r0=(464u+r4);
L4ebe5b:steps+=3;
{u32 x=7361236u,p=r4-4;ST(u32,4,p,x,5160539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5160544u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5160550u,5160545u);r4=p;pc=t;goto out;}
L4ebe66:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ebecd;
L4ebe6d:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5160564u,5160559u);r4=p;pc=t;goto out;}
L4ebe74:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1ad;
L4ebe7d:steps+=2;
r7=(4294967294u+r0);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5160581u,5160576u);r4=p;pc=t;goto out;}
L4ebe85:steps+=6;
r2=LD(u32,4,(0u+r0),5160581u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5160587u);r4=p;}
r1=LD(u32,4,(24u+r4),5160588u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5160592u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5160598u,5160593u);r4=p;pc=t;goto out;}
L4ebe96:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ebe9e:steps+=3;
r6=LD(u32,4,(24u+r4),5160606u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5160620u,5160615u);r4=p;pc=t;goto out;}
L4ebeac:steps+=7;
r1=LD(u32,4,(32u+r4),5160620u);
r2=LD(u32,4,(0u+r0),5160624u);
{u32 x=r1,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5160629u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5160630u);r4=p;}
r2=LD(u32,4,(28u+r4),5160631u);
{u32 t=5154016u,p=r4-4;ST(u32,4,p,5160640u,5160635u);r4=p;pc=t;goto out;}
L4ebec0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5156904u;goto out_flags;}goto L4eb028;}
L4ebec8:steps+=1;
{if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ebecd:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5160653u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5160660u);
if(!cf)goto L4ebee4;
L4ebedd:steps+=1;
r0=(464u+r4);
L4ebee4:steps+=3;
{u32 x=7361256u,p=r4-4;ST(u32,4,p,x,5160676u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5160681u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5160687u,5160682u);r4=p;pc=t;goto out;}
L4ebeef:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ebf95;
L4ebefa:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5160705u,5160700u);r4=p;pc=t;goto out;}
L4ebf01:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1ad;
L4ebf0a:steps+=2;
r7=(4294967294u+r0);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5160722u,5160717u);r4=p;pc=t;goto out;}
L4ebf12:steps+=6;
r2=LD(u32,4,(0u+r0),5160722u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5160728u);r4=p;}
r1=LD(u32,4,(24u+r4),5160729u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5160733u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5160739u,5160734u);r4=p;pc=t;goto out;}
L4ebf23:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ebf2b:steps+=3;
r6=LD(u32,4,(24u+r4),5160747u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5160761u,5160756u);r4=p;pc=t;goto out;}
L4ebf39:steps+=3;
r0=LD(u32,4,(0u+r0),5160761u);
{u32 x=LD(u8,1,(4u+r0),5160763u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ebf45:steps+=2;
r3=(40u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5160782u,5160777u);r4=p;pc=t;goto out;}
L4ebf4e:steps+=7;
r2=LD(u32,4,(0u+r0),5160782u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(72u+r4),r4,5160792u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5160796u);r4=p;}
{u32 t=4200736u,p=r4-4;ST(u32,4,p,5160802u,5160797u);r4=p;pc=t;goto out;}
L4ebf62:steps+=2;
r6=r3;
{u32 t=5448160u,p=r4-4;ST(u32,4,p,5160809u,5160804u);r4=p;pc=t;goto out;}
L4ebf69:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ebf74:steps+=5;
r0=LD(u32,4,(32u+r4),5160820u);
r1=LD(u32,4,(40u+r4),5160824u);
ST(u32,4,(188u+r0),r1,5160828u);
r1=(460u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5160846u,5160841u);r4=p;pc=t;goto out;}
L4ebf8e:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4ed293;
L4ebf95:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5160853u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5160860u);
if(!cf)goto L4ebfac;
L4ebfa5:steps+=1;
r0=(464u+r4);
L4ebfac:steps+=3;
{u32 x=7361272u,p=r4-4;ST(u32,4,p,x,5160876u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5160881u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5160887u,5160882u);r4=p;pc=t;goto out;}
L4ebfb7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ec05d;
L4ebfc2:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5160905u,5160900u);r4=p;pc=t;goto out;}
L4ebfc9:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1ad;
L4ebfd2:steps+=2;
r7=(4294967294u+r0);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5160922u,5160917u);r4=p;pc=t;goto out;}
L4ebfda:steps+=6;
r0=LD(u32,4,(0u+r0),5160922u);
r1=LD(u32,4,(20u+r4),5160924u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5160932u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5160933u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5160939u,5160934u);r4=p;pc=t;goto out;}
L4ebfeb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ebff3:steps+=3;
r6=LD(u32,4,(24u+r4),5160947u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5160961u,5160956u);r4=p;pc=t;goto out;}
L4ec001:steps+=3;
r1=LD(u32,4,(0u+r0),5160961u);
{u32 x=LD(u8,1,(4u+r1),5160963u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ec00d:steps+=2;
r3=(40u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5160982u,5160977u);r4=p;pc=t;goto out;}
L4ec016:steps+=7;
r2=LD(u32,4,(0u+r0),5160982u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(72u+r4),r4,5160992u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5160996u);r4=p;}
{u32 t=4200736u,p=r4-4;ST(u32,4,p,5161002u,5160997u);r4=p;pc=t;goto out;}
L4ec02a:steps+=2;
r6=r3;
{u32 t=5448160u,p=r4-4;ST(u32,4,p,5161009u,5161004u);r4=p;pc=t;goto out;}
L4ec031:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ec03c:steps+=5;
r0=LD(u32,4,(32u+r4),5161020u);
r1=LD(u32,4,(40u+r4),5161024u);
ST(u32,4,(192u+r0),r1,5161028u);
r1=(460u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5161046u,5161041u);r4=p;pc=t;goto out;}
L4ec056:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4ed293;
L4ec05d:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5161053u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5161060u);
if(!cf)goto L4ec074;
L4ec06d:steps+=1;
r0=(464u+r4);
L4ec074:steps+=3;
{u32 x=7361296u,p=r4-4;ST(u32,4,p,x,5161076u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5161081u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5161087u,5161082u);r4=p;pc=t;goto out;}
L4ec07f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ec125;
L4ec08a:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5161105u,5161100u);r4=p;pc=t;goto out;}
L4ec091:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1ad;
L4ec09a:steps+=2;
r7=(4294967294u+r0);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5161122u,5161117u);r4=p;pc=t;goto out;}
L4ec0a2:steps+=6;
r0=LD(u32,4,(0u+r0),5161122u);
r1=LD(u32,4,(20u+r4),5161124u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5161132u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5161133u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5161139u,5161134u);r4=p;pc=t;goto out;}
L4ec0b3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ec0bb:steps+=3;
r6=LD(u32,4,(24u+r4),5161147u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5161161u,5161156u);r4=p;pc=t;goto out;}
L4ec0c9:steps+=3;
r1=LD(u32,4,(0u+r0),5161161u);
{u32 x=LD(u8,1,(4u+r1),5161163u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ec0d5:steps+=2;
r3=(40u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5161182u,5161177u);r4=p;pc=t;goto out;}
L4ec0de:steps+=7;
r2=LD(u32,4,(0u+r0),5161182u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(72u+r4),r4,5161192u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5161196u);r4=p;}
{u32 t=4200736u,p=r4-4;ST(u32,4,p,5161202u,5161197u);r4=p;pc=t;goto out;}
L4ec0f2:steps+=2;
r6=r3;
{u32 t=5448160u,p=r4-4;ST(u32,4,p,5161209u,5161204u);r4=p;pc=t;goto out;}
L4ec0f9:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ec104:steps+=5;
r0=LD(u32,4,(32u+r4),5161220u);
r1=LD(u32,4,(40u+r4),5161224u);
ST(u32,4,(204u+r0),r1,5161228u);
r1=(460u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5161246u,5161241u);r4=p;pc=t;goto out;}
L4ec11e:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4ed293;
L4ec125:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5161253u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5161260u);
if(!cf)goto L4ec13c;
L4ec135:steps+=1;
r0=(464u+r4);
L4ec13c:steps+=3;
{u32 x=7361324u,p=r4-4;ST(u32,4,p,x,5161276u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5161281u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5161287u,5161282u);r4=p;pc=t;goto out;}
L4ec147:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ec23e;
L4ec152:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5161305u,5161300u);r4=p;pc=t;goto out;}
L4ec159:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1ad;
L4ec162:steps+=6;
ST(u32,4,(436u+r4),r3,5161314u);
ST(u32,4,(440u+r4),r3,5161321u);
ST(u32,4,(444u+r4),r3,5161328u);
r7=(4294967294u+r0);
ST(u8,1,(560u+r4),47u,5161338u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5161351u,5161346u);r4=p;pc=t;goto out;}
L4ec187:steps+=6;
r0=LD(u32,4,(0u+r0),5161351u);
r1=LD(u32,4,(20u+r4),5161353u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5161361u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5161362u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5161368u,5161363u);r4=p;pc=t;goto out;}
L4ec198:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ec220;
L4ec1a0:steps+=3;
r6=LD(u32,4,(24u+r4),5161376u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5161390u,5161385u);r4=p;pc=t;goto out;}
L4ec1ae:steps+=7;
r2=LD(u32,4,(0u+r0),5161390u);
r0=LD(u32,4,(20u+r4),5161392u);
r1=(432u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5161403u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5161404u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5161405u);r4=p;}
{u32 t=5491056u,p=r4-4;ST(u32,4,p,5161411u,5161406u);r4=p;pc=t;goto out;}
L4ec1c3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ec220;
L4ec1c7:steps+=3;
r1=LD(u32,4,(436u+r4),5161415u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ec220;
L4ec1d2:steps+=5;
r0=LD(u32,4,(440u+r4),5161426u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ec220;
L4ec1e2:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(432u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5161456u,5161451u);r4=p;pc=t;goto out;}
L4ec1f0:steps+=5;
r1=LD(u32,4,(0u+r0),5161456u);
r3=LD(u32,4,(32u+r4),5161458u);
r7=1u;
ST(u32,4,(164u+r3),r1,5161467u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5161478u,5161473u);r4=p;pc=t;goto out;}
L4ec206:steps+=4;
r2=LD(u32,4,(0u+r0),5161478u);
ST(u32,4,(168u+r3),r2,5161480u);
ST(u8,1,(560u+r4),0u,5161486u);
{u32 t=6380496u,p=r4-4;ST(u32,4,p,5161499u,5161494u);r4=p;pc=t;goto out;}
L4ec21b:steps+=1;
{if(steps>=X->end){pc=5155293u;goto out_flags;}goto L4ea9dd;}
L4ec220:steps+=4;
r6=(432u+r4);
ST(u8,1,(19u+r4),1u,5161511u);
ST(u8,1,(560u+r4),0u,5161516u);
{u32 t=6380496u,p=r4-4;ST(u32,4,p,5161529u,5161524u);r4=p;pc=t;goto out;}
L4ec239:steps+=1;
{if(steps>=X->end){pc=5155293u;goto out_flags;}goto L4ea9dd;}
L4ec23e:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5161534u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5161541u);
if(!cf)goto L4ec255;
L4ec24e:steps+=1;
r0=(464u+r4);
L4ec255:steps+=3;
{u32 x=7361340u,p=r4-4;ST(u32,4,p,x,5161557u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5161562u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5161568u,5161563u);r4=p;pc=t;goto out;}
L4ec260:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ec3d3;
L4ec26b:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5161586u,5161581u);r4=p;pc=t;goto out;}
L4ec272:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1ad;
L4ec27b:steps+=9;
ST(u32,4,(436u+r4),r3,5161595u);
ST(u32,4,(440u+r4),r3,5161602u);
ST(u32,4,(444u+r4),r3,5161609u);
ST(u32,4,(76u+r4),r3,5161616u);
ST(u32,4,(80u+r4),r3,5161620u);
ST(u32,4,(84u+r4),r3,5161624u);
r7=(4294967293u+r0);
ST(u8,1,(560u+r4),49u,5161631u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5161644u,5161639u);r4=p;pc=t;goto out;}
L4ec2ac:steps+=6;
r2=LD(u32,4,(0u+r0),5161644u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5161650u);r4=p;}
r1=LD(u32,4,(24u+r4),5161651u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5161655u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5161661u,5161656u);r4=p;pc=t;goto out;}
L4ec2bd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ec3ac;
L4ec2c5:steps+=3;
r6=LD(u32,4,(24u+r4),5161669u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5161683u,5161678u);r4=p;pc=t;goto out;}
L4ec2d3:steps+=5;
r1=LD(u32,4,(20u+r4),5161683u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5161687u);r4=p;}
r1=LD(u32,4,(0u+r0),5161688u);
r2=(436u+r4);
{u32 t=5490208u,p=r4-4;ST(u32,4,p,5161702u,5161697u);r4=p;pc=t;goto out;}
L4ec2e6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ec3ac;
L4ec2ee:steps+=2;
r7=3u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5161720u,5161715u);r4=p;pc=t;goto out;}
L4ec2f8:steps+=7;
r0=LD(u32,4,(0u+r0),5161720u);
r1=LD(u32,4,(20u+r4),5161722u);
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5161730u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5161731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5161732u);r4=p;}
{u32 t=5491056u,p=r4-4;ST(u32,4,p,5161738u,5161733u);r4=p;pc=t;goto out;}
L4ec30a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ec3ac;
L4ec312:steps+=3;
r0=LD(u32,4,(76u+r4),5161746u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ec31e;
L4ec31a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4ec327;
L4ec31e:steps+=3;
r6=LD(u32,4,(80u+r4),5161758u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4ec327:steps+=2;
r1=(432u+r4);
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5161779u,5161774u);r4=p;pc=t;goto out;}
L4ec333:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ec3a5;
L4ec337:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ec3b1;
L4ec33d:steps+=1;
r1=(0u+r1);
L4ec340:steps+=2;
r6=(432u+r4);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5161804u,5161799u);r4=p;pc=t;goto out;}
L4ec34c:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5161804u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ec38b;
L4ec352:steps+=2;
r6=(72u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5161819u,5161814u);r4=p;pc=t;goto out;}
L4ec35b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5161819u);r4=p;}
r6=(436u+r4);
ST(u32,4,(44u+r4),r0,5161827u);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5161836u,5161831u);r4=p;pc=t;goto out;}
L4ec36c:steps+=2;
r1=r0;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5161843u,5161838u);r4=p;pc=t;goto out;}
L4ec373:steps+=4;
r2=LD(u8,1,(0u+r0),5161843u);
r1=LD(u32,4,(32u+r4),5161846u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5161850u);r4=p;}
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5161856u,5161851u);r4=p;pc=t;goto out;}
L4ec380:steps+=4;
r1=LD(u32,4,(40u+r4),5161856u);
r2=LD(u32,4,(0u+r1),5161860u);
ST(u32,4,(36u+r0),r2,5161862u);
goto L4ec390;
L4ec38b:steps+=1;
ST(u8,1,(19u+r4),1u,5161867u);
L4ec390:steps+=3;
r1=(432u+r4);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5161887u,5161882u);r4=p;pc=t;goto out;}
L4ec39f:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5161792u;goto out_flags;}goto L4ec340;}
L4ec3a3:steps+=1;
goto L4ec3b1;
L4ec3a5:steps+=2;
ST(u8,1,(31u+r4),1u,5161893u);
goto L4ec3b1;
L4ec3ac:steps+=1;
ST(u8,1,(19u+r4),1u,5161900u);
L4ec3b1:steps+=1;
r6=(72u+r4);
L4ec3b5:steps+=1;
{u32 t=6380496u,p=r4-4;ST(u32,4,p,5161914u,5161909u);r4=p;pc=t;goto out;}
L4ec3ba:steps+=3;
r1=(432u+r4);
ST(u8,1,(560u+r4),0u,5161921u);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,5161934u,5161929u);r4=p;pc=t;goto out;}
L4ec3ce:steps+=1;
{if(steps>=X->end){pc=5155293u;goto out_flags;}goto L4ea9dd;}
L4ec3d3:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5161939u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5161946u);
if(!cf)goto L4ec3ea;
L4ec3e3:steps+=1;
r0=(464u+r4);
L4ec3ea:steps+=3;
{u32 x=7361360u,p=r4-4;ST(u32,4,p,x,5161962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5161967u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5161973u,5161968u);r4=p;pc=t;goto out;}
L4ec3f5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ec4d0;
L4ec400:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5161991u,5161986u);r4=p;pc=t;goto out;}
L4ec407:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1ad;
L4ec410:steps+=6;
ST(u32,4,(492u+r4),r3,5162000u);
ST(u32,4,(496u+r4),r3,5162007u);
ST(u32,4,(500u+r4),r3,5162014u);
r7=(4294967294u+r0);
ST(u8,1,(560u+r4),50u,5162024u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5162037u,5162032u);r4=p;pc=t;goto out;}
L4ec435:steps+=6;
r2=LD(u32,4,(0u+r0),5162037u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5162043u);r4=p;}
r1=LD(u32,4,(24u+r4),5162044u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5162048u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5162054u,5162049u);r4=p;pc=t;goto out;}
L4ec446:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ec4b2;
L4ec44a:steps+=3;
r6=LD(u32,4,(24u+r4),5162058u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5162072u,5162067u);r4=p;pc=t;goto out;}
L4ec458:steps+=3;
r0=LD(u32,4,(0u+r0),5162072u);
{u32 x=LD(u8,1,(4u+r0),5162074u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ec4b2;
L4ec460:steps+=2;
r3=(40u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5162089u,5162084u);r4=p;pc=t;goto out;}
L4ec469:steps+=7;
r2=LD(u32,4,(0u+r0),5162089u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(72u+r4),r4,5162099u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5162103u);r4=p;}
{u32 t=4200736u,p=r4-4;ST(u32,4,p,5162109u,5162104u);r4=p;pc=t;goto out;}
L4ec47d:steps+=2;
r6=r3;
{u32 t=5448160u,p=r4-4;ST(u32,4,p,5162116u,5162111u);r4=p;pc=t;goto out;}
L4ec484:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ec4b2;
L4ec48b:steps+=6;
r0=LD(u32,4,(32u+r4),5162123u);
r1=LD(u32,4,(40u+r4),5162127u);
r6=(488u+r4);
ST(u32,4,(172u+r0),r1,5162138u);
ST(u8,1,(560u+r4),0u,5162144u);
{u32 t=6380496u,p=r4-4;ST(u32,4,p,5162157u,5162152u);r4=p;pc=t;goto out;}
L4ec4ad:steps+=1;
{if(steps>=X->end){pc=5155293u;goto out_flags;}goto L4ea9dd;}
L4ec4b2:steps+=4;
r6=(488u+r4);
ST(u8,1,(19u+r4),1u,5162169u);
ST(u8,1,(560u+r4),0u,5162174u);
{u32 t=6380496u,p=r4-4;ST(u32,4,p,5162187u,5162182u);r4=p;pc=t;goto out;}
L4ec4cb:steps+=1;
{if(steps>=X->end){pc=5155293u;goto out_flags;}goto L4ea9dd;}
L4ec4d0:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5162192u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5162199u);
if(!cf)goto L4ec4e7;
L4ec4e0:steps+=1;
r0=(464u+r4);
L4ec4e7:steps+=3;
{u32 x=7361376u,p=r4-4;ST(u32,4,p,x,5162215u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5162220u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5162226u,5162221u);r4=p;pc=t;goto out;}
L4ec4f2:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ec8b4;
L4ec4fd:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5162244u,5162239u);r4=p;pc=t;goto out;}
L4ec504:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1ad;
L4ec50d:steps+=7;
ST(u32,4,(436u+r4),r3,5162253u);
ST(u32,4,(440u+r4),r3,5162260u);
ST(u32,4,(444u+r4),r3,5162267u);
r2=(488u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5162281u);r4=p;}
ST(u8,1,(564u+r4),51u,5162282u);
{u32 t=5485792u,p=r4-4;ST(u32,4,p,5162295u,5162290u);r4=p;pc=t;goto out;}
L4ec537:steps+=3;
r7=1u;
ST(u8,1,(560u+r4),52u,5162300u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5162313u,5162308u);r4=p;pc=t;goto out;}
L4ec549:steps+=6;
r2=LD(u32,4,(0u+r0),5162313u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5162319u);r4=p;}
r1=LD(u32,4,(24u+r4),5162320u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5162324u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5162330u,5162325u);r4=p;pc=t;goto out;}
L4ec55a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ec882;
L4ec562:steps+=3;
r6=LD(u32,4,(24u+r4),5162338u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5162352u,5162347u);r4=p;pc=t;goto out;}
L4ec570:steps+=5;
r1=LD(u32,4,(20u+r4),5162352u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5162356u);r4=p;}
r1=LD(u32,4,(0u+r0),5162357u);
r2=(436u+r4);
{u32 t=5490208u,p=r4-4;ST(u32,4,p,5162371u,5162366u);r4=p;pc=t;goto out;}
L4ec583:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ec882;
L4ec58b:steps+=2;
r7=3u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5162389u,5162384u);r4=p;pc=t;goto out;}
L4ec595:steps+=4;
r0=LD(u32,4,(0u+r0),5162389u);
r1=LD(u32,4,(20u+r4),5162391u);
r6=(488u+r4);
{u32 t=5490992u,p=r4-4;ST(u32,4,p,5162407u,5162402u);r4=p;pc=t;goto out;}
L4ec5a7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ec882;
L4ec5af:steps+=3;
r0=LD(u32,4,(500u+r4),5162415u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ec5be;
L4ec5ba:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4ec5ca;
L4ec5be:steps+=3;
r6=LD(u32,4,(504u+r4),5162430u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4ec5ca:steps+=2;
r1=(432u+r4);
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5162454u,5162449u);r4=p;pc=t;goto out;}
L4ec5d6:steps+=3;
r2=r0;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ec87b;
L4ec5e0:steps+=3;
r6=LD(u32,4,(56u+r4),5162464u);
r1=(120u+r6);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5162476u,5162471u);r4=p;pc=t;goto out;}
L4ec5ec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ec841;
L4ec5f4:steps+=1;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5162489u,5162484u);r4=p;pc=t;goto out;}
L4ec5f9:steps+=1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5162494u,5162489u);r4=p;pc=t;goto out;}
L4ec5fe:steps+=2;
ST(u32,4,(60u+r4),r0,5162494u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5162503u,5162498u);r4=p;pc=t;goto out;}
L4ec607:steps+=1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5162508u,5162503u);r4=p;pc=t;goto out;}
L4ec60c:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5162512u);
ST(u32,4,(40u+r4),r7,5162516u);
if((cf|zf))goto L4ec772;
L4ec61e:steps+=1;
r7=r7;
L4ec620:steps+=6;
ST(u32,4,(76u+r4),r3,5162528u);
ST(u32,4,(80u+r4),r3,5162532u);
ST(u32,4,(84u+r4),r3,5162536u);
r6=(432u+r4);
ST(u8,1,(560u+r4),53u,5162547u);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5162560u,5162555u);r4=p;pc=t;goto out;}
L4ec640:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5162560u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ec73d;
L4ec64a:steps+=2;
r6=(496u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5162582u,5162577u);r4=p;pc=t;goto out;}
L4ec656:steps+=7;
r0=LD(u32,4,(0u+r0),5162582u);
r1=LD(u32,4,(20u+r4),5162584u);
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5162592u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5162593u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5162594u);r4=p;}
{u32 t=5491056u,p=r4-4;ST(u32,4,p,5162600u,5162595u);r4=p;pc=t;goto out;}
L4ec668:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ec73d;
L4ec670:steps+=3;
r1=LD(u32,4,(76u+r4),5162608u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ec73d;
L4ec67c:steps+=5;
r0=LD(u32,4,(80u+r4),5162620u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ec73d;
L4ec68e:steps+=3;
r7=(4294967295u+r0);
r6=(72u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5162650u,5162645u);r4=p;pc=t;goto out;}
L4ec69a:steps+=4;
r2=LD(u32,4,(0u+r0),5162650u);
r7=2u;
ST(u32,4,(32u+r4),r2,5162657u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5162666u,5162661u);r4=p;pc=t;goto out;}
L4ec6aa:steps+=4;
r0=LD(u32,4,(0u+r0),5162666u);
r7=1u;
ST(u32,4,(24u+r4),r0,5162673u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5162682u,5162677u);r4=p;pc=t;goto out;}
L4ec6ba:steps+=4;
r1=LD(u32,4,(0u+r0),5162682u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(68u+r4),r1,5162686u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5162695u,5162690u);r4=p;pc=t;goto out;}
L4ec6c7:steps+=3;
r3=LD(u32,4,(0u+r0),5162695u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4ec7db;
L4ec6d1:steps+=3;
r0=LD(u32,4,(68u+r4),5162705u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4ec7db;
L4ec6dd:steps+=4;
r2=LD(u32,4,(24u+r4),5162717u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(60u+r4),5162723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4ec7db;
L4ec6ed:steps+=4;
r1=LD(u32,4,(32u+r4),5162733u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r4),5162739u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4ec7db;
L4ec6fd:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5162749u);r4=p;}
r7=LD(u32,4,(44u+r4),5162750u);
r6=(436u+r4);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5162766u,5162761u);r4=p;pc=t;goto out;}
L4ec70e:steps+=2;
r1=r0;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5162773u,5162768u);r4=p;pc=t;goto out;}
L4ec715:steps+=4;
r2=LD(u8,1,(0u+r0),5162773u);
r1=LD(u32,4,(56u+r4),5162776u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5162780u);r4=p;}
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5162786u,5162781u);r4=p;pc=t;goto out;}
L4ec722:steps+=9;
r1=LD(u32,4,(68u+r4),5162786u);
r2=LD(u32,4,(24u+r4),5162790u);
ST(u32,4,(0u+r0),r3,5162794u);
ST(u32,4,(4u+r0),r1,5162796u);
r1=LD(u32,4,(32u+r4),5162799u);
ST(u32,4,(8u+r0),r2,5162803u);
ST(u32,4,(12u+r0),r1,5162806u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4ec742;
L4ec73d:steps+=1;
ST(u8,1,(19u+r4),1u,5162813u);
L4ec742:steps+=3;
r6=(72u+r4);
ST(u8,1,(560u+r4),52u,5162822u);
{u32 t=6380496u,p=r4-4;ST(u32,4,p,5162835u,5162830u);r4=p;pc=t;goto out;}
L4ec753:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(432u+r4);
ST(u32,4,(40u+r4),r7,5162845u);
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5162854u,5162849u);r4=p;pc=t;goto out;}
L4ec766:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5162528u;goto out_flags;}goto L4ec620;}
L4ec76e:steps+=1;
r6=LD(u32,4,(56u+r4),5162862u);
L4ec772:steps+=8;
ST(u32,4,(200u+r6),r3,5162866u);
r0=LD(u32,4,(80u+r6),5162872u);
r0=LD(u32,4,(0u+r0),5162875u);
r3=(76u+r6);
ST(u32,4,(48u+r4),r0,5162880u);
ST(u32,4,(44u+r4),r3,5162884u);
ST(u32,4,(60u+r4),r3,5162888u);
r4=(0u+r4);
L4ec790:steps+=5;
r1=LD(u32,4,(4u+r3),5162896u);
r6=(60u+r4);
r7=(44u+r4);
ST(u32,4,(64u+r4),r1,5162907u);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,5162916u,5162911u);r4=p;pc=t;goto out;}
L4ec7a4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ec887;
L4ec7ac:steps+=2;
r6=r7;
{u32 t=4834464u,p=r4-4;ST(u32,4,p,5162931u,5162926u);r4=p;pc=t;goto out;}
L4ec7b3:steps+=7;
r2=LD(u32,4,(24u+r0),5162931u);
r1=LD(u32,4,(56u+r4),5162934u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(12u+r0),5162941u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(200u+r1),5162946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ec7d0;
L4ec7ca:steps+=1;
ST(u32,4,(200u+r1),r0,5162954u);
L4ec7d0:steps+=2;
r6=(44u+r4);
{u32 t=5242432u,p=r4-4;ST(u32,4,p,5162969u,5162964u);r4=p;pc=t;goto out;}
L4ec7d9:steps+=1;
{if(steps>=X->end){pc=5162896u;goto out_flags;}goto L4ec790;}
L4ec7db:steps+=3;
{u32 x=7361396u,p=r4-4;ST(u32,4,p,x,5162971u);r4=p;}
r1=(520u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5162988u,5162983u);r4=p;pc=t;goto out;}
L4ec7ec:steps+=7;
r1=LD(u32,4,(20u+r4),5162988u);
ST(u8,1,(560u+r4),54u,5162992u);
r2=LD(u32,4,(0u+r1),5163000u);
r2=LD(u32,4,(36u+r2),5163002u);
r0=(516u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5163012u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5163015u,5163013u);r4=p;pc=t;goto out;}
L4ec807:steps+=2;
r1=(516u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5163027u,5163022u);r4=p;pc=t;goto out;}
L4ec813:steps+=2;
r6=(72u+r4);
{u32 t=6380496u,p=r4-4;ST(u32,4,p,5163036u,5163031u);r4=p;pc=t;goto out;}
L4ec81c:steps+=3;
r1=(488u+r4);
ST(u8,1,(560u+r4),51u,5163043u);
{u32 t=5485904u,p=r4-4;ST(u32,4,p,5163056u,5163051u);r4=p;pc=t;goto out;}
L4ec830:steps+=2;
r1=(432u+r4);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,5163068u,5163063u);r4=p;pc=t;goto out;}
L4ec83c:steps+=1;
goto L4ed285;
L4ec841:steps+=3;
{u32 x=7361428u,p=r4-4;ST(u32,4,p,x,5163073u);r4=p;}
r1=(520u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5163090u,5163085u);r4=p;pc=t;goto out;}
L4ec852:steps+=7;
r1=LD(u32,4,(20u+r4),5163090u);
ST(u8,1,(560u+r4),55u,5163094u);
r2=LD(u32,4,(0u+r1),5163102u);
r2=LD(u32,4,(36u+r2),5163104u);
r0=(516u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5163114u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5163117u,5163115u);r4=p;pc=t;goto out;}
L4ec86d:steps+=2;
r1=(516u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5163129u,5163124u);r4=p;pc=t;goto out;}
L4ec879:steps+=1;
{if(steps>=X->end){pc=5163036u;goto out_flags;}goto L4ec81c;}
L4ec87b:steps+=2;
ST(u8,1,(31u+r4),1u,5163131u);
goto L4ec887;
L4ec882:steps+=1;
ST(u8,1,(19u+r4),1u,5163138u);
L4ec887:steps+=3;
r1=(488u+r4);
ST(u8,1,(560u+r4),51u,5163150u);
{u32 t=5485904u,p=r4-4;ST(u32,4,p,5163163u,5163158u);r4=p;pc=t;goto out;}
L4ec89b:steps+=3;
r1=(432u+r4);
ST(u8,1,(560u+r4),0u,5163170u);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,5163183u,5163178u);r4=p;pc=t;goto out;}
L4ec8af:steps+=1;
{if(steps>=X->end){pc=5155293u;goto out_flags;}goto L4ea9dd;}
L4ec8b4:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5163188u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5163195u);
if(!cf)goto L4ec8cb;
L4ec8c4:steps+=1;
r0=(464u+r4);
L4ec8cb:steps+=3;
{u32 x=7361448u,p=r4-4;ST(u32,4,p,x,5163211u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5163216u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5163222u,5163217u);r4=p;pc=t;goto out;}
L4ec8d6:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ecae4;
L4ec8e1:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5163240u,5163235u);r4=p;pc=t;goto out;}
L4ec8e8:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1ad;
L4ec8f1:steps+=7;
ST(u32,4,(76u+r4),r3,5163249u);
ST(u32,4,(80u+r4),r3,5163253u);
ST(u32,4,(84u+r4),r3,5163257u);
r0=(488u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5163268u);r4=p;}
ST(u8,1,(564u+r4),56u,5163269u);
{u32 t=5485792u,p=r4-4;ST(u32,4,p,5163282u,5163277u);r4=p;pc=t;goto out;}
L4ec912:steps+=3;
r7=1u;
ST(u8,1,(560u+r4),57u,5163287u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5163300u,5163295u);r4=p;pc=t;goto out;}
L4ec924:steps+=6;
r2=LD(u32,4,(0u+r0),5163300u);
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5163306u);r4=p;}
r1=LD(u32,4,(24u+r4),5163307u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5163311u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5163317u,5163312u);r4=p;pc=t;goto out;}
L4ec935:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ecab5;
L4ec93d:steps+=3;
r6=LD(u32,4,(24u+r4),5163325u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5163339u,5163334u);r4=p;pc=t;goto out;}
L4ec94b:steps+=5;
r1=LD(u32,4,(20u+r4),5163339u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5163343u);r4=p;}
r1=LD(u32,4,(0u+r0),5163344u);
r2=(76u+r4);
{u32 t=5490208u,p=r4-4;ST(u32,4,p,5163355u,5163350u);r4=p;pc=t;goto out;}
L4ec95b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ecab5;
L4ec963:steps+=2;
r7=3u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5163373u,5163368u);r4=p;pc=t;goto out;}
L4ec96d:steps+=4;
r0=LD(u32,4,(0u+r0),5163373u);
r1=LD(u32,4,(20u+r4),5163375u);
r6=(488u+r4);
{u32 t=5490992u,p=r4-4;ST(u32,4,p,5163391u,5163386u);r4=p;pc=t;goto out;}
L4ec97f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ecab5;
L4ec987:steps+=3;
r0=LD(u32,4,(500u+r4),5163399u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ec99e;
L4ec992:steps+=3;
r3=LD(u32,4,(504u+r4),5163410u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L4ec99e:steps+=2;
r1=(72u+r4);
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5163431u,5163426u);r4=p;pc=t;goto out;}
L4ec9a7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ecaae;
L4ec9af:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ecaba;
L4ec9b9:steps+=1;
r4=(0u+r4);
L4ec9c0:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(436u+r4),r0,5163458u);
ST(u32,4,(440u+r4),r0,5163465u);
ST(u32,4,(444u+r4),r0,5163472u);
r7=r3;
r6=(72u+r4);
ST(u8,1,(560u+r4),58u,5163485u);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5163498u,5163493u);r4=p;pc=t;goto out;}
L4ec9ea:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5163498u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eca87;
L4ec9f4:steps+=2;
r6=(496u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5163520u,5163515u);r4=p;pc=t;goto out;}
L4eca00:steps+=7;
r0=LD(u32,4,(0u+r0),5163520u);
r1=LD(u32,4,(20u+r4),5163522u);
r2=(432u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5163533u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5163534u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5163535u);r4=p;}
{u32 t=5491056u,p=r4-4;ST(u32,4,p,5163541u,5163536u);r4=p;pc=t;goto out;}
L4eca15:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eca87;
L4eca19:steps+=3;
r1=LD(u32,4,(436u+r4),5163545u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eca87;
L4eca24:steps+=5;
r0=LD(u32,4,(440u+r4),5163556u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eca87;
L4eca35:steps+=3;
r7=(4294967295u+r0);
r6=(432u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5163588u,5163583u);r4=p;pc=t;goto out;}
L4eca44:steps+=4;
r2=LD(u32,4,(0u+r0),5163588u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(60u+r4),r2,5163592u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5163601u,5163596u);r4=p;pc=t;goto out;}
L4eca51:steps+=6;
r0=LD(u32,4,(0u+r0),5163601u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5163603u);r4=p;}
r7=r3;
r6=(76u+r4);
ST(u32,4,(36u+r4),r0,5163610u);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5163619u,5163614u);r4=p;pc=t;goto out;}
L4eca63:steps+=2;
r1=r0;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5163626u,5163621u);r4=p;pc=t;goto out;}
L4eca6a:steps+=4;
r1=LD(u8,1,(0u+r0),5163626u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5163629u);r4=p;}
r1=LD(u32,4,(48u+r4),5163630u);
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5163639u,5163634u);r4=p;pc=t;goto out;}
L4eca77:steps+=5;
r2=LD(u32,4,(32u+r4),5163639u);
r1=LD(u32,4,(60u+r4),5163643u);
ST(u32,4,(16u+r0),r2,5163647u);
ST(u32,4,(20u+r0),r1,5163650u);
goto L4eca8c;
L4eca87:steps+=1;
ST(u8,1,(19u+r4),1u,5163655u);
L4eca8c:steps+=2;
r6=(432u+r4);
{u32 t=6380496u,p=r4-4;ST(u32,4,p,5163672u,5163667u);r4=p;pc=t;goto out;}
L4eca98:steps+=3;
r1=(72u+r4);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5163684u,5163679u);r4=p;pc=t;goto out;}
L4ecaa4:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5163456u;goto out_flags;}goto L4ec9c0;}
L4ecaac:steps+=1;
goto L4ecaba;
L4ecaae:steps+=2;
ST(u8,1,(31u+r4),1u,5163694u);
goto L4ecaba;
L4ecab5:steps+=1;
ST(u8,1,(19u+r4),1u,5163701u);
L4ecaba:steps+=3;
r1=(488u+r4);
ST(u8,1,(560u+r4),56u,5163713u);
{u32 t=5485904u,p=r4-4;ST(u32,4,p,5163726u,5163721u);r4=p;pc=t;goto out;}
L4ecace:steps+=3;
r1=(72u+r4);
ST(u8,1,(560u+r4),0u,5163730u);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,5163743u,5163738u);r4=p;pc=t;goto out;}
L4ecadf:steps+=1;
{if(steps>=X->end){pc=5155293u;goto out_flags;}goto L4ea9dd;}
L4ecae4:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5163748u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5163755u);
if(!cf)goto L4ecafb;
L4ecaf4:steps+=1;
r0=(464u+r4);
L4ecafb:steps+=3;
{u32 x=7361468u,p=r4-4;ST(u32,4,p,x,5163771u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5163776u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5163782u,5163777u);r4=p;pc=t;goto out;}
L4ecb06:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eccc2;
L4ecb11:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5163800u,5163795u);r4=p;pc=t;goto out;}
L4ecb18:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1ad;
L4ecb21:steps+=9;
ST(u32,4,(436u+r4),r3,5163809u);
ST(u32,4,(440u+r4),r3,5163816u);
ST(u32,4,(444u+r4),r3,5163823u);
ST(u32,4,(492u+r4),r3,5163830u);
ST(u32,4,(496u+r4),r3,5163837u);
ST(u32,4,(500u+r4),r3,5163844u);
r7=(4294967293u+r0);
ST(u8,1,(560u+r4),60u,5163854u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5163867u,5163862u);r4=p;pc=t;goto out;}
L4ecb5b:steps+=6;
r0=LD(u32,4,(0u+r0),5163867u);
r1=LD(u32,4,(20u+r4),5163869u);
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5163877u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5163878u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5163884u,5163879u);r4=p;pc=t;goto out;}
L4ecb6c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eccb1;
L4ecb74:steps+=3;
r6=LD(u32,4,(24u+r4),5163892u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5163906u,5163901u);r4=p;pc=t;goto out;}
L4ecb82:steps+=5;
r1=LD(u32,4,(20u+r4),5163906u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5163910u);r4=p;}
r1=LD(u32,4,(0u+r0),5163911u);
r2=(436u+r4);
{u32 t=5490208u,p=r4-4;ST(u32,4,p,5163925u,5163920u);r4=p;pc=t;goto out;}
L4ecb95:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eccb1;
L4ecb9d:steps+=2;
r7=3u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5163943u,5163938u);r4=p;pc=t;goto out;}
L4ecba7:steps+=7;
r0=LD(u32,4,(0u+r0),5163943u);
r1=LD(u32,4,(20u+r4),5163945u);
r2=(488u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5163956u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5163957u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5163958u);r4=p;}
{u32 t=5491056u,p=r4-4;ST(u32,4,p,5163964u,5163959u);r4=p;pc=t;goto out;}
L4ecbbc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eccb1;
L4ecbc4:steps+=3;
r0=LD(u32,4,(492u+r4),5163972u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ecbd3;
L4ecbcf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4ecbdf;
L4ecbd3:steps+=3;
r6=LD(u32,4,(496u+r4),5163987u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4ecbdf:steps+=2;
r1=(432u+r4);
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5164011u,5164006u);r4=p;pc=t;goto out;}
L4ecbeb:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ecca0;
L4ecbf3:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4eccb6;
L4ecbfd:steps+=1;
r1=(0u+r1);
L4ecc00:steps+=2;
r6=(432u+r4);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5164044u,5164039u);r4=p;pc=t;goto out;}
L4ecc0c:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5164044u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ecc78;
L4ecc12:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5164050u);r4=p;}
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5164057u,5164052u);r4=p;pc=t;goto out;}
L4ecc19:steps+=2;
r1=r0;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5164064u,5164059u);r4=p;pc=t;goto out;}
L4ecc20:steps+=4;
r2=LD(u8,1,(0u+r0),5164064u);
r1=LD(u32,4,(44u+r4),5164067u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5164071u);r4=p;}
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5164077u,5164072u);r4=p;pc=t;goto out;}
L4ecc2d:steps+=3;
r6=(488u+r4);
r3=r0;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5164091u,5164086u);r4=p;pc=t;goto out;}
L4ecc3b:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5164091u);r4=p;}
r6=(436u+r4);
ST(u32,4,(64u+r4),r0,5164100u);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5164109u,5164104u);r4=p;pc=t;goto out;}
L4ecc4d:steps+=2;
r1=r0;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5164116u,5164111u);r4=p;pc=t;goto out;}
L4ecc54:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5164116u)))<<0)&255u);
r1=LD(u32,4,(60u+r4),5164118u);
r2=LD(u32,4,(0u+r1),5164122u);
ST(u8,1,(32u+r4),((r0>>0)&255u),5164124u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5164132u);r4=p;}
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5164137u);r4=p;}
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),r2,5164141u);
{u32 t=5226784u,p=r4-4;ST(u32,4,p,5164150u,5164145u);r4=p;pc=t;goto out;}
L4ecc76:steps+=1;
goto L4ecc7d;
L4ecc78:steps+=1;
ST(u8,1,(19u+r4),1u,5164152u);
L4ecc7d:steps+=3;
r1=(432u+r4);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5164172u,5164167u);r4=p;pc=t;goto out;}
L4ecc8c:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5164032u;goto out_flags;}goto L4ecc00;}
L4ecc94:steps+=2;
r6=(488u+r4);
{if(steps>=X->end){pc=5161909u;goto out_flags;}goto L4ec3b5;}
L4ecca0:steps+=3;
ST(u8,1,(31u+r4),1u,5164192u);
r6=(488u+r4);
{if(steps>=X->end){pc=5161909u;goto out_flags;}goto L4ec3b5;}
L4eccb1:steps+=1;
ST(u8,1,(19u+r4),1u,5164209u);
L4eccb6:steps+=2;
r6=(488u+r4);
{if(steps>=X->end){pc=5161909u;goto out_flags;}goto L4ec3b5;}
L4eccc2:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5164226u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5164233u);
if(!cf)goto L4eccd9;
L4eccd2:steps+=1;
r0=(464u+r4);
L4eccd9:steps+=3;
{u32 x=7361492u,p=r4-4;ST(u32,4,p,x,5164249u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5164254u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5164260u,5164255u);r4=p;pc=t;goto out;}
L4ecce4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ecd8a;
L4eccef:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5164278u,5164273u);r4=p;pc=t;goto out;}
L4eccf6:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1ad;
L4eccff:steps+=2;
r7=(4294967294u+r0);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5164295u,5164290u);r4=p;pc=t;goto out;}
L4ecd07:steps+=6;
r0=LD(u32,4,(0u+r0),5164295u);
r1=LD(u32,4,(20u+r4),5164297u);
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5164305u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5164306u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5164312u,5164307u);r4=p;pc=t;goto out;}
L4ecd18:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ecd20:steps+=3;
r6=LD(u32,4,(24u+r4),5164320u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5164334u,5164329u);r4=p;pc=t;goto out;}
L4ecd2e:steps+=3;
r1=LD(u32,4,(0u+r0),5164334u);
{u32 x=LD(u8,1,(4u+r1),5164336u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ecd3a:steps+=2;
r3=(60u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5164355u,5164350u);r4=p;pc=t;goto out;}
L4ecd43:steps+=7;
r2=LD(u32,4,(0u+r0),5164355u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,5164365u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5164369u);r4=p;}
{u32 t=4200736u,p=r4-4;ST(u32,4,p,5164375u,5164370u);r4=p;pc=t;goto out;}
L4ecd57:steps+=2;
r6=r3;
{u32 t=5448160u,p=r4-4;ST(u32,4,p,5164382u,5164377u);r4=p;pc=t;goto out;}
L4ecd5e:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ecd69:steps+=5;
r0=LD(u32,4,(44u+r4),5164393u);
r1=LD(u32,4,(60u+r4),5164397u);
ST(u32,4,(208u+r0),r1,5164401u);
r1=(460u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5164419u,5164414u);r4=p;pc=t;goto out;}
L4ecd83:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4ed293;
L4ecd8a:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5164426u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5164433u);
if(!cf)goto L4ecda1;
L4ecd9a:steps+=1;
r0=(464u+r4);
L4ecda1:steps+=3;
{u32 x=7361512u,p=r4-4;ST(u32,4,p,x,5164449u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5164454u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5164460u,5164455u);r4=p;pc=t;goto out;}
L4ecdac:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ecf15;
L4ecdb7:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5164478u,5164473u);r4=p;pc=t;goto out;}
L4ecdbe:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1ad;
L4ecdc7:steps+=9;
ST(u32,4,(436u+r4),r3,5164487u);
ST(u32,4,(440u+r4),r3,5164494u);
ST(u32,4,(444u+r4),r3,5164501u);
ST(u32,4,(492u+r4),r3,5164508u);
ST(u32,4,(496u+r4),r3,5164515u);
ST(u32,4,(500u+r4),r3,5164522u);
r7=(4294967293u+r0);
ST(u8,1,(560u+r4),62u,5164532u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5164545u,5164540u);r4=p;pc=t;goto out;}
L4ece01:steps+=6;
r0=LD(u32,4,(0u+r0),5164545u);
r1=LD(u32,4,(20u+r4),5164547u);
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5164555u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5164556u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5164562u,5164557u);r4=p;pc=t;goto out;}
L4ece12:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5164209u;goto out_flags;}goto L4eccb1;}
L4ece1a:steps+=3;
r6=LD(u32,4,(24u+r4),5164570u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5164584u,5164579u);r4=p;pc=t;goto out;}
L4ece28:steps+=5;
r1=LD(u32,4,(20u+r4),5164584u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5164588u);r4=p;}
r1=LD(u32,4,(0u+r0),5164589u);
r2=(436u+r4);
{u32 t=5490208u,p=r4-4;ST(u32,4,p,5164603u,5164598u);r4=p;pc=t;goto out;}
L4ece3b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5164209u;goto out_flags;}goto L4eccb1;}
L4ece43:steps+=2;
r7=3u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5164621u,5164616u);r4=p;pc=t;goto out;}
L4ece4d:steps+=7;
r0=LD(u32,4,(0u+r0),5164621u);
r1=LD(u32,4,(20u+r4),5164623u);
r2=(488u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5164634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5164635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5164636u);r4=p;}
{u32 t=5491056u,p=r4-4;ST(u32,4,p,5164642u,5164637u);r4=p;pc=t;goto out;}
L4ece62:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5164209u;goto out_flags;}goto L4eccb1;}
L4ece6a:steps+=3;
r0=LD(u32,4,(492u+r4),5164650u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ece79;
L4ece75:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4ece85;
L4ece79:steps+=3;
r6=LD(u32,4,(496u+r4),5164665u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4ece85:steps+=2;
r1=(432u+r4);
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5164689u,5164684u);r4=p;pc=t;goto out;}
L4ece91:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5164192u;goto out_flags;}goto L4ecca0;}
L4ece99:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=5164214u;goto out_flags;}goto L4eccb6;}
L4ecea3:steps+=2;
r6=(432u+r4);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5164719u,5164714u);r4=p;pc=t;goto out;}
L4eceaf:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5164719u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ecef1;
L4eceb5:steps+=2;
r6=(488u+r4);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5164737u,5164732u);r4=p;pc=t;goto out;}
L4ecec1:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5164737u);r4=p;}
r6=(436u+r4);
ST(u32,4,(64u+r4),r0,5164745u);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5164754u,5164749u);r4=p;pc=t;goto out;}
L4eced2:steps+=2;
r1=r0;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5164761u,5164756u);r4=p;pc=t;goto out;}
L4eced9:steps+=4;
r2=LD(u8,1,(0u+r0),5164761u);
r1=LD(u32,4,(44u+r4),5164764u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5164768u);r4=p;}
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5164774u,5164769u);r4=p;pc=t;goto out;}
L4ecee6:steps+=4;
r1=LD(u32,4,(60u+r4),5164774u);
r2=LD(u32,4,(0u+r1),5164778u);
ST(u32,4,(40u+r0),r2,5164780u);
goto L4ecef6;
L4ecef1:steps+=1;
ST(u8,1,(19u+r4),1u,5164785u);
L4ecef6:steps+=3;
r1=(432u+r4);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5164805u,5164800u);r4=p;pc=t;goto out;}
L4ecf05:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5164707u;goto out_flags;}goto L4ecea3;}
L4ecf09:steps+=2;
r6=(488u+r4);
{if(steps>=X->end){pc=5161909u;goto out_flags;}goto L4ec3b5;}
L4ecf15:steps+=3;
{u32 x=LD(u32,4,(484u+r4),5164821u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(464u+r4),5164828u);
if(!cf)goto L4ecf2c;
L4ecf25:steps+=1;
r0=(464u+r4);
L4ecf2c:steps+=3;
{u32 x=7361532u,p=r4-4;ST(u32,4,p,x,5164844u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5164849u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5164855u,5164850u);r4=p;pc=t;goto out;}
L4ecf37:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed10b;
L4ecf42:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5164873u,5164868u);r4=p;pc=t;goto out;}
L4ecf49:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1ad;
L4ecf52:steps+=9;
ST(u32,4,(492u+r4),r3,5164882u);
ST(u32,4,(496u+r4),r3,5164889u);
ST(u32,4,(500u+r4),r3,5164896u);
ST(u32,4,(436u+r4),r3,5164903u);
ST(u32,4,(440u+r4),r3,5164910u);
ST(u32,4,(444u+r4),r3,5164917u);
r7=(4294967293u+r0);
ST(u8,1,(560u+r4),64u,5164927u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5164940u,5164935u);r4=p;pc=t;goto out;}
L4ecf8c:steps+=6;
r2=LD(u32,4,(0u+r0),5164940u);
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5164946u);r4=p;}
r1=LD(u32,4,(24u+r4),5164947u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5164951u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5164957u,5164952u);r4=p;pc=t;goto out;}
L4ecf9d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ed0e1;
L4ecfa5:steps+=3;
r6=LD(u32,4,(24u+r4),5164965u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5164979u,5164974u);r4=p;pc=t;goto out;}
L4ecfb3:steps+=5;
r1=LD(u32,4,(20u+r4),5164979u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5164983u);r4=p;}
r1=LD(u32,4,(0u+r0),5164984u);
r2=(492u+r4);
{u32 t=5490208u,p=r4-4;ST(u32,4,p,5164998u,5164993u);r4=p;pc=t;goto out;}
L4ecfc6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ed0e1;
L4ecfce:steps+=2;
r7=3u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5165016u,5165011u);r4=p;pc=t;goto out;}
L4ecfd8:steps+=5;
r2=LD(u32,4,(20u+r4),5165016u);
r1=LD(u32,4,(0u+r0),5165020u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5165022u);r4=p;}
r2=(436u+r4);
{u32 t=5490208u,p=r4-4;ST(u32,4,p,5165035u,5165030u);r4=p;pc=t;goto out;}
L4ecfeb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ed0e1;
L4ecff3:steps+=2;
r1=(488u+r4);
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5165055u,5165050u);r4=p;pc=t;goto out;}
L4ecfff:steps+=3;
r1=(432u+r4);
r6=r0;
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5165069u,5165064u);r4=p;pc=t;goto out;}
L4ed00d:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed0b7;
L4ed015:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ed0e6;
L4ed01f:steps+=3;
r3=LD(u32,4,(44u+r4),5165087u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4ed030;
L4ed030:steps+=2;
r6=(432u+r4);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5165116u,5165111u);r4=p;pc=t;goto out;}
L4ed03c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5165116u);r4=p;}
r6=(492u+r4);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,5165129u,5165124u);r4=p;pc=t;goto out;}
L4ed049:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5165129u);r4=p;}
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5165137u);r4=p;}
{u32 t=4730208u,p=r4-4;ST(u32,4,p,5165143u,5165138u);r4=p;pc=t;goto out;}
L4ed057:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5165143u);r4=p;}
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5165148u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5165149u);r4=p;}
ST(u8,1,(572u+r4),65u,5165150u);
{u32 t=4730336u,p=r4-4;ST(u32,4,p,5165163u,5165158u);r4=p;pc=t;goto out;}
L4ed06b:steps+=3;
r6=(132u+r4);
ST(u8,1,(560u+r4),64u,5165170u);
{u32 t=4512944u,p=r4-4;ST(u32,4,p,5165183u,5165178u);r4=p;pc=t;goto out;}
L4ed07f:steps+=3;
r1=(488u+r4);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5165198u,5165193u);r4=p;pc=t;goto out;}
L4ed08e:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5165104u;goto out_flags;}goto L4ed030;}
L4ed092:steps+=2;
r1=(432u+r4);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,5165214u,5165209u);r4=p;pc=t;goto out;}
L4ed09e:steps+=3;
r1=(488u+r4);
ST(u8,1,(560u+r4),0u,5165221u);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,5165234u,5165229u);r4=p;pc=t;goto out;}
L4ed0b2:steps+=1;
{if(steps>=X->end){pc=5155293u;goto out_flags;}goto L4ea9dd;}
L4ed0b7:steps+=3;
r1=(432u+r4);
ST(u8,1,(31u+r4),1u,5165246u);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,5165256u,5165251u);r4=p;pc=t;goto out;}
L4ed0c8:steps+=3;
r1=(488u+r4);
ST(u8,1,(560u+r4),0u,5165263u);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,5165276u,5165271u);r4=p;pc=t;goto out;}
L4ed0dc:steps+=1;
{if(steps>=X->end){pc=5155293u;goto out_flags;}goto L4ea9dd;}
L4ed0e1:steps+=1;
ST(u8,1,(19u+r4),1u,5165281u);
L4ed0e6:steps+=2;
r1=(432u+r4);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,5165298u,5165293u);r4=p;pc=t;goto out;}
L4ed0f2:steps+=3;
r1=(488u+r4);
ST(u8,1,(560u+r4),0u,5165305u);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,5165318u,5165313u);r4=p;pc=t;goto out;}
L4ed106:steps+=1;
{if(steps>=X->end){pc=5155293u;goto out_flags;}goto L4ea9dd;}
L4ed10b:steps+=3;
{u32 x=7361548u,p=r4-4;ST(u32,4,p,x,5165323u);r4=p;}
r1=(464u+r4);
{u32 t=4201360u,p=r4-4;ST(u32,4,p,5165340u,5165335u);r4=p;pc=t;goto out;}
L4ed11c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5165340u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5165346u,5165341u);r4=p;pc=t;goto out;}
L4ed122:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed24d;
L4ed12d:steps+=2;
r0=r6;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,5165364u,5165359u);r4=p;pc=t;goto out;}
L4ed134:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed1ad;
L4ed139:steps+=3;
r7=(4294967294u+r0);
ST(u32,4,(32u+r4),r3,5165372u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5165381u,5165376u);r4=p;pc=t;goto out;}
L4ed145:steps+=6;
r0=LD(u32,4,(0u+r0),5165381u);
r1=LD(u32,4,(20u+r4),5165383u);
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5165391u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5165392u);r4=p;}
{u32 t=5153680u,p=r4-4;ST(u32,4,p,5165398u,5165393u);r4=p;pc=t;goto out;}
L4ed156:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ed15e:steps+=3;
r6=LD(u32,4,(24u+r4),5165406u);
r7=2u;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,5165420u,5165415u);r4=p;pc=t;goto out;}
L4ed16c:steps+=5;
r2=LD(u32,4,(0u+r0),5165420u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5165426u);r4=p;}
r1=LD(u32,4,(24u+r4),5165427u);
{u32 t=5489968u,p=r4-4;ST(u32,4,p,5165436u,5165431u);r4=p;pc=t;goto out;}
L4ed17c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5155304u;goto out_flags;}goto L4ea9e8;}
L4ed184:steps+=6;
{u32 x=LD(u32,4,(32u+r4),5165444u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(44u+r4),5165448u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=(460u+r4);
ST(u8,1,(212u+r0),((r2>>0)&255u),5165462u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5165473u,5165468u);r4=p;pc=t;goto out;}
L4ed1a1:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4ed293;
L4ed1a8:steps+=1;
r7=16u;
L4ed1ad:steps+=3;
{u32 x=7361588u,p=r4-4;ST(u32,4,p,x,5165485u);r4=p;}
r1=(520u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5165502u,5165497u);r4=p;pc=t;goto out;}
L4ed1be:steps+=7;
r1=LD(u32,4,(20u+r4),5165502u);
ST(u8,1,(560u+r4),67u,5165506u);
r2=LD(u32,4,(0u+r1),5165514u);
r2=LD(u32,4,(36u+r2),5165516u);
r0=(516u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5165526u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5165529u,5165527u);r4=p;pc=t;goto out;}
L4ed1d9:steps+=2;
{u32 x=LD(u32,4,(540u+r4),5165529u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ed1f2;
L4ed1e2:steps+=3;
r0=LD(u32,4,(520u+r4),5165538u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5165545u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5165551u,5165546u);r4=p;pc=t;goto out;}
L4ed1ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ed1f2:steps+=2;
{u32 x=LD(u32,4,(484u+r4),5165554u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ed291;
L4ed1ff:steps+=3;
r1=LD(u32,4,(464u+r4),5165567u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5165574u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5165580u,5165575u);r4=p;pc=t;goto out;}
L4ed20c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4ed291;
L4ed214:steps+=2;
{u32 x=LD(u8,1,(31u+r4),5165588u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5156904u;goto out_flags;}goto L4eb028;}
L4ed21f:steps+=3;
{u32 x=7361644u,p=r4-4;ST(u32,4,p,x,5165599u);r4=p;}
r1=(520u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5165616u,5165611u);r4=p;pc=t;goto out;}
L4ed230:steps+=7;
r1=LD(u32,4,(20u+r4),5165616u);
ST(u8,1,(560u+r4),70u,5165620u);
r0=LD(u32,4,(0u+r1),5165628u);
r0=LD(u32,4,(36u+r0),5165630u);
r2=(516u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5165640u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5165643u,5165641u);r4=p;pc=t;goto out;}
L4ed24b:steps+=1;
goto L4ed279;
L4ed24d:steps+=3;
{u32 x=7361572u,p=r4-4;ST(u32,4,p,x,5165645u);r4=p;}
r1=(520u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5165662u,5165657u);r4=p;pc=t;goto out;}
L4ed25e:steps+=1;
ST(u8,1,(560u+r4),66u,5165662u);
L4ed266:steps+=6;
r1=LD(u32,4,(20u+r4),5165670u);
r2=LD(u32,4,(0u+r1),5165674u);
r2=LD(u32,4,(36u+r2),5165676u);
r0=(516u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5165686u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5165689u,5165687u);r4=p;pc=t;goto out;}
L4ed279:steps+=1;
r1=(516u+r4);
L4ed280:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5165701u,5165696u);r4=p;pc=t;goto out;}
L4ed285:steps+=2;
r1=(460u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5165713u,5165708u);r4=p;pc=t;goto out;}
L4ed291:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L4ed293:steps+=9;
r1=LD(u32,4,(552u+r4),5165715u);
ST(u32,4,(0u+X->fs),r1,5165722u);
{u32 x=LD(u32,4,r4,5165729u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5165730u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5165731u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5165732u);r4+=4;r3=x;}
r1=LD(u32,4,(528u+r4),5165733u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5165747u,5165742u);r4=p;pc=t;goto out;}
L4ed2b3:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5165749u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5165750u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ed2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5165760u:goto L4ed2c0;
case 5165817u:goto L4ed2f9;
case 5165829u:goto L4ed305;
case 5165832u:goto L4ed308;
case 5165864u:goto L4ed328;
case 5165877u:goto L4ed335;
case 5165884u:goto L4ed33c;
case 5165897u:goto L4ed349;
case 5165909u:goto L4ed355;
case 5165912u:goto L4ed358;
case 5165928u:goto L4ed368;
case 5165941u:goto L4ed375;
case 5165953u:goto L4ed381;
case 5165956u:goto L4ed384;
case 5165971u:goto L4ed393;
case 5165980u:goto L4ed39c;
case 5165983u:goto L4ed39f;
case 5166012u:goto L4ed3bc;
default:goto out_flags;}
L4ed2c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5165760u);r4=p;}
{u32 x=7142311u,p=r4-4;ST(u32,4,p,x,5165762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5165767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5165773u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5165774u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5165775u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5165776u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5165777u);r4=p;}
r0=LD(u32,4,(7721152u),5165778u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5165785u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5165790u);
r5=LD(u32,4,(36u+r4),5165796u);
ST(u32,4,(28u+r4),4u,5165800u);
{u32 x=LD(u32,4,(156u+r5),5165808u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ed308;
L4ed2f9:steps+=3;
r0=LD(u32,4,(136u+r5),5165817u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5165823u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5165829u,5165824u);r4=p;pc=t;goto out;}
L4ed305:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ed308:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(156u+r5),15u,5165834u);
ST(u32,4,(152u+r5),r3,5165844u);
r6=(120u+r5);
ST(u8,1,(136u+r5),((r3>>0)&255u),5165853u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,5165864u,5165859u);r4=p;pc=t;goto out;}
L4ed328:steps+=3;
r0=(76u+r5);
ST(u8,1,(28u+r4),3u,5165867u);
{u32 t=5233344u,p=r4-4;ST(u32,4,p,5165877u,5165872u);r4=p;pc=t;goto out;}
L4ed335:steps+=3;
r0=LD(u32,4,(64u+r5),5165877u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ed358;
L4ed33c:steps+=4;
r1=LD(u32,4,(36u+r4),5165884u);
r7=LD(u32,4,(68u+r5),5165888u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5165891u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,5165897u,5165892u);r4=p;pc=t;goto out;}
L4ed349:steps+=4;
r0=LD(u32,4,(64u+r5),5165897u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5165903u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5165909u,5165904u);r4=p;pc=t;goto out;}
L4ed355:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ed358:steps+=6;
ST(u32,4,(64u+r5),r3,5165912u);
ST(u32,4,(68u+r5),r3,5165915u);
ST(u32,4,(72u+r5),r3,5165918u);
r0=LD(u32,4,(48u+r5),5165921u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ed384;
L4ed368:steps+=4;
r2=LD(u32,4,(36u+r4),5165928u);
r7=LD(u32,4,(52u+r5),5165932u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5165935u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,5165941u,5165936u);r4=p;pc=t;goto out;}
L4ed375:steps+=4;
r0=LD(u32,4,(48u+r5),5165941u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5165947u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5165953u,5165948u);r4=p;pc=t;goto out;}
L4ed381:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ed384:steps+=5;
ST(u32,4,(48u+r5),r3,5165956u);
ST(u32,4,(52u+r5),r3,5165959u);
ST(u32,4,(56u+r5),r3,5165962u);
{u32 x=LD(u32,4,(40u+r5),5165965u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ed39f;
L4ed393:steps+=3;
r0=LD(u32,4,(20u+r5),5165971u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5165974u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5165980u,5165975u);r4=p;pc=t;goto out;}
L4ed39c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ed39f:steps+=6;
ST(u32,4,(40u+r5),15u,5165983u);
ST(u32,4,(36u+r5),r3,5165990u);
r0=(4u+r5);
ST(u8,1,(20u+r5),((r3>>0)&255u),5165996u);
ST(u32,4,(28u+r4),4294967295u,5165999u);
{u32 t=4730144u,p=r4-4;ST(u32,4,p,5166012u,5166007u);r4=p;pc=t;goto out;}
L4ed3bc:steps+=9;
r1=LD(u32,4,(20u+r4),5166012u);
ST(u32,4,(0u+X->fs),r1,5166016u);
{u32 x=LD(u32,4,r4,5166023u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5166024u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5166025u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5166026u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5166027u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5166031u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ed3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5166048u:goto L4ed3e0;
case 5166096u:goto L4ed410;
case 5166119u:goto L4ed427;
case 5166141u:goto L4ed43d;
case 5166156u:goto L4ed44c;
case 5166179u:goto L4ed463;
case 5166203u:goto L4ed47b;
case 5166214u:goto L4ed486;
case 5166224u:goto L4ed490;
case 5166227u:goto L4ed493;
case 5166263u:goto L4ed4b7;
case 5166273u:goto L4ed4c1;
case 5166276u:goto L4ed4c4;
case 5166309u:goto L4ed4e5;
case 5166320u:goto L4ed4f0;
default:goto out_flags;}
L4ed3e0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5166048u);r4=p;}
{u32 x=7115280u,p=r4-4;ST(u32,4,p,x,5166050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5166055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5166061u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5166065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5166066u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5166067u);r4=p;}
r0=LD(u32,4,(7721152u),5166068u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5166075u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5166080u);
r5=LD(u32,4,(88u+r4),5166086u);
{u32 x=LD(u8,1,(108u+r5),5166090u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ed427;
L4ed410:steps+=9;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(72u+r4),5166098u);
ST(u32,4,(0u+X->fs),r1,5166102u);
{u32 x=LD(u32,4,r4,5166109u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5166110u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5166111u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5166112u);r4+=4;r5=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5166116u);r4+=12;goto out;}
L4ed427:steps+=6;
r0=LD(u32,4,(92u+r4),5166119u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5166123u);r4=p;}
{u32 x=7361664u,p=r4-4;ST(u32,4,p,x,5166125u);r4=p;}
r1=(68u+r5);
ST(u32,4,(116u+r5),r0,5166133u);
{u32 t=5235712u,p=r4-4;ST(u32,4,p,5166141u,5166136u);r4=p;pc=t;goto out;}
L4ed43d:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5166141u);r4=p;}
r7=7361668u;
r6=(48u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5166156u,5166151u);r4=p;pc=t;goto out;}
L4ed44c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5166156u);r4=p;}
r7=7322784u;
r6=(24u+r4);
ST(u32,4,(88u+r4),0u,5166166u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5166179u,5166174u);r4=p;pc=t;goto out;}
L4ed463:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5166182u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5166184u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5166186u);r4=p;}
r1=(188u+r5);
ST(u8,1,(92u+r4),1u,5166193u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5166203u,5166198u);r4=p;pc=t;goto out;}
L4ed47b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(40u+r4),5166208u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ed493;
L4ed486:steps+=3;
r1=LD(u32,4,(20u+r4),5166214u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5166218u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5166224u,5166219u);r4=p;pc=t;goto out;}
L4ed490:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ed493:steps+=7;
r7=15u;
ST(u32,4,(80u+r4),4294967295u,5166232u);
{u32 x=LD(u32,4,(68u+r4),5166240u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r7,5166244u);
ST(u32,4,(36u+r4),0u,5166248u);
ST(u8,1,(20u+r4),0u,5166256u);
if(cf)goto L4ed4c4;
L4ed4b7:steps+=3;
r2=LD(u32,4,(48u+r4),5166263u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5166267u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5166273u,5166268u);r4=p;pc=t;goto out;}
L4ed4c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ed4c4:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5166276u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5166278u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5166280u);r4=p;}
r1=(160u+r5);
ST(u32,4,(80u+r4),r7,5166287u);
ST(u32,4,(76u+r4),0u,5166291u);
ST(u8,1,(60u+r4),0u,5166299u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5166309u,5166304u);r4=p;pc=t;goto out;}
L4ed4e5:steps+=5;
r0=LD(u32,4,(0u+r5),5166309u);
r2=LD(u32,4,(48u+r0),5166312u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5166315u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5166320u,5166318u);r4=p;pc=t;goto out;}
L4ed4f0:steps+=10;
ST(u8,1,(108u+r5),((r0>>0)&255u),5166320u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(72u+r4),5166325u);
ST(u32,4,(0u+X->fs),r1,5166329u);
{u32 x=LD(u32,4,r4,5166336u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5166337u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5166338u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5166339u);r4+=4;r5=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5166343u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ed510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5166352u:goto L4ed510;
case 5166411u:goto L4ed54b;
case 5166437u:goto L4ed565;
case 5166448u:goto L4ed570;
case 5166482u:goto L4ed592;
case 5166491u:goto L4ed59b;
case 5166520u:goto L4ed5b8;
case 5166530u:goto L4ed5c2;
case 5166535u:goto L4ed5c7;
case 5166540u:goto L4ed5cc;
case 5166545u:goto L4ed5d1;
case 5166584u:goto L4ed5f8;
case 5166625u:goto L4ed621;
case 5166661u:goto L4ed645;
case 5166677u:goto L4ed655;
case 5166687u:goto L4ed65f;
case 5166690u:goto L4ed662;
case 5166729u:goto L4ed689;
case 5166739u:goto L4ed693;
case 5166742u:goto L4ed696;
case 5166753u:goto L4ed6a1;
case 5166757u:goto L4ed6a5;
case 5166762u:goto L4ed6aa;
case 5166776u:goto L4ed6b8;
case 5166790u:goto L4ed6c6;
case 5166797u:goto L4ed6cd;
case 5166802u:goto L4ed6d2;
case 5166813u:goto L4ed6dd;
case 5166818u:goto L4ed6e2;
case 5166835u:goto L4ed6f3;
case 5166840u:goto L4ed6f8;
case 5166843u:goto L4ed6fb;
case 5166854u:goto L4ed706;
case 5166869u:goto L4ed715;
case 5166891u:goto L4ed72b;
case 5166908u:goto L4ed73c;
case 5166930u:goto L4ed752;
case 5166940u:goto L4ed75c;
case 5166951u:goto L4ed767;
case 5166994u:goto L4ed792;
case 5167009u:goto L4ed7a1;
case 5167024u:goto L4ed7b0;
case 5167029u:goto L4ed7b5;
case 5167045u:goto L4ed7c5;
case 5167078u:goto L4ed7e6;
case 5167099u:goto L4ed7fb;
case 5167110u:goto L4ed806;
case 5167120u:goto L4ed810;
case 5167132u:goto L4ed81c;
case 5167138u:goto L4ed822;
case 5167149u:goto L4ed82d;
case 5167155u:goto L4ed833;
case 5167188u:goto L4ed854;
case 5167204u:goto L4ed864;
case 5167216u:goto L4ed870;
case 5167228u:goto L4ed87c;
case 5167234u:goto L4ed882;
case 5167245u:goto L4ed88d;
case 5167251u:goto L4ed893;
case 5167284u:goto L4ed8b4;
case 5167300u:goto L4ed8c4;
case 5167317u:goto L4ed8d5;
default:goto out_flags;}
L4ed510:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5166352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5166358u);r4=p;}
{u32 x=7149331u,p=r4-4;ST(u32,4,p,x,5166360u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5166365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5166371u);r4=p;}
{u32 x=r4,y=(312u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5166378u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5166379u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5166380u);r4=p;}
r0=LD(u32,4,(7721152u),5166381u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5166388u);r4=p;}
r0=(328u+r4);
ST(u32,4,(0u+X->fs),r0,5166396u);
r6=LD(u32,4,(8u+r5),5166402u);
{u32 x=LD(u8,1,(108u+r6),5166405u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ed565;
L4ed54b:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(328u+r4),5166413u);
ST(u32,4,(0u+X->fs),r1,5166420u);
{u32 x=LD(u32,4,r4,5166427u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5166428u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5166429u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5166430u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5166433u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5166434u);r4+=16;goto out;}
L4ed565:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5166437u);r4=p;}
r0=(112u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5166442u);r4=p;}
{u32 t=5151168u,p=r4-4;ST(u32,4,p,5166448u,5166443u);r4=p;pc=t;goto out;}
L4ed570:steps+=8;
ST(u32,4,(336u+r4),0u,5166448u);
r3=LD(u32,4,(140u+r6),5166459u);
r1=LD(u32,4,(4u+r3),5166465u);
{u32 x=r6,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5166474u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5166475u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5166476u);r4=p;}
{u32 t=5240784u,p=r4-4;ST(u32,4,p,5166482u,5166477u);r4=p;pc=t;goto out;}
L4ed592:steps+=3;
r1=r6;
r7=r0;
{u32 t=5240944u,p=r4-4;ST(u32,4,p,5166491u,5166486u);r4=p;pc=t;goto out;}
L4ed59b:steps+=7;
ST(u32,4,(4u+r3),r7,5166491u);
r0=LD(u32,4,(4u+r7),5166494u);
r2=(108u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5166501u);r4=p;}
ST(u32,4,(0u+r0),r7,5166502u);
ST(u32,4,(340u+r4),4294967295u,5166504u);
{u32 t=5165760u,p=r4-4;ST(u32,4,p,5166520u,5166515u);r4=p;pc=t;goto out;}
L4ed5b8:steps+=4;
r0=LD(u32,4,(4u+r6),5166520u);
r3=LD(u32,4,(4u+r0),5166523u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed5c7;
L4ed5c2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5166535u,5166530u);r4=p;pc=t;goto out;}
L4ed5c7:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5166535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed5d1;
L4ed5cc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5166545u,5166540u);r4=p;pc=t;goto out;}
L4ed5d1:steps+=10;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5166545u);r4=p;}
r6=(8u+r3);
r3=15u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=7361696u,p=r4-4;ST(u32,4,p,x,5166557u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r3,5166566u);
ST(u32,4,(76u+r4),r7,5166570u);
ST(u8,1,(60u+r4),0u,5166574u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5166584u,5166579u);r4=p;pc=t;goto out;}
L4ed5f8:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5166584u);r4=p;}
ST(u32,4,(340u+r4),1u,5166586u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5166597u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5166602u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r3,5166607u);
ST(u32,4,(108u+r4),r7,5166611u);
ST(u8,1,(92u+r4),0u,5166615u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5166625u,5166620u);r4=p;pc=t;goto out;}
L4ed621:steps+=9;
ST(u32,4,(104u+r4),r6,5166625u);
r7=LD(u32,4,(8u+r5),5166629u);
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5166636u);r4=p;}
{u32 x=r7,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5166643u);r4=p;}
r3=(44u+r4);
ST(u8,1,(344u+r4),2u,5166648u);
{u32 t=5228160u,p=r4-4;ST(u32,4,p,5166661u,5166656u);r4=p;pc=t;goto out;}
L4ed645:steps+=5;
{u32 x=LD(u32,4,(100u+r4),5166661u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r0),5166666u);
r3=LD(u32,4,(0u+r0),5166669u);
ST(u32,4,(32u+r4),r2,5166671u);
if(cf)goto L4ed662;
L4ed655:steps+=3;
r0=LD(u32,4,(80u+r4),5166677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5166681u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5166687u,5166682u);r4=p;pc=t;goto out;}
L4ed65f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ed662:steps+=6;
ST(u32,4,(336u+r4),4294967295u,5166690u);
{u32 x=LD(u32,4,(72u+r4),5166701u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),15u,5166706u);
ST(u32,4,(96u+r4),0u,5166714u);
ST(u8,1,(80u+r4),0u,5166722u);
if(cf)goto L4ed696;
L4ed689:steps+=3;
r1=LD(u32,4,(52u+r4),5166729u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5166733u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5166739u,5166734u);r4=p;pc=t;goto out;}
L4ed693:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ed696:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),5166744u);
ST(u32,4,(40u+r4),r2,5166747u);
if(zf)goto L4ed6a5;
L4ed6a1:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ed6aa;
L4ed6a5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5166762u,5166757u);r4=p;pc=t;goto out;}
L4ed6aa:steps+=3;
r0=LD(u32,4,(40u+r4),5166762u);
{u32 x=LD(u32,4,(32u+r4),5166766u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5166411u;goto out_flags;}goto L4ed54b;}
L4ed6b8:steps+=5;
r1=LD(u32,4,(12u+r5),5166776u);
r7=(120u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5166782u);r4=p;}
r0=r7;
{u32 t=5223328u,p=r4-4;ST(u32,4,p,5166790u,5166785u);r4=p;pc=t;goto out;}
L4ed6c6:steps+=2;
r1=r7;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5166797u,5166792u);r4=p;pc=t;goto out;}
L4ed6cd:steps+=1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5166802u,5166797u);r4=p;pc=t;goto out;}
L4ed6d2:steps+=2;
ST(u32,4,(200u+r6),r0,5166802u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5166813u,5166808u);r4=p;pc=t;goto out;}
L4ed6dd:steps+=1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5166818u,5166813u);r4=p;pc=t;goto out;}
L4ed6e2:steps+=5;
ST(u32,4,(188u+r6),r0,5166818u);
r0=LD(u32,4,(16u+r5),5166824u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(24u+r0),5166829u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ed6f8;
L4ed6f3:steps+=2;
r0=LD(u32,4,(4u+r0),5166835u);
goto L4ed6fb;
L4ed6f8:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ed6fb:steps+=3;
{u32 x=7353052u,p=r4-4;ST(u32,4,p,x,5166843u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5166848u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,5166854u,5166849u);r4=p;pc=t;goto out;}
L4ed706:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5166859u);
if(zf){if(steps>=X->end){pc=5166411u;goto out_flags;}goto L4ed54b;}
L4ed715:steps+=7;
r2=LD(u32,4,(16u+r5),5166869u);
r1=LD(u32,4,(8u+r5),5166872u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5166875u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5166877u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5166879u);r4=p;}
{u32 x=r1,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5166891u,5166886u);r4=p;pc=t;goto out;}
L4ed72b:steps+=6;
r0=(188u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5166897u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5166898u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5166899u);r4=p;}
r1=r6;
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5166908u,5166903u);r4=p;pc=t;goto out;}
L4ed73c:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5166914u);r4=p;}
r0=LD(u32,4,(36u+r4),5166915u);
{u32 x=7361704u,p=r4-4;ST(u32,4,p,x,5166919u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5166924u);r4=p;}
{u32 t=6908454u,p=r4-4;ST(u32,4,p,5166930u,5166925u);r4=p;pc=t;goto out;}
L4ed752:steps+=3;
r1=LD(u32,4,(44u+r4),5166930u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5166934u);r4=p;}
{u32 t=6901687u,p=r4-4;ST(u32,4,p,5166940u,5166935u);r4=p;pc=t;goto out;}
L4ed75c:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed806;
L4ed767:steps+=11;
r1=LD(u32,4,(28u+r4),5166951u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5166959u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5166964u);r4=p;}
{u32 x=7361712u,p=r4-4;ST(u32,4,p,x,5166965u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5166970u);r4=p;}
ST(u8,1,(36u+r4),0u,5166971u);
ST(u8,1,(37u+r4),0u,5166976u);
ST(u32,4,(40u+r4),0u,5166981u);
{u32 t=6908454u,p=r4-4;ST(u32,4,p,5166994u,5166989u);r4=p;pc=t;goto out;}
L4ed792:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r4),5166994u)))<<0)&255u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),5167003u);
if(zf)goto L4ed806;
L4ed7a1:steps+=4;
r2=LD(u32,4,(24u+r4),5167009u);
r1=r7;
ST(u32,4,(56u+r4),r2,5167015u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5167024u,5167019u);r4=p;pc=t;goto out;}
L4ed7b0:steps+=1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5167029u,5167024u);r4=p;pc=t;goto out;}
L4ed7b5:steps+=5;
ST(u32,4,(60u+r4),r0,5167029u);
r0=LD(u32,4,(20u+r4),5167033u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5167037u);r4=p;}
r1=r6;
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5167045u,5167040u);r4=p;pc=t;goto out;}
L4ed7c5:steps+=11;
r2=LD(u32,4,(60u+r4),5167045u);
ST(u32,4,(0u+r0),r3,5167049u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5167053u);
r1=LD(u32,4,(56u+r4),5167056u);
ST(u32,4,(8u+r0),r1,5167060u);
ST(u32,4,(12u+r0),r2,5167063u);
r0=LD(u32,4,(36u+r4),5167066u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5167070u);r4=p;}
r1=r6;
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5167078u,5167073u);r4=p;pc=t;goto out;}
L4ed7e6:steps+=6;
r1=LD(u32,4,(24u+r4),5167078u);
r2=LD(u32,4,(28u+r4),5167082u);
ST(u32,4,(36u+r0),r1,5167086u);
{u32 x=r3,y=(LD(u32,4,(24u+r4),5167089u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5167093u);r4=p;}
{u32 t=6901687u,p=r4-4;ST(u32,4,p,5167099u,5167094u);r4=p;pc=t;goto out;}
L4ed7fb:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5166951u;goto out_flags;}goto L4ed767;}
L4ed806:steps+=3;
r3=(r3&4294967040u)|((((u32)(65u))<<0)&255u);
ST(u8,1,(20u+r4),((r3>>0)&255u),5167112u);
r4=(0u+r4);
L4ed810:steps+=4;
r0=LD(u32,4,(20u+r4),5167120u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5167124u);r4=p;}
r1=r6;
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5167132u,5167127u);r4=p;pc=t;goto out;}
L4ed81c:steps+=2;
{u32 x=LD(u32,4,(36u+r0),5167132u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed854;
L4ed822:steps+=4;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r1=r6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5167143u);r4=p;}
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5167149u,5167144u);r4=p;pc=t;goto out;}
L4ed82d:steps+=2;
{u32 x=LD(u32,4,(36u+r0),5167149u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ed854;
L4ed833:steps+=10;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(20u+r4),5167155u)))<<0)&255u);
ST(u8,1,(25u+r4),((r3>>0)&255u),5167159u);
r3=LD(u32,4,(8u+r5),5167163u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5167170u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5167175u);r4=p;}
{u32 x=r3,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(32u+r4),((r1>>0)&255u),5167179u);
{u32 t=5227744u,p=r4-4;ST(u32,4,p,5167188u,5167183u);r4=p;pc=t;goto out;}
L4ed854:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(20u+r4),5167188u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(20u+r4),((r3>>0)&255u),5167198u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5167120u;goto out_flags;}goto L4ed810;}
L4ed864:steps+=3;
r3=(r3&4294967040u)|((((u32)(97u))<<0)&255u);
ST(u8,1,(20u+r4),((r3>>0)&255u),5167206u);
r3=(0u+r3);
L4ed870:steps+=4;
r1=LD(u32,4,(20u+r4),5167216u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5167220u);r4=p;}
r1=r6;
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5167228u,5167223u);r4=p;pc=t;goto out;}
L4ed87c:steps+=2;
{u32 x=LD(u32,4,(36u+r0),5167228u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ed8b4;
L4ed882:steps+=4;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r1=r6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5167239u);r4=p;}
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5167245u,5167240u);r4=p;pc=t;goto out;}
L4ed88d:steps+=2;
{u32 x=LD(u32,4,(36u+r0),5167245u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ed8b4;
L4ed893:steps+=10;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r4),5167251u)))<<0)&255u);
ST(u8,1,(25u+r4),((r3>>0)&255u),5167255u);
r3=LD(u32,4,(8u+r5),5167259u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5167266u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5167271u);r4=p;}
{u32 x=r3,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(32u+r4),((r2>>0)&255u),5167275u);
{u32 t=5227744u,p=r4-4;ST(u32,4,p,5167284u,5167279u);r4=p;pc=t;goto out;}
L4ed8b4:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(20u+r4),5167284u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(122u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(20u+r4),((r3>>0)&255u),5167294u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5167216u;goto out_flags;}goto L4ed870;}
L4ed8c4:steps+=5;
r0=LD(u32,4,(28u+r4),5167300u);
r2=LD(u32,4,(8u+r5),5167304u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5167307u);r4=p;}
ST(u8,1,(108u+r2),1u,5167308u);
{u32 t=6901895u,p=r4-4;ST(u32,4,p,5167317u,5167312u);r4=p;pc=t;goto out;}
L4ed8d5:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(328u+r4),5167322u);
ST(u32,4,(0u+X->fs),r1,5167329u);
{u32 x=LD(u32,4,r4,5167336u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5167337u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5167338u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5167339u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5167342u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5167343u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ed900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5167360u:goto L4ed900;
case 5167371u:goto L4ed90b;
default:goto out_flags;}
L4ed900:steps+=2;
ST(u32,4,(0u+r6),7362424u,5167360u);
{u32 t=4219824u,p=r4-4;ST(u32,4,p,5167371u,5167366u);r4=p;pc=t;goto out;}
L4ed90b:steps+=14;
ST(u32,4,(20u+r6),r0,5167371u);
ST(u8,1,(33u+r0),1u,5167374u);
r0=LD(u32,4,(20u+r6),5167378u);
ST(u32,4,(4u+r0),r0,5167381u);
r0=LD(u32,4,(20u+r6),5167384u);
ST(u32,4,(0u+r0),r0,5167387u);
r0=LD(u32,4,(20u+r6),5167389u);
ST(u32,4,(8u+r0),r0,5167392u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),r0,5167397u);
ST(u32,4,(8u+r6),r0,5167400u);
ST(u8,1,(12u+r6),((r0>>0)&255u),5167403u);
r0=r6;
{pc=LD(u32,4,r4,5167408u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ed940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5167424u:goto L4ed940;
case 5167432u:goto L4ed948;
case 5167439u:goto L4ed94f;
case 5167445u:goto L4ed955;
case 5167448u:goto L4ed958;
case 5167456u:goto L4ed960;
case 5167462u:goto L4ed966;
default:goto out_flags;}
L4ed940:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5167424u);r4=p;}
r6=r1;
{u32 t=5167616u,p=r4-4;ST(u32,4,p,5167432u,5167427u);r4=p;pc=t;goto out;}
L4ed948:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5167432u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ed958;
L4ed94f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5167439u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5167445u,5167440u);r4=p;pc=t;goto out;}
L4ed955:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ed958:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5167450u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5167451u);r4+=8;goto out;}
L4ed960:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5167456u);r4=p;}
{u32 t=5235616u,p=r4-4;ST(u32,4,p,5167462u,5167457u);r4=p;pc=t;goto out;}
L4ed966:steps+=2;
{u32 x=LD(u32,4,r4,5167462u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5167463u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ed970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5167472u:goto L4ed970;
case 5167550u:goto L4ed9be;
case 5167564u:goto L4ed9cc;
case 5167581u:goto L4ed9dd;
case 5167584u:goto L4ed9e0;
default:goto out_flags;}
L4ed970:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5167472u);r4=p;}
{u32 x=7149259u,p=r4-4;ST(u32,4,p,x,5167474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5167479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5167485u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5167486u);r4=p;}
r0=LD(u32,4,(7721152u),5167487u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5167494u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5167499u);
r0=LD(u32,4,(28u+r4),5167505u);
r6=LD(u32,4,(24u+r4),5167509u);
ST(u32,4,(0u+r6),7362424u,5167513u);
r1=LD(u32,4,(4u+r0),5167519u);
ST(u32,4,(4u+r6),r1,5167522u);
r2=LD(u32,4,(8u+r0),5167525u);
ST(u32,4,(8u+r6),r2,5167528u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(12u+r0),5167531u)))<<0)&255u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(12u+r6),((r1>>0)&255u),5167537u);
r1=(16u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5167543u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5167544u);r4=p;}
{u32 t=5228672u,p=r4-4;ST(u32,4,p,5167550u,5167545u);r4=p;pc=t;goto out;}
L4ed9be:steps+=3;
ST(u32,4,(16u+r4),0u,5167550u);
{u32 x=LD(u8,1,(12u+r6),5167558u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ed9e0;
L4ed9cc:steps+=6;
r2=LD(u32,4,(4u+r6),5167564u);
r0=LD(u32,4,(0u+r2),5167567u);
r1=LD(u32,4,(116u+r0),5167569u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5167572u);r4=p;}
r1=LD(u32,4,(8u+r6),5167573u);
{u32 t=5612528u,p=r4-4;ST(u32,4,p,5167581u,5167576u);r4=p;pc=t;goto out;}
L4ed9dd:steps+=1;
ST(u32,4,(8u+r6),r0,5167581u);
L4ed9e0:steps+=7;
r0=r6;
r1=LD(u32,4,(8u+r4),5167586u);
ST(u32,4,(0u+X->fs),r1,5167590u);
{u32 x=LD(u32,4,r4,5167597u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5167598u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5167602u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4eda00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5167616u:goto L4eda00;
case 5167678u:goto L4eda3e;
case 5167685u:goto L4eda45;
case 5167693u:goto L4eda4d;
case 5167709u:goto L4eda5d;
default:goto out_flags;}
L4eda00:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5167616u);r4=p;}
{u32 x=7115227u,p=r4-4;ST(u32,4,p,x,5167618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5167623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5167629u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5167633u);r4=p;}
r0=LD(u32,4,(7721152u),5167634u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5167641u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5167646u);
r6=r1;
ST(u32,4,(12u+r4),r6,5167654u);
ST(u32,4,(0u+r6),7362424u,5167658u);
ST(u32,4,(24u+r4),0u,5167664u);
{u32 x=LD(u8,1,(12u+r6),5167672u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eda4d;
L4eda3e:steps+=3;
r1=LD(u32,4,(8u+r6),5167678u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eda4d;
L4eda45:steps+=4;
r0=LD(u32,4,(0u+r1),5167685u);
r2=LD(u32,4,(0u+r0),5167687u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5167689u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5167693u,5167691u);r4=p;pc=t;goto out;}
L4eda4d:steps+=3;
r0=(16u+r6);
ST(u32,4,(24u+r4),4294967295u,5167696u);
{u32 t=5235616u,p=r4-4;ST(u32,4,p,5167709u,5167704u);r4=p;pc=t;goto out;}
L4eda5d:steps+=6;
r1=LD(u32,4,(16u+r4),5167709u);
ST(u32,4,(0u+X->fs),r1,5167713u);
{u32 x=LD(u32,4,r4,5167720u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5167721u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5167725u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4eda70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5167728u:goto L4eda70;
case 5167776u:goto L4edaa0;
case 5167807u:goto L4edabf;
case 5167833u:goto L4edad9;
case 5167849u:goto L4edae9;
case 5167855u:goto L4edaef;
case 5167857u:goto L4edaf1;
case 5167859u:goto L4edaf3;
case 5167867u:goto L4edafb;
default:goto out_flags;}
L4eda70:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5167728u);r4=p;}
{u32 x=7157065u,p=r4-4;ST(u32,4,p,x,5167730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5167735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5167741u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5167745u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5167746u);r4=p;}
r0=LD(u32,4,(7721152u),5167747u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5167754u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5167759u);
r6=LD(u32,4,(36u+r4),5167765u);
r0=r6;
{u32 t=5136576u,p=r4-4;ST(u32,4,p,5167776u,5167771u);r4=p;pc=t;goto out;}
L4edaa0:steps+=8;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r7,5167778u);
ST(u32,4,(0u+r6),7362436u,5167782u);
ST(u32,4,(32u+r6),r7,5167788u);
ST(u32,4,(36u+r6),r7,5167791u);
ST(u32,4,(40u+r6),r7,5167794u);
ST(u8,1,(28u+r4),1u,5167797u);
{u32 t=5235680u,p=r4-4;ST(u32,4,p,5167807u,5167802u);r4=p;pc=t;goto out;}
L4edabf:steps+=7;
ST(u32,4,(52u+r6),r0,5167807u);
ST(u32,4,(56u+r6),r7,5167810u);
ST(u8,1,(28u+r4),2u,5167813u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5167818u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5167818u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=216u,p=r4-4;ST(u32,4,p,x,5167820u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5167825u;if(X->exec(X->cpu,5,67765993996352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5167825u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5167833u,5167828u);r4=p;pc=t;goto out;}
L4edad9:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,5167836u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),3u,5167842u);
if(zf)goto L4edaf1;
L4edae9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5167849u);r4=p;}
{u32 t=5152384u,p=r4-4;ST(u32,4,p,5167855u,5167850u);r4=p;pc=t;goto out;}
L4edaef:steps+=1;
goto L4edaf3;
L4edaf1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4edaf3:steps+=2;
ST(u32,4,(20u+r6),r0,5167859u);
{u32 t=5153184u,p=r4-4;ST(u32,4,p,5167867u,5167862u);r4=p;pc=t;goto out;}
L4edafb:steps+=8;
r0=r6;
r1=LD(u32,4,(20u+r4),5167869u);
ST(u32,4,(0u+X->fs),r1,5167873u);
{u32 x=LD(u32,4,r4,5167880u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5167881u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5167882u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5167886u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4edb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5167904u:goto L4edb20;
case 5167912u:goto L4edb28;
case 5167919u:goto L4edb2f;
case 5167925u:goto L4edb35;
case 5167928u:goto L4edb38;
default:goto out_flags;}
L4edb20:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5167904u);r4=p;}
r6=r1;
{u32 t=5168560u,p=r4-4;ST(u32,4,p,5167912u,5167907u);r4=p;pc=t;goto out;}
L4edb28:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5167912u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4edb38;
L4edb2f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5167919u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5167925u,5167920u);r4=p;pc=t;goto out;}
L4edb35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4edb38:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5167930u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5167931u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4edb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5167936u:goto L4edb40;
case 5167985u:goto L4edb71;
case 5168016u:goto L4edb90;
case 5168043u:goto L4edbab;
case 5168059u:goto L4edbbb;
case 5168065u:goto L4edbc1;
case 5168067u:goto L4edbc3;
case 5168069u:goto L4edbc5;
case 5168081u:goto L4edbd1;
case 5168099u:goto L4edbe3;
case 5168120u:goto L4edbf8;
default:goto out_flags;}
L4edb40:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5167936u);r4=p;}
{u32 x=7156985u,p=r4-4;ST(u32,4,p,x,5167938u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5167943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5167949u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5167953u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5167954u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5167955u);r4=p;}
r0=LD(u32,4,(7721152u),5167956u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5167963u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,5167968u);
r6=LD(u32,4,(44u+r4),5167974u);
r0=r6;
{u32 t=5136576u,p=r4-4;ST(u32,4,p,5167985u,5167980u);r4=p;pc=t;goto out;}
L4edb71:steps+=8;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(36u+r4),r7,5167987u);
ST(u32,4,(0u+r6),7362436u,5167991u);
ST(u32,4,(32u+r6),r7,5167997u);
ST(u32,4,(36u+r6),r7,5168000u);
ST(u32,4,(40u+r6),r7,5168003u);
ST(u8,1,(36u+r4),1u,5168006u);
{u32 t=5235680u,p=r4-4;ST(u32,4,p,5168016u,5168011u);r4=p;pc=t;goto out;}
L4edb90:steps+=8;
ST(u32,4,(52u+r6),r0,5168016u);
ST(u32,4,(56u+r6),r7,5168019u);
r3=(r3&4294967040u)|((((u32)(2u))<<0)&255u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5168024u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5168028u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5168028u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=216u,p=r4-4;ST(u32,4,p,x,5168030u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5168035u;if(X->exec(X->cpu,5,67765993996352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5168035u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5168043u,5168038u);r4=p;pc=t;goto out;}
L4edbab:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,5168046u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),3u,5168052u);
if(zf)goto L4edbc3;
L4edbbb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5168059u);r4=p;}
{u32 t=5152384u,p=r4-4;ST(u32,4,p,5168065u,5168060u);r4=p;pc=t;goto out;}
L4edbc1:steps+=1;
goto L4edbc5;
L4edbc3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4edbc5:steps+=3;
ST(u8,1,(36u+r4),((r3>>0)&255u),5168069u);
ST(u32,4,(20u+r6),r0,5168073u);
{u32 t=5153184u,p=r4-4;ST(u32,4,p,5168081u,5168076u);r4=p;pc=t;goto out;}
L4edbd1:steps+=6;
r0=LD(u32,4,(48u+r4),5168081u);
r1=LD(u32,4,(20u+r6),5168085u);
r3=LD(u32,4,(52u+r4),5168088u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5168092u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5168093u);r4=p;}
{u32 t=5166048u,p=r4-4;ST(u32,4,p,5168099u,5168094u);r4=p;pc=t;goto out;}
L4edbe3:steps+=7;
r2=LD(u32,4,(20u+r6),5168099u);
r0=LD(u32,4,(120u+r2),5168102u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r1=r6;
ST(u32,4,(24u+r6),r0,5168109u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5168112u);
{u32 t=5168736u,p=r4-4;ST(u32,4,p,5168120u,5168115u);r4=p;pc=t;goto out;}
L4edbf8:steps+=11;
ST(u8,1,(45u+r6),1u,5168120u);
ST(u8,1,(72u+r6),((r3>>0)&255u),5168124u);
r0=r6;
r1=LD(u32,4,(28u+r4),5168129u);
ST(u32,4,(0u+X->fs),r1,5168133u);
{u32 x=LD(u32,4,r4,5168140u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5168141u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5168142u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5168143u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5168147u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4edc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5168160u:goto L4edc20;
case 5168208u:goto L4edc50;
case 5168246u:goto L4edc76;
case 5168271u:goto L4edc8f;
case 5168306u:goto L4edcb2;
case 5168312u:goto L4edcb8;
case 5168322u:goto L4edcc2;
default:goto out_flags;}
L4edc20:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5168160u);r4=p;}
{u32 x=7163150u,p=r4-4;ST(u32,4,p,x,5168162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5168167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5168173u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5168174u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5168175u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5168176u);r4=p;}
r0=LD(u32,4,(7721152u),5168177u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5168184u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5168189u);
r6=r1;
r7=LD(u32,4,(32u+r4),5168197u);
r0=r7;
{u32 t=5136640u,p=r4-4;ST(u32,4,p,5168208u,5168203u);r4=p;pc=t;goto out;}
L4edc50:steps+=10;
ST(u32,4,(24u+r4),0u,5168208u);
ST(u32,4,(0u+r7),7362436u,5168216u);
r0=LD(u32,4,(20u+r6),5168222u);
ST(u32,4,(20u+r7),r0,5168225u);
r1=LD(u32,4,(24u+r6),5168228u);
r2=(28u+r7);
ST(u32,4,(24u+r7),r1,5168234u);
r1=(28u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5168240u);r4=p;}
{u32 t=4406288u,p=r4-4;ST(u32,4,p,5168246u,5168241u);r4=p;pc=t;goto out;}
L4edc76:steps+=7;
ST(u8,1,(24u+r4),1u,5168246u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5168251u)))<<0)&255u);
ST(u8,1,(44u+r7),((r0>>0)&255u),5168254u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(45u+r6),5168257u)))<<0)&255u);
ST(u8,1,(45u+r7),((r1>>0)&255u),5168260u);
r5=(48u+r7);
{u32 t=5235680u,p=r4-4;ST(u32,4,p,5168271u,5168266u);r4=p;pc=t;goto out;}
L4edc8f:steps+=9;
ST(u32,4,(4u+r5),r0,5168271u);
ST(u32,4,(8u+r5),0u,5168274u);
ST(u8,1,(24u+r4),2u,5168281u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5168286u;if(X->exec(X->cpu,3,67765993996352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5168286u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r7),5168289u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5168292u;if(X->exec(X->cpu,5,68040871903296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5168292u;}LOAD_REGS;LOAD_FLAGS;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r6),5168295u)))<<0)&255u);
ST(u8,1,(72u+r7),((r2>>0)&255u),5168298u);
{u32 t=5153184u,p=r4-4;ST(u32,4,p,5168306u,5168301u);r4=p;pc=t;goto out;}
L4edcb2:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5168306u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4edcc2;
L4edcb8:steps+=3;
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r5;
{u32 t=5229072u,p=r4-4;ST(u32,4,p,5168322u,5168317u);r4=p;pc=t;goto out;}
L4edcc2:steps+=9;
r0=r7;
r1=LD(u32,4,(16u+r4),5168324u);
ST(u32,4,(0u+X->fs),r1,5168328u);
{u32 x=LD(u32,4,r4,5168335u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5168336u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5168337u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5168338u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5168342u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4edce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5168352u:goto L4edce0;
case 5168398u:goto L4edd0e;
case 5168429u:goto L4edd2d;
case 5168455u:goto L4edd47;
case 5168471u:goto L4edd57;
case 5168477u:goto L4edd5d;
case 5168479u:goto L4edd5f;
case 5168481u:goto L4edd61;
case 5168494u:goto L4edd6e;
case 5168513u:goto L4edd81;
case 5168532u:goto L4edd94;
default:goto out_flags;}
L4edce0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5168352u);r4=p;}
{u32 x=7156905u,p=r4-4;ST(u32,4,p,x,5168354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5168359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5168365u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5168366u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5168367u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5168368u);r4=p;}
r0=LD(u32,4,(7721152u),5168369u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5168376u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5168381u);
r6=LD(u32,4,(32u+r4),5168387u);
r0=r6;
{u32 t=5136576u,p=r4-4;ST(u32,4,p,5168398u,5168393u);r4=p;pc=t;goto out;}
L4edd0e:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,5168400u);
ST(u32,4,(0u+r6),7362436u,5168404u);
ST(u32,4,(32u+r6),r3,5168410u);
ST(u32,4,(36u+r6),r3,5168413u);
ST(u32,4,(40u+r6),r3,5168416u);
ST(u8,1,(24u+r4),1u,5168419u);
{u32 t=5235680u,p=r4-4;ST(u32,4,p,5168429u,5168424u);r4=p;pc=t;goto out;}
L4edd2d:steps+=7;
ST(u32,4,(52u+r6),r0,5168429u);
ST(u32,4,(56u+r6),r3,5168432u);
ST(u8,1,(24u+r4),2u,5168435u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5168440u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5168440u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=216u,p=r4-4;ST(u32,4,p,x,5168442u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5168447u;if(X->exec(X->cpu,5,67765993996352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5168447u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5168455u,5168450u);r4=p;pc=t;goto out;}
L4edd47:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,5168458u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),3u,5168464u);
if(zf)goto L4edd5f;
L4edd57:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5168471u);r4=p;}
{u32 t=5152384u,p=r4-4;ST(u32,4,p,5168477u,5168472u);r4=p;pc=t;goto out;}
L4edd5d:steps+=1;
goto L4edd61;
L4edd5f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4edd61:steps+=3;
ST(u8,1,(24u+r4),2u,5168481u);
ST(u32,4,(20u+r6),r0,5168486u);
{u32 t=5153184u,p=r4-4;ST(u32,4,p,5168494u,5168489u);r4=p;pc=t;goto out;}
L4edd6e:steps+=7;
r0=LD(u32,4,(40u+r4),5168494u);
r1=LD(u32,4,(36u+r4),5168498u);
r2=LD(u32,4,(20u+r6),5168502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5168505u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5168506u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5168507u);r4=p;}
{u32 t=5166352u,p=r4-4;ST(u32,4,p,5168513u,5168508u);r4=p;pc=t;goto out;}
L4edd81:steps+=6;
r0=LD(u32,4,(20u+r6),5168513u);
r1=LD(u32,4,(120u+r0),5168516u);
ST(u32,4,(24u+r6),r1,5168519u);
r1=r6;
ST(u8,1,(44u+r6),((r3>>0)&255u),5168524u);
{u32 t=5168736u,p=r4-4;ST(u32,4,p,5168532u,5168527u);r4=p;pc=t;goto out;}
L4edd94:steps+=9;
ST(u8,1,(45u+r6),1u,5168532u);
r0=r6;
r1=LD(u32,4,(16u+r4),5168538u);
ST(u32,4,(0u+X->fs),r1,5168542u);
{u32 x=LD(u32,4,r4,5168549u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5168550u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5168551u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5168555u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4eddb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5168560u:goto L4eddb0;
case 5168624u:goto L4eddf0;
case 5168637u:goto L4eddfd;
case 5168646u:goto L4ede06;
case 5168661u:goto L4ede15;
case 5168674u:goto L4ede22;
case 5168683u:goto L4ede2b;
case 5168686u:goto L4ede2e;
case 5168702u:goto L4ede3e;
default:goto out_flags;}
L4eddb0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5168560u);r4=p;}
{u32 x=7134398u,p=r4-4;ST(u32,4,p,x,5168562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5168567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5168573u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5168574u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5168575u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5168576u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5168577u);r4=p;}
r0=LD(u32,4,(7721152u),5168578u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5168585u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5168590u);
r6=r1;
ST(u32,4,(16u+r4),r6,5168598u);
ST(u32,4,(0u+r6),7362436u,5168602u);
ST(u32,4,(28u+r4),2u,5168608u);
r1=LD(u32,4,(20u+r6),5168616u);
{u32 t=5153200u,p=r4-4;ST(u32,4,p,5168624u,5168619u);r4=p;pc=t;goto out;}
L4eddf0:steps+=3;
r7=(48u+r6);
ST(u8,1,(28u+r4),1u,5168627u);
{u32 t=5229152u,p=r4-4;ST(u32,4,p,5168637u,5168632u);r4=p;pc=t;goto out;}
L4eddfd:steps+=3;
r0=LD(u32,4,(4u+r7),5168637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5168640u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5168646u,5168641u);r4=p;pc=t;goto out;}
L4ede06:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r7),r3,5168648u);
r0=LD(u32,4,(32u+r6),5168651u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ede2e;
L4ede15:steps+=4;
r1=LD(u32,4,(16u+r4),5168661u);
r7=LD(u32,4,(36u+r6),5168665u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5168668u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,5168674u,5168669u);r4=p;pc=t;goto out;}
L4ede22:steps+=3;
r2=LD(u32,4,(32u+r6),5168674u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5168677u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5168683u,5168678u);r4=p;pc=t;goto out;}
L4ede2b:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ede2e:steps+=5;
r1=r6;
ST(u32,4,(32u+r6),r3,5168688u);
ST(u32,4,(36u+r6),r3,5168691u);
ST(u32,4,(40u+r6),r3,5168694u);
{u32 t=5136672u,p=r4-4;ST(u32,4,p,5168702u,5168697u);r4=p;pc=t;goto out;}
L4ede3e:steps+=8;
r1=LD(u32,4,(20u+r4),5168702u);
ST(u32,4,(0u+X->fs),r1,5168706u);
{u32 x=LD(u32,4,r4,5168713u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5168714u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5168715u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5168716u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5168720u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ede60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5168736u:goto L4ede60;
case 5168806u:goto L4edea6;
case 5168814u:goto L4edeae;
case 5168850u:goto L4eded2;
case 5168876u:goto L4edeec;
case 5168881u:goto L4edef1;
case 5168889u:goto L4edef9;
case 5168894u:goto L4edefe;
case 5168899u:goto L4edf03;
case 5168914u:goto L4edf12;
case 5168924u:goto L4edf1c;
case 5168933u:goto L4edf25;
case 5168948u:goto L4edf34;
case 5168962u:goto L4edf42;
case 5168994u:goto L4edf62;
case 5169009u:goto L4edf71;
case 5169014u:goto L4edf76;
case 5169021u:goto L4edf7d;
case 5169049u:goto L4edf99;
case 5169054u:goto L4edf9e;
case 5169073u:goto L4edfb1;
case 5169078u:goto L4edfb6;
case 5169086u:goto L4edfbe;
case 5169091u:goto L4edfc3;
case 5169095u:goto L4edfc7;
case 5169104u:goto L4edfd0;
case 5169110u:goto L4edfd6;
case 5169115u:goto L4edfdb;
case 5169118u:goto L4edfde;
case 5169127u:goto L4edfe7;
case 5169133u:goto L4edfed;
case 5169135u:goto L4edfef;
case 5169141u:goto L4edff5;
case 5169146u:goto L4edffa;
case 5169149u:goto L4edffd;
case 5169157u:goto L4ee005;
case 5169164u:goto L4ee00c;
case 5169168u:goto L4ee010;
case 5169177u:goto L4ee019;
case 5169186u:goto L4ee022;
case 5169197u:goto L4ee02d;
case 5169202u:goto L4ee032;
case 5169208u:goto L4ee038;
case 5169213u:goto L4ee03d;
case 5169240u:goto L4ee058;
case 5169250u:goto L4ee062;
case 5169261u:goto L4ee06d;
case 5169293u:goto L4ee08d;
case 5169315u:goto L4ee0a3;
case 5169320u:goto L4ee0a8;
case 5169327u:goto L4ee0af;
case 5169355u:goto L4ee0cb;
case 5169360u:goto L4ee0d0;
case 5169383u:goto L4ee0e7;
case 5169388u:goto L4ee0ec;
case 5169396u:goto L4ee0f4;
case 5169401u:goto L4ee0f9;
case 5169405u:goto L4ee0fd;
case 5169408u:goto L4ee100;
case 5169414u:goto L4ee106;
case 5169419u:goto L4ee10b;
case 5169422u:goto L4ee10e;
case 5169431u:goto L4ee117;
case 5169437u:goto L4ee11d;
case 5169439u:goto L4ee11f;
case 5169445u:goto L4ee125;
case 5169450u:goto L4ee12a;
case 5169453u:goto L4ee12d;
case 5169461u:goto L4ee135;
case 5169468u:goto L4ee13c;
case 5169472u:goto L4ee140;
case 5169481u:goto L4ee149;
case 5169490u:goto L4ee152;
case 5169498u:goto L4ee15a;
case 5169503u:goto L4ee15f;
case 5169509u:goto L4ee165;
case 5169514u:goto L4ee16a;
case 5169541u:goto L4ee185;
case 5169554u:goto L4ee192;
case 5169563u:goto L4ee19b;
case 5169591u:goto L4ee1b7;
case 5169600u:goto L4ee1c0;
case 5169628u:goto L4ee1dc;
case 5169642u:goto L4ee1ea;
case 5169647u:goto L4ee1ef;
case 5169652u:goto L4ee1f4;
case 5169657u:goto L4ee1f9;
case 5169694u:goto L4ee21e;
case 5169704u:goto L4ee228;
case 5169713u:goto L4ee231;
case 5169721u:goto L4ee239;
case 5169750u:goto L4ee256;
case 5169757u:goto L4ee25d;
case 5169761u:goto L4ee261;
case 5169766u:goto L4ee266;
case 5169774u:goto L4ee26e;
case 5169778u:goto L4ee272;
case 5169783u:goto L4ee277;
case 5169788u:goto L4ee27c;
case 5169793u:goto L4ee281;
case 5169798u:goto L4ee286;
case 5169803u:goto L4ee28b;
case 5169872u:goto L4ee2d0;
case 5169881u:goto L4ee2d9;
case 5169894u:goto L4ee2e6;
case 5169908u:goto L4ee2f4;
case 5169926u:goto L4ee306;
case 5169933u:goto L4ee30d;
case 5169955u:goto L4ee323;
case 5169968u:goto L4ee330;
case 5169974u:goto L4ee336;
case 5169982u:goto L4ee33e;
case 5170034u:goto L4ee372;
case 5170041u:goto L4ee379;
case 5170045u:goto L4ee37d;
case 5170050u:goto L4ee382;
case 5170054u:goto L4ee386;
case 5170058u:goto L4ee38a;
case 5170063u:goto L4ee38f;
case 5170068u:goto L4ee394;
case 5170073u:goto L4ee399;
case 5170089u:goto L4ee3a9;
case 5170095u:goto L4ee3af;
case 5170103u:goto L4ee3b7;
case 5170109u:goto L4ee3bd;
case 5170113u:goto L4ee3c1;
case 5170117u:goto L4ee3c5;
case 5170122u:goto L4ee3ca;
case 5170129u:goto L4ee3d1;
case 5170141u:goto L4ee3dd;
case 5170150u:goto L4ee3e6;
case 5170160u:goto L4ee3f0;
case 5170171u:goto L4ee3fb;
case 5170178u:goto L4ee402;
case 5170200u:goto L4ee418;
case 5170217u:goto L4ee429;
case 5170221u:goto L4ee42d;
case 5170223u:goto L4ee42f;
case 5170261u:goto L4ee455;
case 5170277u:goto L4ee465;
case 5170292u:goto L4ee474;
case 5170320u:goto L4ee490;
case 5170334u:goto L4ee49e;
case 5170338u:goto L4ee4a2;
case 5170343u:goto L4ee4a7;
case 5170360u:goto L4ee4b8;
case 5170364u:goto L4ee4bc;
case 5170369u:goto L4ee4c1;
case 5170378u:goto L4ee4ca;
case 5170383u:goto L4ee4cf;
case 5170405u:goto L4ee4e5;
case 5170409u:goto L4ee4e9;
case 5170423u:goto L4ee4f7;
case 5170438u:goto L4ee506;
case 5170456u:goto L4ee518;
case 5170476u:goto L4ee52c;
case 5170488u:goto L4ee538;
case 5170497u:goto L4ee541;
case 5170513u:goto L4ee551;
case 5170543u:goto L4ee56f;
case 5170576u:goto L4ee590;
case 5170583u:goto L4ee597;
case 5170587u:goto L4ee59b;
case 5170592u:goto L4ee5a0;
case 5170600u:goto L4ee5a8;
case 5170604u:goto L4ee5ac;
case 5170609u:goto L4ee5b1;
case 5170614u:goto L4ee5b6;
case 5170619u:goto L4ee5bb;
case 5170657u:goto L4ee5e1;
case 5170662u:goto L4ee5e6;
case 5170693u:goto L4ee605;
case 5170698u:goto L4ee60a;
case 5170744u:goto L4ee638;
case 5170749u:goto L4ee63d;
case 5170780u:goto L4ee65c;
case 5170788u:goto L4ee664;
case 5170813u:goto L4ee67d;
case 5170817u:goto L4ee681;
case 5170826u:goto L4ee68a;
case 5170831u:goto L4ee68f;
case 5170899u:goto L4ee6d3;
case 5170912u:goto L4ee6e0;
case 5170929u:goto L4ee6f1;
case 5170963u:goto L4ee713;
case 5170978u:goto L4ee722;
case 5171008u:goto L4ee740;
case 5171015u:goto L4ee747;
case 5171019u:goto L4ee74b;
case 5171024u:goto L4ee750;
case 5171028u:goto L4ee754;
case 5171032u:goto L4ee758;
case 5171037u:goto L4ee75d;
case 5171042u:goto L4ee762;
case 5171047u:goto L4ee767;
case 5171064u:goto L4ee778;
case 5171068u:goto L4ee77c;
case 5171073u:goto L4ee781;
case 5171078u:goto L4ee786;
case 5171099u:goto L4ee79b;
case 5171111u:goto L4ee7a7;
case 5171126u:goto L4ee7b6;
case 5171135u:goto L4ee7bf;
case 5171148u:goto L4ee7cc;
case 5171162u:goto L4ee7da;
case 5171178u:goto L4ee7ea;
case 5171182u:goto L4ee7ee;
case 5171184u:goto L4ee7f0;
case 5171198u:goto L4ee7fe;
case 5171210u:goto L4ee80a;
case 5171233u:goto L4ee821;
case 5171285u:goto L4ee855;
case 5171289u:goto L4ee859;
case 5171291u:goto L4ee85b;
case 5171298u:goto L4ee862;
case 5171307u:goto L4ee86b;
case 5171310u:goto L4ee86e;
case 5171324u:goto L4ee87c;
case 5171328u:goto L4ee880;
case 5171341u:goto L4ee88d;
case 5171345u:goto L4ee891;
case 5171353u:goto L4ee899;
case 5171355u:goto L4ee89b;
case 5171360u:goto L4ee8a0;
case 5171365u:goto L4ee8a5;
case 5171368u:goto L4ee8a8;
case 5171387u:goto L4ee8bb;
case 5171391u:goto L4ee8bf;
case 5171393u:goto L4ee8c1;
case 5171398u:goto L4ee8c6;
case 5171406u:goto L4ee8ce;
case 5171411u:goto L4ee8d3;
case 5171414u:goto L4ee8d6;
case 5171437u:goto L4ee8ed;
case 5171441u:goto L4ee8f1;
case 5171443u:goto L4ee8f3;
case 5171448u:goto L4ee8f8;
case 5171452u:goto L4ee8fc;
case 5171457u:goto L4ee901;
case 5171460u:goto L4ee904;
case 5171471u:goto L4ee90f;
case 5171480u:goto L4ee918;
case 5171485u:goto L4ee91d;
case 5171492u:goto L4ee924;
default:goto out_flags;}
L4ede60:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5168736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5168742u);r4=p;}
{u32 x=7156829u,p=r4-4;ST(u32,4,p,x,5168744u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5168749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5168755u);r4=p;}
{u32 x=r4,y=(420u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5168762u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5168763u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5168764u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5168765u);r4=p;}
r0=LD(u32,4,(7721152u),5168766u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5168773u);r4=p;}
r0=(440u+r4);
ST(u32,4,(0u+X->fs),r0,5168781u);
r5=r1;
ST(u32,4,(60u+r4),r5,5168789u);
r0=LD(u32,4,(20u+r5),5168793u);
{u32 x=LD(u8,1,(108u+r0),5168796u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee924;
L4edea6:steps+=2;
r7=(48u+r5);
{u32 t=5229152u,p=r4-4;ST(u32,4,p,5168814u,5168809u);r4=p;pc=t;goto out;}
L4edeae:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r5),r0,5168816u);
ST(u32,4,(8u+r5),r0,5168819u);
ST(u32,4,(12u+r5),r0,5168822u);
ST(u32,4,(16u+r5),r0,5168825u);
r0=LD(u32,4,(20u+r5),5168828u);
{u32 x=r0,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5168836u);
r0=LD(u32,4,(4u+r0),5168840u);
r3=LD(u32,4,(0u+r0),5168843u);
ST(u8,1,(51u+r4),1u,5168845u);
L4eded2:steps+=7;
r0=LD(u32,4,(20u+r5),5168850u);
r7=LD(u32,4,(88u+r4),5168853u);
r6=LD(u32,4,(140u+r0),5168857u);
{u32 x=r0,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r3,5168870u);
if(zf)goto L4edef1;
L4edeec:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5168881u,5168876u);r4=p;pc=t;goto out;}
L4edef1:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee924;
L4edef9:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),5168889u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4edf03;
L4edefe:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5168899u,5168894u);r4=p;pc=t;goto out;}
L4edf03:steps+=3;
r0=LD(u32,4,(24u+r5),5168899u);
{u32 x=r0,y=(LD(u32,4,(184u+r3),5168902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4ee90f;
L4edf12:steps+=3;
r1=LD(u32,4,(188u+r3),5168914u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4edf25;
L4edf1c:steps+=2;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee90f;
L4edf25:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(27u+r4),1u,5168935u);
ST(u32,4,(32u+r4),r6,5168940u);
ST(u32,4,(40u+r4),r6,5168944u);
L4edf34:steps+=4;
r0=LD(u32,4,(56u+r3),5168948u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(8u+r3);
if(zf)goto L4ee058;
L4edf42:steps+=11;
r1=LD(u32,4,(52u+r7),5168962u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5168972u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5168972u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ee058;
L4edf62:steps+=5;
r0=LD(u32,4,(36u+r5),5168994u);
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(4u+r5),5169000u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5169003u);
if((cf|zf))goto L4edf76;
L4edf71:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5169014u,5169009u);r4=p;pc=t;goto out;}
L4edf76:steps+=3;
r0=LD(u32,4,(48u+r7),5169014u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4edf99;
L4edf7d:steps+=11;
r1=LD(u32,4,(52u+r7),5169021u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5169031u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5169031u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4edf9e;
L4edf99:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5169054u,5169049u);r4=p;pc=t;goto out;}
L4edf9e:steps+=6;
r3=LD(u32,4,(48u+r7),5169054u);
r6=LD(u32,4,(8u+r5),5169057u);
{u32 x=r3,y=(LD(u32,4,(40u+r4),5169060u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4u+r5),5169064u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r6,5169067u);
if((cf|zf))goto L4edfb6;
L4edfb1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5169078u,5169073u);r4=p;pc=t;goto out;}
L4edfb6:steps+=3;
r7=LD(u32,4,(4u+r5),5169078u);
{u32 x=r7,y=(LD(u32,4,(8u+r5),5169081u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4edfc3;
L4edfbe:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5169091u,5169086u);r4=p;pc=t;goto out;}
L4edfc3:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee022;
L4edfc7:steps+=2;
r5=LD(u32,4,(20u+r3),5169095u);
r3=(0u+r3);
L4edfd0:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5169104u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4edfdb;
L4edfd6:steps+=2;
r2=LD(u32,4,(4u+r3),5169110u);
goto L4edfde;
L4edfdb:steps+=1;
r2=(4u+r3);
L4edfde:steps+=4;
r6=LD(u32,4,(20u+r7),5169118u);
r0=r6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4edfe7;
L4edfe7:steps+=3;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L4edfef;
L4edfed:steps+=1;
r1=r5;
L4edfef:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5169135u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4edffa;
L4edff5:steps+=2;
r0=LD(u32,4,(4u+r7),5169141u);
goto L4edffd;
L4edffa:steps+=1;
r0=(4u+r7);
L4edffd:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5169149u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5169150u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5169151u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5169157u,5169152u);r4=p;pc=t;goto out;}
L4ee005:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee019;
L4ee00c:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ee019;
L4ee010:steps+=4;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee022;
L4ee019:steps+=3;
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(44u+r4),5169180u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5169104u;goto out_flags;}goto L4edfd0;}
L4ee022:steps+=4;
r0=LD(u32,4,(60u+r4),5169186u);
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee032;
L4ee02d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5169202u,5169197u);r4=p;pc=t;goto out;}
L4ee032:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5169202u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee03d;
L4ee038:steps+=1;
ST(u8,1,(27u+r4),0u,5169208u);
L4ee03d:steps+=6;
{u32 x=LD(u32,4,(32u+r4),5169213u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5169213u);}
{u32 x=LD(u32,4,(40u+r4),5169218u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5169218u);}
r3=LD(u32,4,(72u+r4),5169223u);
r5=LD(u32,4,(60u+r4),5169227u);
r6=LD(u32,4,(32u+r4),5169231u);
{if(steps>=X->end){pc=5168948u;goto out_flags;}goto L4edf34;}
L4ee058:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(32u+r4),r7,5169242u);
ST(u32,4,(40u+r4),r7,5169246u);
L4ee062:steps+=3;
r0=LD(u32,4,(32u+r5),5169250u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee185;
L4ee06d:steps+=11;
r1=LD(u32,4,(36u+r5),5169261u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5169271u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5169271u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ee185;
L4ee08d:steps+=7;
r6=(8u+r3);
r0=LD(u32,4,(68u+r6),5169296u);
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4u+r6),5169302u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,5169305u);
ST(u32,4,(36u+r4),r0,5169309u);
if((cf|zf))goto L4ee0a8;
L4ee0a3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5169320u,5169315u);r4=p;pc=t;goto out;}
L4ee0a8:steps+=3;
r0=LD(u32,4,(32u+r5),5169320u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee0cb;
L4ee0af:steps+=11;
r1=LD(u32,4,(36u+r5),5169327u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5169337u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5169337u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ee0d0;
L4ee0cb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5169360u,5169355u);r4=p;pc=t;goto out;}
L4ee0d0:steps+=7;
r1=LD(u32,4,(60u+r4),5169360u);
r3=LD(u32,4,(32u+r1),5169364u);
r5=LD(u32,4,(8u+r6),5169367u);
{u32 x=r3,y=(LD(u32,4,(40u+r4),5169370u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4u+r6),5169374u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r5,5169377u);
if((cf|zf))goto L4ee0ec;
L4ee0e7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5169388u,5169383u);r4=p;pc=t;goto out;}
L4ee0ec:steps+=3;
r7=LD(u32,4,(4u+r6),5169388u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5169391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ee0f9;
L4ee0f4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5169401u,5169396u);r4=p;pc=t;goto out;}
L4ee0f9:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee152;
L4ee0fd:steps+=1;
r5=LD(u32,4,(20u+r3),5169405u);
L4ee100:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5169408u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ee10b;
L4ee106:steps+=2;
r2=LD(u32,4,(4u+r3),5169414u);
goto L4ee10e;
L4ee10b:steps+=1;
r2=(4u+r3);
L4ee10e:steps+=4;
r6=LD(u32,4,(20u+r7),5169422u);
r0=r6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ee117;
L4ee117:steps+=3;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L4ee11f;
L4ee11d:steps+=1;
r1=r5;
L4ee11f:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5169439u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ee12a;
L4ee125:steps+=2;
r0=LD(u32,4,(4u+r7),5169445u);
goto L4ee12d;
L4ee12a:steps+=1;
r0=(4u+r7);
L4ee12d:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5169453u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5169454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5169455u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5169461u,5169456u);r4=p;pc=t;goto out;}
L4ee135:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee149;
L4ee13c:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ee149;
L4ee140:steps+=4;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee152;
L4ee149:steps+=3;
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(44u+r4),5169484u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5169408u;goto out_flags;}goto L4ee100;}
L4ee152:steps+=3;
r0=LD(u32,4,(28u+r4),5169490u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee15f;
L4ee15a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5169503u,5169498u);r4=p;pc=t;goto out;}
L4ee15f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r4),5169503u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee16a;
L4ee165:steps+=1;
ST(u8,1,(27u+r4),0u,5169509u);
L4ee16a:steps+=6;
{u32 x=LD(u32,4,(32u+r4),5169514u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5169514u);}
{u32 x=LD(u32,4,(40u+r4),5169519u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5169519u);}
r5=LD(u32,4,(60u+r4),5169524u);
r7=LD(u32,4,(32u+r4),5169528u);
r3=LD(u32,4,(72u+r4),5169532u);
{if(steps>=X->end){pc=5169250u;goto out_flags;}goto L4ee062;}
L4ee185:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(27u+r4),5169541u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(44u+r5),5169545u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L4ee90f;
L4ee192:steps+=2;
r6=(120u+r4);
{u32 t=5167360u,p=r4-4;ST(u32,4,p,5169563u,5169558u);r4=p;pc=t;goto out;}
L4ee19b:steps+=8;
ST(u32,4,(448u+r4),0u,5169563u);
r7=LD(u32,4,(52u+r5),5169574u);
r2=LD(u32,4,(4u+r7),5169577u);
r6=(48u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5169583u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5169584u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5169585u);r4=p;}
{u32 t=5242112u,p=r4-4;ST(u32,4,p,5169591u,5169586u);r4=p;pc=t;goto out;}
L4ee1b7:steps+=3;
r1=r6;
r3=r0;
{u32 t=5242272u,p=r4-4;ST(u32,4,p,5169600u,5169595u);r4=p;pc=t;goto out;}
L4ee1c0:steps+=6;
ST(u32,4,(4u+r7),r3,5169600u);
r0=LD(u32,4,(4u+r3),5169603u);
r1=(120u+r4);
ST(u32,4,(0u+r0),r3,5169610u);
ST(u32,4,(448u+r4),4294967295u,5169612u);
{u32 t=5167616u,p=r4-4;ST(u32,4,p,5169628u,5169623u);r4=p;pc=t;goto out;}
L4ee1dc:steps+=5;
r0=LD(u32,4,(4u+r6),5169628u);
r3=LD(u32,4,(4u+r0),5169631u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,5169636u);
if(!zf)goto L4ee1ef;
L4ee1ea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5169647u,5169642u);r4=p;pc=t;goto out;}
L4ee1ef:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5169647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee1f9;
L4ee1f4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5169657u,5169652u);r4=p;pc=t;goto out;}
L4ee1f9:steps+=11;
r7=LD(u32,4,(72u+r4),5169657u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5169661u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5169661u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5169666u;if(X->exec(X->cpu,20,67216238182508ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5169666u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r3),r7,5169670u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5169673u;if(X->exec(X->cpu,3,67491116089408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5169673u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5169676u;if(X->exec(X->cpu,5,67216238182476ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5169676u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5169680u;if(X->exec(X->cpu,14,67491116089408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5169680u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5169683u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5169683u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4ee2e6;
L4ee21e:steps+=3;
r0=LD(u32,4,(184u+r7),5169694u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee231;
L4ee228:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5169704u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee2e6;
L4ee231:steps+=2;
r1=(120u+r7);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5169721u,5169716u);r4=p;pc=t;goto out;}
L4ee239:steps+=9;
r1=LD(u32,4,(96u+r4),5169721u);
r5=(76u+r7);
ST(u32,4,(16u+r1),r0,5169728u);
ST(u8,1,(20u+r1),0u,5169731u);
r0=LD(u32,4,(4u+r5),5169735u);
r6=LD(u32,4,(0u+r0),5169738u);
r7=r5;
ST(u32,4,(104u+r4),r6,5169742u);
ST(u32,4,(100u+r4),r7,5169746u);
L4ee256:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r5),5169752u);
if(zf)goto L4ee261;
L4ee25d:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee266;
L4ee261:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5169766u,5169761u);r4=p;pc=t;goto out;}
L4ee266:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee821;
L4ee26e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee277;
L4ee272:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5169783u,5169778u);r4=p;pc=t;goto out;}
L4ee277:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5169783u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee28b;
L4ee27c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5169793u,5169788u);r4=p;pc=t;goto out;}
L4ee281:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5169793u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee28b;
L4ee286:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5169803u,5169798u);r4=p;pc=t;goto out;}
L4ee28b:steps+=17;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(12u+r6),5169803u)))<<0)&255u);
r0=LD(u32,4,(20u+r6),5169806u);
r2=LD(u32,4,(16u+r6),5169809u);
r3=LD(u32,4,(96u+r4),5169812u);
ST(u8,1,(120u+r4),((r1>>0)&255u),5169816u);
r1=LD(u32,4,(24u+r6),5169820u);
ST(u32,4,(128u+r4),r0,5169823u);
r0=(120u+r4);
ST(u32,4,(132u+r4),r1,5169834u);
ST(u32,4,(124u+r4),r2,5169841u);
r2=LD(u32,4,(28u+r6),5169845u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5169848u);r4=p;}
r1=(172u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5169856u);r4=p;}
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(144u+r4),r2,5169860u);
{u32 t=5228816u,p=r4-4;ST(u32,4,p,5169872u,5169867u);r4=p;pc=t;goto out;}
L4ee2d0:steps+=2;
r6=(100u+r4);
{u32 t=5242432u,p=r4-4;ST(u32,4,p,5169881u,5169876u);r4=p;pc=t;goto out;}
L4ee2d9:steps+=3;
r6=LD(u32,4,(104u+r4),5169881u);
r7=LD(u32,4,(100u+r4),5169885u);
{if(steps>=X->end){pc=5169750u;goto out_flags;}goto L4ee256;}
L4ee2e6:steps+=4;
r0=LD(u32,4,(184u+r7),5169894u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5169902u);
if(zf)goto L4ee306;
L4ee2f4:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5169908u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5169908u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5169912u;if(X->exec(X->cpu,5,67216238182508ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5169912u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5169916u;if(X->exec(X->cpu,7,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5169916u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5169919u;if(X->exec(X->cpu,17,67491116089408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5169919u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5169922u;if(X->exec(X->cpu,5,67216238182476ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5169922u;}LOAD_REGS;LOAD_FLAGS;
L4ee306:steps+=2;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5169926u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5169933u,5169928u);r4=p;pc=t;goto out;}
L4ee30d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),r0,5169936u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(448u+r4),1u,5169942u);
if(zf)goto L4ee336;
L4ee323:steps+=5;
r2=LD(u32,4,(20u+r5),5169955u);
r1=LD(u32,4,(116u+r2),5169958u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5169961u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5169962u);r4=p;}
{u32 t=5180320u,p=r4-4;ST(u32,4,p,5169968u,5169963u);r4=p;pc=t;goto out;}
L4ee330:steps+=2;
ST(u32,4,(40u+r4),r0,5169968u);
goto L4ee33e;
L4ee336:steps+=1;
ST(u32,4,(40u+r4),0u,5169974u);
L4ee33e:steps+=13;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(448u+r4),4294967295u,5169984u);
{u32 x=r7,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(32u+r4),r0,5169998u);
ST(u32,4,(28u+r4),r0,5170002u);
ST(u32,4,(44u+r4),r0,5170006u);
r0=LD(u32,4,(4u+r7),5170010u);
r3=LD(u32,4,(0u+r0),5170013u);
r6=r7;
ST(u8,1,(27u+r4),1u,5170017u);
ST(u32,4,(64u+r4),r7,5170022u);
ST(u32,4,(56u+r4),r3,5170026u);
ST(u32,4,(52u+r4),r6,5170030u);
L4ee372:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),5170036u);
if(zf)goto L4ee37d;
L4ee379:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee382;
L4ee37d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5170050u,5170045u);r4=p;pc=t;goto out;}
L4ee382:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee3f0;
L4ee386:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee38f;
L4ee38a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5170063u,5170058u);r4=p;pc=t;goto out;}
L4ee38f:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5170063u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee399;
L4ee394:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5170073u,5170068u);r4=p;pc=t;goto out;}
L4ee399:steps+=6;
r1=LD(u32,4,(36u+r3),5170073u);
r0=LD(u32,4,(28u+r3),5170076u);
r2=LD(u32,4,(28u+r4),5170079u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ee3af;
L4ee3a9:steps+=2;
r2=r1;
ST(u32,4,(28u+r4),r2,5170091u);
L4ee3af:steps+=3;
r6=LD(u32,4,(44u+r4),5170095u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ee3bd;
L4ee3b7:steps+=2;
r6=r0;
ST(u32,4,(44u+r4),r6,5170105u);
L4ee3bd:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee3c5;
L4ee3c1:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee3ca;
L4ee3c5:steps+=1;
ST(u8,1,(27u+r4),0u,5170117u);
L4ee3ca:steps+=3;
r3=LD(u32,4,(24u+r3),5170122u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee3dd;
L4ee3d1:steps+=3;
r2=LD(u32,4,(32u+r4),5170129u);
r0=(2u+r2+(r3<<0));
ST(u32,4,(32u+r4),r0,5170137u);
L4ee3dd:steps+=2;
r6=(52u+r4);
{u32 t=5242432u,p=r4-4;ST(u32,4,p,5170150u,5170145u);r4=p;pc=t;goto out;}
L4ee3e6:steps+=3;
r3=LD(u32,4,(56u+r4),5170150u);
r6=LD(u32,4,(52u+r4),5170154u);
{if(steps>=X->end){pc=5170034u;goto out_flags;}goto L4ee372;}
L4ee3f0:steps+=2;
{u32 x=LD(u8,1,(27u+r4),5170160u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee56f;
L4ee3fb:steps+=2;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5170171u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5170178u,5170173u);r4=p;pc=t;goto out;}
L4ee402:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,5170181u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(448u+r4),2u,5170187u);
if(zf)goto L4ee42d;
L4ee418:steps+=6;
r1=LD(u32,4,(60u+r4),5170200u);
r2=LD(u32,4,(20u+r1),5170204u);
r1=LD(u32,4,(116u+r2),5170207u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5170210u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5170211u);r4=p;}
{u32 t=5180320u,p=r4-4;ST(u32,4,p,5170217u,5170212u);r4=p;pc=t;goto out;}
L4ee429:steps+=2;
r3=r0;
goto L4ee42f;
L4ee42d:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4ee42f:steps+=11;
r0=LD(u32,4,(44u+r4),5170223u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),5170227u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(448u+r4),4294967295u,5170231u);
r2=LD(u32,4,(0u+r3),5170242u);
r2=LD(u32,4,(120u+r2),5170244u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5170247u);r4=p;}
ST(u32,4,(40u+r4),r0,5170248u);
r0=LD(u32,4,(36u+r4),5170252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5170256u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5170261u,5170259u);r4=p;pc=t;goto out;}
L4ee455:steps+=6;
r0=LD(u32,4,(0u+r3),5170261u);
r2=LD(u32,4,(128u+r0),5170263u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5170269u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5170271u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5170277u,5170275u);r4=p;pc=t;goto out;}
L4ee465:steps+=4;
r0=(180u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5170284u);r4=p;}
r1=r3;
{u32 t=5137232u,p=r4-4;ST(u32,4,p,5170292u,5170287u);r4=p;pc=t;goto out;}
L4ee474:steps+=7;
ST(u32,4,(448u+r4),3u,5170292u);
r0=LD(u32,4,(4u+r7),5170303u);
r0=LD(u32,4,(0u+r0),5170306u);
r6=r7;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(52u+r4),r6,5170312u);
ST(u32,4,(56u+r4),r0,5170316u);
L4ee490:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),5170322u);
ST(u32,4,(152u+r4),r1,5170325u);
if(zf)goto L4ee4a2;
L4ee49e:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee4a7;
L4ee4a2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5170343u,5170338u);r4=p;pc=t;goto out;}
L4ee4a7:steps+=3;
r2=LD(u32,4,(56u+r4),5170343u);
{u32 x=r2,y=(LD(u32,4,(152u+r4),5170347u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee541;
L4ee4b8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee4c1;
L4ee4bc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5170369u,5170364u);r4=p;pc=t;goto out;}
L4ee4c1:steps+=3;
r0=LD(u32,4,(56u+r4),5170369u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5170373u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee4cf;
L4ee4ca:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5170383u,5170378u);r4=p;pc=t;goto out;}
L4ee4cf:steps+=6;
r0=LD(u32,4,(72u+r4),5170383u);
r6=LD(u32,4,(56u+r4),5170387u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(120u+r0);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5170405u,5170400u);r4=p;pc=t;goto out;}
L4ee4e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee506;
L4ee4e9:steps+=5;
r2=LD(u32,4,(20u+r6),5170409u);
{u32 x=r2,y=(LD(u32,4,(28u+r4),5170412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5170416u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5170417u);r4=p;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5170423u,5170418u);r4=p;pc=t;goto out;}
L4ee4f7:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5170423u);r4=p;}
r0=r6;
r1=(192u+r4);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5170438u,5170433u);r4=p;pc=t;goto out;}
L4ee506:steps+=6;
r0=LD(u32,4,(28u+r4),5170438u);
{u32 x=LD(u32,4,(16u+r6),5170442u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r6),z,5170442u);}
ST(u32,4,(20u+r6),r0,5170446u);
r0=LD(u32,4,(8u+r6),5170449u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee52c;
L4ee518:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r5,5170458u);
ST(u32,4,(4u+r6),r1,5170460u);
r1=LD(u32,4,(36u+r4),5170463u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,5170470u);
ST(u32,4,(12u+r6),r1,5170473u);
L4ee52c:steps+=3;
{u32 x=r5,y=(LD(u32,4,(8u+r6),5170476u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=(52u+r4);
{u32 t=5242432u,p=r4-4;ST(u32,4,p,5170488u,5170483u);r4=p;pc=t;goto out;}
L4ee538:steps+=2;
r6=LD(u32,4,(52u+r4),5170488u);
{if(steps>=X->end){pc=5170320u;goto out_flags;}goto L4ee490;}
L4ee541:steps+=5;
r6=LD(u32,4,(72u+r4),5170497u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5170504u);r4=p;}
r0=(120u+r6);
{u32 t=5223328u,p=r4-4;ST(u32,4,p,5170513u,5170508u);r4=p;pc=t;goto out;}
L4ee551:steps+=4;
r1=(180u+r4);
ST(u8,1,(128u+r6),1u,5170520u);
ST(u32,4,(448u+r4),4294967295u,5170527u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5170543u,5170538u);r4=p;pc=t;goto out;}
L4ee56f:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5170545u);
ST(u32,4,(44u+r4),r0,5170549u);
r0=LD(u32,4,(4u+r7),5170553u);
r0=LD(u32,4,(0u+r0),5170556u);
r3=r7;
r6=r0;
ST(u32,4,(52u+r4),r3,5170562u);
ST(u32,4,(56u+r4),r6,5170566u);
r3=(0u+r3);
L4ee590:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),5170578u);
if(zf)goto L4ee59b;
L4ee597:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee5a0;
L4ee59b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5170592u,5170587u);r4=p;pc=t;goto out;}
L4ee5a0:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee6f1;
L4ee5a8:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee5b1;
L4ee5ac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5170609u,5170604u);r4=p;pc=t;goto out;}
L4ee5b1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5170609u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee5bb;
L4ee5b6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5170619u,5170614u);r4=p;pc=t;goto out;}
L4ee5bb:steps+=10;
r7=LD(u32,4,(32u+r6),5170619u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5170622u;if(X->exec(X->cpu,3,67216238182508ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5170622u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5170626u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5170626u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r7,5170630u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5170634u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5170634u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5170641u;if(X->exec(X->cpu,17,67216238182484ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5170641u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5170645u;if(X->exec(X->cpu,10,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5170645u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5170649u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5170649u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5170657u,5170652u);r4=p;pc=t;goto out;}
L4ee5e1:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5170662u,5170657u);r4=p;pc=t;goto out;}
L4ee5e6:steps+=9;
r2=LD(u32,4,(24u+r6),5170662u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(44u+r4),r2,5170667u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5170671u;if(X->exec(X->cpu,7,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5170671u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5170677u;if(X->exec(X->cpu,17,67216238182484ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5170677u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5170681u;if(X->exec(X->cpu,10,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5170681u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5170685u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5170685u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6910448u,p=r4-4;ST(u32,4,p,5170693u,5170688u);r4=p;pc=t;goto out;}
L4ee605:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5170698u,5170693u);r4=p;pc=t;goto out;}
L4ee60a:steps+=15;
r7=LD(u32,4,(36u+r6),5170698u);
ST(u32,4,(44u+r4),r7,5170701u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5170705u;if(X->exec(X->cpu,7,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5170705u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5170714u;if(X->exec(X->cpu,17,67216238182484ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5170714u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5170725u;if(X->exec(X->cpu,10,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5170725u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5170736u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5170736u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5170744u,5170739u);r4=p;pc=t;goto out;}
L4ee638:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5170749u,5170744u);r4=p;pc=t;goto out;}
L4ee63d:steps+=9;
r2=LD(u32,4,(28u+r6),5170749u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(44u+r4),r2,5170754u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5170758u;if(X->exec(X->cpu,7,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5170758u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5170764u;if(X->exec(X->cpu,17,67216238182484ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5170764u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5170768u;if(X->exec(X->cpu,10,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5170768u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5170772u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5170772u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6910448u,p=r4-4;ST(u32,4,p,5170780u,5170775u);r4=p;pc=t;goto out;}
L4ee65c:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5170788u,5170783u);r4=p;pc=t;goto out;}
L4ee664:steps+=10;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
{u32 x=r7,y=(LD(u32,4,(44u+r4),5170807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ee681;
L4ee67d:steps+=1;
ST(u32,4,(44u+r4),r7,5170813u);
L4ee681:steps+=3;
r2=LD(u32,4,(52u+r4),5170817u);
{u32 x=r6,y=(LD(u32,4,(4u+r2),5170821u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee68f;
L4ee68a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5170831u,5170826u);r4=p;pc=t;goto out;}
L4ee68f:steps+=14;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r6),5170831u)))<<0)&255u);
r1=LD(u32,4,(32u+r4),5170834u);
r3=LD(u32,4,(96u+r4),5170838u);
r2=(120u+r4);
ST(u8,1,(120u+r4),((r0>>0)&255u),5170846u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5170850u);r4=p;}
r0=(160u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5170858u);r4=p;}
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(132u+r4),r1,5170862u);
ST(u32,4,(136u+r4),0u,5170869u);
ST(u32,4,(140u+r4),r5,5170880u);
ST(u32,4,(144u+r4),r7,5170887u);
{u32 t=5228816u,p=r4-4;ST(u32,4,p,5170899u,5170894u);r4=p;pc=t;goto out;}
L4ee6d3:steps+=3;
{u32 x=LD(u32,4,(32u+r4),5170899u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5170899u);}
r6=(52u+r4);
{u32 t=5242432u,p=r4-4;ST(u32,4,p,5170912u,5170907u);r4=p;pc=t;goto out;}
L4ee6e0:steps+=4;
r6=LD(u32,4,(56u+r4),5170912u);
r7=LD(u32,4,(64u+r4),5170916u);
r3=LD(u32,4,(52u+r4),5170920u);
{if(steps>=X->end){pc=5170576u;goto out_flags;}goto L4ee590;}
L4ee6f1:steps+=12;
r6=LD(u32,4,(40u+r4),5170929u);
r0=LD(u32,4,(96u+r4),5170933u);
r1=LD(u32,4,(32u+r4),5170937u);
ST(u32,4,(16u+r0),r6,5170941u);
ST(u8,1,(20u+r0),1u,5170944u);
r0=LD(u32,4,(44u+r4),5170948u);
r2=LD(u32,4,(0u+r6),5170952u);
r2=LD(u32,4,(120u+r2),5170954u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5170957u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5170958u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5170963u,5170961u);r4=p;pc=t;goto out;}
L4ee713:steps+=4;
r0=(284u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5170970u);r4=p;}
r1=r6;
{u32 t=5137232u,p=r4-4;ST(u32,4,p,5170978u,5170973u);r4=p;pc=t;goto out;}
L4ee722:steps+=8;
ST(u32,4,(448u+r4),4u,5170978u);
r0=LD(u32,4,(4u+r7),5170989u);
r0=LD(u32,4,(0u+r0),5170992u);
r3=r7;
r6=r0;
ST(u32,4,(52u+r4),r3,5170998u);
ST(u32,4,(56u+r4),r6,5171002u);
r7=r7;
L4ee740:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),5171010u);
if(zf)goto L4ee74b;
L4ee747:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee750;
L4ee74b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5171024u,5171019u);r4=p;pc=t;goto out;}
L4ee750:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee7cc;
L4ee754:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee75d;
L4ee758:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5171037u,5171032u);r4=p;pc=t;goto out;}
L4ee75d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5171037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee767;
L4ee762:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5171047u,5171042u);r4=p;pc=t;goto out;}
L4ee767:steps+=4;
r5=LD(u32,4,(72u+r4),5171047u);
{u32 x=r5,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r5;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5171064u,5171059u);r4=p;pc=t;goto out;}
L4ee778:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee7b6;
L4ee77c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5171068u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee786;
L4ee781:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5171078u,5171073u);r4=p;pc=t;goto out;}
L4ee786:steps+=8;
r0=(16u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5171081u);r4=p;}
r0=LD(u32,4,(100u+r4),5171082u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5171086u);r4=p;}
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5171090u);r4=p;}
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5228512u,p=r4-4;ST(u32,4,p,5171099u,5171094u);r4=p;pc=t;goto out;}
L4ee79b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r5;
r2=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5171111u,5171106u);r4=p;pc=t;goto out;}
L4ee7a7:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5171111u);r4=p;}
r0=r2;
r1=(292u+r4);
{u32 t=5143616u,p=r4-4;ST(u32,4,p,5171126u,5171121u);r4=p;pc=t;goto out;}
L4ee7b6:steps+=2;
r6=(52u+r4);
{u32 t=5242432u,p=r4-4;ST(u32,4,p,5171135u,5171130u);r4=p;pc=t;goto out;}
L4ee7bf:steps+=3;
r6=LD(u32,4,(56u+r4),5171135u);
r3=LD(u32,4,(52u+r4),5171139u);
{if(steps>=X->end){pc=5171008u;goto out_flags;}goto L4ee740;}
L4ee7cc:steps+=4;
r0=LD(u32,4,(60u+r4),5171148u);
{u32 x=LD(u8,1,(72u+r0),5171152u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(40u+r4),5171156u);
if(zf)goto L4ee7fe;
L4ee7da:steps+=6;
r2=LD(u32,4,(0u+r7),5171162u);
r6=LD(u32,4,(40u+r7),5171164u);
r0=LD(u32,4,(124u+r2),5171167u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(36u+r7),5171170u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5171178u,5171176u);r4=p;pc=t;goto out;}
L4ee7ea:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ee7fe;
L4ee7ee:steps+=1;
r7=r7;
L4ee7f0:steps+=4;
{u32 x=LD(u32,4,(0u+r0),5171184u),y=(16777215u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5171184u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5171184u;goto out_flags;}goto L4ee7f0;}
L4ee7fe:steps+=4;
r2=LD(u32,4,(0u+r7),5171198u);
r0=LD(u32,4,(136u+r2),5171200u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5171210u,5171208u);r4=p;pc=t;goto out;}
L4ee80a:steps+=3;
r1=(284u+r4);
ST(u32,4,(448u+r4),4294967295u,5171217u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5171233u,5171228u);r4=p;pc=t;goto out;}
L4ee821:steps+=16;
r7=LD(u32,4,(72u+r4),5171233u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5171237u;if(X->exec(X->cpu,3,67216238182508ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171237u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171241u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171241u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5171248u;if(X->exec(X->cpu,7,67972152426684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171248u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171254u;if(X->exec(X->cpu,3,67216238182476ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171254u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171258u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5171258u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171260u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171260u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171264u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171264u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171266u;if(X->exec(X->cpu,75,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171266u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171268u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171268u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171270u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171270u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171272u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171272u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171274u;if(X->exec(X->cpu,3,70239902588400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171274u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4ee859;
L4ee855:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171285u;if(X->exec(X->cpu,76,1284195221504ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5171285u;}LOAD_REGS;LOAD_FLAGS;
goto L4ee85b;
L4ee859:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171289u;if(X->exec(X->cpu,77,1284195221504ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5171289u;}LOAD_REGS;LOAD_FLAGS;
L4ee85b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171291u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5171291u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5171298u,5171293u);r4=p;pc=t;goto out;}
L4ee862:steps+=3;
r6=LD(u32,4,(60u+r4),5171298u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5171302u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ee86e;
L4ee86b:steps+=1;
ST(u32,4,(4u+r6),r0,5171307u);
L4ee86e:steps+=4;
r0=LD(u32,4,(196u+r7),5171310u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,5171318u);
if(zf)goto L4ee891;
L4ee87c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171324u;if(X->exec(X->cpu,7,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171324u;}LOAD_REGS;LOAD_FLAGS;
L4ee880:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171328u;if(X->exec(X->cpu,17,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171328u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171330u;if(X->exec(X->cpu,10,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171330u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171332u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171332u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171334u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171334u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee899;
L4ee88d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171341u;if(X->exec(X->cpu,8,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171341u;}LOAD_REGS;LOAD_FLAGS;
goto L4ee89b;
L4ee891:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171345u;if(X->exec(X->cpu,7,67972152426696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171345u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5171328u;goto out_flags;}goto L4ee880;}
L4ee899:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171353u;if(X->exec(X->cpu,22,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171353u;}LOAD_REGS;LOAD_FLAGS;
L4ee89b:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5171360u,5171355u);r4=p;pc=t;goto out;}
L4ee8a0:steps+=2;
{u32 x=r0,y=(LD(u32,4,(12u+r6),5171360u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ee8a8;
L4ee8a5:steps+=1;
ST(u32,4,(12u+r6),r0,5171365u);
L4ee8a8:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171368u;if(X->exec(X->cpu,7,67972152426688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171368u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171374u;if(X->exec(X->cpu,17,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171374u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171376u;if(X->exec(X->cpu,10,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171376u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171378u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171378u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171380u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171380u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee8bf;
L4ee8bb:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171387u;if(X->exec(X->cpu,8,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171387u;}LOAD_REGS;LOAD_FLAGS;
goto L4ee8c1;
L4ee8bf:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171391u;if(X->exec(X->cpu,22,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171391u;}LOAD_REGS;LOAD_FLAGS;
L4ee8c1:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5171398u,5171393u);r4=p;pc=t;goto out;}
L4ee8c6:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(51u+r4),5171398u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee8d3;
L4ee8ce:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8u+r6),5171406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ee8d6;
L4ee8d3:steps+=1;
ST(u32,4,(8u+r6),r0,5171411u);
L4ee8d6:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171414u;if(X->exec(X->cpu,7,67972152426700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171414u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171420u;if(X->exec(X->cpu,65,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171420u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171422u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5171422u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171424u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171424u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171426u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171426u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171428u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171428u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171430u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171430u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee8f1;
L4ee8ed:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171437u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171437u;}LOAD_REGS;LOAD_FLAGS;
goto L4ee8f3;
L4ee8f1:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171441u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171441u;}LOAD_REGS;LOAD_FLAGS;
L4ee8f3:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5171448u,5171443u);r4=p;pc=t;goto out;}
L4ee8f8:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee901;
L4ee8fc:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r6),5171452u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ee904;
L4ee901:steps+=1;
ST(u32,4,(16u+r6),r0,5171457u);
L4ee904:steps+=3;
r3=LD(u32,4,(72u+r4),5171460u);
ST(u8,1,(51u+r4),0u,5171464u);
r5=r6;
L4ee90f:steps+=3;
r1=LD(u32,4,(88u+r4),5171471u);
{u32 x=r3,y=(LD(u32,4,(4u+r1),5171475u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee91d;
L4ee918:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5171485u,5171480u);r4=p;pc=t;goto out;}
L4ee91d:steps+=2;
r3=LD(u32,4,(0u+r3),5171485u);
{if(steps>=X->end){pc=5168850u;goto out_flags;}goto L4eded2;}
L4ee924:steps+=10;
r1=LD(u32,4,(440u+r4),5171492u);
ST(u32,4,(0u+X->fs),r1,5171499u);
{u32 x=LD(u32,4,r4,5171506u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5171507u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5171508u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5171509u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5171510u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5171513u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5171514u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
