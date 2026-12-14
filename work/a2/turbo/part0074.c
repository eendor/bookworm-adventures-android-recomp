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
u32 a2_f543ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5521136u:goto L543ef0;
case 5521185u:goto L543f21;
case 5521220u:goto L543f44;
case 5521238u:goto L543f56;
case 5521261u:goto L543f6d;
case 5521277u:goto L543f7d;
case 5521294u:goto L543f8e;
case 5521310u:goto L543f9e;
case 5521317u:goto L543fa5;
case 5521326u:goto L543fae;
case 5521330u:goto L543fb2;
case 5521341u:goto L543fbd;
case 5521344u:goto L543fc0;
case 5521362u:goto L543fd2;
case 5521371u:goto L543fdb;
case 5521380u:goto L543fe4;
case 5521405u:goto L543ffd;
case 5521410u:goto L544002;
case 5521418u:goto L54400a;
case 5521446u:goto L544026;
case 5521448u:goto L544028;
case 5521456u:goto L544030;
case 5521478u:goto L544046;
case 5521482u:goto L54404a;
case 5521490u:goto L544052;
case 5521528u:goto L544078;
case 5521531u:goto L54407b;
case 5521545u:goto L544089;
case 5521550u:goto L54408e;
case 5521557u:goto L544095;
case 5521561u:goto L544099;
case 5521564u:goto L54409c;
case 5521569u:goto L5440a1;
case 5521585u:goto L5440b1;
default:goto out_flags;}
L543ef0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5521136u);r4=p;}
{u32 x=7123464u,p=r4-4;ST(u32,4,p,x,5521138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5521143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521149u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5521153u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5521154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5521155u);r4=p;}
r0=LD(u32,4,(7721152u),5521156u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521163u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5521168u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5521176u),y=(107374181u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L543f6d;
L543f21:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5521185u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5521189u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5521198u);
ST(u32,4,(48u+r4),r6,5521206u);
ST(u8,1,(32u+r4),0u,5521210u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5521220u,5521215u);r4=p;pc=t;goto out;}
L543f44:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521224u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5521229u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5521238u,5521233u);r4=p;pc=t;goto out;}
L543f56:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5521238u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5521247u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5521248u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5521261u,5521256u);r4=p;pc=t;goto out;}
L543f6d:steps+=7;
r2=LD(u32,4,(116u+r4),5521261u);
r0=LD(u32,4,(4u+r7),5521265u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5521268u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521269u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5521270u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521271u);r4=p;}
{u32 t=5529104u,p=r4-4;ST(u32,4,p,5521277u,5521272u);r4=p;pc=t;goto out;}
L543f7d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5521279u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5521287u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5521287u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543f9e;
L543f8e:steps+=6;
ST(u32,4,(4u+r0),r5,5521294u);
r0=LD(u32,4,(4u+r7),5521297u);
ST(u32,4,(0u+r0),r5,5521300u);
r1=LD(u32,4,(4u+r7),5521302u);
ST(u32,4,(8u+r1),r5,5521305u);
goto L543fc0;
L543f9e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5521310u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543fb2;
L543fa5:steps+=4;
ST(u32,4,(0u+r6),r5,5521317u);
r0=LD(u32,4,(4u+r7),5521319u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5521322u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543fc0;
L543fae:steps+=2;
ST(u32,4,(0u+r0),r5,5521326u);
goto L543fc0;
L543fb2:steps+=4;
ST(u32,4,(8u+r6),r5,5521330u);
r0=LD(u32,4,(4u+r7),5521333u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5521336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543fc0;
L543fbd:steps+=1;
ST(u32,4,(8u+r0),r5,5521341u);
L543fc0:steps+=5;
r2=LD(u32,4,(4u+r5),5521344u);
{u32 x=LD(u8,1,(52u+r2),5521347u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L5440b1;
L543fd2:steps+=4;
r1=LD(u32,4,(0u+r0),5521362u);
r2=LD(u32,4,(4u+r1),5521364u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5521367u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544028;
L543fdb:steps+=3;
r2=LD(u32,4,(8u+r2),5521371u);
{u32 x=LD(u8,1,(52u+r2),5521374u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543ffd;
L543fe4:steps+=8;
ST(u8,1,(52u+r1),((r3>>0)&255u),5521380u);
ST(u8,1,(52u+r2),((r3>>0)&255u),5521383u);
r2=LD(u32,4,(0u+r0),5521386u);
r1=LD(u32,4,(4u+r2),5521388u);
ST(u8,1,(52u+r1),0u,5521391u);
r2=LD(u32,4,(0u+r0),5521395u);
r6=LD(u32,4,(4u+r2),5521397u);
goto L5440a1;
L543ffd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5521405u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54400a;
L544002:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5521410u);r4=p;}
r6=r1;
{u32 t=5529024u,p=r4-4;ST(u32,4,p,5521418u,5521413u);r4=p;pc=t;goto out;}
L54400a:steps+=9;
r0=LD(u32,4,(4u+r6),5521418u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5521421u);
r1=LD(u32,4,(4u+r6),5521424u);
r2=LD(u32,4,(4u+r1),5521427u);
ST(u8,1,(52u+r2),0u,5521430u);
r0=LD(u32,4,(4u+r6),5521434u);
r1=LD(u32,4,(4u+r0),5521437u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5521440u);r4=p;}
{u32 t=4876688u,p=r4-4;ST(u32,4,p,5521446u,5521441u);r4=p;pc=t;goto out;}
L544026:steps+=1;
goto L5440a1;
L544028:steps+=3;
r2=LD(u32,4,(0u+r2),5521448u);
{u32 x=LD(u8,1,(52u+r2),5521450u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544046;
L544030:steps+=8;
ST(u8,1,(52u+r1),((r3>>0)&255u),5521456u);
ST(u8,1,(52u+r2),((r3>>0)&255u),5521459u);
r2=LD(u32,4,(0u+r0),5521462u);
r1=LD(u32,4,(4u+r2),5521464u);
ST(u8,1,(52u+r1),0u,5521467u);
r2=LD(u32,4,(0u+r0),5521471u);
r6=LD(u32,4,(4u+r2),5521473u);
goto L5440a1;
L544046:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5521478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544052;
L54404a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5521482u);r4=p;}
r6=r1;
{u32 t=4876688u,p=r4-4;ST(u32,4,p,5521490u,5521485u);r4=p;pc=t;goto out;}
L544052:steps+=13;
r0=LD(u32,4,(4u+r6),5521490u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5521493u);
r1=LD(u32,4,(4u+r6),5521496u);
r2=LD(u32,4,(4u+r1),5521499u);
ST(u8,1,(52u+r2),0u,5521502u);
r0=LD(u32,4,(4u+r6),5521506u);
r0=LD(u32,4,(4u+r0),5521509u);
r1=LD(u32,4,(8u+r0),5521512u);
r2=LD(u32,4,(0u+r1),5521515u);
ST(u32,4,(8u+r0),r2,5521517u);
r2=LD(u32,4,(0u+r1),5521520u);
{u32 x=LD(u8,1,(53u+r2),5521522u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54407b;
L544078:steps+=1;
ST(u32,4,(4u+r2),r0,5521528u);
L54407b:steps+=5;
r2=LD(u32,4,(4u+r0),5521531u);
ST(u32,4,(4u+r1),r2,5521534u);
r2=LD(u32,4,(4u+r7),5521537u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5521540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54408e;
L544089:steps+=2;
ST(u32,4,(4u+r2),r1,5521545u);
goto L54409c;
L54408e:steps+=3;
r2=LD(u32,4,(4u+r0),5521550u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5521553u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544099;
L544095:steps+=2;
ST(u32,4,(0u+r2),r1,5521557u);
goto L54409c;
L544099:steps+=1;
ST(u32,4,(8u+r2),r1,5521561u);
L54409c:steps+=2;
ST(u32,4,(0u+r1),r0,5521564u);
ST(u32,4,(4u+r0),r1,5521566u);
L5440a1:steps+=4;
r1=LD(u32,4,(4u+r6),5521569u);
{u32 x=LD(u8,1,(52u+r1),5521572u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5521362u;goto out_flags;}goto L543fd2;}
L5440b1:steps+=14;
r2=LD(u32,4,(4u+r7),5521585u);
r0=LD(u32,4,(4u+r2),5521588u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5521591u);
r0=LD(u32,4,(108u+r4),5521594u);
ST(u32,4,(4u+r0),r5,5521598u);
ST(u32,4,(0u+r0),r7,5521601u);
r1=LD(u32,4,(92u+r4),5521603u);
ST(u32,4,(0u+X->fs),r1,5521607u);
{u32 x=LD(u32,4,r4,5521614u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5521615u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5521616u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5521617u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5521621u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5440e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5521632u:goto L5440e0;
case 5521648u:goto L5440f0;
case 5521664u:goto L544100;
case 5521673u:goto L544109;
case 5521677u:goto L54410d;
case 5521679u:goto L54410f;
case 5521684u:goto L544114;
case 5521689u:goto L544119;
case 5521692u:goto L54411c;
case 5521699u:goto L544123;
case 5521706u:goto L54412a;
case 5521711u:goto L54412f;
case 5521715u:goto L544133;
case 5521721u:goto L544139;
case 5521725u:goto L54413d;
default:goto out_flags;}
L5440e0:steps+=7;
r0=LD(u32,4,(4u+r0),5521632u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5521635u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5521636u);r4=p;}
r6=LD(u32,4,(4u+r0),5521637u);
{u32 x=LD(u8,1,(53u+r6),5521640u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L54413d;
L5440f0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5521648u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5521649u);r4=p;}
r7=LD(u32,4,(20u+r4),5521650u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=16u;
r7=r7;
L544100:steps+=3;
r1=LD(u32,4,(20u+r4),5521664u);
{u32 x=LD(u32,4,(24u+r1),5521668u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54410d;
L544109:steps+=2;
r1=LD(u32,4,(0u+r7),5521673u);
goto L54410f;
L54410d:steps+=1;
r1=r7;
L54410f:steps+=2;
{u32 x=LD(u32,4,(36u+r6),5521679u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L544119;
L544114:steps+=2;
r0=LD(u32,4,(16u+r6),5521684u);
goto L54411c;
L544119:steps+=1;
r0=(16u+r6);
L54411c:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5521692u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521693u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5521699u,5521694u);r4=p;pc=t;goto out;}
L544123:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L54412f;
L54412a:steps+=2;
r6=LD(u32,4,(8u+r6),5521706u);
goto L544133;
L54412f:steps+=2;
r3=r6;
r6=LD(u32,4,(0u+r6),5521713u);
L544133:steps+=2;
{u32 x=LD(u8,1,(53u+r6),5521715u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5521664u;goto out_flags;}goto L544100;}
L544139:steps+=3;
{u32 x=LD(u32,4,r4,5521721u);r4+=4;r7=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5521724u);r4+=4;r5=x;}
L54413d:steps+=3;
{u32 x=LD(u32,4,r4,5521725u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5521726u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5521727u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f544150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5521744u:goto L544150;
case 5521797u:goto L544185;
case 5521837u:goto L5441ad;
case 5521859u:goto L5441c3;
case 5521867u:goto L5441cb;
case 5521876u:goto L5441d4;
default:goto out_flags;}
L544150:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5521744u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5521747u);r4=p;}
{u32 x=7111552u,p=r4-4;ST(u32,4,p,x,5521749u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5521754u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521760u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5521764u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5521765u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5521766u);r4=p;}
r0=LD(u32,4,(7721152u),5521767u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521774u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5521778u);
ST(u32,4,(4294967280u+r5),r4,5521784u);
r7=r1;
r6=LD(u32,4,(8u+r5),5521789u);
{u32 t=5335536u,p=r4-4;ST(u32,4,p,5521797u,5521792u);r4=p;pc=t;goto out;}
L544185:steps+=16;
ST(u32,4,(4u+r6),r0,5521797u);
ST(u32,4,(4294967292u+r5),0u,5521800u);
ST(u32,4,(8u+r6),0u,5521807u);
r1=LD(u32,4,(4u+r7),5521814u);
r2=LD(u32,4,(0u+r1),5521817u);
r0=LD(u32,4,(0u+r0),5521819u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5521821u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5521822u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5521823u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5521824u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521825u);r4=p;}
r0=LD(u32,4,(8u+r5),5521826u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5521829u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521830u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5521831u);r4=p;}
{u32 t=5535936u,p=r4-4;ST(u32,4,p,5521837u,5521832u);r4=p;pc=t;goto out;}
L5441ad:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5521839u);
ST(u32,4,(0u+X->fs),r1,5521842u);
{u32 x=LD(u32,4,r4,5521849u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5521850u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5521851u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5521852u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5521855u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5521856u);r4+=8;goto out;}
L5441c3:steps+=2;
r0=LD(u32,4,(8u+r5),5521859u);
{u32 t=4302624u,p=r4-4;ST(u32,4,p,5521867u,5521862u);r4=p;pc=t;goto out;}
L5441cb:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5521867u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5521869u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5521876u,5521871u);r4=p;pc=t;goto out;}
L5441d4:steps+=1;
X->fpc=5521876u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5441e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5521888u:goto L5441e0;
case 5521938u:goto L544212;
case 5521975u:goto L544237;
case 5521997u:goto L54424d;
case 5522020u:goto L544264;
default:goto out_flags;}
L5441e0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5521888u);r4=p;}
{u32 x=7091288u,p=r4-4;ST(u32,4,p,x,5521890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5521895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521901u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5521905u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521912u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5521917u);
r0=LD(u32,4,(8u+r1),5521923u);
r2=1073741823u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L544264;
L544212:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5521938u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,5521940u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5521949u);
ST(u32,4,(32u+r4),0u,5521957u);
ST(u8,1,(16u+r4),0u,5521965u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5521975u,5521970u);r4=p;pc=t;goto out;}
L544237:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521979u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5521984u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5521997u,5521992u);r4=p;pc=t;goto out;}
L54424d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5521997u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5522006u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5522007u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5522020u,5522015u);r4=p;pc=t;goto out;}
L544264:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5522023u);
r1=LD(u32,4,(72u+r4),5522026u);
ST(u32,4,(0u+X->fs),r1,5522030u);
{u32 x=LD(u32,4,r4,5522037u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5522041u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f544280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5522048u:goto L544280;
case 5522067u:goto L544293;
case 5522071u:goto L544297;
case 5522076u:goto L54429c;
case 5522084u:goto L5442a4;
case 5522095u:goto L5442af;
case 5522099u:goto L5442b3;
case 5522104u:goto L5442b8;
case 5522110u:goto L5442be;
case 5522124u:goto L5442cc;
case 5522176u:goto L544300;
case 5522180u:goto L544304;
case 5522186u:goto L54430a;
case 5522191u:goto L54430f;
case 5522197u:goto L544315;
case 5522206u:goto L54431e;
case 5522219u:goto L54432b;
case 5522229u:goto L544335;
case 5522245u:goto L544345;
default:goto out_flags;}
L544280:steps+=9;
r0=LD(u32,4,(4u+r7),5522048u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522054u);r4=p;}
r3=LD(u32,4,(24u+r4),5522055u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5522061u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5522062u);r4=p;}
r6=LD(u32,4,(0u+r0),5522063u);
if(zf)goto L544297;
L544293:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54429c;
L544297:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5522076u,5522071u);r4=p;pc=t;goto out;}
L54429c:steps+=3;
r5=LD(u32,4,(36u+r4),5522076u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544300;
L5442a4:steps+=4;
r0=LD(u32,4,(40u+r4),5522084u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5522090u);
if(zf)goto L5442b3;
L5442af:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5442b8;
L5442b3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5522104u,5522099u);r4=p;pc=t;goto out;}
L5442b8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5522104u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544300;
L5442be:steps+=5;
r1=LD(u32,4,(4u+r7),5522110u);
r2=LD(u32,4,(4u+r1),5522113u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5522116u);r4=p;}
r1=r7;
{u32 t=5511136u,p=r4-4;ST(u32,4,p,5522124u,5522119u);r4=p;pc=t;goto out;}
L5442cc:steps+=17;
r0=LD(u32,4,(4u+r7),5522124u);
ST(u32,4,(4u+r0),r0,5522127u);
r0=LD(u32,4,(4u+r7),5522130u);
ST(u32,4,(8u+r7),0u,5522133u);
ST(u32,4,(0u+r0),r0,5522140u);
r0=LD(u32,4,(4u+r7),5522142u);
ST(u32,4,(8u+r0),r0,5522145u);
r0=LD(u32,4,(4u+r7),5522148u);
r1=LD(u32,4,(0u+r0),5522151u);
r0=LD(u32,4,(28u+r4),5522153u);
ST(u32,4,(4u+r0),r1,5522157u);
ST(u32,4,(0u+r0),r7,5522160u);
{u32 x=LD(u32,4,r4,5522162u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5522163u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5522164u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5522168u);r4+=24;goto out;}
L544300:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54430a;
L544304:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5522180u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54430f;
L54430a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5522191u,5522186u);r4=p;pc=t;goto out;}
L54430f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5522191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544335;
L544315:steps+=2;
r6=(32u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,5522206u,5522201u);r4=p;pc=t;goto out;}
L54431e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5522206u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522207u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5522212u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5522213u);r4=p;}
{u32 t=5226000u,p=r4-4;ST(u32,4,p,5522219u,5522214u);r4=p;pc=t;goto out;}
L54432b:steps+=3;
r5=LD(u32,4,(36u+r4),5522219u);
r3=LD(u32,4,(32u+r4),5522223u);
{if(steps>=X->end){pc=5522176u;goto out_flags;}goto L544300;}
L544335:steps+=8;
r0=LD(u32,4,(28u+r4),5522229u);
{u32 x=LD(u32,4,r4,5522233u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5522234u);
{u32 x=LD(u32,4,r4,5522237u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5522238u);
{u32 x=LD(u32,4,r4,5522240u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5522244u);r4+=24;goto out;}
L544345:steps+=2;
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=5522247u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f544350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5522256u:goto L544350;
case 5522280u:goto L544368;
case 5522284u:goto L54436c;
case 5522294u:goto L544376;
case 5522298u:goto L54437a;
case 5522302u:goto L54437e;
case 5522310u:goto L544386;
case 5522322u:goto L544392;
case 5522327u:goto L544397;
case 5522331u:goto L54439b;
case 5522335u:goto L54439f;
case 5522343u:goto L5443a7;
case 5522354u:goto L5443b2;
case 5522369u:goto L5443c1;
case 5522383u:goto L5443cf;
case 5522389u:goto L5443d5;
case 5522393u:goto L5443d9;
case 5522397u:goto L5443dd;
case 5522405u:goto L5443e5;
case 5522412u:goto L5443ec;
case 5522416u:goto L5443f0;
case 5522420u:goto L5443f4;
case 5522428u:goto L5443fc;
case 5522437u:goto L544405;
case 5522441u:goto L544409;
case 5522448u:goto L544410;
case 5522453u:goto L544415;
case 5522460u:goto L54441c;
case 5522485u:goto L544435;
case 5522494u:goto L54443e;
case 5522497u:goto L544441;
case 5522512u:goto L544450;
case 5522514u:goto L544452;
case 5522533u:goto L544465;
case 5522536u:goto L544468;
case 5522543u:goto L54446f;
case 5522547u:goto L544473;
case 5522555u:goto L54447b;
case 5522559u:goto L54447f;
case 5522565u:goto L544485;
case 5522568u:goto L544488;
case 5522598u:goto L5444a6;
case 5522619u:goto L5444bb;
case 5522629u:goto L5444c5;
case 5522655u:goto L5444df;
case 5522671u:goto L5444ef;
case 5522675u:goto L5444f3;
case 5522684u:goto L5444fc;
case 5522696u:goto L544508;
case 5522708u:goto L544514;
case 5522720u:goto L544520;
case 5522738u:goto L544532;
case 5522741u:goto L544535;
case 5522750u:goto L54453e;
case 5522754u:goto L544542;
case 5522759u:goto L544547;
case 5522763u:goto L54454b;
case 5522765u:goto L54454d;
case 5522771u:goto L544553;
default:goto out_flags;}
L544350:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5522259u;if(X->exec(X->cpu,3,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522259u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522261u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5522262u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5522263u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522263u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(20u+r4),5522267u);
r0=LD(u32,4,(4u+r5),5522271u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5522276u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5522277u);r4=p;}
if(!zf)goto L54436c;
L544368:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L544376;
L54436c:steps+=4;
r1=LD(u32,4,(12u+r5),5522284u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L544376:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54437e;
L54437a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L544386;
L54437e:steps+=3;
r1=LD(u32,4,(8u+r5),5522302u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L544386:steps+=4;
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L544397;
L544392:steps+=1;
{u32 t=5242544u,p=r4-4;ST(u32,4,p,5522327u,5522322u);r4=p;pc=t;goto out;}
L544397:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54439f;
L54439b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5443a7;
L54439f:steps+=3;
r1=LD(u32,4,(8u+r5),5522335u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L5443a7:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5444a6;
L5443b2:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5443cf;
L5443c1:steps+=3;
ST(u32,4,(28u+r4),0u,5522369u);
r2=LD(u32,4,(28u+r4),5522377u);
goto L5443d5;
L5443cf:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,5522385u);
L5443d5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5443dd;
L5443d9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5443e5;
L5443dd:steps+=3;
r1=LD(u32,4,(8u+r5),5522397u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L5443e5:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L544405;
L5443ec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5443f4;
L5443f0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5443fc;
L5443f4:steps+=3;
r1=LD(u32,4,(8u+r5),5522420u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L5443fc:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,5522431u);
r2=r1;
L544405:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L544415;
L544409:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5522441u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5522448u,5522443u);r4=p;pc=t;goto out;}
L544410:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L54441c;
L544415:steps+=2;
r1=r2;
{u32 t=4846080u,p=r4-4;ST(u32,4,p,5522460u,5522455u);r4=p;pc=t;goto out;}
L54441c:steps+=8;
r3=LD(u32,4,(36u+r4),5522460u);
r1=LD(u32,4,(4u+r5),5522464u);
r7=r0;
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+(r0<<3));
if(zf)goto L544441;
L544435:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5522485u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5522486u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5522487u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5522488u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5522494u,5522489u);r4=p;pc=t;goto out;}
L54443e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L544441:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5522497u;if(X->exec(X->cpu,3,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522497u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5522501u;if(X->exec(X->cpu,5,32581621907456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522501u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),5522504u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L544450:steps+=1;
if(zf)goto L544468;
L544452:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5522520u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522521u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5522522u);r4=p;}
r1=(8u+r6+(r7<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5522527u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5522533u,5522528u);r4=p;pc=t;goto out;}
L544465:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L544468:steps+=3;
r0=LD(u32,4,(4u+r5),5522536u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544473;
L54446f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L54447b;
L544473:steps+=3;
r6=LD(u32,4,(8u+r5),5522547u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L54447b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544488;
L54447f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5522559u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5522565u,5522560u);r4=p;pc=t;goto out;}
L544485:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L544488:steps+=12;
r2=LD(u32,4,(28u+r4),5522568u);
r0=(0u+r7+(r2<<3));
r1=(8u+r7+(r6<<3));
ST(u32,4,(12u+r5),r0,5522579u);
ST(u32,4,(8u+r5),r1,5522582u);
ST(u32,4,(4u+r5),r7,5522585u);
{u32 x=LD(u32,4,r4,5522588u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5522589u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5522590u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5522591u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5522595u);r4+=16;goto out;}
L5444a6:steps+=8;
r6=LD(u32,4,(8u+r5),5522598u);
r3=LD(u32,4,(36u+r4),5522601u);
r2=r6;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L544508;
L5444bb:steps+=3;
r1=(8u+r3);
r2=r3;
{u32 t=5533872u,p=r4-4;ST(u32,4,p,5522629u,5522624u);r4=p;pc=t;goto out;}
L5444c5:steps+=8;
r7=LD(u32,4,(8u+r5),5522629u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=5512832u,p=r4-4;ST(u32,4,p,5522655u,5522650u);r4=p;pc=t;goto out;}
L5444df:steps+=6;
{u32 x=LD(u32,4,(8u+r5),5522655u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,5522655u);}
r5=LD(u32,4,(8u+r5),5522659u);
r1=(4294967288u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L54454d;
L5444ef:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5522671u;if(X->exec(X->cpu,3,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522671u;}LOAD_REGS;LOAD_FLAGS;
L5444f3:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5522675u;if(X->exec(X->cpu,20,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522675u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5522675u;goto out_flags;}goto L5444f3;}
L5444fc:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5522684u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522684u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5522686u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5522687u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5522688u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5522689u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5522693u);r4+=16;goto out;}
L544508:steps+=4;
r7=(4294967288u+r6);
r1=r6;
r2=r7;
{u32 t=5533872u,p=r4-4;ST(u32,4,p,5522708u,5522703u);r4=p;pc=t;goto out;}
L544514:steps+=5;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r0,5522715u);
if(((sf^of)|zf))goto L544535;
L544520:steps+=7;
r0=(0u+(r7<<3));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5522727u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522728u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5522729u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5522732u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5522738u,5522733u);r4=p;pc=t;goto out;}
L544532:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L544535:steps+=4;
r1=(8u+r3);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L54454d;
L54453e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5522750u;if(X->exec(X->cpu,3,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522750u;}LOAD_REGS;LOAD_FLAGS;
L544542:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5522754u;if(X->exec(X->cpu,20,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522754u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L544547:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5522754u;goto out_flags;}goto L544542;}
L54454b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5522763u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522763u;}LOAD_REGS;LOAD_FLAGS;
L54454d:steps+=6;
{u32 x=LD(u32,4,r4,5522765u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5522766u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5522767u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5522768u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5522772u);r4+=16;goto out;}
L544553:steps+=3;
{u32 x=((r2>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=5522775u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f544560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5522784u:goto L544560;
case 5522803u:goto L544573;
case 5522807u:goto L544577;
case 5522812u:goto L54457c;
case 5522820u:goto L544584;
case 5522831u:goto L54458f;
case 5522835u:goto L544593;
case 5522840u:goto L544598;
case 5522846u:goto L54459e;
case 5522860u:goto L5445ac;
case 5522912u:goto L5445e0;
case 5522916u:goto L5445e4;
case 5522922u:goto L5445ea;
case 5522927u:goto L5445ef;
case 5522933u:goto L5445f5;
case 5522942u:goto L5445fe;
case 5522955u:goto L54460b;
case 5522965u:goto L544615;
default:goto out_flags;}
L544560:steps+=9;
r0=LD(u32,4,(4u+r7),5522784u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522790u);r4=p;}
r3=LD(u32,4,(24u+r4),5522791u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5522797u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5522798u);r4=p;}
r6=LD(u32,4,(0u+r0),5522799u);
if(zf)goto L544577;
L544573:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54457c;
L544577:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5522812u,5522807u);r4=p;pc=t;goto out;}
L54457c:steps+=3;
r5=LD(u32,4,(36u+r4),5522812u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5445e0;
L544584:steps+=4;
r0=LD(u32,4,(40u+r4),5522820u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5522826u);
if(zf)goto L544593;
L54458f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544598;
L544593:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5522840u,5522835u);r4=p;pc=t;goto out;}
L544598:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5522840u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5445e0;
L54459e:steps+=5;
r1=LD(u32,4,(4u+r7),5522846u);
r2=LD(u32,4,(4u+r1),5522849u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5522852u);r4=p;}
r1=r7;
{u32 t=5248384u,p=r4-4;ST(u32,4,p,5522860u,5522855u);r4=p;pc=t;goto out;}
L5445ac:steps+=17;
r0=LD(u32,4,(4u+r7),5522860u);
ST(u32,4,(4u+r0),r0,5522863u);
r0=LD(u32,4,(4u+r7),5522866u);
ST(u32,4,(8u+r7),0u,5522869u);
ST(u32,4,(0u+r0),r0,5522876u);
r0=LD(u32,4,(4u+r7),5522878u);
ST(u32,4,(8u+r0),r0,5522881u);
r0=LD(u32,4,(4u+r7),5522884u);
r1=LD(u32,4,(0u+r0),5522887u);
r0=LD(u32,4,(28u+r4),5522889u);
ST(u32,4,(4u+r0),r1,5522893u);
ST(u32,4,(0u+r0),r7,5522896u);
{u32 x=LD(u32,4,r4,5522898u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5522899u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5522900u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5522904u);r4+=24;goto out;}
L5445e0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5445ea;
L5445e4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5522916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5445ef;
L5445ea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5522927u,5522922u);r4=p;pc=t;goto out;}
L5445ef:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5522927u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544615;
L5445f5:steps+=2;
r6=(32u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,5522942u,5522937u);r4=p;pc=t;goto out;}
L5445fe:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5522942u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522943u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5522948u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5522949u);r4=p;}
{u32 t=5504688u,p=r4-4;ST(u32,4,p,5522955u,5522950u);r4=p;pc=t;goto out;}
L54460b:steps+=3;
r5=LD(u32,4,(36u+r4),5522955u);
r3=LD(u32,4,(32u+r4),5522959u);
{if(steps>=X->end){pc=5522912u;goto out_flags;}goto L5445e0;}
L544615:steps+=8;
r0=LD(u32,4,(28u+r4),5522965u);
{u32 x=LD(u32,4,r4,5522969u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5522970u);
{u32 x=LD(u32,4,r4,5522973u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5522974u);
{u32 x=LD(u32,4,r4,5522976u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5522980u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f544630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5522992u:goto L544630;
case 5523009u:goto L544641;
case 5523011u:goto L544643;
case 5523013u:goto L544645;
case 5523015u:goto L544647;
case 5523016u:goto L544648;
case 5523029u:goto L544655;
case 5523031u:goto L544657;
case 5523043u:goto L544663;
case 5523050u:goto L54466a;
case 5523055u:goto L54466f;
case 5523063u:goto L544677;
case 5523076u:goto L544684;
case 5523081u:goto L544689;
case 5523088u:goto L544690;
case 5523100u:goto L54469c;
case 5523102u:goto L54469e;
case 5523108u:goto L5446a4;
case 5523114u:goto L5446aa;
case 5523119u:goto L5446af;
case 5523123u:goto L5446b3;
case 5523131u:goto L5446bb;
case 5523146u:goto L5446ca;
case 5523163u:goto L5446db;
case 5523166u:goto L5446de;
case 5523174u:goto L5446e6;
case 5523179u:goto L5446eb;
case 5523182u:goto L5446ee;
case 5523211u:goto L54470b;
case 5523223u:goto L544717;
case 5523241u:goto L544729;
case 5523250u:goto L544732;
default:goto out_flags;}
L544630:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522992u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5522993u);r4=p;}
r5=LD(u32,4,(12u+r4),5522994u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5522998u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5522999u);r4=p;}
r7=LD(u32,4,(24u+r4),5523000u);
{u32 x=LD(u32,4,(20u+r5),5523004u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
L544641:steps+=1;
if(!cf)goto L544648;
L544643:steps+=1;
{u32 t=6826613u,p=r4-4;ST(u32,4,p,5523016u,5523011u);r4=p;pc=t;goto out;}
L544645:steps+=1;
X->fpc=5523013u;X->fault=2;goto fault;
L544647:steps+=5;
{u32 x=LD(u8,1,(1552618565u+r3),5523015u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1552618565u+r3),z,5523015u);}
{u32 x=((r0>>0)&255u),y=(28u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L544657;
goto L544655;
L544648:steps+=5;
r0=LD(u32,4,(20u+r5),5523016u);
r3=LD(u32,4,(28u+r4),5523019u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L544657;
L544655:steps+=1;
r3=r0;
L544657:steps+=5;
r0=LD(u32,4,(20u+r6),5523031u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L54466a;
L544663:steps+=3;
r2=(0u+r0+(r3<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L54466f;
L54466a:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,5523055u,5523050u);r4=p;pc=t;goto out;}
L54466f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L544732;
L544677:steps+=4;
r7=LD(u32,4,(20u+r6),5523063u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L544689;
L544684:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,5523081u,5523076u);r4=p;pc=t;goto out;}
L544689:steps+=3;
r0=LD(u32,4,(24u+r6),5523081u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5446af;
L544690:steps+=5;
r0=LD(u32,4,(20u+r6),5523088u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5523091u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5523092u);r4=p;}
r1=r6;
{u32 t=5247904u,p=r4-4;ST(u32,4,p,5523100u,5523095u);r4=p;pc=t;goto out;}
L54469c:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L54469e:steps+=1;
if((cf|zf))goto L544732;
L5446a4:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5523108u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5446db;
L5446aa:steps+=2;
r5=LD(u32,4,(4u+r5),5523114u);
goto L5446de;
L5446af:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5523102u;goto out_flags;}goto L54469e;}
L5446b3:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5523126u);
if(cf)goto L5446ca;
L5446bb:steps+=8;
r0=LD(u32,4,(4u+r6),5523131u);
ST(u16,2,(0u+r0),((r7>>0)&65535u),5523134u);
{u32 x=LD(u32,4,r4,5523137u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5523140u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5523141u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5523142u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5523143u);r4+=16;goto out;}
L5446ca:steps+=8;
r0=(4u+r6);
{u32 x=LD(u32,4,r4,5523149u);r4+=4;r7=x;}
ST(u16,2,(0u+r0),0u,5523150u);
r0=r6;
{u32 x=LD(u32,4,r4,5523157u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5523158u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5523159u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5523160u);r4+=16;goto out;}
L5446db:steps+=1;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5446de:steps+=3;
r0=LD(u32,4,(24u+r6),5523166u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5446eb;
L5446e6:steps+=2;
r2=LD(u32,4,(4u+r6),5523174u);
goto L5446ee;
L5446eb:steps+=1;
r2=(4u+r6);
L5446ee:steps+=12;
r1=LD(u32,4,(20u+r6),5523182u);
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5523187u);r4=p;}
r3=LD(u32,4,(28u+r4),5523188u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(0u+r5+(r3<<1));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5523198u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5523201u);r4=p;}
r1=(0u+r2+(r1<<1));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5523205u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,5523211u,5523206u);r4=p;pc=t;goto out;}
L54470b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),5523214u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5523218u);
if(cf)goto L544729;
L544717:steps+=8;
r0=LD(u32,4,(4u+r6),5523223u);
ST(u16,2,(0u+r0+(r7<<1)),0u,5523226u);
{u32 x=LD(u32,4,r4,5523232u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5523235u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5523236u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5523237u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5523238u);r4+=16;goto out;}
L544729:steps+=2;
r0=(4u+r6);
ST(u16,2,(0u+r0+(r7<<1)),0u,5523244u);
L544732:steps+=6;
{u32 x=LD(u32,4,r4,5523250u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5523253u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5523254u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5523255u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5523256u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f544740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5523264u:goto L544740;
case 5523313u:goto L544771;
case 5523348u:goto L544794;
case 5523366u:goto L5447a6;
case 5523389u:goto L5447bd;
case 5523400u:goto L5447c8;
case 5523402u:goto L5447ca;
case 5523409u:goto L5447d1;
case 5523414u:goto L5447d6;
case 5523423u:goto L5447df;
case 5523427u:goto L5447e3;
case 5523438u:goto L5447ee;
case 5523447u:goto L5447f7;
case 5523450u:goto L5447fa;
case 5523462u:goto L544806;
case 5523467u:goto L54480b;
case 5523471u:goto L54480f;
case 5523475u:goto L544813;
case 5523478u:goto L544816;
case 5523485u:goto L54481d;
case 5523491u:goto L544823;
case 5523495u:goto L544827;
case 5523505u:goto L544831;
case 5523515u:goto L54483b;
case 5523517u:goto L54483d;
case 5523523u:goto L544843;
case 5523527u:goto L544847;
case 5523529u:goto L544849;
case 5523530u:goto L54484a;
case 5523532u:goto L54484c;
case 5523535u:goto L54484f;
case 5523542u:goto L544856;
case 5523549u:goto L54485d;
case 5523554u:goto L544862;
case 5523567u:goto L54486f;
case 5523571u:goto L544873;
case 5523580u:goto L54487c;
case 5523581u:goto L54487d;
case 5523583u:goto L54487f;
case 5523587u:goto L544883;
case 5523597u:goto L54488d;
case 5523609u:goto L544899;
case 5523614u:goto L54489e;
case 5523621u:goto L5448a5;
case 5523625u:goto L5448a9;
case 5523628u:goto L5448ac;
case 5523646u:goto L5448be;
case 5523657u:goto L5448c9;
case 5523673u:goto L5448d9;
case 5523680u:goto L5448e0;
case 5523689u:goto L5448e9;
case 5523695u:goto L5448ef;
case 5523704u:goto L5448f8;
case 5523723u:goto L54490b;
case 5523726u:goto L54490e;
case 5523736u:goto L544918;
case 5523743u:goto L54491f;
case 5523751u:goto L544927;
case 5523759u:goto L54492f;
case 5523778u:goto L544942;
case 5523781u:goto L544945;
case 5523789u:goto L54494d;
case 5523796u:goto L544954;
case 5523806u:goto L54495e;
case 5523808u:goto L544960;
case 5523813u:goto L544965;
case 5523819u:goto L54496b;
case 5523838u:goto L54497e;
case 5523840u:goto L544980;
case 5523846u:goto L544986;
case 5523854u:goto L54498e;
case 5523861u:goto L544995;
case 5523865u:goto L544999;
case 5523886u:goto L5449ae;
case 5523888u:goto L5449b0;
case 5523895u:goto L5449b7;
case 5523915u:goto L5449cb;
case 5523917u:goto L5449cd;
case 5523943u:goto L5449e7;
case 5523946u:goto L5449ea;
case 5523952u:goto L5449f0;
case 5523961u:goto L5449f9;
case 5523964u:goto L5449fc;
case 5523988u:goto L544a14;
case 5524002u:goto L544a22;
case 5524008u:goto L544a28;
default:goto out_flags;}
L544740:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5523264u);r4=p;}
{u32 x=7091240u,p=r4-4;ST(u32,4,p,x,5523266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5523271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5523277u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5523281u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5523282u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5523283u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5523284u);r4=p;}
r0=LD(u32,4,(7721152u),5523285u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5523292u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5523297u);
r0=LD(u32,4,(116u+r4),5523303u);
{u32 x=LD(u8,1,(49u+r0),5523307u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5447bd;
L544771:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5523313u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5523317u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5523326u);
ST(u32,4,(48u+r4),r6,5523334u);
ST(u8,1,(32u+r4),0u,5523338u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5523348u,5523343u);r4=p;pc=t;goto out;}
L544794:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5523352u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5523357u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5523366u,5523361u);r4=p;pc=t;goto out;}
L5447a6:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5523366u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5523375u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5523376u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5523389u,5523384u);r4=p;pc=t;goto out;}
L5447bd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=4498736u,p=r4-4;ST(u32,4,p,5523400u,5523395u);r4=p;pc=t;goto out;}
L5447c8:steps+=3;
r0=LD(u32,4,(0u+r5),5523400u);
{u32 x=LD(u8,1,(49u+r0),5523403u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5447d6;
goto L5447d1;
L5447ca:steps+=5;
{u32 x=LD(u8,1,(1946169720u+r0),5523402u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1946169720u+r0),z,5523402u);}
{u32 x=r0,y=(3943202187u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(2055211093u+r3),5523413u),y=(((r1>>0)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2055211093u+r3),z,5523413u);}
{u32 x=LD(u32,4,(0u+r0),5523419u),y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5523419u);}
if(zf)goto L5447e3;
goto L5447df;
L5447d1:steps+=2;
r7=LD(u32,4,(8u+r5),5523409u);
goto L5447ee;
L5447d6:steps+=3;
r2=LD(u32,4,(8u+r5),5523414u);
{u32 x=LD(u8,1,(49u+r2),5523417u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5447e3;
L5447df:steps+=2;
r7=r0;
goto L5447ee;
L5447e3:steps+=4;
r1=LD(u32,4,(116u+r4),5523427u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5523433u);
if(!zf)goto L544862;
L5447ee:steps+=3;
{u32 x=LD(u8,1,(49u+r7),5523438u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5523442u);
if(!zf)goto L5447fa;
L5447f7:steps+=1;
ST(u32,4,(4u+r7),r6,5523447u);
L5447fa:steps+=4;
r1=LD(u32,4,(104u+r4),5523450u);
r0=LD(u32,4,(4u+r1),5523454u);
{u32 x=LD(u32,4,(4u+r0),5523457u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54480b;
L544806:steps+=2;
ST(u32,4,(4u+r0),r7,5523462u);
goto L544816;
L54480b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5523467u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544813;
L54480f:steps+=2;
ST(u32,4,(0u+r6),r7,5523471u);
goto L544816;
L544813:steps+=1;
ST(u32,4,(8u+r6),r7,5523475u);
L544816:steps+=3;
r2=LD(u32,4,(4u+r1),5523478u);
{u32 x=LD(u32,4,(0u+r2),5523481u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54483d;
L54481d:steps+=2;
{u32 x=LD(u8,1,(49u+r7),5523485u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544827;
L544823:steps+=2;
r1=r6;
goto L54483b;
L544827:steps+=4;
r0=LD(u32,4,(0u+r7),5523495u);
{u32 x=LD(u8,1,(49u+r0),5523497u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L54483b;
L544831:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5523507u);
{u32 x=LD(u8,1,(49u+r0),5523509u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5523505u;goto out_flags;}goto L544831;}
L54483b:steps+=1;
ST(u32,4,(0u+r2),r1,5523515u);
L54483d:steps+=3;
r0=LD(u32,4,(104u+r4),5523517u);
r3=LD(u32,4,(4u+r0),5523521u);
{u32 x=LD(u32,4,(8u+r3),5523524u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L544847;
L544843:steps+=3;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{i64 p=(i64)(i32)(LD(u32,4,(0u+r0),5523525u))*(i64)(i32)(117u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
if(!zf){if(steps>=X->end){pc=5523402u;goto out_flags;}goto L5447ca;}
goto L54484a;
L544847:steps+=1;
if(!zf)goto L5448be;
L544849:steps+=2;
{u32 x=LD(u8,1,(49u+r7),5523529u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544856;
goto L54484f;
L54484a:steps+=1;
if(!((sf^of)|zf))goto L54487d;
L54484c:steps+=1;
{u32 x=LD(u8,1,(4294967179u+r7+(r0<<0)),5523532u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967179u+r7+(r0<<0)),z,5523532u);}
{pc=5523536u;goto out_flags;}
L54484f:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5523537u);
goto L5448be;
L544856:steps+=2;
r0=r7;
{u32 t=4947648u,p=r4-4;ST(u32,4,p,5523549u,5523544u);r4=p;pc=t;goto out;}
L54485d:steps+=2;
ST(u32,4,(8u+r3),r0,5523549u);
goto L5448be;
L544862:steps+=5;
ST(u32,4,(4u+r0),r1,5523554u);
r2=LD(u32,4,(0u+r5),5523557u);
ST(u32,4,(0u+r1),r2,5523560u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5523562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544873;
L54486f:steps+=2;
r6=r1;
goto L54488d;
L544873:steps+=3;
{u32 x=LD(u8,1,(49u+r7),5523571u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5523575u);
if(!zf)goto L54487f;
L54487c:steps+=1;
ST(u32,4,(4u+r7),r6,5523580u);
goto L54487f;
L54487d:steps+=1;
if(!(cf|zf))goto L544883;
L54487f:steps+=5;
ST(u32,4,(0u+r6),r7,5523583u);
r0=LD(u32,4,(8u+r5),5523585u);
ST(u32,4,(8u+r1),r0,5523588u);
r2=LD(u32,4,(8u+r5),5523591u);
ST(u32,4,(4u+r2),r1,5523594u);
goto L54488d;
L544883:steps+=6;
{u32 x=LD(u8,1,(1435174977u+r1),5523587u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1435174977u+r1),z,5523587u);}
{u32 x=LD(u8,1,(1149961290u+r1),5523593u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1149961290u+r1),z,5523593u);}
{u32 x=((r0>>0)&255u),y=(104u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r0=LD(u32,4,(4u+r0),5523601u);
{u32 x=LD(u32,4,(4u+r0),5523604u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54489e;
goto L544899;
L54488d:steps+=4;
r0=LD(u32,4,(104u+r4),5523597u);
r0=LD(u32,4,(4u+r0),5523601u);
{u32 x=LD(u32,4,(4u+r0),5523604u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54489e;
L544899:steps+=2;
ST(u32,4,(4u+r0),r1,5523609u);
goto L5448ac;
L54489e:steps+=3;
r0=LD(u32,4,(4u+r5),5523614u);
{u32 x=LD(u32,4,(0u+r0),5523617u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5448a9;
L5448a5:steps+=2;
ST(u32,4,(0u+r0),r1,5523621u);
goto L5448ac;
L5448a9:steps+=1;
ST(u32,4,(8u+r0),r1,5523625u);
L5448ac:steps+=6;
r2=LD(u32,4,(4u+r5),5523628u);
ST(u32,4,(4u+r1),r2,5523631u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(48u+r5),5523634u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r1),5523637u)))<<0)&255u);
ST(u8,1,(48u+r1),((r2>>0)&255u),5523640u);
ST(u8,1,(48u+r5),((r0>>0)&255u),5523643u);
L5448be:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(48u+r5),5523648u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5449ea;
L5448c9:steps+=4;
r0=LD(u32,4,(104u+r4),5523657u);
r1=LD(u32,4,(4u+r0),5523661u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5523664u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5449e7;
L5448d9:steps+=1;
r4=(0u+r4);
L5448e0:steps+=2;
{u32 x=LD(u8,1,(48u+r7),5523680u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5449e7;
L5448e9:steps+=3;
r1=LD(u32,4,(0u+r6),5523689u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544965;
L5448ef:steps+=3;
r1=LD(u32,4,(8u+r6),5523695u);
{u32 x=LD(u8,1,(48u+r1),5523698u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54490e;
L5448f8:steps+=6;
r2=LD(u32,4,(104u+r4),5523704u);
ST(u8,1,(48u+r1),((r3>>0)&255u),5523708u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5523711u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,5523714u);
{u32 t=4946096u,p=r4-4;ST(u32,4,p,5523723u,5523718u);r4=p;pc=t;goto out;}
L54490b:steps+=1;
r1=LD(u32,4,(8u+r6),5523723u);
L54490e:steps+=2;
{u32 x=LD(u8,1,(49u+r1),5523726u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544999;
L544918:steps+=3;
r0=LD(u32,4,(0u+r1),5523736u);
{u32 x=LD(u8,1,(48u+r0),5523738u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544927;
L54491f:steps+=3;
r2=LD(u32,4,(8u+r1),5523743u);
{u32 x=LD(u8,1,(48u+r2),5523746u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544995;
L544927:steps+=3;
r0=LD(u32,4,(8u+r1),5523751u);
{u32 x=LD(u8,1,(48u+r0),5523754u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544945;
L54492f:steps+=6;
r2=LD(u32,4,(0u+r1),5523759u);
r0=LD(u32,4,(104u+r4),5523761u);
ST(u8,1,(48u+r2),((r3>>0)&255u),5523765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5523768u);r4=p;}
ST(u8,1,(48u+r1),0u,5523769u);
{u32 t=4946176u,p=r4-4;ST(u32,4,p,5523778u,5523773u);r4=p;pc=t;goto out;}
L544942:steps+=1;
r1=LD(u32,4,(8u+r6),5523778u);
L544945:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(48u+r6),5523781u)))<<0)&255u);
ST(u8,1,(48u+r1),((r2>>0)&255u),5523784u);
ST(u8,1,(48u+r6),((r3>>0)&255u),5523787u);
r0=LD(u32,4,(8u+r1),5523790u);
r1=LD(u32,4,(104u+r4),5523793u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5523797u);r4=p;}
r1=r6;
ST(u8,1,(48u+r0),((r3>>0)&255u),5523800u);
{u32 t=4946096u,p=r4-4;ST(u32,4,p,5523808u,5523803u);r4=p;pc=t;goto out;}
L54494d:steps+=6;
{u32 x=LD(u8,1,(1284180033u+r3),5523789u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1284180033u+r3),z,5523789u);}
{u32 x=((r0>>0)&255u),y=(104u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5523797u);r4=p;}
r1=r6;
ST(u8,1,(48u+r0),((r3>>0)&255u),5523800u);
{u32 t=4946096u,p=r4-4;ST(u32,4,p,5523808u,5523803u);r4=p;pc=t;goto out;}
L544954:steps+=5;
{u32 x=2295237457u,p=r4-4;ST(u32,4,p,x,5523796u);r4=p;}
{u32 x=LD(u32,4,r4,5523801u);r4+=4;r0=x;}
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5523804u);r4=p;}
X->fpc=5523805u;X->fault=2;goto fault;
L54495e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5523806u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5523806u;}LOAD_REGS;LOAD_FLAGS;
L544960:steps+=1;
goto L5449e7;
L544965:steps+=2;
{u32 x=LD(u8,1,(48u+r1),5523813u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544980;
L54496b:steps+=6;
r0=LD(u32,4,(104u+r4),5523819u);
ST(u8,1,(48u+r1),((r3>>0)&255u),5523823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5523826u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,5523829u);
{u32 t=4946176u,p=r4-4;ST(u32,4,p,5523838u,5523833u);r4=p;pc=t;goto out;}
L54497e:steps+=1;
r1=LD(u32,4,(0u+r6),5523838u);
L544980:steps+=2;
{u32 x=LD(u8,1,(49u+r1),5523840u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544999;
L544986:steps+=3;
r2=LD(u32,4,(8u+r1),5523846u);
{u32 x=LD(u8,1,(48u+r2),5523849u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5449b0;
L54498e:steps+=3;
r0=LD(u32,4,(0u+r1),5523854u);
{u32 x=LD(u8,1,(48u+r0),5523856u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5449b0;
L544995:steps+=1;
ST(u8,1,(48u+r1),0u,5523861u);
L544999:steps+=6;
r1=LD(u32,4,(104u+r4),5523865u);
r2=LD(u32,4,(4u+r1),5523869u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),5523874u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5523877u);
if(!zf){if(steps>=X->end){pc=5523680u;goto out_flags;}goto L5448e0;}
L5449ae:steps+=1;
goto L5449e7;
L5449b0:steps+=3;
r2=LD(u32,4,(0u+r1),5523888u);
{u32 x=LD(u8,1,(48u+r2),5523890u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5449cd;
L5449b7:steps+=6;
r0=LD(u32,4,(8u+r1),5523895u);
r2=LD(u32,4,(104u+r4),5523898u);
ST(u8,1,(48u+r0),((r3>>0)&255u),5523902u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5523905u);r4=p;}
ST(u8,1,(48u+r1),0u,5523906u);
{u32 t=4946096u,p=r4-4;ST(u32,4,p,5523915u,5523910u);r4=p;pc=t;goto out;}
L5449cb:steps+=1;
r1=LD(u32,4,(0u+r6),5523915u);
L5449cd:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r6),5523917u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),5523920u);
ST(u8,1,(48u+r1),((r0>>0)&255u),5523924u);
ST(u8,1,(48u+r6),((r3>>0)&255u),5523927u);
r1=LD(u32,4,(0u+r1),5523930u);
ST(u8,1,(48u+r1),((r3>>0)&255u),5523932u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5523935u);r4=p;}
r1=r6;
{u32 t=4946176u,p=r4-4;ST(u32,4,p,5523943u,5523938u);r4=p;pc=t;goto out;}
L5449e7:steps+=1;
ST(u8,1,(48u+r7),((r3>>0)&255u),5523943u);
L5449ea:steps+=2;
{u32 x=LD(u32,4,(44u+r5),5523946u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5449fc;
L5449f0:steps+=3;
r0=LD(u32,4,(24u+r5),5523952u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5523955u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5523961u,5523956u);r4=p;pc=t;goto out;}
L5449f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5449fc:steps+=5;
ST(u32,4,(44u+r5),15u,5523964u);
ST(u32,4,(40u+r5),0u,5523971u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5523978u);r4=p;}
ST(u8,1,(24u+r5),0u,5523979u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5523988u,5523983u);r4=p;pc=t;goto out;}
L544a14:steps+=5;
r1=LD(u32,4,(108u+r4),5523988u);
r0=LD(u32,4,(8u+r1),5523992u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L544a28;
L544a22:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5524005u);
L544a28:steps+=14;
r0=LD(u32,4,(108u+r4),5524008u);
r1=LD(u32,4,(112u+r4),5524012u);
r2=LD(u32,4,(116u+r4),5524016u);
ST(u32,4,(0u+r0),r1,5524020u);
ST(u32,4,(4u+r0),r2,5524022u);
r1=LD(u32,4,(88u+r4),5524025u);
ST(u32,4,(0u+X->fs),r1,5524029u);
{u32 x=LD(u32,4,r4,5524036u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5524037u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5524038u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5524039u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5524040u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5524044u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f544a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5524048u:goto L544a50;
case 5524103u:goto L544a87;
case 5524127u:goto L544a9f;
case 5524183u:goto L544ad7;
case 5524189u:goto L544add;
case 5524211u:goto L544af3;
case 5524220u:goto L544afc;
case 5524232u:goto L544b08;
default:goto out_flags;}
L544a50:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5524048u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5524051u);r4=p;}
{u32 x=7066881u,p=r4-4;ST(u32,4,p,x,5524053u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5524058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524064u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5524068u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5524069u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5524070u);r4=p;}
r0=LD(u32,4,(7721152u),5524071u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524078u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5524082u);
ST(u32,4,(4294967280u+r5),r4,5524088u);
r7=r1;
r1=1u;
{u32 t=4949184u,p=r4-4;ST(u32,4,p,5524103u,5524098u);r4=p;pc=t;goto out;}
L544a87:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5524107u);
ST(u32,4,(4294967276u+r5),r6,5524110u);
ST(u32,4,(4294967272u+r5),r6,5524113u);
ST(u32,4,(4294967268u+r5),r6,5524116u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5524121u);
if(zf)goto L544add;
L544a9f:steps+=19;
r0=LD(u32,4,(8u+r5),5524127u);
r1=LD(u32,4,(12u+r5),5524130u);
r2=LD(u32,4,(16u+r5),5524133u);
ST(u32,4,(0u+r6),r0,5524136u);
ST(u32,4,(4u+r6),r1,5524138u);
ST(u32,4,(8u+r6),r2,5524141u);
r0=LD(u32,4,(0u+r7),5524144u);
ST(u32,4,(12u+r6),r0,5524146u);
r1=LD(u32,4,(4u+r7),5524149u);
ST(u32,4,(16u+r6),r1,5524152u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5524155u);r4=p;}
r1=(20u+r6);
r0=(8u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5524163u);r4=p;}
ST(u32,4,(24u+r1),15u,5524164u);
ST(u32,4,(20u+r1),r3,5524171u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524174u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5524175u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5524183u,5524178u);r4=p;pc=t;goto out;}
L544ad7:steps+=2;
ST(u8,1,(48u+r6),((r3>>0)&255u),5524183u);
ST(u8,1,(49u+r6),((r3>>0)&255u),5524186u);
L544add:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5524191u);
ST(u32,4,(0u+X->fs),r1,5524194u);
{u32 x=LD(u32,4,r4,5524201u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5524202u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5524203u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5524204u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5524207u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5524208u);r4+=16;goto out;}
L544af3:steps+=3;
r2=LD(u32,4,(4294967276u+r5),5524211u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5524214u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5524220u,5524215u);r4=p;pc=t;goto out;}
L544afc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5524225u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5524226u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5524232u,5524227u);r4=p;pc=t;goto out;}
L544b08:steps+=1;
X->fpc=5524232u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f544b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5524240u:goto L544b10;
case 5524289u:goto L544b41;
case 5524324u:goto L544b64;
case 5524342u:goto L544b76;
case 5524365u:goto L544b8d;
case 5524376u:goto L544b98;
case 5524385u:goto L544ba1;
case 5524390u:goto L544ba6;
case 5524399u:goto L544baf;
case 5524403u:goto L544bb3;
case 5524414u:goto L544bbe;
case 5524423u:goto L544bc7;
case 5524426u:goto L544bca;
case 5524438u:goto L544bd6;
case 5524443u:goto L544bdb;
case 5524447u:goto L544bdf;
case 5524451u:goto L544be3;
case 5524454u:goto L544be6;
case 5524461u:goto L544bed;
case 5524467u:goto L544bf3;
case 5524471u:goto L544bf7;
case 5524481u:goto L544c01;
case 5524491u:goto L544c0b;
case 5524493u:goto L544c0d;
case 5524505u:goto L544c19;
case 5524511u:goto L544c1f;
case 5524518u:goto L544c26;
case 5524525u:goto L544c2d;
case 5524530u:goto L544c32;
case 5524543u:goto L544c3f;
case 5524547u:goto L544c43;
case 5524556u:goto L544c4c;
case 5524559u:goto L544c4f;
case 5524573u:goto L544c5d;
case 5524585u:goto L544c69;
case 5524590u:goto L544c6e;
case 5524597u:goto L544c75;
case 5524601u:goto L544c79;
case 5524604u:goto L544c7c;
case 5524622u:goto L544c8e;
case 5524633u:goto L544c99;
case 5524649u:goto L544ca9;
case 5524656u:goto L544cb0;
case 5524665u:goto L544cb9;
case 5524671u:goto L544cbf;
case 5524680u:goto L544cc8;
case 5524699u:goto L544cdb;
case 5524702u:goto L544cde;
case 5524712u:goto L544ce8;
case 5524719u:goto L544cef;
case 5524727u:goto L544cf7;
case 5524735u:goto L544cff;
case 5524754u:goto L544d12;
case 5524757u:goto L544d15;
case 5524784u:goto L544d30;
case 5524789u:goto L544d35;
case 5524795u:goto L544d3b;
case 5524814u:goto L544d4e;
case 5524816u:goto L544d50;
case 5524822u:goto L544d56;
case 5524830u:goto L544d5e;
case 5524837u:goto L544d65;
case 5524841u:goto L544d69;
case 5524862u:goto L544d7e;
case 5524864u:goto L544d80;
case 5524871u:goto L544d87;
case 5524891u:goto L544d9b;
case 5524893u:goto L544d9d;
case 5524919u:goto L544db7;
case 5524922u:goto L544dba;
case 5524928u:goto L544dc0;
case 5524937u:goto L544dc9;
case 5524940u:goto L544dcc;
case 5524964u:goto L544de4;
case 5524978u:goto L544df2;
case 5524984u:goto L544df8;
default:goto out_flags;}
L544b10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5524240u);r4=p;}
{u32 x=7091192u,p=r4-4;ST(u32,4,p,x,5524242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5524247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524253u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5524257u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5524258u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5524259u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5524260u);r4=p;}
r0=LD(u32,4,(7721152u),5524261u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524268u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5524273u);
r0=LD(u32,4,(116u+r4),5524279u);
{u32 x=LD(u8,1,(53u+r0),5524283u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544b8d;
L544b41:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5524289u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5524293u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5524302u);
ST(u32,4,(48u+r4),r6,5524310u);
ST(u8,1,(32u+r4),0u,5524314u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5524324u,5524319u);r4=p;pc=t;goto out;}
L544b64:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524328u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5524333u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5524342u,5524337u);r4=p;pc=t;goto out;}
L544b76:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5524342u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5524351u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5524352u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5524365u,5524360u);r4=p;pc=t;goto out;}
L544b8d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5529824u,p=r4-4;ST(u32,4,p,5524376u,5524371u);r4=p;pc=t;goto out;}
L544b98:steps+=3;
r0=LD(u32,4,(0u+r5),5524376u);
{u32 x=LD(u8,1,(53u+r0),5524379u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544ba6;
L544ba1:steps+=2;
r7=LD(u32,4,(8u+r5),5524385u);
goto L544bbe;
L544ba6:steps+=3;
r2=LD(u32,4,(8u+r5),5524390u);
{u32 x=LD(u8,1,(53u+r2),5524393u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544bb3;
L544baf:steps+=2;
r7=r0;
goto L544bbe;
L544bb3:steps+=4;
r1=LD(u32,4,(116u+r4),5524403u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5524409u);
if(!zf)goto L544c32;
L544bbe:steps+=3;
{u32 x=LD(u8,1,(53u+r7),5524414u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5524418u);
if(!zf)goto L544bca;
L544bc7:steps+=1;
ST(u32,4,(4u+r7),r6,5524423u);
L544bca:steps+=4;
r1=LD(u32,4,(104u+r4),5524426u);
r0=LD(u32,4,(4u+r1),5524430u);
{u32 x=LD(u32,4,(4u+r0),5524433u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544bdb;
L544bd6:steps+=2;
ST(u32,4,(4u+r0),r7,5524438u);
goto L544be6;
L544bdb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5524443u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544be3;
L544bdf:steps+=2;
ST(u32,4,(0u+r6),r7,5524447u);
goto L544be6;
L544be3:steps+=1;
ST(u32,4,(8u+r6),r7,5524451u);
L544be6:steps+=3;
r2=LD(u32,4,(4u+r1),5524454u);
{u32 x=LD(u32,4,(0u+r2),5524457u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544c0d;
L544bed:steps+=2;
{u32 x=LD(u8,1,(53u+r7),5524461u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544bf7;
L544bf3:steps+=2;
r1=r6;
goto L544c0b;
L544bf7:steps+=4;
r0=LD(u32,4,(0u+r7),5524471u);
{u32 x=LD(u8,1,(53u+r0),5524473u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L544c0b;
L544c01:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5524483u);
{u32 x=LD(u8,1,(53u+r0),5524485u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5524481u;goto out_flags;}goto L544c01;}
L544c0b:steps+=1;
ST(u32,4,(0u+r2),r1,5524491u);
L544c0d:steps+=4;
r0=LD(u32,4,(104u+r4),5524493u);
r3=LD(u32,4,(4u+r0),5524497u);
{u32 x=LD(u32,4,(8u+r3),5524500u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544c8e;
L544c19:steps+=2;
{u32 x=LD(u8,1,(53u+r7),5524505u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544c26;
L544c1f:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5524513u);
goto L544c8e;
L544c26:steps+=2;
r0=r7;
{u32 t=5525024u,p=r4-4;ST(u32,4,p,5524525u,5524520u);r4=p;pc=t;goto out;}
L544c2d:steps+=2;
ST(u32,4,(8u+r3),r0,5524525u);
goto L544c8e;
L544c32:steps+=5;
ST(u32,4,(4u+r0),r1,5524530u);
r2=LD(u32,4,(0u+r5),5524533u);
ST(u32,4,(0u+r1),r2,5524536u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5524538u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544c43;
L544c3f:steps+=2;
r6=r1;
goto L544c5d;
L544c43:steps+=3;
{u32 x=LD(u8,1,(53u+r7),5524547u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5524551u);
if(!zf)goto L544c4f;
L544c4c:steps+=1;
ST(u32,4,(4u+r7),r6,5524556u);
L544c4f:steps+=5;
ST(u32,4,(0u+r6),r7,5524559u);
r0=LD(u32,4,(8u+r5),5524561u);
ST(u32,4,(8u+r1),r0,5524564u);
r2=LD(u32,4,(8u+r5),5524567u);
ST(u32,4,(4u+r2),r1,5524570u);
L544c5d:steps+=4;
r0=LD(u32,4,(104u+r4),5524573u);
r0=LD(u32,4,(4u+r0),5524577u);
{u32 x=LD(u32,4,(4u+r0),5524580u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544c6e;
L544c69:steps+=2;
ST(u32,4,(4u+r0),r1,5524585u);
goto L544c7c;
L544c6e:steps+=3;
r0=LD(u32,4,(4u+r5),5524590u);
{u32 x=LD(u32,4,(0u+r0),5524593u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544c79;
L544c75:steps+=2;
ST(u32,4,(0u+r0),r1,5524597u);
goto L544c7c;
L544c79:steps+=1;
ST(u32,4,(8u+r0),r1,5524601u);
L544c7c:steps+=6;
r2=LD(u32,4,(4u+r5),5524604u);
ST(u32,4,(4u+r1),r2,5524607u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(52u+r5),5524610u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r1),5524613u)))<<0)&255u);
ST(u8,1,(52u+r1),((r2>>0)&255u),5524616u);
ST(u8,1,(52u+r5),((r0>>0)&255u),5524619u);
L544c8e:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(52u+r5),5524624u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544dba;
L544c99:steps+=4;
r0=LD(u32,4,(104u+r4),5524633u);
r1=LD(u32,4,(4u+r0),5524637u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5524640u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544db7;
L544ca9:steps+=1;
r4=(0u+r4);
L544cb0:steps+=2;
{u32 x=LD(u8,1,(52u+r7),5524656u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544db7;
L544cb9:steps+=3;
r1=LD(u32,4,(0u+r6),5524665u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544d35;
L544cbf:steps+=3;
r1=LD(u32,4,(8u+r6),5524671u);
{u32 x=LD(u8,1,(52u+r1),5524674u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544cde;
L544cc8:steps+=6;
r2=LD(u32,4,(104u+r4),5524680u);
ST(u8,1,(52u+r1),((r3>>0)&255u),5524684u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5524687u);r4=p;}
r1=r6;
ST(u8,1,(52u+r6),0u,5524690u);
{u32 t=5529024u,p=r4-4;ST(u32,4,p,5524699u,5524694u);r4=p;pc=t;goto out;}
L544cdb:steps+=1;
r1=LD(u32,4,(8u+r6),5524699u);
L544cde:steps+=2;
{u32 x=LD(u8,1,(53u+r1),5524702u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544d69;
L544ce8:steps+=3;
r0=LD(u32,4,(0u+r1),5524712u);
{u32 x=LD(u8,1,(52u+r0),5524714u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544cf7;
L544cef:steps+=3;
r2=LD(u32,4,(8u+r1),5524719u);
{u32 x=LD(u8,1,(52u+r2),5524722u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544d65;
L544cf7:steps+=3;
r0=LD(u32,4,(8u+r1),5524727u);
{u32 x=LD(u8,1,(52u+r0),5524730u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544d15;
L544cff:steps+=6;
r2=LD(u32,4,(0u+r1),5524735u);
r0=LD(u32,4,(104u+r4),5524737u);
ST(u8,1,(52u+r2),((r3>>0)&255u),5524741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524744u);r4=p;}
ST(u8,1,(52u+r1),0u,5524745u);
{u32 t=4876688u,p=r4-4;ST(u32,4,p,5524754u,5524749u);r4=p;pc=t;goto out;}
L544d12:steps+=1;
r1=LD(u32,4,(8u+r6),5524754u);
L544d15:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(52u+r6),5524757u)))<<0)&255u);
ST(u8,1,(52u+r1),((r2>>0)&255u),5524760u);
ST(u8,1,(52u+r6),((r3>>0)&255u),5524763u);
r0=LD(u32,4,(8u+r1),5524766u);
r1=LD(u32,4,(104u+r4),5524769u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5524773u);r4=p;}
r1=r6;
ST(u8,1,(52u+r0),((r3>>0)&255u),5524776u);
{u32 t=5529024u,p=r4-4;ST(u32,4,p,5524784u,5524779u);r4=p;pc=t;goto out;}
L544d30:steps+=1;
goto L544db7;
L544d35:steps+=2;
{u32 x=LD(u8,1,(52u+r1),5524789u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544d50;
L544d3b:steps+=6;
r0=LD(u32,4,(104u+r4),5524795u);
ST(u8,1,(52u+r1),((r3>>0)&255u),5524799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524802u);r4=p;}
r1=r6;
ST(u8,1,(52u+r6),0u,5524805u);
{u32 t=4876688u,p=r4-4;ST(u32,4,p,5524814u,5524809u);r4=p;pc=t;goto out;}
L544d4e:steps+=1;
r1=LD(u32,4,(0u+r6),5524814u);
L544d50:steps+=2;
{u32 x=LD(u8,1,(53u+r1),5524816u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544d69;
L544d56:steps+=3;
r2=LD(u32,4,(8u+r1),5524822u);
{u32 x=LD(u8,1,(52u+r2),5524825u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544d80;
L544d5e:steps+=3;
r0=LD(u32,4,(0u+r1),5524830u);
{u32 x=LD(u8,1,(52u+r0),5524832u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544d80;
L544d65:steps+=1;
ST(u8,1,(52u+r1),0u,5524837u);
L544d69:steps+=6;
r1=LD(u32,4,(104u+r4),5524841u);
r2=LD(u32,4,(4u+r1),5524845u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),5524850u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5524853u);
if(!zf){if(steps>=X->end){pc=5524656u;goto out_flags;}goto L544cb0;}
L544d7e:steps+=1;
goto L544db7;
L544d80:steps+=3;
r2=LD(u32,4,(0u+r1),5524864u);
{u32 x=LD(u8,1,(52u+r2),5524866u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544d9d;
L544d87:steps+=6;
r0=LD(u32,4,(8u+r1),5524871u);
r2=LD(u32,4,(104u+r4),5524874u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5524878u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5524881u);r4=p;}
ST(u8,1,(52u+r1),0u,5524882u);
{u32 t=5529024u,p=r4-4;ST(u32,4,p,5524891u,5524886u);r4=p;pc=t;goto out;}
L544d9b:steps+=1;
r1=LD(u32,4,(0u+r6),5524891u);
L544d9d:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r6),5524893u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),5524896u);
ST(u8,1,(52u+r1),((r0>>0)&255u),5524900u);
ST(u8,1,(52u+r6),((r3>>0)&255u),5524903u);
r1=LD(u32,4,(0u+r1),5524906u);
ST(u8,1,(52u+r1),((r3>>0)&255u),5524908u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5524911u);r4=p;}
r1=r6;
{u32 t=4876688u,p=r4-4;ST(u32,4,p,5524919u,5524914u);r4=p;pc=t;goto out;}
L544db7:steps+=1;
ST(u8,1,(52u+r7),((r3>>0)&255u),5524919u);
L544dba:steps+=2;
{u32 x=LD(u32,4,(44u+r5),5524922u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L544dcc;
L544dc0:steps+=3;
r0=LD(u32,4,(24u+r5),5524928u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524931u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5524937u,5524932u);r4=p;pc=t;goto out;}
L544dc9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L544dcc:steps+=5;
ST(u32,4,(44u+r5),15u,5524940u);
ST(u32,4,(40u+r5),0u,5524947u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5524954u);r4=p;}
ST(u8,1,(24u+r5),0u,5524955u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5524964u,5524959u);r4=p;pc=t;goto out;}
L544de4:steps+=5;
r1=LD(u32,4,(108u+r4),5524964u);
r0=LD(u32,4,(8u+r1),5524968u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L544df8;
L544df2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5524981u);
L544df8:steps+=14;
r0=LD(u32,4,(108u+r4),5524984u);
r1=LD(u32,4,(112u+r4),5524988u);
r2=LD(u32,4,(116u+r4),5524992u);
ST(u32,4,(0u+r0),r1,5524996u);
ST(u32,4,(4u+r0),r2,5524998u);
r1=LD(u32,4,(88u+r4),5525001u);
ST(u32,4,(0u+X->fs),r1,5525005u);
{u32 x=LD(u32,4,r4,5525012u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5525013u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5525014u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5525015u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5525016u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5525020u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f544e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5525024u:goto L544e20;
case 5525033u:goto L544e29;
case 5525040u:goto L544e30;
case 5525051u:goto L544e3b;
default:goto out_flags;}
L544e20:steps+=3;
r1=LD(u32,4,(8u+r0),5525024u);
{u32 x=LD(u8,1,(53u+r1),5525027u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544e3b;
L544e29:steps+=1;
r4=(0u+r4);
L544e30:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5525042u);
{u32 x=LD(u8,1,(53u+r1),5525045u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5525040u;goto out_flags;}goto L544e30;}
L544e3b:steps+=1;
{pc=LD(u32,4,r4,5525051u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f544e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5525056u:goto L544e40;
case 5525061u:goto L544e45;
case 5525065u:goto L544e49;
case 5525066u:goto L544e4a;
case 5525070u:goto L544e4e;
case 5525076u:goto L544e54;
case 5525077u:goto L544e55;
case 5525083u:goto L544e5b;
case 5525089u:goto L544e61;
case 5525096u:goto L544e68;
case 5525102u:goto L544e6e;
default:goto out_flags;}
L544e40:steps+=1;
r1=1u;
L544e45:steps+=1;
{u32 t=5351376u,p=r4-4;ST(u32,4,p,5525066u,5525061u);r4=p;pc=t;goto out;}
L544e49:steps+=5;
{u32 x=LD(u32,4,(3339089088u+r5),5525065u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3339089088u+r5),z,5525065u);}
{u32 x=LD(u8,1,(0u+r0),5525071u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5525071u);}
{u32 x=LD(u8,1,(0u+r0),5525073u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5525073u);}
{u32 x=LD(u8,1,(3380937800u+r5),5525075u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3380937800u+r5),z,5525075u);}
if(zf)goto L544e61;
goto L544e5b;
L544e4a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544e54;
L544e4e:steps+=1;
ST(u32,4,(0u+r0),0u,5525070u);
L544e54:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544e61;
goto L544e5b;
L544e55:steps+=4;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(133u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r4=r5;r5=LD(u32,4,r4,5525080u);r4+=4;
if(zf)goto L544e61;
L544e5b:steps+=1;
ST(u32,4,(0u+r1),0u,5525083u);
L544e61:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544e6e;
L544e68:steps+=1;
ST(u32,4,(0u+r1),0u,5525096u);
L544e6e:steps+=3;
ST(u8,1,(52u+r0),1u,5525102u);
ST(u8,1,(53u+r0),0u,5525106u);
{pc=LD(u32,4,r4,5525110u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f544e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5525120u:goto L544e80;
case 5525173u:goto L544eb5;
case 5525199u:goto L544ecf;
case 5525217u:goto L544ee1;
case 5525239u:goto L544ef7;
case 5525248u:goto L544f00;
case 5525260u:goto L544f0c;
default:goto out_flags;}
L544e80:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5525120u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5525123u);r4=p;}
{u32 x=7072833u,p=r4-4;ST(u32,4,p,x,5525125u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5525130u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5525136u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5525140u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5525141u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5525142u);r4=p;}
r0=LD(u32,4,(7721152u),5525143u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5525150u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5525154u);
ST(u32,4,(4294967280u+r5),r4,5525160u);
r1=1u;
{u32 t=5351376u,p=r4-4;ST(u32,4,p,5525173u,5525168u);r4=p;pc=t;goto out;}
L544eb5:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,5525175u);
ST(u32,4,(4294967276u+r5),r6,5525182u);
ST(u32,4,(4294967272u+r5),r6,5525185u);
ST(u32,4,(4294967268u+r5),r6,5525188u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5525193u);
if(zf)goto L544ee1;
L544ecf:steps+=6;
r0=LD(u32,4,(16u+r5),5525199u);
r2=LD(u32,4,(12u+r5),5525202u);
r1=LD(u32,4,(8u+r5),5525205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5525208u);r4=p;}
r0=LD(u32,4,(20u+r5),5525209u);
{u32 t=5529936u,p=r4-4;ST(u32,4,p,5525217u,5525212u);r4=p;pc=t;goto out;}
L544ee1:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5525219u);
ST(u32,4,(0u+X->fs),r1,5525222u);
{u32 x=LD(u32,4,r4,5525229u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5525230u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5525231u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5525232u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5525235u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5525236u);r4+=20;goto out;}
L544ef7:steps+=3;
r1=LD(u32,4,(4294967276u+r5),5525239u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5525242u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5525248u,5525243u);r4=p;pc=t;goto out;}
L544f00:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5525251u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5525253u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5525260u,5525255u);r4=p;pc=t;goto out;}
L544f0c:steps+=1;
X->fpc=5525260u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f544f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5525264u:goto L544f10;
case 5525313u:goto L544f41;
case 5525348u:goto L544f64;
case 5525366u:goto L544f76;
case 5525389u:goto L544f8d;
case 5525400u:goto L544f98;
case 5525409u:goto L544fa1;
case 5525414u:goto L544fa6;
case 5525423u:goto L544faf;
case 5525427u:goto L544fb3;
case 5525438u:goto L544fbe;
case 5525447u:goto L544fc7;
case 5525450u:goto L544fca;
case 5525460u:goto L544fd4;
case 5525465u:goto L544fd9;
case 5525469u:goto L544fdd;
case 5525473u:goto L544fe1;
case 5525476u:goto L544fe4;
case 5525486u:goto L544fee;
case 5525492u:goto L544ff4;
case 5525496u:goto L544ff8;
case 5525506u:goto L545002;
case 5525516u:goto L54500c;
case 5525518u:goto L54500e;
case 5525528u:goto L545018;
case 5525534u:goto L54501e;
case 5525547u:goto L54502b;
case 5525554u:goto L545032;
case 5525565u:goto L54503d;
case 5525578u:goto L54504a;
case 5525582u:goto L54504e;
case 5525591u:goto L545057;
case 5525594u:goto L54505a;
case 5525608u:goto L545068;
case 5525618u:goto L545072;
case 5525623u:goto L545077;
case 5525630u:goto L54507e;
case 5525634u:goto L545082;
case 5525637u:goto L545085;
case 5525655u:goto L545097;
case 5525669u:goto L5450a5;
case 5525683u:goto L5450b3;
case 5525692u:goto L5450bc;
case 5525698u:goto L5450c2;
case 5525707u:goto L5450cb;
case 5525721u:goto L5450d9;
case 5525724u:goto L5450dc;
case 5525730u:goto L5450e2;
case 5525737u:goto L5450e9;
case 5525745u:goto L5450f1;
case 5525753u:goto L5450f9;
case 5525767u:goto L545107;
case 5525770u:goto L54510a;
case 5525792u:goto L545120;
case 5525794u:goto L545122;
case 5525800u:goto L545128;
case 5525814u:goto L545136;
case 5525816u:goto L545138;
case 5525822u:goto L54513e;
case 5525830u:goto L545146;
case 5525837u:goto L54514d;
case 5525841u:goto L545151;
case 5525861u:goto L545165;
case 5525863u:goto L545167;
case 5525870u:goto L54516e;
case 5525885u:goto L54517d;
case 5525887u:goto L54517f;
case 5525908u:goto L545194;
case 5525911u:goto L545197;
case 5525917u:goto L54519d;
case 5525929u:goto L5451a9;
case 5525935u:goto L5451af;
default:goto out_flags;}
L544f10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5525264u);r4=p;}
{u32 x=7091144u,p=r4-4;ST(u32,4,p,x,5525266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5525271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5525277u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5525281u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5525282u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5525283u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5525284u);r4=p;}
r0=LD(u32,4,(7721152u),5525285u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5525292u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5525297u);
r0=LD(u32,4,(116u+r4),5525303u);
{u32 x=LD(u8,1,(65u+r0),5525307u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544f8d;
L544f41:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5525313u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5525317u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5525326u);
ST(u32,4,(48u+r4),r6,5525334u);
ST(u8,1,(32u+r4),0u,5525338u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5525348u,5525343u);r4=p;pc=t;goto out;}
L544f64:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5525352u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5525357u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5525366u,5525361u);r4=p;pc=t;goto out;}
L544f76:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5525366u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5525375u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5525376u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5525389u,5525384u);r4=p;pc=t;goto out;}
L544f8d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5525400u,5525395u);r4=p;pc=t;goto out;}
L544f98:steps+=3;
r0=LD(u32,4,(0u+r5),5525400u);
{u32 x=LD(u8,1,(65u+r0),5525403u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544fa6;
L544fa1:steps+=2;
r7=LD(u32,4,(8u+r5),5525409u);
goto L544fbe;
L544fa6:steps+=3;
r2=LD(u32,4,(8u+r5),5525414u);
{u32 x=LD(u8,1,(65u+r2),5525417u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544fb3;
L544faf:steps+=2;
r7=r0;
goto L544fbe;
L544fb3:steps+=4;
r1=LD(u32,4,(116u+r4),5525427u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5525433u);
if(!zf)goto L54503d;
L544fbe:steps+=3;
{u32 x=LD(u8,1,(65u+r7),5525438u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5525442u);
if(!zf)goto L544fca;
L544fc7:steps+=1;
ST(u32,4,(4u+r7),r6,5525447u);
L544fca:steps+=3;
r0=LD(u32,4,(8123908u),5525450u);
{u32 x=LD(u32,4,(4u+r0),5525455u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544fd9;
L544fd4:steps+=2;
ST(u32,4,(4u+r0),r7,5525460u);
goto L544fe4;
L544fd9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5525465u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544fe1;
L544fdd:steps+=2;
ST(u32,4,(0u+r6),r7,5525469u);
goto L544fe4;
L544fe1:steps+=1;
ST(u32,4,(8u+r6),r7,5525473u);
L544fe4:steps+=3;
r2=LD(u32,4,(8123908u),5525476u);
{u32 x=LD(u32,4,(0u+r2),5525482u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54500e;
L544fee:steps+=2;
{u32 x=LD(u8,1,(65u+r7),5525486u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544ff8;
L544ff4:steps+=2;
r1=r6;
goto L54500c;
L544ff8:steps+=4;
r0=LD(u32,4,(0u+r7),5525496u);
{u32 x=LD(u8,1,(65u+r0),5525498u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L54500c;
L545002:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5525508u);
{u32 x=LD(u8,1,(65u+r0),5525510u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5525506u;goto out_flags;}goto L545002;}
L54500c:steps+=1;
ST(u32,4,(0u+r2),r1,5525516u);
L54500e:steps+=3;
r0=LD(u32,4,(8123908u),5525518u);
{u32 x=LD(u32,4,(8u+r0),5525523u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545097;
L545018:steps+=2;
{u32 x=LD(u8,1,(65u+r7),5525528u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54502b;
L54501e:steps+=4;
r1=LD(u32,4,(8123908u),5525534u);
r0=r6;
ST(u32,4,(8u+r1),r0,5525542u);
goto L545097;
L54502b:steps+=2;
r0=r7;
{u32 t=5529472u,p=r4-4;ST(u32,4,p,5525554u,5525549u);r4=p;pc=t;goto out;}
L545032:steps+=3;
r1=LD(u32,4,(8123908u),5525554u);
ST(u32,4,(8u+r1),r0,5525560u);
goto L545097;
L54503d:steps+=5;
ST(u32,4,(4u+r0),r1,5525565u);
r2=LD(u32,4,(0u+r5),5525568u);
ST(u32,4,(0u+r1),r2,5525571u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5525573u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54504e;
L54504a:steps+=2;
r6=r1;
goto L545068;
L54504e:steps+=3;
{u32 x=LD(u8,1,(65u+r7),5525582u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5525586u);
if(!zf)goto L54505a;
L545057:steps+=1;
ST(u32,4,(4u+r7),r6,5525591u);
L54505a:steps+=5;
ST(u32,4,(0u+r6),r7,5525594u);
r0=LD(u32,4,(8u+r5),5525596u);
ST(u32,4,(8u+r1),r0,5525599u);
r2=LD(u32,4,(8u+r5),5525602u);
ST(u32,4,(4u+r2),r1,5525605u);
L545068:steps+=3;
r0=LD(u32,4,(8123908u),5525608u);
{u32 x=LD(u32,4,(4u+r0),5525613u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545077;
L545072:steps+=2;
ST(u32,4,(4u+r0),r1,5525618u);
goto L545085;
L545077:steps+=3;
r0=LD(u32,4,(4u+r5),5525623u);
{u32 x=LD(u32,4,(0u+r0),5525626u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545082;
L54507e:steps+=2;
ST(u32,4,(0u+r0),r1,5525630u);
goto L545085;
L545082:steps+=1;
ST(u32,4,(8u+r0),r1,5525634u);
L545085:steps+=6;
r0=LD(u32,4,(4u+r5),5525637u);
ST(u32,4,(4u+r1),r0,5525640u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(64u+r5),5525643u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(64u+r1),5525646u)))<<0)&255u);
ST(u8,1,(64u+r1),((r2>>0)&255u),5525649u);
ST(u8,1,(64u+r5),((r0>>0)&255u),5525652u);
L545097:steps+=3;
r3=1u;
{u32 x=LD(u8,1,(64u+r5),5525660u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545197;
L5450a5:steps+=3;
r0=LD(u32,4,(8123908u),5525669u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5525674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545194;
L5450b3:steps+=2;
{u32 x=LD(u8,1,(64u+r7),5525683u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545194;
L5450bc:steps+=3;
r1=LD(u32,4,(0u+r6),5525692u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545122;
L5450c2:steps+=3;
r1=LD(u32,4,(8u+r6),5525698u);
{u32 x=LD(u8,1,(64u+r1),5525701u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5450dc;
L5450cb:steps+=4;
ST(u8,1,(64u+r1),((r3>>0)&255u),5525707u);
r1=r6;
ST(u8,1,(64u+r6),0u,5525712u);
{u32 t=5517664u,p=r4-4;ST(u32,4,p,5525721u,5525716u);r4=p;pc=t;goto out;}
L5450d9:steps+=1;
r1=LD(u32,4,(8u+r6),5525721u);
L5450dc:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5525724u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545151;
L5450e2:steps+=3;
r2=LD(u32,4,(0u+r1),5525730u);
{u32 x=LD(u8,1,(64u+r2),5525732u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5450f1;
L5450e9:steps+=3;
r0=LD(u32,4,(8u+r1),5525737u);
{u32 x=LD(u8,1,(64u+r0),5525740u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54514d;
L5450f1:steps+=3;
r2=LD(u32,4,(8u+r1),5525745u);
{u32 x=LD(u8,1,(64u+r2),5525748u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54510a;
L5450f9:steps+=4;
r0=LD(u32,4,(0u+r1),5525753u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5525755u);
ST(u8,1,(64u+r1),0u,5525758u);
{u32 t=5517744u,p=r4-4;ST(u32,4,p,5525767u,5525762u);r4=p;pc=t;goto out;}
L545107:steps+=1;
r1=LD(u32,4,(8u+r6),5525767u);
L54510a:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(64u+r6),5525770u)))<<0)&255u);
ST(u8,1,(64u+r1),((r2>>0)&255u),5525773u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5525776u);
r0=LD(u32,4,(8u+r1),5525779u);
r1=r6;
ST(u8,1,(64u+r0),((r3>>0)&255u),5525784u);
{u32 t=5517664u,p=r4-4;ST(u32,4,p,5525792u,5525787u);r4=p;pc=t;goto out;}
L545120:steps+=1;
goto L545194;
L545122:steps+=2;
{u32 x=LD(u8,1,(64u+r1),5525794u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545138;
L545128:steps+=4;
ST(u8,1,(64u+r1),((r3>>0)&255u),5525800u);
r1=r6;
ST(u8,1,(64u+r6),0u,5525805u);
{u32 t=5517744u,p=r4-4;ST(u32,4,p,5525814u,5525809u);r4=p;pc=t;goto out;}
L545136:steps+=1;
r1=LD(u32,4,(0u+r6),5525814u);
L545138:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5525816u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545151;
L54513e:steps+=3;
r2=LD(u32,4,(8u+r1),5525822u);
{u32 x=LD(u8,1,(64u+r2),5525825u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545167;
L545146:steps+=3;
r0=LD(u32,4,(0u+r1),5525830u);
{u32 x=LD(u8,1,(64u+r0),5525832u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545167;
L54514d:steps+=1;
ST(u8,1,(64u+r1),0u,5525837u);
L545151:steps+=5;
r1=LD(u32,4,(8123908u),5525841u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5525849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5525852u);
if(!zf){if(steps>=X->end){pc=5525683u;goto out_flags;}goto L5450b3;}
L545165:steps+=1;
goto L545194;
L545167:steps+=3;
r2=LD(u32,4,(0u+r1),5525863u);
{u32 x=LD(u8,1,(64u+r2),5525865u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54517f;
L54516e:steps+=4;
r0=LD(u32,4,(8u+r1),5525870u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5525873u);
ST(u8,1,(64u+r1),0u,5525876u);
{u32 t=5517664u,p=r4-4;ST(u32,4,p,5525885u,5525880u);r4=p;pc=t;goto out;}
L54517d:steps+=1;
r1=LD(u32,4,(0u+r6),5525885u);
L54517f:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(64u+r6),5525887u)))<<0)&255u);
ST(u8,1,(64u+r1),((r2>>0)&255u),5525890u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5525893u);
r0=LD(u32,4,(0u+r1),5525896u);
r1=r6;
ST(u8,1,(64u+r0),((r3>>0)&255u),5525900u);
{u32 t=5517744u,p=r4-4;ST(u32,4,p,5525908u,5525903u);r4=p;pc=t;goto out;}
L545194:steps+=1;
ST(u8,1,(64u+r7),((r3>>0)&255u),5525908u);
L545197:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5525911u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5525917u,5525912u);r4=p;pc=t;goto out;}
L54519d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8123912u),5525920u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5451af;
L5451a9:steps+=1;
{u32 x=LD(u32,4,(8123912u),5525929u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8123912u),z,5525929u);}
L5451af:steps+=14;
r0=LD(u32,4,(108u+r4),5525935u);
r1=LD(u32,4,(112u+r4),5525939u);
r2=LD(u32,4,(116u+r4),5525943u);
ST(u32,4,(0u+r0),r1,5525947u);
ST(u32,4,(4u+r0),r2,5525949u);
r1=LD(u32,4,(92u+r4),5525952u);
ST(u32,4,(0u+X->fs),r1,5525956u);
{u32 x=LD(u32,4,r4,5525963u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5525964u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5525965u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5525966u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5525967u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5525971u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5451e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5525984u:goto L5451e0;
case 5525994u:goto L5451ea;
case 5525998u:goto L5451ee;
case 5526004u:goto L5451f4;
case 5526011u:goto L5451fb;
case 5526017u:goto L545201;
case 5526024u:goto L545208;
case 5526030u:goto L54520e;
default:goto out_flags;}
L5451e0:steps+=2;
r1=1u;
{u32 t=5533920u,p=r4-4;ST(u32,4,p,5525994u,5525989u);r4=p;pc=t;goto out;}
L5451ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5451f4;
L5451ee:steps+=1;
ST(u32,4,(0u+r0),0u,5525998u);
L5451f4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545201;
L5451fb:steps+=1;
ST(u32,4,(0u+r1),0u,5526011u);
L545201:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54520e;
L545208:steps+=1;
ST(u32,4,(0u+r1),0u,5526024u);
L54520e:steps+=3;
ST(u8,1,(64u+r0),1u,5526030u);
ST(u8,1,(65u+r0),0u,5526034u);
{pc=LD(u32,4,r4,5526038u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f545220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5526048u:goto L545220;
case 5526067u:goto L545233;
case 5526070u:goto L545236;
case 5526078u:goto L54523e;
case 5526085u:goto L545245;
case 5526086u:goto L545246;
case 5526093u:goto L54524d;
case 5526095u:goto L54524f;
case 5526098u:goto L545252;
case 5526117u:goto L545265;
case 5526127u:goto L54526f;
default:goto out_flags;}
L545220:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5526048u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5526049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5526050u);r4=p;}
r6=LD(u32,4,(16u+r4),5526051u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(41u+r6),5526057u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5526060u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L54526f;
L545233:steps+=1;
r0=LD(u32,4,(8u+r7),5526067u);
L545236:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5526070u);r4=p;}
r1=r5;
{u32 t=5526048u,p=r4-4;ST(u32,4,p,5526078u,5526073u);r4=p;pc=t;goto out;}
L54523e:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5526078u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5526082u);
if(cf)goto L545252;
goto L545246;
L545245:steps+=4;
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(4294967272u+r1),5526088u),y=(((r2>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967272u+r1),z,5526088u);}
if(!pf){if(steps>=X->end){pc=5526070u;goto out_flags;}goto L545236;}
goto L54524d;
L545246:steps+=3;
r1=LD(u32,4,(16u+r6),5526086u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5526089u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5526095u,5526090u);r4=p;pc=t;goto out;}
L54524d:steps+=1;
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L54524f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L545252:steps+=5;
ST(u32,4,(36u+r6),15u,5526098u);
ST(u32,4,(32u+r6),r3,5526105u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5526108u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5526109u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5526117u,5526112u);r4=p;pc=t;goto out;}
L545265:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(41u+r7),5526120u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5526067u;goto out_flags;}goto L545233;}
L54526f:steps+=5;
{u32 x=LD(u32,4,r4,5526127u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5526128u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5526129u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5526130u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5526131u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f545280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5526144u:goto L545280;
case 5526160u:goto L545290;
case 5526176u:goto L5452a0;
case 5526181u:goto L5452a5;
case 5526186u:goto L5452aa;
case 5526189u:goto L5452ad;
case 5526198u:goto L5452b6;
case 5526202u:goto L5452ba;
case 5526204u:goto L5452bc;
case 5526211u:goto L5452c3;
case 5526218u:goto L5452ca;
case 5526224u:goto L5452d0;
case 5526227u:goto L5452d3;
case 5526233u:goto L5452d9;
case 5526237u:goto L5452dd;
default:goto out_flags;}
L545280:steps+=7;
r0=LD(u32,4,(4u+r0),5526144u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5526147u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5526148u);r4=p;}
r6=LD(u32,4,(4u+r0),5526149u);
{u32 x=LD(u8,1,(41u+r6),5526152u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L5452dd;
L545290:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5526160u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5526161u);r4=p;}
r7=LD(u32,4,(20u+r4),5526162u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=16u;
r7=r7;
L5452a0:steps+=2;
{u32 x=LD(u32,4,(36u+r6),5526176u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5452aa;
L5452a5:steps+=2;
r1=LD(u32,4,(16u+r6),5526181u);
goto L5452ad;
L5452aa:steps+=1;
r1=(16u+r6);
L5452ad:steps+=3;
r2=LD(u32,4,(20u+r4),5526189u);
{u32 x=LD(u32,4,(24u+r2),5526193u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5452ba;
L5452b6:steps+=2;
r0=LD(u32,4,(0u+r7),5526198u);
goto L5452bc;
L5452ba:steps+=1;
r0=r7;
L5452bc:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5526204u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5526205u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5526211u,5526206u);r4=p;pc=t;goto out;}
L5452c3:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5452d0;
L5452ca:steps+=3;
r3=r6;
r6=LD(u32,4,(0u+r6),5526220u);
goto L5452d3;
L5452d0:steps+=1;
r6=LD(u32,4,(8u+r6),5526224u);
L5452d3:steps+=2;
{u32 x=LD(u8,1,(41u+r6),5526227u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5526176u;goto out_flags;}goto L5452a0;}
L5452d9:steps+=3;
{u32 x=LD(u32,4,r4,5526233u);r4+=4;r7=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5526236u);r4+=4;r5=x;}
L5452dd:steps+=3;
{u32 x=LD(u32,4,r4,5526237u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5526238u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5526239u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5452f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5526256u:goto L5452f0;
case 5526261u:goto L5452f5;
case 5526266u:goto L5452fa;
case 5526275u:goto L545303;
case 5526287u:goto L54530f;
case 5526292u:goto L545314;
case 5526300u:goto L54531c;
case 5526309u:goto L545325;
case 5526320u:goto L545330;
case 5526324u:goto L545334;
case 5526333u:goto L54533d;
case 5526336u:goto L545340;
case 5526343u:goto L545347;
case 5526352u:goto L545350;
case 5526354u:goto L545352;
case 5526357u:goto L545355;
case 5526363u:goto L54535b;
case 5526366u:goto L54535e;
case 5526369u:goto L545361;
case 5526371u:goto L545363;
case 5526374u:goto L545366;
default:goto out_flags;}
L5452f0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5526256u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5452fa;
L5452f5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5526266u,5526261u);r4=p;pc=t;goto out;}
L5452fa:steps+=3;
r0=LD(u32,4,(4u+r6),5526266u);
{u32 x=LD(u8,1,(41u+r0),5526269u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545314;
L545303:steps+=4;
r0=LD(u32,4,(8u+r0),5526275u);
ST(u32,4,(4u+r6),r0,5526278u);
{u32 x=LD(u8,1,(41u+r0),5526281u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545366;
L54530f:steps+=1;
{pc=6897735u;goto out_flags;}
L545314:steps+=3;
r1=LD(u32,4,(0u+r0),5526292u);
{u32 x=LD(u8,1,(41u+r1),5526294u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545334;
L54531c:steps+=3;
r0=LD(u32,4,(8u+r1),5526300u);
{u32 x=LD(u8,1,(41u+r0),5526303u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545330;
L545325:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5526311u);
{u32 x=LD(u8,1,(41u+r0),5526314u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5526309u;goto out_flags;}goto L545325;}
L545330:steps+=2;
ST(u32,4,(4u+r6),r1,5526320u);
{pc=LD(u32,4,r4,5526323u);r4+=4;goto out;}
L545334:steps+=3;
r0=LD(u32,4,(4u+r0),5526324u);
{u32 x=LD(u8,1,(41u+r0),5526327u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545355;
L54533d:steps+=1;
r1=(0u+r1);
L545340:steps+=3;
r1=LD(u32,4,(4u+r6),5526336u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5526339u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545355;
L545347:steps+=5;
ST(u32,4,(4u+r6),r0,5526343u);
r2=r0;
r0=LD(u32,4,(4u+r2),5526348u);
{u32 x=LD(u8,1,(41u+r0),5526351u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5526336u;goto out_flags;}goto L545340;}
goto L545355;
L545350:steps+=1;
if(sf){pc=5526395u;goto out_flags;}
L545352:steps+=4;
{u32 x=LD(u8,1,(4294967179u+r3+(r5<<3)),5526354u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967179u+r3+(r5<<3)),z,5526354u);}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(128u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(!sf){pc=5526404u;goto out_flags;}
goto L54535b;
L545355:steps+=3;
r1=LD(u32,4,(4u+r6),5526357u);
{u32 x=LD(u8,1,(41u+r1),5526360u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545363;
goto L54535e;
L54535b:steps+=2;
{u32 x=LD(u8,1,(4294967273u+r5+(r0<<0)),5526363u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967273u+r5+(r0<<0)),z,5526363u);}
X->fpc=5526367u;X->fault=2;goto fault;
L54535e:steps+=1;
{pc=6897735u;goto out_flags;}
L545361:steps+=1;
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L545363:steps+=1;
ST(u32,4,(4u+r6),r0,5526371u);
L545366:steps+=1;
{pc=LD(u32,4,r4,5526374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f545370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5526384u:goto L545370;
case 5526395u:goto L54537b;
case 5526403u:goto L545383;
case 5526404u:goto L545384;
case 5526408u:goto L545388;
default:goto out_flags;}
L545370:steps+=5;
r0=LD(u32,4,(8123932u),5526384u);
r1=LD(u32,4,(4u+r0),5526389u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5526392u);r4=p;}
r1=8123928u;
{u32 t=5529504u,p=r4-4;ST(u32,4,p,5526403u,5526398u);r4=p;pc=t;goto out;}
L54537b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5526395u;if(X->exec(X->cpu,21,66821101191168ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5526395u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5529504u,p=r4-4;ST(u32,4,p,5526403u,5526398u);r4=p;pc=t;goto out;}
L545383:steps+=1;
r0=LD(u32,4,(8123932u),5526403u);
goto L545388;
L545384:steps+=2;
{u32 x=((r0>>0)&255u),y=(246u)&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(!pf)goto L545388;
L545388:steps+=7;
ST(u32,4,(4u+r0),r0,5526408u);
r0=LD(u32,4,(8123932u),5526411u);
ST(u32,4,(8123936u),0u,5526416u);
ST(u32,4,(0u+r0),r0,5526426u);
r0=LD(u32,4,(8123932u),5526428u);
ST(u32,4,(8u+r0),r0,5526433u);
{pc=LD(u32,4,r4,5526436u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5453b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5526448u:goto L5453b0;
case 5526458u:goto L5453ba;
case 5526462u:goto L5453be;
case 5526468u:goto L5453c4;
case 5526475u:goto L5453cb;
case 5526481u:goto L5453d1;
case 5526488u:goto L5453d8;
case 5526494u:goto L5453de;
default:goto out_flags;}
L5453b0:steps+=2;
r1=1u;
{u32 t=5534112u,p=r4-4;ST(u32,4,p,5526458u,5526453u);r4=p;pc=t;goto out;}
L5453ba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5453c4;
L5453be:steps+=1;
ST(u32,4,(0u+r0),0u,5526462u);
L5453c4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5453d1;
L5453cb:steps+=1;
ST(u32,4,(0u+r1),0u,5526475u);
L5453d1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5453de;
L5453d8:steps+=1;
ST(u32,4,(0u+r1),0u,5526488u);
L5453de:steps+=3;
ST(u8,1,(288u+r0),1u,5526494u);
ST(u8,1,(289u+r0),0u,5526501u);
{pc=LD(u32,4,r4,5526508u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5453f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5526512u:goto L5453f0;
case 5526517u:goto L5453f5;
case 5526522u:goto L5453fa;
case 5526534u:goto L545406;
case 5526539u:goto L54540b;
case 5526551u:goto L545417;
case 5526562u:goto L545422;
case 5526575u:goto L54542f;
case 5526579u:goto L545433;
case 5526591u:goto L54543f;
case 5526592u:goto L545440;
case 5526600u:goto L545448;
case 5526617u:goto L545459;
default:goto out_flags;}
L5453f0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5526512u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5453fa;
L5453f5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5526522u,5526517u);r4=p;pc=t;goto out;}
L5453fa:steps+=3;
r0=LD(u32,4,(4u+r6),5526522u);
{u32 x=LD(u8,1,(289u+r0),5526525u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54540b;
L545406:steps+=1;
{pc=6897735u;goto out_flags;}
L54540b:steps+=3;
r1=LD(u32,4,(8u+r0),5526539u);
{u32 x=LD(u8,1,(289u+r1),5526542u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545433;
L545417:steps+=3;
r0=LD(u32,4,(0u+r1),5526551u);
{u32 x=LD(u8,1,(289u+r0),5526553u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54542f;
L545422:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5526564u);
{u32 x=LD(u8,1,(289u+r0),5526566u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5526562u;goto out_flags;}goto L545422;}
L54542f:steps+=2;
ST(u32,4,(4u+r6),r1,5526575u);
{pc=LD(u32,4,r4,5526578u);r4+=4;goto out;}
L545433:steps+=3;
r0=LD(u32,4,(4u+r0),5526579u);
{u32 x=LD(u8,1,(289u+r0),5526582u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545459;
L54543f:steps+=1;

L545440:steps+=3;
r1=LD(u32,4,(4u+r6),5526592u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5526595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545459;
L545448:steps+=5;
ST(u32,4,(4u+r6),r0,5526600u);
r2=r0;
r0=LD(u32,4,(4u+r2),5526605u);
{u32 x=LD(u8,1,(289u+r0),5526608u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5526592u;goto out_flags;}goto L545440;}
L545459:steps+=2;
ST(u32,4,(4u+r6),r0,5526617u);
{pc=LD(u32,4,r4,5526620u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f545460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5526624u:goto L545460;
case 5526673u:goto L545491;
case 5526708u:goto L5454b4;
case 5526726u:goto L5454c6;
case 5526749u:goto L5454dd;
case 5526760u:goto L5454e8;
case 5526769u:goto L5454f1;
case 5526774u:goto L5454f6;
case 5526783u:goto L5454ff;
case 5526787u:goto L545503;
case 5526798u:goto L54550e;
case 5526807u:goto L545517;
case 5526810u:goto L54551a;
case 5526822u:goto L545526;
case 5526827u:goto L54552b;
case 5526831u:goto L54552f;
case 5526835u:goto L545533;
case 5526838u:goto L545536;
case 5526845u:goto L54553d;
case 5526851u:goto L545543;
case 5526855u:goto L545547;
case 5526865u:goto L545551;
case 5526875u:goto L54555b;
case 5526877u:goto L54555d;
case 5526889u:goto L545569;
case 5526895u:goto L54556f;
case 5526902u:goto L545576;
case 5526909u:goto L54557d;
case 5526914u:goto L545582;
case 5526927u:goto L54558f;
case 5526931u:goto L545593;
case 5526940u:goto L54559c;
case 5526943u:goto L54559f;
case 5526957u:goto L5455ad;
case 5526969u:goto L5455b9;
case 5526974u:goto L5455be;
case 5526981u:goto L5455c5;
case 5526985u:goto L5455c9;
case 5526988u:goto L5455cc;
case 5527006u:goto L5455de;
case 5527017u:goto L5455e9;
case 5527033u:goto L5455f9;
case 5527040u:goto L545600;
case 5527049u:goto L545609;
case 5527055u:goto L54560f;
case 5527064u:goto L545618;
case 5527083u:goto L54562b;
case 5527086u:goto L54562e;
case 5527096u:goto L545638;
case 5527103u:goto L54563f;
case 5527111u:goto L545647;
case 5527119u:goto L54564f;
case 5527138u:goto L545662;
case 5527141u:goto L545665;
case 5527168u:goto L545680;
case 5527173u:goto L545685;
case 5527179u:goto L54568b;
case 5527198u:goto L54569e;
case 5527200u:goto L5456a0;
case 5527206u:goto L5456a6;
case 5527214u:goto L5456ae;
case 5527221u:goto L5456b5;
case 5527225u:goto L5456b9;
case 5527246u:goto L5456ce;
case 5527248u:goto L5456d0;
case 5527255u:goto L5456d7;
case 5527275u:goto L5456eb;
case 5527277u:goto L5456ed;
case 5527303u:goto L545707;
case 5527306u:goto L54570a;
case 5527314u:goto L545712;
case 5527320u:goto L545718;
case 5527329u:goto L545721;
case 5527332u:goto L545724;
case 5527356u:goto L54573c;
case 5527370u:goto L54574a;
case 5527376u:goto L545750;
default:goto out_flags;}
L545460:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5526624u);r4=p;}
{u32 x=7091096u,p=r4-4;ST(u32,4,p,x,5526626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5526631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5526637u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5526641u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5526642u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5526643u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5526644u);r4=p;}
r0=LD(u32,4,(7721152u),5526645u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5526652u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5526657u);
r0=LD(u32,4,(116u+r4),5526663u);
{u32 x=LD(u8,1,(73u+r0),5526667u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5454dd;
L545491:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5526673u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5526677u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5526686u);
ST(u32,4,(48u+r4),r6,5526694u);
ST(u8,1,(32u+r4),0u,5526698u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5526708u,5526703u);r4=p;pc=t;goto out;}
L5454b4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5526712u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5526717u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5526726u,5526721u);r4=p;pc=t;goto out;}
L5454c6:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5526726u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5526735u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5526736u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5526749u,5526744u);r4=p;pc=t;goto out;}
L5454dd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5520160u,p=r4-4;ST(u32,4,p,5526760u,5526755u);r4=p;pc=t;goto out;}
L5454e8:steps+=3;
r0=LD(u32,4,(0u+r5),5526760u);
{u32 x=LD(u8,1,(73u+r0),5526763u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5454f6;
L5454f1:steps+=2;
r7=LD(u32,4,(8u+r5),5526769u);
goto L54550e;
L5454f6:steps+=3;
r2=LD(u32,4,(8u+r5),5526774u);
{u32 x=LD(u8,1,(73u+r2),5526777u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545503;
L5454ff:steps+=2;
r7=r0;
goto L54550e;
L545503:steps+=4;
r1=LD(u32,4,(116u+r4),5526787u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5526793u);
if(!zf)goto L545582;
L54550e:steps+=3;
{u32 x=LD(u8,1,(73u+r7),5526798u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5526802u);
if(!zf)goto L54551a;
L545517:steps+=1;
ST(u32,4,(4u+r7),r6,5526807u);
L54551a:steps+=4;
r1=LD(u32,4,(104u+r4),5526810u);
r0=LD(u32,4,(4u+r1),5526814u);
{u32 x=LD(u32,4,(4u+r0),5526817u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54552b;
L545526:steps+=2;
ST(u32,4,(4u+r0),r7,5526822u);
goto L545536;
L54552b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5526827u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545533;
L54552f:steps+=2;
ST(u32,4,(0u+r6),r7,5526831u);
goto L545536;
L545533:steps+=1;
ST(u32,4,(8u+r6),r7,5526835u);
L545536:steps+=3;
r2=LD(u32,4,(4u+r1),5526838u);
{u32 x=LD(u32,4,(0u+r2),5526841u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54555d;
L54553d:steps+=2;
{u32 x=LD(u8,1,(73u+r7),5526845u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545547;
L545543:steps+=2;
r1=r6;
goto L54555b;
L545547:steps+=4;
r0=LD(u32,4,(0u+r7),5526855u);
{u32 x=LD(u8,1,(73u+r0),5526857u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L54555b;
L545551:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5526867u);
{u32 x=LD(u8,1,(73u+r0),5526869u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5526865u;goto out_flags;}goto L545551;}
L54555b:steps+=1;
ST(u32,4,(0u+r2),r1,5526875u);
L54555d:steps+=4;
r0=LD(u32,4,(104u+r4),5526877u);
r3=LD(u32,4,(4u+r0),5526881u);
{u32 x=LD(u32,4,(8u+r3),5526884u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5455de;
L545569:steps+=2;
{u32 x=LD(u8,1,(73u+r7),5526889u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545576;
L54556f:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5526897u);
goto L5455de;
L545576:steps+=2;
r0=r7;
{u32 t=6671072u,p=r4-4;ST(u32,4,p,5526909u,5526904u);r4=p;pc=t;goto out;}
L54557d:steps+=2;
ST(u32,4,(8u+r3),r0,5526909u);
goto L5455de;
L545582:steps+=5;
ST(u32,4,(4u+r0),r1,5526914u);
r2=LD(u32,4,(0u+r5),5526917u);
ST(u32,4,(0u+r1),r2,5526920u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5526922u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545593;
L54558f:steps+=2;
r6=r1;
goto L5455ad;
L545593:steps+=3;
{u32 x=LD(u8,1,(73u+r7),5526931u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5526935u);
if(!zf)goto L54559f;
L54559c:steps+=1;
ST(u32,4,(4u+r7),r6,5526940u);
L54559f:steps+=5;
ST(u32,4,(0u+r6),r7,5526943u);
r0=LD(u32,4,(8u+r5),5526945u);
ST(u32,4,(8u+r1),r0,5526948u);
r2=LD(u32,4,(8u+r5),5526951u);
ST(u32,4,(4u+r2),r1,5526954u);
L5455ad:steps+=4;
r0=LD(u32,4,(104u+r4),5526957u);
r0=LD(u32,4,(4u+r0),5526961u);
{u32 x=LD(u32,4,(4u+r0),5526964u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5455be;
L5455b9:steps+=2;
ST(u32,4,(4u+r0),r1,5526969u);
goto L5455cc;
L5455be:steps+=3;
r0=LD(u32,4,(4u+r5),5526974u);
{u32 x=LD(u32,4,(0u+r0),5526977u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5455c9;
L5455c5:steps+=2;
ST(u32,4,(0u+r0),r1,5526981u);
goto L5455cc;
L5455c9:steps+=1;
ST(u32,4,(8u+r0),r1,5526985u);
L5455cc:steps+=6;
r2=LD(u32,4,(4u+r5),5526988u);
ST(u32,4,(4u+r1),r2,5526991u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r5),5526994u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r1),5526997u)))<<0)&255u);
ST(u8,1,(72u+r1),((r2>>0)&255u),5527000u);
ST(u8,1,(72u+r5),((r0>>0)&255u),5527003u);
L5455de:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(72u+r5),5527008u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54570a;
L5455e9:steps+=4;
r0=LD(u32,4,(104u+r4),5527017u);
r1=LD(u32,4,(4u+r0),5527021u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5527024u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545707;
L5455f9:steps+=1;
r4=(0u+r4);
L545600:steps+=2;
{u32 x=LD(u8,1,(72u+r7),5527040u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545707;
L545609:steps+=3;
r1=LD(u32,4,(0u+r6),5527049u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545685;
L54560f:steps+=3;
r1=LD(u32,4,(8u+r6),5527055u);
{u32 x=LD(u8,1,(72u+r1),5527058u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54562e;
L545618:steps+=6;
r2=LD(u32,4,(104u+r4),5527064u);
ST(u8,1,(72u+r1),((r3>>0)&255u),5527068u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5527071u);r4=p;}
r1=r6;
ST(u8,1,(72u+r6),0u,5527074u);
{u32 t=6690528u,p=r4-4;ST(u32,4,p,5527083u,5527078u);r4=p;pc=t;goto out;}
L54562b:steps+=1;
r1=LD(u32,4,(8u+r6),5527083u);
L54562e:steps+=2;
{u32 x=LD(u8,1,(73u+r1),5527086u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5456b9;
L545638:steps+=3;
r0=LD(u32,4,(0u+r1),5527096u);
{u32 x=LD(u8,1,(72u+r0),5527098u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545647;
L54563f:steps+=3;
r2=LD(u32,4,(8u+r1),5527103u);
{u32 x=LD(u8,1,(72u+r2),5527106u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5456b5;
L545647:steps+=3;
r0=LD(u32,4,(8u+r1),5527111u);
{u32 x=LD(u8,1,(72u+r0),5527114u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545665;
L54564f:steps+=6;
r2=LD(u32,4,(0u+r1),5527119u);
r0=LD(u32,4,(104u+r4),5527121u);
ST(u8,1,(72u+r2),((r3>>0)&255u),5527125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527128u);r4=p;}
ST(u8,1,(72u+r1),0u,5527129u);
{u32 t=5520080u,p=r4-4;ST(u32,4,p,5527138u,5527133u);r4=p;pc=t;goto out;}
L545662:steps+=1;
r1=LD(u32,4,(8u+r6),5527138u);
L545665:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r6),5527141u)))<<0)&255u);
ST(u8,1,(72u+r1),((r2>>0)&255u),5527144u);
ST(u8,1,(72u+r6),((r3>>0)&255u),5527147u);
r0=LD(u32,4,(8u+r1),5527150u);
r1=LD(u32,4,(104u+r4),5527153u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5527157u);r4=p;}
r1=r6;
ST(u8,1,(72u+r0),((r3>>0)&255u),5527160u);
{u32 t=6690528u,p=r4-4;ST(u32,4,p,5527168u,5527163u);r4=p;pc=t;goto out;}
L545680:steps+=1;
goto L545707;
L545685:steps+=2;
{u32 x=LD(u8,1,(72u+r1),5527173u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5456a0;
L54568b:steps+=6;
r0=LD(u32,4,(104u+r4),5527179u);
ST(u8,1,(72u+r1),((r3>>0)&255u),5527183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527186u);r4=p;}
r1=r6;
ST(u8,1,(72u+r6),0u,5527189u);
{u32 t=5520080u,p=r4-4;ST(u32,4,p,5527198u,5527193u);r4=p;pc=t;goto out;}
L54569e:steps+=1;
r1=LD(u32,4,(0u+r6),5527198u);
L5456a0:steps+=2;
{u32 x=LD(u8,1,(73u+r1),5527200u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5456b9;
L5456a6:steps+=3;
r2=LD(u32,4,(8u+r1),5527206u);
{u32 x=LD(u8,1,(72u+r2),5527209u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5456d0;
L5456ae:steps+=3;
r0=LD(u32,4,(0u+r1),5527214u);
{u32 x=LD(u8,1,(72u+r0),5527216u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5456d0;
L5456b5:steps+=1;
ST(u8,1,(72u+r1),0u,5527221u);
L5456b9:steps+=6;
r1=LD(u32,4,(104u+r4),5527225u);
r2=LD(u32,4,(4u+r1),5527229u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),5527234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5527237u);
if(!zf){if(steps>=X->end){pc=5527040u;goto out_flags;}goto L545600;}
L5456ce:steps+=1;
goto L545707;
L5456d0:steps+=3;
r2=LD(u32,4,(0u+r1),5527248u);
{u32 x=LD(u8,1,(72u+r2),5527250u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5456ed;
L5456d7:steps+=6;
r0=LD(u32,4,(8u+r1),5527255u);
r2=LD(u32,4,(104u+r4),5527258u);
ST(u8,1,(72u+r0),((r3>>0)&255u),5527262u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5527265u);r4=p;}
ST(u8,1,(72u+r1),0u,5527266u);
{u32 t=6690528u,p=r4-4;ST(u32,4,p,5527275u,5527270u);r4=p;pc=t;goto out;}
L5456eb:steps+=1;
r1=LD(u32,4,(0u+r6),5527275u);
L5456ed:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r6),5527277u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),5527280u);
ST(u8,1,(72u+r1),((r0>>0)&255u),5527284u);
ST(u8,1,(72u+r6),((r3>>0)&255u),5527287u);
r1=LD(u32,4,(0u+r1),5527290u);
ST(u8,1,(72u+r1),((r3>>0)&255u),5527292u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5527295u);r4=p;}
r1=r6;
{u32 t=5520080u,p=r4-4;ST(u32,4,p,5527303u,5527298u);r4=p;pc=t;goto out;}
L545707:steps+=1;
ST(u8,1,(72u+r7),((r3>>0)&255u),5527303u);
L54570a:steps+=2;
r1=(40u+r5);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5527314u,5527309u);r4=p;pc=t;goto out;}
L545712:steps+=2;
{u32 x=LD(u32,4,(36u+r5),5527314u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L545724;
L545718:steps+=3;
r0=LD(u32,4,(16u+r5),5527320u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527323u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5527329u,5527324u);r4=p;pc=t;goto out;}
L545721:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L545724:steps+=5;
ST(u32,4,(36u+r5),15u,5527332u);
ST(u32,4,(32u+r5),0u,5527339u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5527346u);r4=p;}
ST(u8,1,(16u+r5),0u,5527347u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5527356u,5527351u);r4=p;pc=t;goto out;}
L54573c:steps+=5;
r1=LD(u32,4,(108u+r4),5527356u);
r0=LD(u32,4,(8u+r1),5527360u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L545750;
L54574a:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5527373u);
L545750:steps+=14;
r0=LD(u32,4,(108u+r4),5527376u);
r1=LD(u32,4,(112u+r4),5527380u);
r2=LD(u32,4,(116u+r4),5527384u);
ST(u32,4,(0u+r0),r1,5527388u);
ST(u32,4,(4u+r0),r2,5527390u);
r1=LD(u32,4,(88u+r4),5527393u);
ST(u32,4,(0u+X->fs),r1,5527397u);
{u32 x=LD(u32,4,r4,5527404u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5527405u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5527406u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5527407u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5527408u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5527412u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f545780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5527424u:goto L545780;
case 5527473u:goto L5457b1;
case 5527508u:goto L5457d4;
case 5527526u:goto L5457e6;
case 5527549u:goto L5457fd;
case 5527560u:goto L545808;
case 5527569u:goto L545811;
case 5527574u:goto L545816;
case 5527583u:goto L54581f;
case 5527587u:goto L545823;
case 5527598u:goto L54582e;
case 5527607u:goto L545837;
case 5527610u:goto L54583a;
case 5527621u:goto L545845;
case 5527622u:goto L545846;
case 5527627u:goto L54584b;
case 5527631u:goto L54584f;
case 5527635u:goto L545853;
case 5527638u:goto L545856;
case 5527645u:goto L54585d;
case 5527651u:goto L545863;
case 5527655u:goto L545867;
case 5527665u:goto L545871;
case 5527675u:goto L54587b;
case 5527677u:goto L54587d;
case 5527689u:goto L545889;
case 5527695u:goto L54588f;
case 5527702u:goto L545896;
case 5527709u:goto L54589d;
case 5527714u:goto L5458a2;
case 5527727u:goto L5458af;
case 5527731u:goto L5458b3;
case 5527740u:goto L5458bc;
case 5527743u:goto L5458bf;
case 5527757u:goto L5458cd;
case 5527769u:goto L5458d9;
case 5527774u:goto L5458de;
case 5527781u:goto L5458e5;
case 5527785u:goto L5458e9;
case 5527788u:goto L5458ec;
case 5527806u:goto L5458fe;
case 5527817u:goto L545909;
case 5527833u:goto L545919;
case 5527840u:goto L545920;
case 5527849u:goto L545929;
case 5527855u:goto L54592f;
case 5527864u:goto L545938;
case 5527883u:goto L54594b;
case 5527886u:goto L54594e;
case 5527896u:goto L545958;
case 5527903u:goto L54595f;
case 5527911u:goto L545967;
case 5527919u:goto L54596f;
case 5527938u:goto L545982;
case 5527941u:goto L545985;
case 5527968u:goto L5459a0;
case 5527973u:goto L5459a5;
case 5527979u:goto L5459ab;
case 5527998u:goto L5459be;
case 5528000u:goto L5459c0;
case 5528006u:goto L5459c6;
case 5528014u:goto L5459ce;
case 5528021u:goto L5459d5;
case 5528025u:goto L5459d9;
case 5528046u:goto L5459ee;
case 5528048u:goto L5459f0;
case 5528055u:goto L5459f7;
case 5528075u:goto L545a0b;
case 5528077u:goto L545a0d;
case 5528103u:goto L545a27;
case 5528106u:goto L545a2a;
case 5528112u:goto L545a30;
case 5528121u:goto L545a39;
case 5528124u:goto L545a3c;
case 5528148u:goto L545a54;
case 5528162u:goto L545a62;
case 5528168u:goto L545a68;
default:goto out_flags;}
L545780:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5527424u);r4=p;}
{u32 x=7091048u,p=r4-4;ST(u32,4,p,x,5527426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5527431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527437u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5527441u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5527442u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5527443u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5527444u);r4=p;}
r0=LD(u32,4,(7721152u),5527445u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527452u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5527457u);
r0=LD(u32,4,(116u+r4),5527463u);
{u32 x=LD(u8,1,(45u+r0),5527467u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5457fd;
L5457b1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5527473u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5527477u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5527486u);
ST(u32,4,(48u+r4),r6,5527494u);
ST(u8,1,(32u+r4),0u,5527498u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5527508u,5527503u);r4=p;pc=t;goto out;}
L5457d4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527512u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5527517u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5527526u,5527521u);r4=p;pc=t;goto out;}
L5457e6:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5527526u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5527535u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5527536u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5527549u,5527544u);r4=p;pc=t;goto out;}
L5457fd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5648416u,p=r4-4;ST(u32,4,p,5527560u,5527555u);r4=p;pc=t;goto out;}
L545808:steps+=3;
r0=LD(u32,4,(0u+r5),5527560u);
{u32 x=LD(u8,1,(45u+r0),5527563u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545816;
L545811:steps+=2;
r7=LD(u32,4,(8u+r5),5527569u);
goto L54582e;
L545816:steps+=3;
r2=LD(u32,4,(8u+r5),5527574u);
{u32 x=LD(u8,1,(45u+r2),5527577u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545823;
L54581f:steps+=2;
r7=r0;
goto L54582e;
L545823:steps+=4;
r1=LD(u32,4,(116u+r4),5527587u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5527593u);
if(!zf)goto L5458a2;
L54582e:steps+=3;
{u32 x=LD(u8,1,(45u+r7),5527598u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5527602u);
if(!zf)goto L54583a;
L545837:steps+=1;
ST(u32,4,(4u+r7),r6,5527607u);
L54583a:steps+=4;
r1=LD(u32,4,(104u+r4),5527610u);
r0=LD(u32,4,(4u+r1),5527614u);
{u32 x=LD(u32,4,(4u+r0),5527617u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54584b;
goto L545846;
L545845:steps+=3;
{u32 x=r0,y=(3942938761u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(LD(u32,4,(0u+r1),5527626u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L545853;
goto L54584f;
L545846:steps+=2;
ST(u32,4,(4u+r0),r7,5527622u);
goto L545856;
L54584b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5527627u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545853;
L54584f:steps+=2;
ST(u32,4,(0u+r6),r7,5527631u);
goto L545856;
L545853:steps+=1;
ST(u32,4,(8u+r6),r7,5527635u);
L545856:steps+=3;
r2=LD(u32,4,(4u+r1),5527638u);
{u32 x=LD(u32,4,(0u+r2),5527641u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54587d;
L54585d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5527645u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545867;
L545863:steps+=2;
r1=r6;
goto L54587b;
L545867:steps+=4;
r0=LD(u32,4,(0u+r7),5527655u);
{u32 x=LD(u8,1,(45u+r0),5527657u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L54587b;
L545871:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5527667u);
{u32 x=LD(u8,1,(45u+r0),5527669u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5527665u;goto out_flags;}goto L545871;}
L54587b:steps+=1;
ST(u32,4,(0u+r2),r1,5527675u);
L54587d:steps+=4;
r0=LD(u32,4,(104u+r4),5527677u);
r3=LD(u32,4,(4u+r0),5527681u);
{u32 x=LD(u32,4,(8u+r3),5527684u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5458fe;
L545889:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5527689u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545896;
L54588f:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5527697u);
goto L5458fe;
L545896:steps+=2;
r0=r7;
{u32 t=6386528u,p=r4-4;ST(u32,4,p,5527709u,5527704u);r4=p;pc=t;goto out;}
L54589d:steps+=2;
ST(u32,4,(8u+r3),r0,5527709u);
goto L5458fe;
L5458a2:steps+=5;
ST(u32,4,(4u+r0),r1,5527714u);
r2=LD(u32,4,(0u+r5),5527717u);
ST(u32,4,(0u+r1),r2,5527720u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5527722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5458b3;
L5458af:steps+=2;
r6=r1;
goto L5458cd;
L5458b3:steps+=3;
{u32 x=LD(u8,1,(45u+r7),5527731u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5527735u);
if(!zf)goto L5458bf;
L5458bc:steps+=1;
ST(u32,4,(4u+r7),r6,5527740u);
L5458bf:steps+=5;
ST(u32,4,(0u+r6),r7,5527743u);
r0=LD(u32,4,(8u+r5),5527745u);
ST(u32,4,(8u+r1),r0,5527748u);
r2=LD(u32,4,(8u+r5),5527751u);
ST(u32,4,(4u+r2),r1,5527754u);
L5458cd:steps+=4;
r0=LD(u32,4,(104u+r4),5527757u);
r0=LD(u32,4,(4u+r0),5527761u);
{u32 x=LD(u32,4,(4u+r0),5527764u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5458de;
L5458d9:steps+=2;
ST(u32,4,(4u+r0),r1,5527769u);
goto L5458ec;
L5458de:steps+=3;
r0=LD(u32,4,(4u+r5),5527774u);
{u32 x=LD(u32,4,(0u+r0),5527777u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5458e9;
L5458e5:steps+=2;
ST(u32,4,(0u+r0),r1,5527781u);
goto L5458ec;
L5458e9:steps+=1;
ST(u32,4,(8u+r0),r1,5527785u);
L5458ec:steps+=6;
r2=LD(u32,4,(4u+r5),5527788u);
ST(u32,4,(4u+r1),r2,5527791u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),5527794u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),5527797u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),5527800u);
ST(u8,1,(44u+r5),((r0>>0)&255u),5527803u);
L5458fe:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),5527808u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545a2a;
L545909:steps+=4;
r0=LD(u32,4,(104u+r4),5527817u);
r1=LD(u32,4,(4u+r0),5527821u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5527824u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545a27;
L545919:steps+=1;
r4=(0u+r4);
L545920:steps+=2;
{u32 x=LD(u8,1,(44u+r7),5527840u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545a27;
L545929:steps+=3;
r1=LD(u32,4,(0u+r6),5527849u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5459a5;
L54592f:steps+=3;
r1=LD(u32,4,(8u+r6),5527855u);
{u32 x=LD(u8,1,(44u+r1),5527858u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54594e;
L545938:steps+=6;
r2=LD(u32,4,(104u+r4),5527864u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5527868u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5527871u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,5527874u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,5527883u,5527878u);r4=p;pc=t;goto out;}
L54594b:steps+=1;
r1=LD(u32,4,(8u+r6),5527883u);
L54594e:steps+=2;
{u32 x=LD(u8,1,(45u+r1),5527886u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5459d9;
L545958:steps+=3;
r0=LD(u32,4,(0u+r1),5527896u);
{u32 x=LD(u8,1,(44u+r0),5527898u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545967;
L54595f:steps+=3;
r2=LD(u32,4,(8u+r1),5527903u);
{u32 x=LD(u8,1,(44u+r2),5527906u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5459d5;
L545967:steps+=3;
r0=LD(u32,4,(8u+r1),5527911u);
{u32 x=LD(u8,1,(44u+r0),5527914u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545985;
L54596f:steps+=6;
r2=LD(u32,4,(0u+r1),5527919u);
r0=LD(u32,4,(104u+r4),5527921u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5527925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527928u);r4=p;}
ST(u8,1,(44u+r1),0u,5527929u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5527938u,5527933u);r4=p;pc=t;goto out;}
L545982:steps+=1;
r1=LD(u32,4,(8u+r6),5527938u);
L545985:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5527941u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),5527944u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5527947u);
r0=LD(u32,4,(8u+r1),5527950u);
r1=LD(u32,4,(104u+r4),5527953u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5527957u);r4=p;}
r1=r6;
ST(u8,1,(44u+r0),((r3>>0)&255u),5527960u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,5527968u,5527963u);r4=p;pc=t;goto out;}
L5459a0:steps+=1;
goto L545a27;
L5459a5:steps+=2;
{u32 x=LD(u8,1,(44u+r1),5527973u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5459c0;
L5459ab:steps+=6;
r0=LD(u32,4,(104u+r4),5527979u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5527983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527986u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,5527989u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5527998u,5527993u);r4=p;pc=t;goto out;}
L5459be:steps+=1;
r1=LD(u32,4,(0u+r6),5527998u);
L5459c0:steps+=2;
{u32 x=LD(u8,1,(45u+r1),5528000u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5459d9;
L5459c6:steps+=3;
r2=LD(u32,4,(8u+r1),5528006u);
{u32 x=LD(u8,1,(44u+r2),5528009u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5459f0;
L5459ce:steps+=3;
r0=LD(u32,4,(0u+r1),5528014u);
{u32 x=LD(u8,1,(44u+r0),5528016u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5459f0;
L5459d5:steps+=1;
ST(u8,1,(44u+r1),0u,5528021u);
L5459d9:steps+=6;
r1=LD(u32,4,(104u+r4),5528025u);
r2=LD(u32,4,(4u+r1),5528029u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),5528034u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5528037u);
if(!zf){if(steps>=X->end){pc=5527840u;goto out_flags;}goto L545920;}
L5459ee:steps+=1;
goto L545a27;
L5459f0:steps+=3;
r2=LD(u32,4,(0u+r1),5528048u);
{u32 x=LD(u8,1,(44u+r2),5528050u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545a0d;
L5459f7:steps+=6;
r0=LD(u32,4,(8u+r1),5528055u);
r2=LD(u32,4,(104u+r4),5528058u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5528062u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5528065u);r4=p;}
ST(u8,1,(44u+r1),0u,5528066u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,5528075u,5528070u);r4=p;pc=t;goto out;}
L545a0b:steps+=1;
r1=LD(u32,4,(0u+r6),5528075u);
L545a0d:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5528077u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),5528080u);
ST(u8,1,(44u+r1),((r0>>0)&255u),5528084u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5528087u);
r1=LD(u32,4,(0u+r1),5528090u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5528092u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5528095u);r4=p;}
r1=r6;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5528103u,5528098u);r4=p;pc=t;goto out;}
L545a27:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),5528103u);
L545a2a:steps+=2;
{u32 x=LD(u32,4,(36u+r5),5528106u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L545a3c;
L545a30:steps+=3;
r0=LD(u32,4,(16u+r5),5528112u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5528115u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5528121u,5528116u);r4=p;pc=t;goto out;}
L545a39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L545a3c:steps+=5;
ST(u32,4,(36u+r5),15u,5528124u);
ST(u32,4,(32u+r5),0u,5528131u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5528138u);r4=p;}
ST(u8,1,(16u+r5),0u,5528139u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5528148u,5528143u);r4=p;pc=t;goto out;}
L545a54:steps+=5;
r1=LD(u32,4,(108u+r4),5528148u);
r0=LD(u32,4,(8u+r1),5528152u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L545a68;
L545a62:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5528165u);
L545a68:steps+=14;
r0=LD(u32,4,(108u+r4),5528168u);
r1=LD(u32,4,(112u+r4),5528172u);
r2=LD(u32,4,(116u+r4),5528176u);
ST(u32,4,(0u+r0),r1,5528180u);
ST(u32,4,(4u+r0),r2,5528182u);
r1=LD(u32,4,(88u+r4),5528185u);
ST(u32,4,(0u+X->fs),r1,5528189u);
{u32 x=LD(u32,4,r4,5528196u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5528197u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5528198u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5528199u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5528200u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5528204u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f545a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5528208u:goto L545a90;
case 5528257u:goto L545ac1;
case 5528292u:goto L545ae4;
case 5528310u:goto L545af6;
case 5528333u:goto L545b0d;
case 5528342u:goto L545b16;
case 5528350u:goto L545b1e;
case 5528355u:goto L545b23;
case 5528364u:goto L545b2c;
case 5528368u:goto L545b30;
case 5528379u:goto L545b3b;
case 5528388u:goto L545b44;
case 5528391u:goto L545b47;
case 5528403u:goto L545b53;
case 5528408u:goto L545b58;
case 5528412u:goto L545b5c;
case 5528416u:goto L545b60;
case 5528419u:goto L545b63;
case 5528426u:goto L545b6a;
case 5528432u:goto L545b70;
case 5528436u:goto L545b74;
case 5528447u:goto L545b7f;
case 5528448u:goto L545b80;
case 5528458u:goto L545b8a;
case 5528460u:goto L545b8c;
case 5528468u:goto L545b94;
case 5528474u:goto L545b9a;
case 5528481u:goto L545ba1;
case 5528488u:goto L545ba8;
case 5528497u:goto L545bb1;
case 5528509u:goto L545bbd;
case 5528513u:goto L545bc1;
case 5528522u:goto L545bca;
case 5528525u:goto L545bcd;
case 5528539u:goto L545bdb;
case 5528551u:goto L545be7;
case 5528556u:goto L545bec;
case 5528563u:goto L545bf3;
case 5528567u:goto L545bf7;
case 5528570u:goto L545bfa;
case 5528592u:goto L545c10;
case 5528603u:goto L545c1b;
case 5528615u:goto L545c27;
case 5528624u:goto L545c30;
case 5528630u:goto L545c36;
case 5528639u:goto L545c3f;
case 5528654u:goto L545c4e;
case 5528661u:goto L545c55;
case 5528667u:goto L545c5b;
case 5528674u:goto L545c62;
case 5528682u:goto L545c6a;
case 5528690u:goto L545c72;
case 5528705u:goto L545c81;
case 5528712u:goto L545c88;
case 5528735u:goto L545c9f;
case 5528737u:goto L545ca1;
case 5528743u:goto L545ca7;
case 5528758u:goto L545cb6;
case 5528764u:goto L545cbc;
case 5528770u:goto L545cc2;
case 5528778u:goto L545cca;
case 5528785u:goto L545cd1;
case 5528789u:goto L545cd5;
case 5528806u:goto L545ce6;
case 5528808u:goto L545ce8;
case 5528815u:goto L545cef;
case 5528831u:goto L545cff;
case 5528837u:goto L545d05;
case 5528859u:goto L545d1b;
case 5528862u:goto L545d1e;
case 5528885u:goto L545d35;
case 5528893u:goto L545d3d;
case 5528903u:goto L545d47;
case 5528912u:goto L545d50;
case 5528924u:goto L545d5c;
case 5528933u:goto L545d65;
case 5528936u:goto L545d68;
case 5528956u:goto L545d7c;
case 5528970u:goto L545d8a;
case 5528976u:goto L545d90;
default:goto out_flags;}
L545a90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5528208u);r4=p;}
{u32 x=7091000u,p=r4-4;ST(u32,4,p,x,5528210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5528215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5528221u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5528225u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5528226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5528227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5528228u);r4=p;}
r0=LD(u32,4,(7721152u),5528229u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5528236u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5528241u);
r7=LD(u32,4,(116u+r4),5528247u);
{u32 x=LD(u8,1,(53u+r7),5528251u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545b0d;
L545ac1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5528257u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5528261u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5528270u);
ST(u32,4,(48u+r4),r6,5528278u);
ST(u8,1,(32u+r4),0u,5528282u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5528292u,5528287u);r4=p;pc=t;goto out;}
L545ae4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5528296u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5528301u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5528310u,5528305u);r4=p;pc=t;goto out;}
L545af6:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5528310u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5528319u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5528320u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5528333u,5528328u);r4=p;pc=t;goto out;}
L545b0d:steps+=2;
r6=(112u+r4);
{u32 t=5529824u,p=r4-4;ST(u32,4,p,5528342u,5528337u);r4=p;pc=t;goto out;}
L545b16:steps+=3;
r0=LD(u32,4,(0u+r7),5528342u);
{u32 x=LD(u8,1,(53u+r0),5528344u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545b23;
L545b1e:steps+=2;
r5=LD(u32,4,(8u+r7),5528350u);
goto L545b3b;
L545b23:steps+=3;
r2=LD(u32,4,(8u+r7),5528355u);
{u32 x=LD(u8,1,(53u+r2),5528358u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545b30;
L545b2c:steps+=2;
r5=r0;
goto L545b3b;
L545b30:steps+=4;
r1=LD(u32,4,(116u+r4),5528368u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8u+r1),5528374u);
if(!zf)goto L545bb1;
L545b3b:steps+=3;
{u32 x=LD(u8,1,(53u+r5),5528379u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5528383u);
if(!zf)goto L545b47;
L545b44:steps+=1;
ST(u32,4,(4u+r5),r6,5528388u);
L545b47:steps+=4;
r2=LD(u32,4,(104u+r4),5528391u);
r0=LD(u32,4,(4u+r2),5528395u);
{u32 x=LD(u32,4,(4u+r0),5528398u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545b58;
L545b53:steps+=2;
ST(u32,4,(4u+r0),r5,5528403u);
goto L545b63;
L545b58:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5528408u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545b60;
L545b5c:steps+=2;
ST(u32,4,(0u+r6),r5,5528412u);
goto L545b63;
L545b60:steps+=1;
ST(u32,4,(8u+r6),r5,5528416u);
L545b63:steps+=3;
r3=LD(u32,4,(4u+r2),5528419u);
{u32 x=LD(u32,4,(0u+r3),5528422u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545b8c;
L545b6a:steps+=2;
{u32 x=LD(u8,1,(53u+r5),5528426u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545b74;
L545b70:steps+=2;
r1=r6;
goto L545b8a;
L545b74:steps+=4;
r0=LD(u32,4,(0u+r5),5528436u);
{u32 x=LD(u8,1,(53u+r0),5528439u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(!zf)goto L545b8a;
L545b7f:steps+=1;

L545b80:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5528450u);
{u32 x=LD(u8,1,(53u+r0),5528452u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5528448u;goto out_flags;}goto L545b80;}
L545b8a:steps+=1;
ST(u32,4,(0u+r3),r1,5528458u);
L545b8c:steps+=3;
r3=LD(u32,4,(4u+r2),5528460u);
{u32 x=LD(u32,4,(8u+r3),5528463u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545c10;
L545b94:steps+=2;
{u32 x=LD(u8,1,(53u+r5),5528468u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545ba1;
L545b9a:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5528476u);
goto L545c10;
L545ba1:steps+=2;
r0=r5;
{u32 t=5525024u,p=r4-4;ST(u32,4,p,5528488u,5528483u);r4=p;pc=t;goto out;}
L545ba8:steps+=3;
r2=LD(u32,4,(104u+r4),5528488u);
ST(u32,4,(8u+r3),r0,5528492u);
goto L545c10;
L545bb1:steps+=5;
ST(u32,4,(4u+r0),r1,5528497u);
r0=LD(u32,4,(0u+r7),5528500u);
ST(u32,4,(0u+r1),r0,5528502u);
{u32 x=r1,y=(LD(u32,4,(8u+r7),5528504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545bc1;
L545bbd:steps+=2;
r6=r1;
goto L545bdb;
L545bc1:steps+=3;
{u32 x=LD(u8,1,(53u+r5),5528513u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5528517u);
if(!zf)goto L545bcd;
L545bca:steps+=1;
ST(u32,4,(4u+r5),r6,5528522u);
L545bcd:steps+=5;
ST(u32,4,(0u+r6),r5,5528525u);
r2=LD(u32,4,(8u+r7),5528527u);
ST(u32,4,(8u+r1),r2,5528530u);
r0=LD(u32,4,(8u+r7),5528533u);
ST(u32,4,(4u+r0),r1,5528536u);
L545bdb:steps+=4;
r2=LD(u32,4,(104u+r4),5528539u);
r0=LD(u32,4,(4u+r2),5528543u);
{u32 x=LD(u32,4,(4u+r0),5528546u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545bec;
L545be7:steps+=2;
ST(u32,4,(4u+r0),r1,5528551u);
goto L545bfa;
L545bec:steps+=3;
r0=LD(u32,4,(4u+r7),5528556u);
{u32 x=LD(u32,4,(0u+r0),5528559u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545bf7;
L545bf3:steps+=2;
ST(u32,4,(0u+r0),r1,5528563u);
goto L545bfa;
L545bf7:steps+=1;
ST(u32,4,(8u+r0),r1,5528567u);
L545bfa:steps+=7;
r0=LD(u32,4,(4u+r7),5528570u);
ST(u32,4,(4u+r1),r0,5528573u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(52u+r7),5528576u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r1),5528579u)))<<0)&255u);
ST(u8,1,(52u+r1),((r2>>0)&255u),5528582u);
r2=LD(u32,4,(104u+r4),5528585u);
ST(u8,1,(52u+r7),((r0>>0)&255u),5528589u);
L545c10:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(52u+r7),5528594u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545d1e;
L545c1b:steps+=3;
r0=LD(u32,4,(4u+r2),5528603u);
{u32 x=r5,y=(LD(u32,4,(4u+r0),5528606u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545d1b;
L545c27:steps+=2;
{u32 x=LD(u8,1,(52u+r5),5528615u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545d1b;
L545c30:steps+=3;
r1=LD(u32,4,(0u+r6),5528624u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545ca1;
L545c36:steps+=3;
r1=LD(u32,4,(8u+r6),5528630u);
{u32 x=LD(u8,1,(52u+r1),5528633u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545c55;
L545c3f:steps+=5;
ST(u8,1,(52u+r1),((r3>>0)&255u),5528639u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5528642u);r4=p;}
r1=r6;
ST(u8,1,(52u+r6),0u,5528645u);
{u32 t=5529024u,p=r4-4;ST(u32,4,p,5528654u,5528649u);r4=p;pc=t;goto out;}
L545c4e:steps+=2;
r1=LD(u32,4,(8u+r6),5528654u);
r2=LD(u32,4,(104u+r4),5528657u);
L545c55:steps+=2;
{u32 x=LD(u8,1,(53u+r1),5528661u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545cd5;
L545c5b:steps+=3;
r0=LD(u32,4,(0u+r1),5528667u);
{u32 x=LD(u8,1,(52u+r0),5528669u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545c6a;
L545c62:steps+=3;
r0=LD(u32,4,(8u+r1),5528674u);
{u32 x=LD(u8,1,(52u+r0),5528677u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545cd1;
L545c6a:steps+=3;
r0=LD(u32,4,(8u+r1),5528682u);
{u32 x=LD(u8,1,(52u+r0),5528685u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545c88;
L545c72:steps+=5;
r0=LD(u32,4,(0u+r1),5528690u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5528692u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5528695u);r4=p;}
ST(u8,1,(52u+r1),0u,5528696u);
{u32 t=4876688u,p=r4-4;ST(u32,4,p,5528705u,5528700u);r4=p;pc=t;goto out;}
L545c81:steps+=2;
r1=LD(u32,4,(8u+r6),5528705u);
r2=LD(u32,4,(104u+r4),5528708u);
L545c88:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r6),5528712u)))<<0)&255u);
ST(u8,1,(52u+r1),((r0>>0)&255u),5528715u);
ST(u8,1,(52u+r6),((r3>>0)&255u),5528718u);
r1=LD(u32,4,(8u+r1),5528721u);
ST(u8,1,(52u+r1),((r3>>0)&255u),5528724u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5528727u);r4=p;}
r1=r6;
{u32 t=5529024u,p=r4-4;ST(u32,4,p,5528735u,5528730u);r4=p;pc=t;goto out;}
L545c9f:steps+=1;
goto L545d1b;
L545ca1:steps+=2;
{u32 x=LD(u8,1,(52u+r1),5528737u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545cbc;
L545ca7:steps+=5;
ST(u8,1,(52u+r1),((r3>>0)&255u),5528743u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5528746u);r4=p;}
r1=r6;
ST(u8,1,(52u+r6),0u,5528749u);
{u32 t=4876688u,p=r4-4;ST(u32,4,p,5528758u,5528753u);r4=p;pc=t;goto out;}
L545cb6:steps+=2;
r1=LD(u32,4,(0u+r6),5528758u);
r2=LD(u32,4,(104u+r4),5528760u);
L545cbc:steps+=2;
{u32 x=LD(u8,1,(53u+r1),5528764u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545cd5;
L545cc2:steps+=3;
r0=LD(u32,4,(8u+r1),5528770u);
{u32 x=LD(u8,1,(52u+r0),5528773u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545ce8;
L545cca:steps+=3;
r0=LD(u32,4,(0u+r1),5528778u);
{u32 x=LD(u8,1,(52u+r0),5528780u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545ce8;
L545cd1:steps+=1;
ST(u8,1,(52u+r1),0u,5528785u);
L545cd5:steps+=5;
r1=LD(u32,4,(4u+r2),5528789u);
r5=r6;
{u32 x=r5,y=(LD(u32,4,(4u+r1),5528794u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5528797u);
if(!zf){if(steps>=X->end){pc=5528615u;goto out_flags;}goto L545c27;}
L545ce6:steps+=1;
goto L545d1b;
L545ce8:steps+=3;
r0=LD(u32,4,(0u+r1),5528808u);
{u32 x=LD(u8,1,(52u+r0),5528810u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545d05;
L545cef:steps+=5;
r0=LD(u32,4,(8u+r1),5528815u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5528818u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5528821u);r4=p;}
ST(u8,1,(52u+r1),0u,5528822u);
{u32 t=5529024u,p=r4-4;ST(u32,4,p,5528831u,5528826u);r4=p;pc=t;goto out;}
L545cff:steps+=2;
r1=LD(u32,4,(0u+r6),5528831u);
r2=LD(u32,4,(104u+r4),5528833u);
L545d05:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r6),5528837u)))<<0)&255u);
ST(u8,1,(52u+r1),((r0>>0)&255u),5528840u);
ST(u8,1,(52u+r6),((r3>>0)&255u),5528843u);
r1=LD(u32,4,(0u+r1),5528846u);
ST(u8,1,(52u+r1),((r3>>0)&255u),5528848u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5528851u);r4=p;}
r1=r6;
{u32 t=4876688u,p=r4-4;ST(u32,4,p,5528859u,5528854u);r4=p;pc=t;goto out;}
L545d1b:steps+=1;
ST(u8,1,(52u+r5),((r3>>0)&255u),5528859u);
L545d1e:steps+=9;
r1=LD(u32,4,(44u+r7),5528862u);
r0=LD(u32,4,(0u+r1),5528865u);
ST(u32,4,(0u+r1),r1,5528867u);
r1=LD(u32,4,(44u+r7),5528869u);
ST(u32,4,(4u+r1),r1,5528872u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r7),5528877u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r7),r3,5528880u);
if(zf)goto L545d47;
L545d35:steps+=3;
r6=LD(u32,4,(0u+r0),5528885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5528887u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5528893u,5528888u);r4=p;pc=t;goto out;}
L545d3d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(44u+r7),5528896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=5528885u;goto out_flags;}goto L545d35;}
L545d47:steps+=3;
r2=LD(u32,4,(44u+r7),5528903u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5528906u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5528912u,5528907u);r4=p;pc=t;goto out;}
L545d50:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r7),r3,5528915u);
{u32 x=LD(u32,4,(36u+r7),5528918u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L545d68;
L545d5c:steps+=3;
r0=LD(u32,4,(16u+r7),5528924u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5528927u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5528933u,5528928u);r4=p;pc=t;goto out;}
L545d65:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L545d68:steps+=5;
ST(u32,4,(36u+r7),15u,5528936u);
ST(u32,4,(32u+r7),r3,5528943u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5528946u);r4=p;}
ST(u8,1,(16u+r7),0u,5528947u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5528956u,5528951u);r4=p;pc=t;goto out;}
L545d7c:steps+=5;
r1=LD(u32,4,(108u+r4),5528956u);
r0=LD(u32,4,(8u+r1),5528960u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L545d90;
L545d8a:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5528973u);
L545d90:steps+=14;
r0=LD(u32,4,(108u+r4),5528976u);
r1=LD(u32,4,(112u+r4),5528980u);
r2=LD(u32,4,(116u+r4),5528984u);
ST(u32,4,(0u+r0),r1,5528988u);
ST(u32,4,(4u+r0),r2,5528990u);
r1=LD(u32,4,(88u+r4),5528993u);
ST(u32,4,(0u+X->fs),r1,5528997u);
{u32 x=LD(u32,4,r4,5529004u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5529005u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5529006u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5529007u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5529008u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5529012u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f545dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5529024u:goto L545dc0;
case 5529040u:goto L545dd0;
case 5529043u:goto L545dd3;
case 5529061u:goto L545de5;
case 5529072u:goto L545df0;
case 5529079u:goto L545df7;
case 5529089u:goto L545e01;
default:goto out_flags;}
L545dc0:steps+=6;
r0=LD(u32,4,(8u+r1),5529024u);
r2=LD(u32,4,(0u+r0),5529027u);
ST(u32,4,(8u+r1),r2,5529029u);
r2=LD(u32,4,(0u+r0),5529032u);
{u32 x=LD(u8,1,(53u+r2),5529034u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545dd3;
L545dd0:steps+=1;
ST(u32,4,(4u+r2),r1,5529040u);
L545dd3:steps+=6;
r2=LD(u32,4,(4u+r1),5529043u);
ST(u32,4,(4u+r0),r2,5529046u);
r2=LD(u32,4,(4u+r4),5529049u);
r2=LD(u32,4,(4u+r2),5529053u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5529056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545df0;
L545de5:steps+=4;
ST(u32,4,(4u+r2),r0,5529061u);
ST(u32,4,(0u+r0),r1,5529064u);
ST(u32,4,(4u+r1),r0,5529066u);
{pc=LD(u32,4,r4,5529069u);r4+=8;goto out;}
L545df0:steps+=3;
r2=LD(u32,4,(4u+r1),5529072u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5529075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545e01;
L545df7:steps+=4;
ST(u32,4,(0u+r2),r0,5529079u);
ST(u32,4,(0u+r0),r1,5529081u);
ST(u32,4,(4u+r1),r0,5529083u);
{pc=LD(u32,4,r4,5529086u);r4+=8;goto out;}
L545e01:steps+=4;
ST(u32,4,(8u+r2),r0,5529089u);
ST(u32,4,(0u+r0),r1,5529092u);
ST(u32,4,(4u+r1),r0,5529094u);
{pc=LD(u32,4,r4,5529097u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f545e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5529104u:goto L545e10;
case 5529157u:goto L545e45;
case 5529181u:goto L545e5d;
case 5529210u:goto L545e7a;
case 5529216u:goto L545e80;
case 5529238u:goto L545e96;
case 5529247u:goto L545e9f;
case 5529259u:goto L545eab;
default:goto out_flags;}
L545e10:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5529104u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5529107u);r4=p;}
{u32 x=7123425u,p=r4-4;ST(u32,4,p,x,5529109u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5529114u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5529120u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5529124u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5529125u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5529126u);r4=p;}
r0=LD(u32,4,(7721152u),5529127u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5529134u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5529138u);
ST(u32,4,(4294967280u+r5),r4,5529144u);
r1=1u;
{u32 t=5351376u,p=r4-4;ST(u32,4,p,5529157u,5529152u);r4=p;pc=t;goto out;}
L545e45:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5529161u);
ST(u32,4,(4294967276u+r5),r6,5529164u);
ST(u32,4,(4294967272u+r5),r6,5529167u);
ST(u32,4,(4294967268u+r5),r6,5529170u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5529175u);
if(zf)goto L545e80;
L545e5d:steps+=10;
r0=LD(u32,4,(8u+r5),5529181u);
r1=LD(u32,4,(12u+r5),5529184u);
r2=LD(u32,4,(16u+r5),5529187u);
r7=LD(u32,4,(20u+r5),5529190u);
ST(u32,4,(0u+r6),r0,5529193u);
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5529198u);r4=p;}
ST(u32,4,(4u+r6),r1,5529199u);
ST(u32,4,(8u+r6),r2,5529202u);
{u32 t=5530016u,p=r4-4;ST(u32,4,p,5529210u,5529205u);r4=p;pc=t;goto out;}
L545e7a:steps+=2;
ST(u8,1,(52u+r6),((r3>>0)&255u),5529210u);
ST(u8,1,(53u+r6),((r3>>0)&255u),5529213u);
L545e80:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5529218u);
ST(u32,4,(0u+X->fs),r1,5529221u);
{u32 x=LD(u32,4,r4,5529228u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5529229u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5529230u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5529231u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5529234u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5529235u);r4+=20;goto out;}
L545e96:steps+=3;
r1=LD(u32,4,(4294967276u+r5),5529238u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5529241u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5529247u,5529242u);r4=p;pc=t;goto out;}
L545e9f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5529252u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5529253u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5529259u,5529254u);r4=p;pc=t;goto out;}
L545eab:steps+=1;
X->fpc=5529259u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f545eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5529264u:goto L545eb0;
case 5529332u:goto L545ef4;
case 5529352u:goto L545f08;
default:goto out_flags;}
L545eb0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5529264u);r4=p;}
{u32 x=7123368u,p=r4-4;ST(u32,4,p,x,5529266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5529271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5529277u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5529278u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5529279u);r4=p;}
r0=LD(u32,4,(7721152u),5529280u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5529287u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5529292u);
r6=LD(u32,4,(28u+r4),5529298u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5529302u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5529304u);r4=p;}
ST(u32,4,(24u+r6),15u,5529306u);
ST(u32,4,(20u+r6),0u,5529313u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5529320u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5529323u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5529332u,5529327u);r4=p;pc=t;goto out;}
L545ef4:steps+=5;
r0=(28u+r6);
r1=(28u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5529338u);r4=p;}
ST(u32,4,(24u+r4),0u,5529339u);
{u32 t=4406288u,p=r4-4;ST(u32,4,p,5529352u,5529347u);r4=p;pc=t;goto out;}
L545f08:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5529354u);
ST(u32,4,(0u+X->fs),r1,5529358u);
{u32 x=LD(u32,4,r4,5529365u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5529366u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5529370u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f545f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5529376u:goto L545f20;
case 5529395u:goto L545f33;
case 5529406u:goto L545f3e;
case 5529414u:goto L545f46;
case 5529423u:goto L545f4f;
case 5529426u:goto L545f52;
case 5529445u:goto L545f65;
case 5529455u:goto L545f6f;
default:goto out_flags;}
L545f20:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5529376u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5529377u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5529378u);r4=p;}
r6=LD(u32,4,(16u+r4),5529379u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(53u+r6),5529385u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5529388u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L545f6f;
L545f33:steps+=4;
r0=LD(u32,4,(8u+r7),5529395u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5529398u);r4=p;}
r1=r5;
{u32 t=5529376u,p=r4-4;ST(u32,4,p,5529406u,5529401u);r4=p;pc=t;goto out;}
L545f3e:steps+=3;
{u32 x=LD(u32,4,(44u+r6),5529406u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5529410u);
if(cf)goto L545f52;
L545f46:steps+=3;
r1=LD(u32,4,(24u+r6),5529414u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5529417u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5529423u,5529418u);r4=p;pc=t;goto out;}
L545f4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L545f52:steps+=5;
ST(u32,4,(44u+r6),15u,5529426u);
ST(u32,4,(40u+r6),r3,5529433u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5529436u);r4=p;}
ST(u8,1,(24u+r6),((r3>>0)&255u),5529437u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5529445u,5529440u);r4=p;pc=t;goto out;}
L545f65:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(53u+r7),5529448u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5529395u;goto out_flags;}goto L545f33;}
L545f6f:steps+=5;
{u32 x=LD(u32,4,r4,5529455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5529456u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5529457u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5529458u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5529459u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f545f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5529472u:goto L545f80;
case 5529481u:goto L545f89;
case 5529488u:goto L545f90;
case 5529499u:goto L545f9b;
default:goto out_flags;}
L545f80:steps+=3;
r1=LD(u32,4,(8u+r0),5529472u);
{u32 x=LD(u8,1,(65u+r1),5529475u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545f9b;
L545f89:steps+=1;
r4=(0u+r4);
L545f90:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5529490u);
{u32 x=LD(u8,1,(65u+r1),5529493u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5529488u;goto out_flags;}goto L545f90;}
L545f9b:steps+=1;
{pc=LD(u32,4,r4,5529499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f545fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5529504u:goto L545fa0;
case 5529524u:goto L545fb4;
case 5529535u:goto L545fbf;
case 5529543u:goto L545fc7;
case 5529557u:goto L545fd5;
default:goto out_flags;}
L545fa0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5529504u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5529505u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5529506u);r4=p;}
r7=LD(u32,4,(16u+r4),5529507u);
{u32 x=LD(u8,1,(289u+r7),5529511u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L545fd5;
L545fb4:steps+=4;
r0=LD(u32,4,(8u+r6),5529524u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5529527u);r4=p;}
r1=r3;
{u32 t=5529504u,p=r4-4;ST(u32,4,p,5529535u,5529530u);r4=p;pc=t;goto out;}
L545fbf:steps+=3;
r6=LD(u32,4,(0u+r6),5529535u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5529537u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5529543u,5529538u);r4=p;pc=t;goto out;}
L545fc7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(289u+r6),5529546u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5529524u;goto out_flags;}goto L545fb4;}
L545fd5:steps+=4;
{u32 x=LD(u32,4,r4,5529557u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5529558u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5529559u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5529560u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f545fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5529568u:goto L545fe0;
case 5529587u:goto L545ff3;
case 5529598u:goto L545ffe;
case 5529608u:goto L546008;
case 5529614u:goto L54600e;
case 5529623u:goto L546017;
case 5529626u:goto L54601a;
case 5529645u:goto L54602d;
case 5529655u:goto L546037;
default:goto out_flags;}
L545fe0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5529568u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5529569u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5529570u);r4=p;}
r6=LD(u32,4,(16u+r4),5529571u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(73u+r6),5529577u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5529580u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L546037;
L545ff3:steps+=4;
r0=LD(u32,4,(8u+r7),5529587u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5529590u);r4=p;}
r1=r5;
{u32 t=5529568u,p=r4-4;ST(u32,4,p,5529598u,5529593u);r4=p;pc=t;goto out;}
L545ffe:steps+=3;
r7=LD(u32,4,(0u+r7),5529598u);
r1=(40u+r6);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5529608u,5529603u);r4=p;pc=t;goto out;}
L546008:steps+=2;
{u32 x=LD(u32,4,(36u+r6),5529608u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54601a;
L54600e:steps+=3;
r1=LD(u32,4,(16u+r6),5529614u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5529617u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5529623u,5529618u);r4=p;pc=t;goto out;}
L546017:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54601a:steps+=5;
ST(u32,4,(36u+r6),15u,5529626u);
ST(u32,4,(32u+r6),r3,5529633u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5529636u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5529637u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5529645u,5529640u);r4=p;pc=t;goto out;}
L54602d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(73u+r7),5529648u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5529587u;goto out_flags;}goto L545ff3;}
L546037:steps+=5;
{u32 x=LD(u32,4,r4,5529655u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5529656u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5529657u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5529658u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5529659u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f546040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5529664u:goto L546040;
case 5529685u:goto L546055;
case 5529686u:goto L546056;
case 5529699u:goto L546063;
case 5529722u:goto L54607a;
case 5529728u:goto L546080;
case 5529736u:goto L546088;
case 5529746u:goto L546092;
case 5529755u:goto L54609b;
case 5529767u:goto L5460a7;
case 5529776u:goto L5460b0;
case 5529779u:goto L5460b3;
case 5529798u:goto L5460c6;
case 5529808u:goto L5460d0;
case 5529809u:goto L5460d1;
default:goto out_flags;}
L546040:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5529664u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5529665u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5529666u);r4=p;}
r6=LD(u32,4,(16u+r4),5529667u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(53u+r6),5529673u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5529676u);r4=p;}
ST(u32,4,(12u+r4),r1,5529677u);
r7=r6;
if(!zf)goto L5460d1;
L546055:steps+=1;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5529685u);r4=p;}
L546056:steps+=4;
r0=LD(u32,4,(8u+r7),5529686u);
r1=LD(u32,4,(16u+r4),5529689u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5529693u);r4=p;}
{u32 t=5529664u,p=r4-4;ST(u32,4,p,5529699u,5529694u);r4=p;pc=t;goto out;}
L546063:steps+=9;
r1=LD(u32,4,(44u+r6),5529699u);
r0=LD(u32,4,(0u+r1),5529702u);
r7=LD(u32,4,(0u+r7),5529704u);
ST(u32,4,(0u+r1),r1,5529706u);
r1=LD(u32,4,(44u+r6),5529708u);
ST(u32,4,(4u+r1),r1,5529711u);
{u32 x=r0,y=(LD(u32,4,(44u+r6),5529714u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r6),r3,5529717u);
if(zf)goto L546092;
L54607a:steps+=1;
r3=(0u+r3);
L546080:steps+=3;
r5=LD(u32,4,(0u+r0),5529728u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5529730u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5529736u,5529731u);r4=p;pc=t;goto out;}
L546088:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(LD(u32,4,(44u+r6),5529739u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(!zf){if(steps>=X->end){pc=5529728u;goto out_flags;}goto L546080;}
L546092:steps+=3;
r1=LD(u32,4,(44u+r6),5529746u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5529749u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5529755u,5529750u);r4=p;pc=t;goto out;}
L54609b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r6),r3,5529758u);
{u32 x=LD(u32,4,(36u+r6),5529761u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5460b3;
L5460a7:steps+=3;
r2=LD(u32,4,(16u+r6),5529767u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5529770u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5529776u,5529771u);r4=p;pc=t;goto out;}
L5460b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5460b3:steps+=5;
ST(u32,4,(36u+r6),15u,5529779u);
ST(u32,4,(32u+r6),r3,5529786u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5529789u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5529790u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5529798u,5529793u);r4=p;pc=t;goto out;}
L5460c6:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(53u+r7),5529801u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5529686u;goto out_flags;}goto L546056;}
L5460d0:steps+=1;
{u32 x=LD(u32,4,r4,5529808u);r4+=4;r5=x;}
L5460d1:steps+=5;
{u32 x=LD(u32,4,r4,5529809u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5529810u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5529811u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5529812u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5529813u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5460e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5529824u:goto L5460e0;
case 5529829u:goto L5460e5;
case 5529834u:goto L5460ea;
case 5529843u:goto L5460f3;
case 5529848u:goto L5460f8;
case 5529857u:goto L546101;
case 5529865u:goto L546109;
case 5529872u:goto L546110;
case 5529882u:goto L54611a;
case 5529886u:goto L54611e;
case 5529895u:goto L546127;
case 5529903u:goto L54612f;
case 5529917u:goto L54613d;
default:goto out_flags;}
L5460e0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5529824u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5460ea;
L5460e5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5529834u,5529829u);r4=p;pc=t;goto out;}
L5460ea:steps+=3;
r0=LD(u32,4,(4u+r6),5529834u);
{u32 x=LD(u8,1,(53u+r0),5529837u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5460f8;
L5460f3:steps+=1;
{pc=6897735u;goto out_flags;}
L5460f8:steps+=3;
r1=LD(u32,4,(8u+r0),5529848u);
{u32 x=LD(u8,1,(53u+r1),5529851u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54611e;
L546101:steps+=3;
r0=LD(u32,4,(0u+r1),5529857u);
{u32 x=LD(u8,1,(53u+r0),5529859u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54611a;
L546109:steps+=1;
r4=(0u+r4);
L546110:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5529874u);
{u32 x=LD(u8,1,(53u+r0),5529876u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5529872u;goto out_flags;}goto L546110;}
L54611a:steps+=2;
ST(u32,4,(4u+r6),r1,5529882u);
{pc=LD(u32,4,r4,5529885u);r4+=4;goto out;}
L54611e:steps+=3;
r0=LD(u32,4,(4u+r0),5529886u);
{u32 x=LD(u8,1,(53u+r0),5529889u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54613d;
L546127:steps+=3;
r1=LD(u32,4,(4u+r6),5529895u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5529898u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54613d;
L54612f:steps+=5;
ST(u32,4,(4u+r6),r0,5529903u);
r2=r0;
r0=LD(u32,4,(4u+r2),5529908u);
{u32 x=LD(u8,1,(53u+r0),5529911u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5529895u;goto out_flags;}goto L546127;}
L54613d:steps+=2;
ST(u32,4,(4u+r6),r0,5529917u);
{pc=LD(u32,4,r4,5529920u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f546150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5529936u:goto L546150;
case 5529994u:goto L54618a;
default:goto out_flags;}
L546150:steps+=22;
ST(u32,4,(0u+r6),r1,5529936u);
r1=LD(u32,4,(4u+r4),5529938u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5529942u);r4=p;}
ST(u32,4,(8u+r6),r1,5529943u);
ST(u32,4,(4u+r6),r2,5529946u);
r2=LD(u32,4,(0u+r0),5529949u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5529951u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5529952u);r4=p;}
ST(u32,4,(12u+r6),r2,5529953u);
r1=LD(u32,4,(4u+r0),5529956u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5529961u);r4=p;}
ST(u32,4,(16u+r6),r1,5529963u);
r7=(20u+r6);
r5=(8u+r0);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5529972u);r4=p;}
ST(u32,4,(24u+r7),15u,5529973u);
ST(u32,4,(20u+r7),r3,5529980u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5529983u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),5529986u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5529994u,5529989u);r4=p;pc=t;goto out;}
L54618a:steps+=9;
r2=LD(u32,4,(28u+r5),5529994u);
ST(u32,4,(28u+r7),r2,5529997u);
{u32 x=LD(u32,4,r4,5530000u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5530001u);r4+=4;r5=x;}
ST(u8,1,(52u+r6),((r3>>0)&255u),5530002u);
ST(u8,1,(53u+r6),((r3>>0)&255u),5530005u);
r0=r6;
{u32 x=LD(u32,4,r4,5530010u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5530011u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5461a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5530016u:goto L5461a0;
case 5530084u:goto L5461e4;
case 5530104u:goto L5461f8;
default:goto out_flags;}
L5461a0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5530016u);r4=p;}
{u32 x=7123320u,p=r4-4;ST(u32,4,p,x,5530018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5530023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5530029u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5530030u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5530031u);r4=p;}
r0=LD(u32,4,(7721152u),5530032u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5530039u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5530044u);
r6=LD(u32,4,(28u+r4),5530050u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5530054u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5530056u);r4=p;}
ST(u32,4,(24u+r6),15u,5530058u);
ST(u32,4,(20u+r6),0u,5530065u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5530072u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5530075u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5530084u,5530079u);r4=p;pc=t;goto out;}
L5461e4:steps+=5;
r0=(28u+r6);
r1=(28u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5530090u);r4=p;}
ST(u32,4,(24u+r4),0u,5530091u);
{u32 t=5521744u,p=r4-4;ST(u32,4,p,5530104u,5530099u);r4=p;pc=t;goto out;}
L5461f8:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5530106u);
ST(u32,4,(0u+X->fs),r1,5530110u);
{u32 x=LD(u32,4,r4,5530117u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5530118u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5530122u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f546210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5530128u:goto L546210;
case 5530133u:goto L546215;
case 5530138u:goto L54621a;
case 5530147u:goto L546223;
case 5530152u:goto L546228;
case 5530161u:goto L546231;
case 5530169u:goto L546239;
case 5530176u:goto L546240;
case 5530186u:goto L54624a;
case 5530190u:goto L54624e;
case 5530199u:goto L546257;
case 5530207u:goto L54625f;
case 5530221u:goto L54626d;
default:goto out_flags;}
L546210:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5530128u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54621a;
L546215:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5530138u,5530133u);r4=p;pc=t;goto out;}
L54621a:steps+=3;
r0=LD(u32,4,(4u+r6),5530138u);
{u32 x=LD(u8,1,(41u+r0),5530141u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546228;
L546223:steps+=1;
{pc=6897735u;goto out_flags;}
L546228:steps+=3;
r1=LD(u32,4,(8u+r0),5530152u);
{u32 x=LD(u8,1,(41u+r1),5530155u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54624e;
L546231:steps+=3;
r0=LD(u32,4,(0u+r1),5530161u);
{u32 x=LD(u8,1,(41u+r0),5530163u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54624a;
L546239:steps+=1;
r4=(0u+r4);
L546240:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5530178u);
{u32 x=LD(u8,1,(41u+r0),5530180u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5530176u;goto out_flags;}goto L546240;}
L54624a:steps+=2;
ST(u32,4,(4u+r6),r1,5530186u);
{pc=LD(u32,4,r4,5530189u);r4+=4;goto out;}
L54624e:steps+=3;
r0=LD(u32,4,(4u+r0),5530190u);
{u32 x=LD(u8,1,(41u+r0),5530193u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54626d;
L546257:steps+=3;
r1=LD(u32,4,(4u+r6),5530199u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5530202u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54626d;
L54625f:steps+=5;
ST(u32,4,(4u+r6),r0,5530207u);
r2=r0;
r0=LD(u32,4,(4u+r2),5530212u);
{u32 x=LD(u8,1,(41u+r0),5530215u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5530199u;goto out_flags;}goto L546257;}
L54626d:steps+=2;
ST(u32,4,(4u+r6),r0,5530221u);
{pc=LD(u32,4,r4,5530224u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f546280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5530240u:goto L546280;
case 5530246u:goto L546286;
case 5530257u:goto L546291;
case 5530272u:goto L5462a0;
default:goto out_flags;}
L546280:steps+=3;
r0=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5530242u);r4=p;}
r7=(2u+r0);
L546286:steps+=4;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5530246u)))<<0)&65535u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5530246u;goto out_flags;}goto L546286;}
L546291:steps+=6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r0;
r0=LD(u32,4,(20u+r1),5530263u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5530266u);r4=p;}
{u32 t=5534928u,p=r4-4;ST(u32,4,p,5530272u,5530267u);r4=p;pc=t;goto out;}
L5462a0:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5530279u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5530280u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5462b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5530288u:goto L5462b0;
case 5530324u:goto L5462d4;
case 5530336u:goto L5462e0;
case 5530341u:goto L5462e5;
default:goto out_flags;}
L5462b0:steps+=14;
r0=LD(u32,4,(20u+r4),5530288u);
r1=LD(u32,4,(16u+r4),5530292u);
r2=LD(u32,4,(12u+r4),5530296u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5530300u);r4=p;}
r6=LD(u32,4,(8u+r4),5530301u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5530305u);r4=p;}
r7=LD(u32,4,(16u+r4),5530306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5530310u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5530311u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5530312u);r4=p;}
r0=(36u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5530317u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5530318u);r4=p;}
{u32 t=5535664u,p=r4-4;ST(u32,4,p,5530324u,5530319u);r4=p;pc=t;goto out;}
L5462d4:steps+=5;
r1=LD(u32,4,(0u+r0),5530324u);
r6=LD(u32,4,(4u+r0),5530326u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5462e5;
L5462e0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5530341u,5530336u);r4=p;pc=t;goto out;}
L5462e5:steps+=6;
ST(u32,4,(0u+r3),r7,5530341u);
{u32 x=LD(u32,4,r4,5530343u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,5530344u);
r0=r3;
{u32 x=LD(u32,4,r4,5530349u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5530350u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5462f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5530352u:goto L5462f0;
case 5530401u:goto L546321;
case 5530428u:goto L54633c;
case 5530439u:goto L546347;
case 5530448u:goto L546350;
case 5530466u:goto L546362;
case 5530475u:goto L54636b;
case 5530492u:goto L54637c;
case 5530502u:goto L546386;
case 5530508u:goto L54638c;
case 5530513u:goto L546391;
case 5530518u:goto L546396;
case 5530524u:goto L54639c;
case 5530528u:goto L5463a0;
case 5530532u:goto L5463a4;
case 5530536u:goto L5463a8;
case 5530540u:goto L5463ac;
case 5530550u:goto L5463b6;
case 5530558u:goto L5463be;
case 5530572u:goto L5463cc;
case 5530587u:goto L5463db;
case 5530604u:goto L5463ec;
case 5530610u:goto L5463f2;
case 5530613u:goto L5463f5;
case 5530630u:goto L546406;
default:goto out_flags;}
L5462f0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5530352u);r4=p;}
{u32 x=7090952u,p=r4-4;ST(u32,4,p,x,5530354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5530359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5530365u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5530369u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5530370u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5530371u);r4=p;}
r0=LD(u32,4,(7721152u),5530372u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5530379u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5530384u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5530390u);r4=p;}
r1=(32u+r4);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5530401u,5530396u);r4=p;pc=t;goto out;}
L546321:steps+=5;
ST(u32,4,(52u+r4),0u,5530401u);
{u32 x=LD(u32,4,(8198196u),5530409u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8128096u),5530416u);
ST(u32,4,(20u+r4),r3,5530422u);
if(!zf)goto L54636b;
L54633c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5530428u);r4=p;}
r1=(28u+r4);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5530439u,5530434u);r4=p;pc=t;goto out;}
L546347:steps+=2;
{u32 x=LD(u32,4,(8198196u),5530439u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546362;
L546350:steps+=4;
r0=LD(u32,4,(7781724u),5530448u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7781724u),r0,5530456u);
ST(u32,4,(8198196u),r0,5530461u);
L546362:steps+=2;
r1=(24u+r4);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5530475u,5530470u);r4=p;pc=t;goto out;}
L54636b:steps+=5;
r0=LD(u32,4,(60u+r4),5530475u);
r7=LD(u32,4,(8198196u),5530479u);
r0=LD(u32,4,(0u+r0),5530485u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),5530487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5463a8;
L54637c:steps+=4;
r1=LD(u32,4,(8u+r0),5530492u);
r6=LD(u32,4,(0u+r1+(r7<<2)),5530495u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5463f5;
L546386:steps+=2;
{u32 x=LD(u8,1,(20u+r0),5530502u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54639c;
L54638c:steps+=1;
{u32 t=6827291u,p=r4-4;ST(u32,4,p,5530513u,5530508u);r4=p;pc=t;goto out;}
L546391:steps+=2;
{u32 x=r7,y=(LD(u32,4,(12u+r0),5530513u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5463a0;
L546396:steps+=2;
r2=LD(u32,4,(8u+r0),5530518u);
r6=LD(u32,4,(0u+r2+(r7<<2)),5530521u);
L54639c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5463f5;
L5463a0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5463ac;
L5463a4:steps+=2;
r6=r3;
goto L5463f5;
L5463a8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5530502u;goto out_flags;}goto L546386;}
L5463ac:steps+=3;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5530544u);r4=p;}
{u32 t=5534656u,p=r4-4;ST(u32,4,p,5530550u,5530545u);r4=p;pc=t;goto out;}
L5463b6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5463db;
L5463be:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,5530558u);r4=p;}
r1=(36u+r4);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,5530572u,5530567u);r4=p;pc=t;goto out;}
L5463cc:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,5530572u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5530581u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5530587u,5530582u);r4=p;pc=t;goto out;}
L5463db:steps+=4;
r6=LD(u32,4,(20u+r4),5530587u);
r1=r6;
ST(u32,4,(8128096u),r6,5530593u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,5530604u,5530599u);r4=p;pc=t;goto out;}
L5463ec:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5530604u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,5530610u,5530605u);r4=p;pc=t;goto out;}
L5463f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5463f5:steps+=3;
r1=(28u+r4);
ST(u32,4,(52u+r4),4294967295u,5530617u);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5530630u,5530625u);r4=p;pc=t;goto out;}
L546406:steps+=9;
r0=r6;
r1=LD(u32,4,(44u+r4),5530632u);
ST(u32,4,(0u+X->fs),r1,5530636u);
{u32 x=LD(u32,4,r4,5530643u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5530644u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5530645u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5530646u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5530650u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f546420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5530656u:goto L546420;
case 5530795u:goto L5464ab;
case 5530815u:goto L5464bf;
case 5530820u:goto L5464c4;
case 5530825u:goto L5464c9;
case 5530831u:goto L5464cf;
case 5530836u:goto L5464d4;
case 5530839u:goto L5464d7;
case 5530845u:goto L5464dd;
case 5530872u:goto L5464f8;
case 5530883u:goto L546503;
case 5530893u:goto L54650d;
case 5530896u:goto L546510;
case 5530922u:goto L54652a;
case 5530935u:goto L546537;
case 5530938u:goto L54653a;
case 5530945u:goto L546541;
case 5530970u:goto L54655a;
case 5530975u:goto L54655f;
case 5530995u:goto L546573;
case 5531000u:goto L546578;
case 5531005u:goto L54657d;
case 5531018u:goto L54658a;
case 5531023u:goto L54658f;
case 5531028u:goto L546594;
case 5531032u:goto L546598;
case 5531047u:goto L5465a7;
case 5531051u:goto L5465ab;
case 5531061u:goto L5465b5;
case 5531078u:goto L5465c6;
case 5531103u:goto L5465df;
case 5531120u:goto L5465f0;
case 5531130u:goto L5465fa;
case 5531133u:goto L5465fd;
case 5531143u:goto L546607;
case 5531147u:goto L54660b;
case 5531162u:goto L54661a;
case 5531189u:goto L546635;
case 5531199u:goto L54663f;
case 5531203u:goto L546643;
case 5531218u:goto L546652;
case 5531252u:goto L546674;
case 5531258u:goto L54667a;
case 5531263u:goto L54667f;
case 5531267u:goto L546683;
case 5531274u:goto L54668a;
case 5531279u:goto L54668f;
case 5531283u:goto L546693;
case 5531293u:goto L54669d;
case 5531297u:goto L5466a1;
case 5531303u:goto L5466a7;
case 5531310u:goto L5466ae;
case 5531315u:goto L5466b3;
case 5531325u:goto L5466bd;
case 5531329u:goto L5466c1;
case 5531335u:goto L5466c7;
case 5531351u:goto L5466d7;
case 5531386u:goto L5466fa;
case 5531405u:goto L54670d;
case 5531415u:goto L546717;
case 5531434u:goto L54672a;
case 5531455u:goto L54673f;
case 5531460u:goto L546744;
case 5531465u:goto L546749;
case 5531469u:goto L54674d;
case 5531471u:goto L54674f;
case 5531480u:goto L546758;
case 5531499u:goto L54676b;
case 5531518u:goto L54677e;
case 5531526u:goto L546786;
case 5531537u:goto L546791;
case 5531541u:goto L546795;
case 5531545u:goto L546799;
case 5531556u:goto L5467a4;
case 5531560u:goto L5467a8;
case 5531570u:goto L5467b2;
case 5531575u:goto L5467b7;
case 5531590u:goto L5467c6;
case 5531601u:goto L5467d1;
case 5531605u:goto L5467d5;
case 5531618u:goto L5467e2;
case 5531629u:goto L5467ed;
case 5531633u:goto L5467f1;
case 5531637u:goto L5467f5;
case 5531642u:goto L5467fa;
case 5531657u:goto L546809;
case 5531661u:goto L54680d;
case 5531666u:goto L546812;
case 5531677u:goto L54681d;
case 5531681u:goto L546821;
case 5531690u:goto L54682a;
case 5531692u:goto L54682c;
case 5531704u:goto L546838;
case 5531709u:goto L54683d;
case 5531711u:goto L54683f;
case 5531715u:goto L546843;
case 5531720u:goto L546848;
case 5531734u:goto L546856;
case 5531742u:goto L54685e;
case 5531755u:goto L54686b;
case 5531759u:goto L54686f;
case 5531763u:goto L546873;
case 5531772u:goto L54687c;
case 5531776u:goto L546880;
case 5531786u:goto L54688a;
case 5531791u:goto L54688f;
case 5531817u:goto L5468a9;
case 5531831u:goto L5468b7;
case 5531836u:goto L5468bc;
case 5531857u:goto L5468d1;
case 5531864u:goto L5468d8;
case 5531876u:goto L5468e4;
case 5531887u:goto L5468ef;
case 5531896u:goto L5468f8;
case 5531910u:goto L546906;
case 5531925u:goto L546915;
case 5531928u:goto L546918;
case 5531932u:goto L54691c;
case 5531937u:goto L546921;
case 5531941u:goto L546925;
case 5531952u:goto L546930;
case 5531956u:goto L546934;
case 5531962u:goto L54693a;
case 5531966u:goto L54693e;
case 5531971u:goto L546943;
case 5531975u:goto L546947;
case 5531986u:goto L546952;
case 5531990u:goto L546956;
case 5531996u:goto L54695c;
case 5532006u:goto L546966;
case 5532010u:goto L54696a;
case 5532031u:goto L54697f;
case 5532053u:goto L546995;
case 5532058u:goto L54699a;
case 5532072u:goto L5469a8;
case 5532076u:goto L5469ac;
case 5532088u:goto L5469b8;
case 5532095u:goto L5469bf;
case 5532100u:goto L5469c4;
case 5532110u:goto L5469ce;
case 5532126u:goto L5469de;
case 5532142u:goto L5469ee;
case 5532147u:goto L5469f3;
case 5532156u:goto L5469fc;
case 5532171u:goto L546a0b;
case 5532175u:goto L546a0f;
case 5532186u:goto L546a1a;
case 5532193u:goto L546a21;
case 5532197u:goto L546a25;
case 5532201u:goto L546a29;
case 5532208u:goto L546a30;
case 5532212u:goto L546a34;
case 5532218u:goto L546a3a;
case 5532223u:goto L546a3f;
case 5532231u:goto L546a47;
case 5532244u:goto L546a54;
case 5532250u:goto L546a5a;
case 5532257u:goto L546a61;
case 5532261u:goto L546a65;
case 5532265u:goto L546a69;
case 5532272u:goto L546a70;
case 5532276u:goto L546a74;
case 5532286u:goto L546a7e;
case 5532291u:goto L546a83;
case 5532317u:goto L546a9d;
case 5532343u:goto L546ab7;
case 5532353u:goto L546ac1;
case 5532363u:goto L546acb;
case 5532366u:goto L546ace;
case 5532380u:goto L546adc;
case 5532393u:goto L546ae9;
case 5532399u:goto L546aef;
case 5532402u:goto L546af2;
case 5532413u:goto L546afd;
case 5532418u:goto L546b02;
case 5532427u:goto L546b0b;
case 5532434u:goto L546b12;
case 5532441u:goto L546b19;
case 5532454u:goto L546b26;
case 5532461u:goto L546b2d;
case 5532474u:goto L546b3a;
case 5532481u:goto L546b41;
case 5532486u:goto L546b46;
case 5532493u:goto L546b4d;
case 5532500u:goto L546b54;
case 5532512u:goto L546b60;
case 5532519u:goto L546b67;
case 5532524u:goto L546b6c;
case 5532538u:goto L546b7a;
case 5532560u:goto L546b90;
case 5532585u:goto L546ba9;
case 5532599u:goto L546bb7;
case 5532609u:goto L546bc1;
case 5532612u:goto L546bc4;
case 5532629u:goto L546bd5;
case 5532637u:goto L546bdd;
case 5532642u:goto L546be2;
case 5532645u:goto L546be5;
case 5532670u:goto L546bfe;
case 5532696u:goto L546c18;
case 5532722u:goto L546c32;
case 5532736u:goto L546c40;
case 5532746u:goto L546c4a;
case 5532749u:goto L546c4d;
case 5532789u:goto L546c75;
case 5532802u:goto L546c82;
case 5532805u:goto L546c85;
case 5532818u:goto L546c92;
case 5532840u:goto L546ca8;
case 5532851u:goto L546cb3;
case 5532856u:goto L546cb8;
case 5532862u:goto L546cbe;
case 5532867u:goto L546cc3;
case 5532877u:goto L546ccd;
case 5532881u:goto L546cd1;
case 5532904u:goto L546ce8;
case 5532911u:goto L546cef;
case 5532916u:goto L546cf4;
case 5532930u:goto L546d02;
case 5532952u:goto L546d18;
case 5532965u:goto L546d25;
case 5532987u:goto L546d3b;
case 5532994u:goto L546d42;
case 5532999u:goto L546d47;
case 5533005u:goto L546d4d;
case 5533010u:goto L546d52;
case 5533020u:goto L546d5c;
case 5533024u:goto L546d60;
case 5533047u:goto L546d77;
case 5533054u:goto L546d7e;
case 5533087u:goto L546d9f;
case 5533093u:goto L546da5;
case 5533103u:goto L546daf;
case 5533106u:goto L546db2;
case 5533129u:goto L546dc9;
case 5533139u:goto L546dd3;
case 5533142u:goto L546dd6;
case 5533168u:goto L546df0;
case 5533181u:goto L546dfd;
case 5533184u:goto L546e00;
case 5533186u:goto L546e02;
case 5533218u:goto L546e22;
default:goto out_flags;}
L546420:steps+=38;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5530656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5530662u);r4=p;}
{u32 x=7090894u,p=r4-4;ST(u32,4,p,x,5530664u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5530669u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5530675u);r4=p;}
{u32 x=r4,y=(192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5530682u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(184u+r4),r0,5530689u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5530696u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5530697u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5530698u);r4=p;}
r0=LD(u32,4,(7721152u),5530699u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5530706u);r4=p;}
r0=(208u+r4);
ST(u32,4,(0u+X->fs),r0,5530714u);
r6=LD(u32,4,(8u+r5),5530720u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
ST(u32,4,(32u+r4),r0,5530727u);
r1=15u;
ST(u32,4,(56u+r4),r7,5530736u);
r3=r2;
ST(u32,4,(196u+r4),r1,5530742u);
ST(u32,4,(192u+r4),r0,5530749u);
ST(u8,1,(176u+r4),((r0>>0)&255u),5530756u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5530763u);r4=p;}
ST(u32,4,(220u+r4),r0,5530765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5530772u);r4=p;}
ST(u32,4,(92u+r4),r1,5530773u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5530777u);r4=p;}
r1=(72u+r4);
ST(u32,4,(92u+r4),r0,5530782u);
ST(u8,1,(76u+r4),((r0>>0)&255u),5530786u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5530795u,5530790u);r4=p;pc=t;goto out;}
L5464ab:steps+=4;
ST(u8,1,(216u+r4),1u,5530795u);
r0=LD(u32,4,(20u+r3),5530803u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L546541;
L5464bf:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5464c9;
L5464c4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5530825u,5530820u);r4=p;pc=t;goto out;}
L5464c9:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5530825u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5464d4;
L5464cf:steps+=2;
r0=LD(u32,4,(4u+r3),5530831u);
goto L5464d7;
L5464d4:steps+=1;
r0=(4u+r3);
L5464d7:steps+=2;
{u32 x=LD(u8,1,(1u+r0),5530839u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546541;
L5464dd:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5530845u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5530849u);r4=p;}
ST(u32,4,(24u+r7),15u,5530850u);
ST(u32,4,(20u+r7),r6,5530857u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5530860u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,5530863u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5530872u,5530867u);r4=p;pc=t;goto out;}
L5464f8:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(84u+r4),5530877u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L546510;
L546503:steps+=3;
r0=LD(u32,4,(64u+r4),5530883u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5530887u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5530893u,5530888u);r4=p;pc=t;goto out;}
L54650d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L546510:steps+=5;
{u32 x=LD(u32,4,(196u+r4),5530896u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),15u,5530903u);
ST(u32,4,(80u+r4),r6,5530911u);
ST(u8,1,(64u+r4),0u,5530915u);
if(cf)goto L54653a;
L54652a:steps+=3;
r1=LD(u32,4,(176u+r4),5530922u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5530929u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5530935u,5530930u);r4=p;pc=t;goto out;}
L546537:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54653a:steps+=2;
r0=r7;
goto L546e02;
L546541:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5530945u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5530951u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5530952u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(40u+r4),47u,5530955u);
ST(u8,1,(32u+r4),92u,5530960u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5530970u,5530965u);r4=p;pc=t;goto out;}
L54655a:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546578;
L54655f:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5530975u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5530981u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5530982u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(32u+r4),92u,5530985u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5530995u,5530990u);r4=p;pc=t;goto out;}
L546573:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54657d;
L546578:steps+=1;
ST(u8,1,(28u+r4),92u,5531000u);
L54657d:steps+=3;
r1=LD(u32,4,(80u+r4),5531005u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54667a;
L54658a:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L546598;
L54658f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5531028u,5531023u);r4=p;pc=t;goto out;}
L546594:steps+=1;
r1=LD(u32,4,(80u+r4),5531028u);
L546598:steps+=4;
r0=LD(u32,4,(64u+r4),5531032u);
r7=16u;
{u32 x=LD(u32,4,(84u+r4),5531041u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5465ab;
L5465a7:steps+=1;
r0=(64u+r4);
L5465ab:steps+=2;
{u32 x=LD(u8,1,(1u+r0),5531051u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54667f;
L5465b5:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5531061u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(120u+r4);
r2=(64u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5531078u,5531073u);r4=p;pc=t;goto out;}
L5465c6:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5531078u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5531080u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5531082u);r4=p;}
r1=(184u+r4);
ST(u8,1,(228u+r4),2u,5531090u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5531103u,5531098u);r4=p;pc=t;goto out;}
L5465df:steps+=3;
ST(u8,1,(216u+r4),1u,5531103u);
{u32 x=LD(u32,4,(140u+r4),5531111u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5465fd;
L5465f0:steps+=3;
r1=LD(u32,4,(120u+r4),5531120u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5531124u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5531130u,5531125u);r4=p;pc=t;goto out;}
L5465fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5465fd:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5531133u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),5531137u);
if(!cf)goto L54660b;
L546607:steps+=1;
r0=(64u+r4);
L54660b:steps+=5;
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5531151u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5531152u);r4=p;}
r1=(48u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,5531162u,5531157u);r4=p;pc=t;goto out;}
L54661a:steps+=7;
r1=LD(u32,4,(44u+r4),5531162u);
r0=LD(u32,4,(40u+r4),5531166u);
ST(u32,4,(36u+r4),r1,5531170u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5531174u);r4=p;}
r1=(36u+r4);
ST(u32,4,(36u+r4),r0,5531180u);
{u32 t=4904976u,p=r4-4;ST(u32,4,p,5531189u,5531184u);r4=p;pc=t;goto out;}
L546635:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5531189u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),5531193u);
if(!cf)goto L546643;
L54663f:steps+=1;
r0=(64u+r4);
L546643:steps+=5;
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5531207u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5531208u);r4=p;}
r1=(48u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,5531218u,5531213u);r4=p;pc=t;goto out;}
L546652:steps+=12;
r0=LD(u32,4,(36u+r4),5531218u);
r1=LD(u32,4,(32u+r4),5531222u);
r2=LD(u32,4,(44u+r4),5531226u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5531230u);r4=p;}
r0=LD(u32,4,(44u+r4),5531231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5531235u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5531236u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5531237u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5531242u);r4=p;}
r0=(80u+r4);
{u32 t=4304336u,p=r4-4;ST(u32,4,p,5531252u,5531247u);r4=p;pc=t;goto out;}
L546674:steps+=2;
r1=LD(u32,4,(80u+r4),5531252u);
goto L54667f;
L54667a:steps+=1;
r7=16u;
L54667f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5466d7;
L546683:steps+=3;
r6=(4294967295u+r1);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L546693;
L54668a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5531279u,5531274u);r4=p;pc=t;goto out;}
L54668f:steps+=1;
r1=LD(u32,4,(80u+r4),5531279u);
L546693:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5531283u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),5531287u);
if(!cf)goto L5466a1;
L54669d:steps+=1;
r0=(64u+r4);
L5466a1:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5531297u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5466d7;
L5466a7:steps+=3;
r6=(4294967295u+r1);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5466b3;
L5466ae:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5531315u,5531310u);r4=p;pc=t;goto out;}
L5466b3:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5531315u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),5531319u);
if(!cf)goto L5466c1;
L5466bd:steps+=1;
r0=(64u+r4);
L5466c1:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5531329u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5466d7;
L5466c7:steps+=5;
r2=LD(u32,4,(28u+r4),5531335u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5531339u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5531340u);r4=p;}
r1=(68u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5531351u,5531346u);r4=p;pc=t;goto out;}
L5466d7:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5531351u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5531353u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5531355u);r4=p;}
r1=(100u+r4);
ST(u32,4,(124u+r4),15u,5531360u);
ST(u32,4,(120u+r4),0u,5531368u);
ST(u8,1,(104u+r4),0u,5531376u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5531386u,5531381u);r4=p;pc=t;goto out;}
L5466fa:steps+=3;
ST(u8,1,(216u+r4),3u,5531386u);
{u32 x=LD(u32,4,(80u+r4),5531394u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546be5;
L54670d:steps+=2;
ST(u8,1,(20u+r4),92u,5531405u);
ST(u8,1,(24u+r4),47u,5531410u);
L546717:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5531415u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5531421u);r4=p;}
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5531426u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5531434u,5531429u);r4=p;pc=t;goto out;}
L54672a:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5531434u);r4=p;}
r3=r0;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5531442u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5531447u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5531455u,5531450u);r4=p;pc=t;goto out;}
L54673f:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54674d;
L546744:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54674f;
L546749:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L54674f;
L54674d:steps+=1;
r3=r0;
L54674f:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546be5;
L546758:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5531480u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(148u+r4);
r2=(92u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5531499u,5531494u);r4=p;pc=t;goto out;}
L54676b:steps+=3;
ST(u8,1,(216u+r4),4u,5531499u);
{u32 x=LD(u32,4,(112u+r4),5531507u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L546821;
L54677e:steps+=3;
r7=LD(u32,4,(92u+r4),5531518u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5467b2;
L546786:steps+=3;
{u32 x=LD(u32,4,(112u+r4),5531526u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),5531531u);
if(!cf)goto L546795;
L546791:steps+=1;
r0=(92u+r4);
L546795:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5467b2;
L546799:steps+=3;
{u32 x=LD(u32,4,(112u+r4),5531545u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),5531550u);
if(!cf)goto L5467a8;
L5467a4:steps+=1;
r0=(92u+r4);
L5467a8:steps+=4;
r1=LD(u32,4,(108u+r4),5531560u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5467b7;
L5467b2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5531575u,5531570u);r4=p;pc=t;goto out;}
L5467b7:steps+=5;
r6=(88u+r4);
r2=r6;
{u32 x=r2,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,5531584u);
if(zf)goto L5467fa;
L5467c6:steps+=3;
{u32 x=LD(u32,4,(112u+r4),5531590u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(92u+r4),5531595u);
if(!cf)goto L5467d5;
L5467d1:steps+=1;
r1=(92u+r4);
L5467d5:steps+=5;
r2=LD(u32,4,(108u+r4),5531605u);
r0=(0u+r7+(r3<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5467f5;
L5467e2:steps+=3;
{u32 x=LD(u32,4,(112u+r4),5531618u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(92u+r4),5531623u);
if(!cf)goto L5467f1;
L5467ed:steps+=1;
r1=(92u+r4);
L5467f1:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5467fa;
L5467f5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5531642u,5531637u);r4=p;pc=t;goto out;}
L5467fa:steps+=5;
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,5531647u);
ST(u32,4,(52u+r4),r7,5531651u);
if(zf)goto L546848;
L546809:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546812;
L54680d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5531666u,5531661u);r4=p;pc=t;goto out;}
L546812:steps+=4;
r2=LD(u32,4,(24u+r6),5531666u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(cf)goto L54682a;
L54681d:steps+=2;
r1=LD(u32,4,(0u+r0),5531677u);
goto L54682c;
L546821:steps+=2;
r7=(92u+r4);
{if(steps>=X->end){pc=5531526u;goto out_flags;}goto L546786;}
L54682a:steps+=1;
r1=r0;
L54682c:steps+=5;
r6=LD(u32,4,(20u+r6),5531692u);
r3=(1u+r7);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L546843;
L546838:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54683f;
L54683d:steps+=1;
r0=LD(u32,4,(0u+r0),5531709u);
L54683f:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L546848;
L546843:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5531720u,5531715u);r4=p;pc=t;goto out;}
L546848:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(112u+r4),5531723u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5469f3;
L546856:steps+=3;
r6=LD(u32,4,(92u+r4),5531734u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54688a;
L54685e:steps+=4;
r1=LD(u32,4,(112u+r4),5531742u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),5531749u);
if(!cf)goto L54686f;
L54686b:steps+=1;
r0=(92u+r4);
L54686f:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L54688a;
L546873:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),5531766u);
if(!cf)goto L546880;
L54687c:steps+=1;
r0=(92u+r4);
L546880:steps+=4;
r1=LD(u32,4,(108u+r4),5531776u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L54688f;
L54688a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5531791u,5531786u);r4=p;pc=t;goto out;}
L54688f:steps+=10;
r2=LD(u32,4,(48u+r4),5531791u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5531795u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5531796u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5531797u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5531802u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5531807u);r4=p;}
r0=(108u+r4);
{u32 t=4304336u,p=r4-4;ST(u32,4,p,5531817u,5531812u);r4=p;pc=t;goto out;}
L5468a9:steps+=4;
r6=LD(u32,4,(164u+r4),5531817u);
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L5468bc;
L5468b7:steps+=1;
r1=2u;
L5468bc:steps+=5;
r7=LD(u32,4,(168u+r4),5531836u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(148u+r4),5531846u);
r0=r3;
if(!cf)goto L5468d8;
L5468d1:steps+=1;
r0=(148u+r4);
L5468d8:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5531864u);r4=p;}
{u32 x=7356096u,p=r4-4;ST(u32,4,p,x,5531865u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5531870u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5531876u,5531871u);r4=p;pc=t;goto out;}
L5468e4:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546b0b;
L5468ef:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L546b0b;
L5468f8:steps+=4;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546b0b;
L546906:steps+=5;
r0=LD(u32,4,(80u+r4),5531910u);
r7=(4294967295u+r0);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,5531919u);
if(((sf^of)|zf))goto L54696a;
L546915:steps+=1;
r6=(4294967295u+r7);
L546918:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L546925;
L54691c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5531937u,5531932u);r4=p;pc=t;goto out;}
L546921:steps+=1;
r0=LD(u32,4,(80u+r4),5531937u);
L546925:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5531941u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(64u+r4),5531946u);
if(!cf)goto L546934;
L546930:steps+=1;
r1=(64u+r4);
L546934:steps+=2;
{u32 x=LD(u8,1,(0u+r1+(r6<<0)),5531956u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546966;
L54693a:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L546947;
L54693e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5531971u,5531966u);r4=p;pc=t;goto out;}
L546943:steps+=1;
r0=LD(u32,4,(80u+r4),5531971u);
L546947:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5531975u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(64u+r4),5531980u);
if(!cf)goto L546956;
L546952:steps+=1;
r1=(64u+r4);
L546956:steps+=2;
{u32 x=LD(u8,1,(0u+r1+(r6<<0)),5531990u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546966;
L54695c:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5531928u;goto out_flags;}goto L546918;}
L546966:steps+=1;
ST(u32,4,(32u+r4),r7,5532006u);
L54696a:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5532015u);r4=p;}
r1=r7;
r6=(120u+r4);
r2=(64u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5532031u,5532026u);r4=p;pc=t;goto out;}
L54697f:steps+=5;
ST(u8,1,(216u+r4),5u,5532031u);
r6=LD(u32,4,(136u+r4),5532039u);
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(cf)goto L54699a;
L546995:steps+=1;
r0=2u;
L54699a:steps+=3;
{u32 x=LD(u32,4,(140u+r4),5532058u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(120u+r4),5532066u);
if(!cf)goto L5469ac;
L5469a8:steps+=1;
r1=(120u+r4);
L5469ac:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5532076u);r4=p;}
{u32 x=7356096u,p=r4-4;ST(u32,4,p,x,5532077u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5532082u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5532088u,5532083u);r4=p;pc=t;goto out;}
L5469b8:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5469fc;
L5469bf:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5469fc;
L5469c4:steps+=4;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5469fc;
L5469ce:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5532110u);r4=p;}
{u32 x=7356096u,p=r4-4;ST(u32,4,p,x,5532112u);r4=p;}
r1=(68u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5532126u,5532121u);r4=p;pc=t;goto out;}
L5469de:steps+=5;
r1=LD(u32,4,(28u+r4),5532126u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5532130u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5532131u);r4=p;}
r1=(68u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5532142u,5532137u);r4=p;pc=t;goto out;}
L5469ee:steps+=1;
goto L546ab7;
L5469f3:steps+=2;
r6=(92u+r4);
{if(steps>=X->end){pc=5531742u;goto out_flags;}goto L54685e;}
L5469fc:steps+=5;
r2=LD(u32,4,(84u+r4),5532156u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(64u+r4),5532163u);
r0=r1;
if(!cf)goto L546a0f;
L546a0b:steps+=1;
r0=(64u+r4);
L546a0f:steps+=4;
r6=LD(u32,4,(80u+r4),5532175u);
r7=(0u+r0+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546a3a;
L546a1a:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!cf)goto L546a25;
L546a21:steps+=1;
r0=(64u+r4);
L546a25:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L546a3a;
L546a29:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!cf)goto L546a34;
L546a30:steps+=1;
r0=(64u+r4);
L546a34:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L546a47;
L546a3a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5532223u,5532218u);r4=p;pc=t;goto out;}
L546a3f:steps+=2;
r2=LD(u32,4,(84u+r4),5532223u);
r1=LD(u32,4,(64u+r4),5532227u);
L546a47:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(60u+r4);
if(cf)goto L546b02;
L546a54:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(zf)goto L546a7e;
L546a5a:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!cf)goto L546a65;
L546a61:steps+=1;
r0=(64u+r4);
L546a65:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L546a7e;
L546a69:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!cf)goto L546a74;
L546a70:steps+=1;
r0=(64u+r4);
L546a74:steps+=4;
r2=LD(u32,4,(80u+r4),5532276u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L546a83;
L546a7e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5532291u,5532286u);r4=p;pc=t;goto out;}
L546a83:steps+=7;
r0=(60u+r4);
ST(u32,4,(40u+r4),r0,5532295u);
r0=LD(u32,4,(32u+r4),5532299u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5532303u);r4=p;}
r1=(44u+r4);
ST(u32,4,(48u+r4),r6,5532308u);
{u32 t=4904976u,p=r4-4;ST(u32,4,p,5532317u,5532312u);r4=p;pc=t;goto out;}
L546a9d:steps+=10;
r1=LD(u32,4,(44u+r4),5532317u);
r2=LD(u32,4,(40u+r4),5532321u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5532325u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5532326u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5532327u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5532328u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5532333u);r4=p;}
r0=(80u+r4);
{u32 t=4304336u,p=r4-4;ST(u32,4,p,5532343u,5532338u);r4=p;pc=t;goto out;}
L546ab7:steps+=2;
{u32 x=LD(u32,4,(140u+r4),5532343u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L546ace;
L546ac1:steps+=3;
r1=LD(u32,4,(120u+r4),5532353u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5532357u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5532363u,5532358u);r4=p;pc=t;goto out;}
L546acb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L546ace:steps+=2;
r3=LD(u32,4,(148u+r4),5532366u);
r7=LD(u32,4,(168u+r4),5532373u);
L546adc:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(216u+r4),3u,5532383u);
if(cf)goto L546af2;
L546ae9:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5532393u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5532399u,5532394u);r4=p;pc=t;goto out;}
L546aef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L546af2:steps+=2;
{u32 x=LD(u32,4,(80u+r4),5532402u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5531415u;goto out_flags;}goto L546717;}
L546afd:steps+=1;
goto L546be5;
L546b02:steps+=2;
r6=(64u+r4);
{if(steps>=X->end){pc=5532250u;goto out_flags;}goto L546a5a;}
L546b0b:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(!cf)goto L546b19;
L546b12:steps+=1;
r0=(148u+r4);
L546b19:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5532441u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5532443u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5532448u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5532454u,5532449u);r4=p;pc=t;goto out;}
L546b26:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546b3a;
L546b2d:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546cf4;
L546b3a:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L546b46;
L546b41:steps+=1;
r1=1u;
L546b46:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(!cf)goto L546b54;
L546b4d:steps+=1;
r0=(148u+r4);
L546b54:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5532500u);r4=p;}
{u32 x=7378756u,p=r4-4;ST(u32,4,p,x,5532501u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5532506u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5532512u,5532507u);r4=p;pc=t;goto out;}
L546b60:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546b7a;
L546b67:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L546b7a;
L546b6c:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5532380u;goto out_flags;}goto L546adc;}
L546b7a:steps+=6;
r1=LD(u32,4,(28u+r4),5532538u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5532542u);r4=p;}
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5532550u);r4=p;}
r6=(124u+r4);
{u32 t=4322048u,p=r4-4;ST(u32,4,p,5532560u,5532555u);r4=p;pc=t;goto out;}
L546b90:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5532563u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5532565u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5532567u);r4=p;}
r1=(72u+r4);
ST(u8,1,(228u+r4),6u,5532572u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5532585u,5532580u);r4=p;pc=t;goto out;}
L546ba9:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(140u+r4),5532590u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L546bc4;
L546bb7:steps+=3;
r0=LD(u32,4,(120u+r4),5532599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5532603u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5532609u,5532604u);r4=p;pc=t;goto out;}
L546bc1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L546bc4:steps+=3;
ST(u8,1,(216u+r4),3u,5532612u);
{u32 x=LD(u32,4,(168u+r4),5532620u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L546be5;
L546bd5:steps+=2;
r1=LD(u32,4,(148u+r4),5532629u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5532636u);r4=p;}
L546bdd:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5532642u,5532637u);r4=p;pc=t;goto out;}
L546be2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L546be5:steps+=6;
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5532649u);r4=p;}
r0=(176u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5532657u);r4=p;}
r6=(152u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5532670u,5532665u);r4=p;pc=t;goto out;}
L546bfe:steps+=6;
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5532674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5532675u);r4=p;}
r6=(132u+r4);
ST(u8,1,(232u+r4),7u,5532683u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5532696u,5532691u);r4=p;pc=t;goto out;}
L546c18:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5532699u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5532703u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5532704u);r4=p;}
r1=(72u+r4);
ST(u8,1,(228u+r4),8u,5532709u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5532722u,5532717u);r4=p;pc=t;goto out;}
L546c32:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(140u+r4),5532727u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L546c4d;
L546c40:steps+=3;
r2=LD(u32,4,(120u+r4),5532736u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5532740u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5532746u,5532741u);r4=p;pc=t;goto out;}
L546c4a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L546c4d:steps+=6;
ST(u8,1,(216u+r4),3u,5532749u);
{u32 x=LD(u32,4,(168u+r4),5532757u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),15u,5532764u);
ST(u32,4,(136u+r4),r3,5532775u);
ST(u8,1,(120u+r4),0u,5532782u);
if(cf)goto L546c85;
L546c75:steps+=3;
r0=LD(u32,4,(148u+r4),5532789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5532796u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5532802u,5532797u);r4=p;pc=t;goto out;}
L546c82:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L546c85:steps+=3;
{u32 x=LD(u8,1,(28u+r4),5532805u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5532810u);r4=p;}
if(!zf)goto L546d25;
L546c92:steps+=7;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5532822u);r4=p;}
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5532827u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(32u+r4),92u,5532830u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5532840u,5532835u);r4=p;pc=t;goto out;}
L546ca8:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546d7e;
L546cb3:steps+=1;
ST(u8,1,(20u+r4),92u,5532851u);
L546cb8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(80u+r4),5532856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L546cc3;
L546cbe:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5532867u,5532862u);r4=p;pc=t;goto out;}
L546cc3:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5532867u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),5532871u);
if(!cf)goto L546cd1;
L546ccd:steps+=1;
r0=(64u+r4);
L546cd1:steps+=8;
ST(u8,1,(0u+r0+(r6<<0)),47u,5532881u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5532885u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5532891u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5532896u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5532904u,5532899u);r4=p;pc=t;goto out;}
L546ce8:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5532856u;goto out_flags;}goto L546cb8;}
L546cef:steps+=1;
goto L546d7e;
L546cf4:steps+=4;
r2=LD(u32,4,(28u+r4),5532916u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5532920u);r4=p;}
r6=(64u+r4);
{u32 t=5534384u,p=r4-4;ST(u32,4,p,5532930u,5532925u);r4=p;pc=t;goto out;}
L546d02:steps+=3;
ST(u8,1,(216u+r4),3u,5532930u);
{u32 x=LD(u32,4,(168u+r4),5532938u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5532645u;goto out_flags;}goto L546be5;}
L546d18:steps+=3;
r0=LD(u32,4,(148u+r4),5532952u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5532959u);r4=p;}
{if(steps>=X->end){pc=5532637u;goto out_flags;}goto L546bdd;}
L546d25:steps+=7;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5532969u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5532974u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(32u+r4),47u,5532977u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5532987u,5532982u);r4=p;pc=t;goto out;}
L546d3b:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546d7e;
L546d42:steps+=1;
ST(u8,1,(20u+r4),47u,5532994u);
L546d47:steps+=2;
{u32 x=r6,y=(LD(u32,4,(80u+r4),5532999u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L546d52;
L546d4d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5533010u,5533005u);r4=p;pc=t;goto out;}
L546d52:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5533010u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),5533014u);
if(!cf)goto L546d60;
L546d5c:steps+=1;
r0=(64u+r4);
L546d60:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5533024u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5533030u);r4=p;}
r2=(68u+r4);
ST(u8,1,(0u+r0+(r6<<0)),92u,5533035u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5533039u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5533047u,5533042u);r4=p;pc=t;goto out;}
L546d77:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5532999u;goto out_flags;}goto L546d47;}
L546d7e:steps+=10;
r6=LD(u32,4,(56u+r4),5533054u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5533058u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5533060u);r4=p;}
r0=(68u+r4);
ST(u32,4,(24u+r6),15u,5533065u);
ST(u32,4,(20u+r6),r3,5533072u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533075u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5533078u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5533087u,5533082u);r4=p;pc=t;goto out;}
L546d9f:steps+=2;
{u32 x=LD(u32,4,(112u+r4),5533087u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L546db2;
L546da5:steps+=3;
r1=LD(u32,4,(92u+r4),5533093u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5533097u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5533103u,5533098u);r4=p;pc=t;goto out;}
L546daf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L546db2:steps+=5;
{u32 x=LD(u32,4,(84u+r4),5533106u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),15u,5533110u);
ST(u32,4,(108u+r4),r3,5533118u);
ST(u8,1,(92u+r4),0u,5533122u);
if(cf)goto L546dd6;
L546dc9:steps+=3;
r2=LD(u32,4,(64u+r4),5533129u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5533133u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5533139u,5533134u);r4=p;pc=t;goto out;}
L546dd3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L546dd6:steps+=5;
{u32 x=LD(u32,4,(196u+r4),5533142u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),15u,5533149u);
ST(u32,4,(80u+r4),r3,5533157u);
ST(u8,1,(64u+r4),0u,5533161u);
if(cf)goto L546e00;
L546df0:steps+=3;
r0=LD(u32,4,(176u+r4),5533168u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533175u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5533181u,5533176u);r4=p;pc=t;goto out;}
L546dfd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L546e00:steps+=1;
r0=r6;
L546e02:steps+=9;
r1=LD(u32,4,(208u+r4),5533186u);
ST(u32,4,(0u+X->fs),r1,5533193u);
{u32 x=LD(u32,4,r4,5533200u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5533201u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5533202u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5533203u);r4+=4;r3=x;}
r1=LD(u32,4,(184u+r4),5533204u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5533218u,5533213u);r4=p;pc=t;goto out;}
L546e22:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5533220u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5533221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f546e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5533232u:goto L546e30;
case 5533270u:goto L546e56;
case 5533282u:goto L546e62;
case 5533286u:goto L546e66;
case 5533298u:goto L546e72;
case 5533308u:goto L546e7c;
case 5533313u:goto L546e81;
case 5533330u:goto L546e92;
case 5533334u:goto L546e96;
case 5533340u:goto L546e9c;
case 5533350u:goto L546ea6;
case 5533359u:goto L546eaf;
case 5533366u:goto L546eb6;
case 5533394u:goto L546ed2;
default:goto out_flags;}
L546e30:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5533235u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5533236u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5533237u);r4=p;}
r7=r0;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533244u);r4=p;}
r6=r1;
ST(u32,4,(24u+r4),0u,5533247u);
ST(u8,1,(20u+r4),92u,5533255u);
ST(u8,1,(16u+r4),47u,5533260u);
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5533270u,5533265u);r4=p;pc=t;goto out;}
L546e56:steps+=4;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5533274u);r4=p;}
r5=r0;
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5533282u,5533277u);r4=p;pc=t;goto out;}
L546e62:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L546e72;
L546e66:steps+=4;
r2=(16u+r4);
ST(u8,1,(16u+r4),92u,5533290u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5533295u);r4=p;}
goto L546e7c;
L546e72:steps+=3;
r0=(16u+r4);
ST(u8,1,(16u+r4),47u,5533302u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533307u);r4=p;}
L546e7c:steps+=1;
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5533313u,5533308u);r4=p;pc=t;goto out;}
L546e81:steps+=5;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5533317u);r4=p;}
r5=r0;
ST(u8,1,(20u+r4),46u,5533320u);
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5533330u,5533325u);r4=p;pc=t;goto out;}
L546e92:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L546eaf;
L546e96:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533339u);r4=p;}
L546e9c:steps+=3;
r1=(1u+r5);
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5533350u,5533345u);r4=p;pc=t;goto out;}
L546ea6:steps+=6;
{u32 x=LD(u32,4,r4,5533350u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5533353u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5533354u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5533358u);r4+=4;goto out;}
L546eaf:steps+=3;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5533362u);r4=p;}
if(!zf){if(steps>=X->end){pc=5533340u;goto out_flags;}goto L546e9c;}
L546eb6:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5533366u);r4=p;}
ST(u32,4,(24u+r6),15u,5533368u);
ST(u32,4,(20u+r6),0u,5533375u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5533382u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5533385u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5533394u,5533389u);r4=p;pc=t;goto out;}
L546ed2:steps+=6;
{u32 x=LD(u32,4,r4,5533394u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5533397u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5533398u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5533402u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f546ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5533408u:goto L546ee0;
case 5533446u:goto L546f06;
case 5533458u:goto L546f12;
case 5533462u:goto L546f16;
case 5533474u:goto L546f22;
case 5533484u:goto L546f2c;
case 5533489u:goto L546f31;
case 5533494u:goto L546f36;
case 5533526u:goto L546f56;
case 5533535u:goto L546f5f;
case 5533545u:goto L546f69;
default:goto out_flags;}
L546ee0:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5533411u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5533412u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5533413u);r4=p;}
r7=r0;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533420u);r4=p;}
r6=r1;
ST(u32,4,(24u+r4),0u,5533423u);
ST(u8,1,(20u+r4),92u,5533431u);
ST(u8,1,(16u+r4),47u,5533436u);
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5533446u,5533441u);r4=p;pc=t;goto out;}
L546f06:steps+=4;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5533450u);r4=p;}
r5=r0;
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5533458u,5533453u);r4=p;pc=t;goto out;}
L546f12:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L546f22;
L546f16:steps+=4;
r2=(16u+r4);
ST(u8,1,(16u+r4),92u,5533466u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5533471u);r4=p;}
goto L546f2c;
L546f22:steps+=3;
r0=(16u+r4);
ST(u8,1,(16u+r4),47u,5533478u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533483u);r4=p;}
L546f2c:steps+=1;
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5533489u,5533484u);r4=p;pc=t;goto out;}
L546f31:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546f5f;
L546f36:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5533494u);r4=p;}
ST(u32,4,(24u+r6),15u,5533496u);
ST(u32,4,(20u+r6),0u,5533503u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5533510u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5533517u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5533526u,5533521u);r4=p;pc=t;goto out;}
L546f56:steps+=6;
{u32 x=LD(u32,4,r4,5533526u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5533529u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5533530u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5533534u);r4+=4;goto out;}
L546f5f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533535u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5533545u,5533540u);r4=p;pc=t;goto out;}
L546f69:steps+=6;
{u32 x=LD(u32,4,r4,5533545u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5533548u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5533549u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5533553u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f546f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5533568u:goto L546f80;
case 5533635u:goto L546fc3;
case 5533646u:goto L546fce;
case 5533665u:goto L546fe1;
case 5533686u:goto L546ff6;
case 5533711u:goto L54700f;
case 5533718u:goto L547016;
case 5533728u:goto L547020;
case 5533731u:goto L547023;
default:goto out_flags;}
L546f80:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5533568u);r4=p;}
{u32 x=7072776u,p=r4-4;ST(u32,4,p,x,5533570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5533575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533581u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5533585u);r4=p;}
r0=LD(u32,4,(7721152u),5533586u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533593u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5533598u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=7378872u;
ST(u32,4,(8u+r4),r7,5533611u);
ST(u32,4,(36u+r4),7u,5533615u);
ST(u32,4,(32u+r4),r7,5533623u);
ST(u16,2,(16u+r4),((r7>>0)&65535u),5533627u);
r2=(2u+r0);
L546fc3:steps+=4;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5533635u)))<<0)&65535u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5533635u;goto out_flags;}goto L546fc3;}
L546fce:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533650u);r4=p;}
{u32 x=7378872u,p=r4-4;ST(u32,4,p,x,5533651u);r4=p;}
r1=(20u+r4);
{u32 t=5235712u,p=r4-4;ST(u32,4,p,5533665u,5533660u);r4=p;pc=t;goto out;}
L546fe1:steps+=7;
r0=LD(u32,4,(56u+r4),5533665u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5533669u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5533671u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533672u);r4=p;}
r1=(24u+r4);
ST(u32,4,(60u+r4),r7,5533677u);
{u32 t=5522992u,p=r4-4;ST(u32,4,p,5533686u,5533681u);r4=p;pc=t;goto out;}
L546ff6:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5533686u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5533688u);r4=p;}
ST(u32,4,(24u+r6),7u,5533689u);
ST(u32,4,(20u+r6),r7,5533696u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533699u);r4=p;}
r1=r6;
ST(u16,2,(4u+r6),((r7>>0)&65535u),5533702u);
{u32 t=5243024u,p=r4-4;ST(u32,4,p,5533711u,5533706u);r4=p;pc=t;goto out;}
L54700f:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5533711u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L547023;
L547016:steps+=3;
r1=LD(u32,4,(16u+r4),5533718u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5533722u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5533728u,5533723u);r4=p;pc=t;goto out;}
L547020:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L547023:steps+=7;
r0=r6;
r1=LD(u32,4,(40u+r4),5533733u);
ST(u32,4,(0u+X->fs),r1,5533737u);
{u32 x=LD(u32,4,r4,5533744u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5533745u);r4+=4;r7=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5533749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f547040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5533760u:goto L547040;
case 5533773u:goto L54704d;
case 5533782u:goto L547056;
case 5533785u:goto L547059;
default:goto out_flags;}
L547040:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r0+(r0<<0));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5533767u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L547059;
L54704d:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533773u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5533774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533775u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5533776u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5533782u,5533777u);r4=p;pc=t;goto out;}
L547056:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L547059:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5533787u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5533788u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f547060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5533792u:goto L547060;
case 5533807u:goto L54706f;
case 5533828u:goto L547084;
case 5533851u:goto L54709b;
case 5533857u:goto L5470a1;
default:goto out_flags;}
L547060:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5533797u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5533797u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L54709b;
L54706f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533810u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5533815u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,5533828u,5533823u);r4=p;pc=t;goto out;}
L547084:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,5533828u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5533837u);r4=p;}
ST(u32,4,(12u+r4),7231108u,5533838u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5533851u,5533846u);r4=p;pc=t;goto out;}
L54709b:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5533851u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5533857u,5533852u);r4=p;pc=t;goto out;}
L5470a1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5533863u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5470b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5533872u:goto L5470b0;
case 5533890u:goto L5470c2;
case 5533899u:goto L5470cb;
case 5533902u:goto L5470ce;
default:goto out_flags;}
L5470b0:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<3));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5533884u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L5470ce;
L5470c2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533890u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5533891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533892u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5533893u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5533899u,5533894u);r4=p;pc=t;goto out;}
L5470cb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5470ce:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5533904u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5533905u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5470e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5533920u:goto L5470e0;
case 5533935u:goto L5470ef;
case 5533956u:goto L547104;
case 5533979u:goto L54711b;
case 5533994u:goto L54712a;
default:goto out_flags;}
L5470e0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5533925u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5533925u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L54711b;
L5470ef:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533938u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5533943u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,5533956u,5533951u);r4=p;pc=t;goto out;}
L547104:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,5533956u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5533965u);r4=p;}
ST(u32,4,(12u+r4),7231108u,5533966u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5533979u,5533974u);r4=p;pc=t;goto out;}
L54711b:steps+=6;
r2=(0u+r1+(r1<<3));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5533988u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5533994u,5533989u);r4=p;pc=t;goto out;}
L54712a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5534000u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f547140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5534016u:goto L547140;
case 5534075u:goto L54717b;
case 5534081u:goto L547181;
default:goto out_flags;}
L547140:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5534016u);r4=p;}
{u32 x=7111521u,p=r4-4;ST(u32,4,p,x,5534018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5534023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534029u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5534033u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534040u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5534045u);
r0=LD(u32,4,(28u+r4),5534051u);
ST(u32,4,(28u+r4),r0,5534055u);
ST(u32,4,(8u+r4),r0,5534059u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5534065u);
if(zf)goto L547181;
L54717b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534075u);r4=p;}
{u32 t=5534192u,p=r4-4;ST(u32,4,p,5534081u,5534076u);r4=p;pc=t;goto out;}
L547181:steps+=5;
r1=LD(u32,4,(12u+r4),5534081u);
ST(u32,4,(0u+X->fs),r1,5534085u);
{u32 x=LD(u32,4,r4,5534092u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5534096u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5471a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5534112u:goto L5471a0;
case 5534129u:goto L5471b1;
case 5534150u:goto L5471c6;
case 5534173u:goto L5471dd;
case 5534185u:goto L5471e9;
default:goto out_flags;}
L5471a0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5534117u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5534117u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(292u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5471dd;
L5471b1:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534132u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5534137u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,5534150u,5534145u);r4=p;pc=t;goto out;}
L5471c6:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,5534150u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5534159u);r4=p;}
ST(u32,4,(12u+r4),7231108u,5534160u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5534173u,5534168u);r4=p;pc=t;goto out;}
L5471dd:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(292u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5534179u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5534185u,5534180u);r4=p;pc=t;goto out;}
L5471e9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5534191u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5471f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5534192u:goto L5471f0;
case 5534258u:goto L547232;
case 5534318u:goto L54726e;
case 5534351u:goto L54728f;
default:goto out_flags;}
L5471f0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5534192u);r4=p;}
{u32 x=7111462u,p=r4-4;ST(u32,4,p,x,5534194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5534199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534205u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5534206u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5534207u);r4=p;}
r0=LD(u32,4,(7721152u),5534208u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534215u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5534220u);
r6=LD(u32,4,(28u+r4),5534226u);
r0=LD(u32,4,(0u+r7),5534230u);
ST(u32,4,(0u+r6),r0,5534232u);
r1=LD(u32,4,(4u+r7),5534234u);
ST(u32,4,(4u+r6),r1,5534237u);
r2=LD(u32,4,(8u+r7),5534240u);
r0=(12u+r6);
r1=(12u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534249u);r4=p;}
ST(u32,4,(8u+r6),r2,5534250u);
{u32 t=5534512u,p=r4-4;ST(u32,4,p,5534258u,5534253u);r4=p;pc=t;goto out;}
L547232:steps+=19;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,5534260u);
r1=LD(u8,1,(24u+r7),5534264u);
ST(u8,1,(24u+r6),((r1>>0)&255u),5534268u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(25u+r7),5534271u)))<<0)&255u);
ST(u8,1,(25u+r6),((r2>>0)&255u),5534274u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(26u+r7),5534277u)))<<0)&255u);
ST(u8,1,(26u+r6),((r0>>0)&255u),5534280u);
r1=LD(u8,1,(27u+r7),5534283u);
ST(u8,1,(27u+r6),((r1>>0)&255u),5534287u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5534290u);r4=p;}
r1=(28u+r6);
r0=(28u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5534298u);r4=p;}
ST(u32,4,(24u+r1),15u,5534299u);
ST(u32,4,(20u+r1),r3,5534306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534309u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5534310u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5534318u,5534313u);r4=p;pc=t;goto out;}
L54726e:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5534318u);r4=p;}
r1=(56u+r6);
ST(u8,1,(24u+r4),1u,5534323u);
r0=(56u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5534331u);r4=p;}
ST(u32,4,(24u+r1),15u,5534332u);
ST(u32,4,(20u+r1),r3,5534339u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534342u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5534343u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5534351u,5534346u);r4=p;pc=t;goto out;}
L54728f:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),5534353u);
ST(u32,4,(0u+X->fs),r1,5534357u);
{u32 x=LD(u32,4,r4,5534364u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5534365u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5534366u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5534370u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5472b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5534384u:goto L5472b0;
case 5534390u:goto L5472b6;
case 5534403u:goto L5472c3;
case 5534412u:goto L5472cc;
case 5534416u:goto L5472d0;
case 5534418u:goto L5472d2;
case 5534437u:goto L5472e5;
case 5534439u:goto L5472e7;
default:goto out_flags;}
L5472b0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5534384u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5472c3;
L5472b6:steps+=5;
r0=LD(u32,4,(20u+r6),5534390u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534393u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5534394u);r4=p;}
r1=r6;
{u32 t=4201776u,p=r4-4;ST(u32,4,p,5534403u,5534398u);r4=p;pc=t;goto out;}
L5472c3:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5534403u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(cf)goto L5472d0;
L5472cc:steps+=2;
r1=LD(u32,4,(0u+r0),5534412u);
goto L5472d2;
L5472d0:steps+=1;
r1=r0;
L5472d2:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5534418u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),5534422u);
{u32 x=LD(u32,4,(24u+r6),5534424u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),1u,5534428u);
if(cf)goto L5472e7;
L5472e5:steps+=1;
r0=LD(u32,4,(0u+r0),5534437u);
L5472e7:steps+=3;
ST(u8,1,(1u+r0),0u,5534439u);
r0=r6;
{pc=LD(u32,4,r4,5534445u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5472f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5534448u:goto L5472f0;
case 5534478u:goto L54730e;
default:goto out_flags;}
L5472f0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(0u+r1),5534451u);
r1=LD(u32,4,(4u+r1),5534453u);
r2=LD(u32,4,(16u+r4),5534456u);
ST(u32,4,(4u+r4),r1,5534460u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5534464u);r4=p;}
r1=(4u+r4);
ST(u32,4,(4u+r4),r0,5534469u);
{u32 t=5535248u,p=r4-4;ST(u32,4,p,5534478u,5534473u);r4=p;pc=t;goto out;}
L54730e:steps+=7;
r0=LD(u32,4,(12u+r4),5534478u);
r1=LD(u32,4,(0u+r4),5534482u);
r2=LD(u32,4,(4u+r4),5534485u);
ST(u32,4,(0u+r0),r1,5534489u);
ST(u32,4,(4u+r0),r2,5534491u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5534497u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f547330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5534512u:goto L547330;
case 5534565u:goto L547365;
case 5534605u:goto L54738d;
case 5534627u:goto L5473a3;
case 5534635u:goto L5473ab;
case 5534644u:goto L5473b4;
default:goto out_flags;}
L547330:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5534512u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5534515u);r4=p;}
{u32 x=7111408u,p=r4-4;ST(u32,4,p,x,5534517u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5534522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534528u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5534532u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5534533u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5534534u);r4=p;}
r0=LD(u32,4,(7721152u),5534535u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534542u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5534546u);
ST(u32,4,(4294967280u+r5),r4,5534552u);
r7=r1;
r6=LD(u32,4,(8u+r5),5534557u);
{u32 t=5235680u,p=r4-4;ST(u32,4,p,5534565u,5534560u);r4=p;pc=t;goto out;}
L547365:steps+=16;
ST(u32,4,(4u+r6),r0,5534565u);
ST(u32,4,(4294967292u+r5),0u,5534568u);
ST(u32,4,(8u+r6),0u,5534575u);
r1=LD(u32,4,(4u+r7),5534582u);
r2=LD(u32,4,(0u+r1),5534585u);
r0=LD(u32,4,(0u+r0),5534587u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5534589u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5534590u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5534591u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5534592u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534593u);r4=p;}
r0=LD(u32,4,(8u+r5),5534594u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5534597u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534598u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5534599u);r4=p;}
{u32 t=5536400u,p=r4-4;ST(u32,4,p,5534605u,5534600u);r4=p;pc=t;goto out;}
L54738d:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5534607u);
ST(u32,4,(0u+X->fs),r1,5534610u);
{u32 x=LD(u32,4,r4,5534617u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5534618u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5534619u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5534620u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5534623u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5534624u);r4+=8;goto out;}
L5473a3:steps+=2;
r6=LD(u32,4,(8u+r5),5534627u);
{u32 t=5500944u,p=r4-4;ST(u32,4,p,5534635u,5534630u);r4=p;pc=t;goto out;}
L5473ab:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5534635u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5534637u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5534644u,5534639u);r4=p;pc=t;goto out;}
L5473b4:steps+=1;
X->fpc=5534644u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5473c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5534656u:goto L5473c0;
case 5534698u:goto L5473ea;
case 5534703u:goto L5473ef;
case 5534710u:goto L5473f6;
case 5534729u:goto L547409;
case 5534738u:goto L547412;
case 5534740u:goto L547414;
case 5534742u:goto L547416;
case 5534744u:goto L547418;
default:goto out_flags;}
L5473c0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5534656u);r4=p;}
{u32 x=7090779u,p=r4-4;ST(u32,4,p,x,5534658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5534663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534669u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5534670u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5534671u);r4=p;}
r0=LD(u32,4,(7721152u),5534672u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534679u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5534684u);
r6=LD(u32,4,(28u+r4),5534690u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547418;
L5473ea:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5534698u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547418;
L5473ef:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5534703u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5534710u,5534705u);r4=p;pc=t;goto out;}
L5473f6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5534713u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5534719u);
if(zf)goto L547414;
L547409:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5534729u);r4=p;}
r1=r0;
{u32 t=5535040u,p=r4-4;ST(u32,4,p,5534738u,5534733u);r4=p;pc=t;goto out;}
L547412:steps+=1;
goto L547416;
L547414:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L547416:steps+=1;
ST(u32,4,(0u+r6),r0,5534742u);
L547418:steps+=7;
r0=4u;
r1=LD(u32,4,(12u+r4),5534749u);
ST(u32,4,(0u+X->fs),r1,5534753u);
{u32 x=LD(u32,4,r4,5534760u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5534761u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5534765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f547430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5534768u:goto L547430;
case 5534781u:goto L54743d;
case 5534786u:goto L547442;
case 5534788u:goto L547444;
case 5534796u:goto L54744c;
case 5534801u:goto L547451;
case 5534808u:goto L547458;
case 5534820u:goto L547464;
case 5534822u:goto L547466;
case 5534824u:goto L547468;
case 5534839u:goto L547477;
case 5534848u:goto L547480;
case 5534864u:goto L547490;
case 5534868u:goto L547494;
case 5534876u:goto L54749c;
case 5534889u:goto L5474a9;
case 5534904u:goto L5474b8;
case 5534913u:goto L5474c1;
default:goto out_flags;}
L547430:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5534768u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5534769u);r4=p;}
r7=LD(u32,4,(12u+r4),5534770u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!zf)goto L547444;
L54743d:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,5534786u,5534781u);r4=p;pc=t;goto out;}
L547442:steps+=1;
goto L54744c;
L547444:steps+=2;
{u32 x=r7,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L547451;
L54744c:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,5534801u,5534796u);r4=p;pc=t;goto out;}
L547451:steps+=3;
r0=LD(u32,4,(24u+r6),5534801u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L547490;
L547458:steps+=5;
r0=LD(u32,4,(20u+r6),5534808u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534811u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5534812u);r4=p;}
r1=r6;
{u32 t=5247904u,p=r4-4;ST(u32,4,p,5534820u,5534815u);r4=p;pc=t;goto out;}
L547464:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L547466:steps+=1;
if((cf|zf))goto L5474c1;
L547468:steps+=6;
r1=LD(u32,4,(16u+r4),5534824u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5534828u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5534829u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5534830u);r4=p;}
r1=r6;
{u32 t=5513872u,p=r4-4;ST(u32,4,p,5534839u,5534834u);r4=p;pc=t;goto out;}
L547477:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5534839u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5534843u);
if(cf)goto L5474b8;
L547480:steps+=6;
r0=LD(u32,4,(4u+r6),5534848u);
ST(u16,2,(0u+r0+(r7<<1)),0u,5534851u);
{u32 x=LD(u32,4,r4,5534857u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5534860u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5534861u);r4+=12;goto out;}
L547490:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5534822u;goto out_flags;}goto L547466;}
L547494:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5534871u);
if(cf)goto L5474a9;
L54749c:steps+=6;
r0=LD(u32,4,(4u+r6),5534876u);
ST(u16,2,(0u+r0),((r7>>0)&65535u),5534879u);
{u32 x=LD(u32,4,r4,5534882u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5534885u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5534886u);r4+=12;goto out;}
L5474a9:steps+=6;
r0=(4u+r6);
ST(u16,2,(0u+r0),0u,5534892u);
{u32 x=LD(u32,4,r4,5534897u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5534900u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5534901u);r4+=12;goto out;}
L5474b8:steps+=2;
r0=(4u+r6);
ST(u16,2,(0u+r0+(r7<<1)),0u,5534907u);
L5474c1:steps+=4;
{u32 x=LD(u32,4,r4,5534913u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5534916u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5534917u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5474d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5534928u:goto L5474d0;
case 5534939u:goto L5474db;
case 5534941u:goto L5474dd;
case 5534947u:goto L5474e3;
case 5534949u:goto L5474e5;
case 5534955u:goto L5474eb;
case 5534960u:goto L5474f0;
case 5534963u:goto L5474f3;
case 5534971u:goto L5474fb;
case 5534976u:goto L547500;
case 5534984u:goto L547508;
case 5534995u:goto L547513;
case 5534997u:goto L547515;
case 5535013u:goto L547525;
case 5535017u:goto L547529;
case 5535025u:goto L547531;
case 5535032u:goto L547538;
default:goto out_flags;}
L5474d0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5534928u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5534929u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r1),5534932u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5474dd;
L5474db:steps+=1;
r6=r0;
L5474dd:steps+=3;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(cf)goto L5474e5;
L5474e3:steps+=1;
r2=r7;
L5474e5:steps+=2;
{u32 x=LD(u32,4,(24u+r1),5534949u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5474f0;
L5474eb:steps+=2;
r0=LD(u32,4,(4u+r1),5534955u);
goto L5474f3;
L5474f0:steps+=1;
r0=(4u+r1);
L5474f3:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r4),5534965u);
if((cf|zf))goto L547525;
L5474fb:steps+=1;
goto L547500;
L547500:steps+=3;
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5534976u)))<<0)&65535u);
{u32 x=((r3>>0)&65535u),y=(LD(u16,2,(0u+r1),5534979u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547515;
L547508:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5534976u;goto out_flags;}goto L547500;}
L547513:steps+=1;
goto L547525;
L547515:steps+=6;
r0=LD(u16,2,(0u+r0),5534997u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r1),5535000u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L547538;
L547525:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L547531;
L547529:steps+=4;
{u32 x=LD(u32,4,r4,5535017u);r4+=4;r6=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5535021u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5535022u);r4+=8;goto out;}
L547531:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L547538:steps+=3;
{u32 x=LD(u32,4,r4,5535032u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5535033u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5535034u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f547540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5535040u:goto L547540;
case 5535143u:goto L5475a7;
case 5535163u:goto L5475bb;
case 5535169u:goto L5475c1;
case 5535174u:goto L5475c6;
case 5535178u:goto L5475ca;
case 5535195u:goto L5475db;
case 5535227u:goto L5475fb;
default:goto out_flags;}
L547540:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5535040u);r4=p;}
{u32 x=7090710u,p=r4-4;ST(u32,4,p,x,5535042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5535047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535053u);r4=p;}
{u32 x=r4,y=(132u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5535060u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,5535067u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5535074u);r4=p;}
r0=LD(u32,4,(7721152u),5535075u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535082u);r4=p;}
r0=(140u+r4);
ST(u32,4,(0u+X->fs),r0,5535090u);
r0=LD(u32,4,(156u+r4),5535096u);
r6=r1;
ST(u32,4,(12u+r4),r6,5535105u);
ST(u32,4,(4u+r6),r0,5535109u);
ST(u32,4,(148u+r4),0u,5535112u);
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,5535123u);r4=p;}
r1=(20u+r4);
ST(u32,4,(0u+r6),7231696u,5535132u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,5535143u,5535138u);r4=p;pc=t;goto out;}
L5475a7:steps+=5;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5535147u);r4=p;}
r1=r6;
ST(u8,1,(152u+r4),1u,5535150u);
{u32 t=5535344u,p=r4-4;ST(u32,4,p,5535163u,5535158u);r4=p;pc=t;goto out;}
L5475bb:steps+=2;
{u32 x=LD(u8,1,(13u+r6),5535163u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5475ca;
L5475c1:steps+=1;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,5535174u,5535169u);r4=p;pc=t;goto out;}
L5475c6:steps+=1;
ST(u8,1,(13u+r6),44u,5535174u);
L5475ca:steps+=3;
r1=(16u+r4);
ST(u8,1,(148u+r4),0u,5535182u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,5535195u,5535190u);r4=p;pc=t;goto out;}
L5475db:steps+=8;
r0=r6;
r1=LD(u32,4,(140u+r4),5535197u);
ST(u32,4,(0u+X->fs),r1,5535204u);
{u32 x=LD(u32,4,r4,5535211u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5535212u);r4+=4;r6=x;}
r1=LD(u32,4,(128u+r4),5535213u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5535227u,5535222u);r4=p;pc=t;goto out;}
L5475fb:steps+=2;
{u32 x=r4,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5535233u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f547610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5535248u:goto L547610;
case 5535263u:goto L54761f;
case 5535267u:goto L547623;
case 5535272u:goto L547628;
case 5535280u:goto L547630;
case 5535285u:goto L547635;
case 5535288u:goto L547638;
case 5535306u:goto L54764a;
case 5535312u:goto L547650;
case 5535317u:goto L547655;
case 5535320u:goto L547658;
case 5535324u:goto L54765c;
case 5535329u:goto L547661;
default:goto out_flags;}
L547610:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5535248u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5535251u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5535256u);r4=p;}
r7=LD(u32,4,(12u+r4),5535257u);
if(zf)goto L547661;
L54761f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547628;
L547623:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5535272u,5535267u);r4=p;pc=t;goto out;}
L547628:steps+=3;
r0=LD(u32,4,(0u+r6),5535272u);
{u32 x=LD(u32,4,(24u+r0),5535274u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L547635;
L547630:steps+=2;
r2=LD(u32,4,(4u+r0),5535280u);
goto L547638;
L547635:steps+=1;
r2=(4u+r0);
L547638:steps+=8;
r1=LD(u32,4,(4u+r6),5535288u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5535291u);r4=p;}
r5=LD(u32,4,(20u+r0),5535292u);
r2=(0u+r2+(r5<<1));
r1=(0u+r1+(r7<<1));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5535303u);r4+=4;r5=x;}
if(!(cf|zf))goto L54765c;
L54764a:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5535306u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L547655;
L547650:steps+=2;
r0=LD(u32,4,(4u+r0),5535312u);
goto L547658;
L547655:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L547658:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L547661;
L54765c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5535329u,5535324u);r4=p;pc=t;goto out;}
L547661:steps+=6;
r0=(0u+r7+(r7<<0));
{u32 x=LD(u32,4,(4u+r6),5535332u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5535332u);}
{u32 x=LD(u32,4,r4,5535335u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5535338u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5535339u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f547670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5535344u:goto L547670;
case 5535397u:goto L5476a5;
case 5535418u:goto L5476ba;
case 5535432u:goto L5476c8;
case 5535443u:goto L5476d3;
case 5535458u:goto L5476e2;
case 5535469u:goto L5476ed;
case 5535484u:goto L5476fc;
case 5535495u:goto L547707;
case 5535507u:goto L547713;
case 5535535u:goto L54772f;
case 5535543u:goto L547737;
case 5535552u:goto L547740;
default:goto out_flags;}
L547670:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5535344u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5535347u);r4=p;}
{u32 x=7062368u,p=r4-4;ST(u32,4,p,x,5535349u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5535354u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535360u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5535364u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5535365u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5535366u);r4=p;}
r0=LD(u32,4,(7721152u),5535367u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535374u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5535378u);
ST(u32,4,(4294967280u+r5),r4,5535384u);
r6=r1;
ST(u32,4,(4294967272u+r5),r6,5535389u);
{u32 t=6916653u,p=r4-4;ST(u32,4,p,5535397u,5535392u);r4=p;pc=t;goto out;}
L5476a5:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r0;
ST(u32,4,(8u+r6),r3,5535401u);
ST(u32,4,(16u+r6),r3,5535404u);
ST(u32,4,(20u+r6),r3,5535407u);
ST(u32,4,(4294967292u+r5),r3,5535410u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,5535418u,5535413u);r4=p;pc=t;goto out;}
L5476ba:steps+=6;
r1=LD(u32,4,(8u+r7),5535418u);
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535424u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5535425u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5535426u);r4=p;}
{u32 t=5536224u,p=r4-4;ST(u32,4,p,5535432u,5535427u);r4=p;pc=t;goto out;}
L5476c8:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,5535435u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,5535443u,5535438u);r4=p;pc=t;goto out;}
L5476d3:steps+=5;
r2=(4294967268u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5535446u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5535447u);r4=p;}
{u32 x=7370656u,p=r4-4;ST(u32,4,p,x,5535448u);r4=p;}
{u32 t=5536224u,p=r4-4;ST(u32,4,p,5535458u,5535453u);r4=p;pc=t;goto out;}
L5476e2:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,5535461u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,5535469u,5535464u);r4=p;pc=t;goto out;}
L5476ed:steps+=5;
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535472u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5535473u);r4=p;}
{u32 x=7370664u,p=r4-4;ST(u32,4,p,x,5535474u);r4=p;}
{u32 t=5536224u,p=r4-4;ST(u32,4,p,5535484u,5535479u);r4=p;pc=t;goto out;}
L5476fc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r6),r0,5535487u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,5535495u,5535490u);r4=p;pc=t;goto out;}
L547707:steps+=4;
r1=LD(u32,4,(0u+r7),5535495u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5535497u)))<<0)&255u);
ST(u8,1,(12u+r6),((r2>>0)&255u),5535499u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,5535507u,5535502u);r4=p;pc=t;goto out;}
L547713:steps+=12;
r0=LD(u32,4,(4u+r7),5535507u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5535510u)))<<0)&255u);
ST(u8,1,(13u+r6),((r1>>0)&255u),5535512u);
r1=LD(u32,4,(4294967284u+r5),5535515u);
ST(u32,4,(0u+X->fs),r1,5535518u);
{u32 x=LD(u32,4,r4,5535525u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5535526u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5535527u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5535528u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5535531u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5535532u);r4+=8;goto out;}
L54772f:steps+=2;
r1=LD(u32,4,(4294967272u+r5),5535535u);
{u32 t=5510480u,p=r4-4;ST(u32,4,p,5535543u,5535538u);r4=p;pc=t;goto out;}
L547737:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5535545u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5535546u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5535552u,5535547u);r4=p;pc=t;goto out;}
L547740:steps+=1;
X->fpc=5535552u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f547750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5535568u:goto L547750;
case 5535610u:goto L54777a;
case 5535631u:goto L54778f;
case 5535633u:goto L547791;
case 5535639u:goto L547797;
case 5535652u:goto L5477a4;
case 5535656u:goto L5477a8;
default:goto out_flags;}
L547750:steps+=15;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5535571u);r4=p;}
r3=LD(u32,4,(44u+r4),5535572u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5535576u);r4=p;}
r5=LD(u32,4,(32u+r4),5535577u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5535581u);r4=p;}
r6=r0;
r0=LD(u32,4,(48u+r4),5535584u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5535592u);r4=p;}
r1=(20u+r4);
ST(u32,4,(20u+r4),r0,5535597u);
ST(u32,4,(24u+r4),r3,5535601u);
{u32 t=4904976u,p=r4-4;ST(u32,4,p,5535610u,5535605u);r4=p;pc=t;goto out;}
L54777a:steps+=7;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r4),5535612u);
r2=LD(u32,4,(16u+r4),5535616u);
r1=LD(u32,4,(20u+r4),5535620u);
ST(u32,4,(0u+r0),r2,5535624u);
ST(u32,4,(4u+r0),r1,5535626u);
if(zf)goto L5477a8;
L54778f:steps+=1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L547791:steps+=3;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r6),5535633u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5535636u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5535639u,5535637u);r4=p;pc=t;goto out;}
L547797:steps+=5;
ST(u8,1,(0u+r3+(r6<<0)),((r0>>0)&255u),5535639u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5535633u;goto out_flags;}goto L547791;}
L5477a4:steps+=1;
r0=LD(u32,4,(32u+r4),5535652u);
L5477a8:steps+=5;
{u32 x=LD(u32,4,r4,5535656u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5535657u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5535658u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5535662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5477b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5535664u:goto L5477b0;
case 5535680u:goto L5477c0;
case 5535684u:goto L5477c4;
case 5535696u:goto L5477d0;
case 5535701u:goto L5477d5;
case 5535704u:goto L5477d8;
case 5535717u:goto L5477e5;
case 5535721u:goto L5477e9;
case 5535725u:goto L5477ed;
default:goto out_flags;}
L5477b0:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5535664u);r4=p;}
r5=LD(u32,4,(24u+r4),5535665u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5535669u);r4=p;}
r7=LD(u32,4,(20u+r4),5535670u);
r3=(0u+r3);
L5477c0:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5477ed;
L5477c4:steps+=4;
{u32 x=LD(u32,4,(24u+r6),5535684u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r6),5535688u);
r1=(8u+r7);
if(cf)goto L5477d5;
L5477d0:steps+=2;
r0=LD(u32,4,(4u+r6),5535696u);
goto L5477d8;
L5477d5:steps+=1;
r0=(4u+r6);
L5477d8:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5535704u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535705u);r4=p;}
r0=LD(u32,4,(20u+r1),5535706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535709u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5535710u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5535717u,5535712u);r4=p;pc=t;goto out;}
L5477e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5477ed;
L5477e9:steps+=2;
r7=LD(u32,4,(0u+r7),5535721u);
{if(steps>=X->end){pc=5535680u;goto out_flags;}goto L5477c0;}
L5477ed:steps+=7;
r0=LD(u32,4,(12u+r4),5535725u);
r1=LD(u32,4,(16u+r4),5535729u);
ST(u32,4,(4u+r0),r7,5535733u);
{u32 x=LD(u32,4,r4,5535736u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r1,5535737u);
{u32 x=LD(u32,4,r4,5535739u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5535740u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f547800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5535744u:goto L547800;
case 5535783u:goto L547827;
case 5535788u:goto L54782c;
case 5535800u:goto L547838;
case 5535805u:goto L54783d;
case 5535810u:goto L547842;
case 5535841u:goto L547861;
case 5535858u:goto L547872;
default:goto out_flags;}
L547800:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5535744u);r4=p;}
r0=LD(u32,4,(44u+r4),5535745u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5535749u);r4=p;}
r3=LD(u32,4,(44u+r4),5535750u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5535754u);r4=p;}
r5=LD(u32,4,(44u+r4),5535755u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5535759u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5535760u);r4=p;}
r7=LD(u32,4,(44u+r4),5535761u);
r6=r7;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r3,5535773u);
ST(u32,4,(52u+r4),r0,5535777u);
if(!zf)goto L54782c;
L547827:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5535788u,5535783u);r4=p;pc=t;goto out;}
L54782c:steps+=4;
r1=LD(u32,4,(60u+r4),5535788u);
r6=(0u+r1+(r6<<1));
{u32 x=r6,y=(LD(u32,4,(8u+r3),5535795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L54783d;
L547838:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5535800u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L547842;
L54783d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5535810u,5535805u);r4=p;pc=t;goto out;}
L547842:steps+=10;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(24u+r4),5535812u);
r0=LD(u32,4,(48u+r4),5535816u);
r1=LD(u32,4,(60u+r4),5535820u);
ST(u32,4,(0u+r2),r0,5535824u);
r0=LD(u32,4,(40u+r4),5535826u);
ST(u32,4,(56u+r4),r0,5535830u);
ST(u32,4,(4u+r2),r6,5535834u);
r0=r7;
if(zf)goto L547872;
L547861:steps+=6;
r6=(r6&4294901760u)|((((u32)(LD(u16,2,(4294967294u+r0),5535841u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r6>>0)&65535u),5535845u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5535841u;goto out_flags;}goto L547861;}
L547872:steps+=7;
{u32 x=LD(u32,4,r4,5535858u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5535859u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5535860u);r4+=4;r5=x;}
r0=r2;
{u32 x=LD(u32,4,r4,5535863u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5535864u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5535865u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f547880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5535872u:goto L547880;
case 5535888u:goto L547890;
case 5535896u:goto L547898;
case 5535900u:goto L54789c;
case 5535905u:goto L5478a1;
case 5535911u:goto L5478a7;
case 5535923u:goto L5478b3;
case 5535925u:goto L5478b5;
default:goto out_flags;}
L547880:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5535872u);r4=p;}
r3=LD(u32,4,(16u+r4),5535873u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5535877u);r4=p;}
r5=LD(u32,4,(24u+r4),5535878u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5535882u);r4=p;}
goto L547890;
L547890:steps+=3;
r0=LD(u32,4,(16u+r4),5535888u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54789c;
L547898:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5478a1;
L54789c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5535905u,5535900u);r4=p;pc=t;goto out;}
L5478a1:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5535905u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5478b5;
L5478a7:steps+=3;
{u32 x=LD(u32,4,(0u+r7),5535911u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,5535911u);}
r6=(16u+r4);
{u32 t=5530128u,p=r4-4;ST(u32,4,p,5535923u,5535918u);r4=p;pc=t;goto out;}
L5478b3:steps+=1;
{if(steps>=X->end){pc=5535888u;goto out_flags;}goto L547890;}
L5478b5:steps+=4;
{u32 x=LD(u32,4,r4,5535925u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5535926u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5535927u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5535928u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5478c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5535936u:goto L5478c0;
case 5536000u:goto L547900;
case 5536004u:goto L547904;
case 5536009u:goto L547909;
case 5536014u:goto L54790e;
case 5536023u:goto L547917;
case 5536027u:goto L54791b;
case 5536032u:goto L547920;
case 5536037u:goto L547925;
case 5536042u:goto L54792a;
case 5536059u:goto L54793b;
case 5536069u:goto L547945;
case 5536085u:goto L547955;
case 5536090u:goto L54795a;
case 5536097u:goto L547961;
case 5536108u:goto L54796c;
case 5536112u:goto L547970;
case 5536115u:goto L547973;
case 5536128u:goto L547980;
case 5536133u:goto L547985;
case 5536141u:goto L54798d;
case 5536146u:goto L547992;
case 5536157u:goto L54799d;
case 5536165u:goto L5479a5;
case 5536176u:goto L5479b0;
case 5536180u:goto L5479b4;
case 5536189u:goto L5479bd;
default:goto out_flags;}
L5478c0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5535936u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5535939u);r4=p;}
{u32 x=7111376u,p=r4-4;ST(u32,4,p,x,5535941u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5535946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535952u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5535956u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5535957u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5535958u);r4=p;}
r0=LD(u32,4,(7721152u),5535959u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535966u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5535970u);
ST(u32,4,(4294967280u+r5),r4,5535976u);
r3=LD(u32,4,(24u+r5),5535979u);
r7=LD(u32,4,(28u+r5),5535982u);
ST(u32,4,(4294967272u+r5),r3,5535985u);
ST(u32,4,(4294967276u+r5),r7,5535988u);
ST(u32,4,(4294967292u+r5),0u,5535991u);
r7=r7;
L547900:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547909;
L547904:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r5),5536004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54790e;
L547909:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5536014u,5536009u);r4=p;pc=t;goto out;}
L54790e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),5536014u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5479bd;
L547917:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547920;
L54791b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5536032u,5536027u);r4=p;pc=t;goto out;}
L547920:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5536032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54792a;
L547925:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5536042u,5536037u);r4=p;pc=t;goto out;}
L54792a:steps+=7;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536045u);r4=p;}
r0=LD(u32,4,(20u+r5),5536046u);
r1=LD(u32,4,(4u+r0),5536049u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536052u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536053u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,5536059u,5536054u);r4=p;pc=t;goto out;}
L54793b:steps+=3;
r1=LD(u32,4,(8u+r5),5536059u);
r6=r0;
{u32 t=5521888u,p=r4-4;ST(u32,4,p,5536069u,5536064u);r4=p;pc=t;goto out;}
L547945:steps+=6;
r2=LD(u32,4,(20u+r5),5536069u);
ST(u32,4,(4u+r2),r6,5536072u);
r0=LD(u32,4,(4u+r6),5536075u);
ST(u32,4,(0u+r0),r6,5536078u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),5536080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54795a;
L547955:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5536090u,5536085u);r4=p;pc=t;goto out;}
L54795a:steps+=3;
r7=LD(u32,4,(0u+r7),5536090u);
ST(u32,4,(28u+r5),r7,5536092u);
{if(steps>=X->end){pc=5536000u;goto out_flags;}goto L547900;}
L547961:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,5536108u,5536103u);r4=p;pc=t;goto out;}
L54796c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5479b4;
L547970:steps+=1;
r3=LD(u32,4,(8u+r5),5536112u);
L547973:steps+=5;
r6=LD(u32,4,(16u+r5),5536115u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(20u+r5),5536120u);
ST(u32,4,(36u+r5),r7,5536123u);
if(!zf)goto L547985;
L547980:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5536133u,5536128u);r4=p;pc=t;goto out;}
L547985:steps+=3;
r7=LD(u32,4,(4u+r7),5536133u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),5536136u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547992;
L54798d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5536146u,5536141u);r4=p;pc=t;goto out;}
L547992:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5536146u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5536147u);r4=p;}
r1=(4294967264u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536151u);r4=p;}
{u32 t=5536304u,p=r4-4;ST(u32,4,p,5536157u,5536152u);r4=p;pc=t;goto out;}
L54799d:steps+=2;
r6=(4294967272u+r5);
{u32 t=4952992u,p=r4-4;ST(u32,4,p,5536165u,5536160u);r4=p;pc=t;goto out;}
L5479a5:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,5536176u,5536171u);r4=p;pc=t;goto out;}
L5479b0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5536115u;goto out_flags;}goto L547973;}
L5479b4:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5536180u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5536182u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5536189u,5536184u);r4=p;pc=t;goto out;}
L5479bd:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5536189u);
ST(u32,4,(0u+X->fs),r1,5536192u);
{u32 x=LD(u32,4,r4,5536199u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5536200u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5536201u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5536202u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5536205u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5536206u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5479e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5536224u:goto L5479e0;
case 5536240u:goto L5479f0;
case 5536249u:goto L5479f9;
case 5536260u:goto L547a04;
case 5536269u:goto L547a0d;
case 5536272u:goto L547a10;
case 5536289u:goto L547a21;
default:goto out_flags;}
L5479e0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5536224u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5536225u);r4=p;}
r7=LD(u32,4,(12u+r4),5536226u);
r0=r7;
r2=(1u+r0);
goto L5479f0;
L5479f0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5536240u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5536240u;goto out_flags;}goto L5479f0;}
L5479f9:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(1u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5536254u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5536260u,5536255u);r4=p;pc=t;goto out;}
L547a04:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L547a21;
L547a0d:steps+=1;
r1=(0u+r1);
L547a10:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5536272u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),5536274u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5536272u;goto out_flags;}goto L547a10;}
L547a21:steps+=3;
{u32 x=LD(u32,4,r4,5536289u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5536290u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5536291u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f547a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5536304u:goto L547a30;
case 5536326u:goto L547a46;
case 5536331u:goto L547a4b;
case 5536336u:goto L547a50;
case 5536341u:goto L547a55;
case 5536348u:goto L547a5c;
case 5536369u:goto L547a71;
case 5536376u:goto L547a78;
default:goto out_flags;}
L547a30:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5536307u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5536308u);r4=p;}
r6=LD(u32,4,(28u+r4),5536309u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5536313u);r4=p;}
r7=LD(u32,4,(28u+r4),5536314u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,5536320u);
if(!zf)goto L547a4b;
L547a46:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5536331u,5536326u);r4=p;pc=t;goto out;}
L547a4b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5536331u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547a55;
L547a50:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5536341u,5536336u);r4=p;pc=t;goto out;}
L547a55:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5536341u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),5536344u);
if(zf)goto L547a78;
L547a5c:steps+=8;
r0=LD(u32,4,(4u+r6),5536348u);
r1=r5;
ST(u32,4,(0u+r0),r1,5536353u);
r2=LD(u32,4,(0u+r6),5536355u);
r0=LD(u32,4,(4u+r6),5536357u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5536360u);r4=p;}
ST(u32,4,(4u+r2),r0,5536361u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5536369u,5536364u);r4=p;pc=t;goto out;}
L547a71:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),5536372u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5536372u);}
L547a78:steps+=8;
r0=LD(u32,4,(24u+r4),5536376u);
ST(u32,4,(0u+r0),r7,5536380u);
{u32 x=LD(u32,4,r4,5536382u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5536383u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5536384u);
{u32 x=LD(u32,4,r4,5536387u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5536391u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
