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
u32 a1_f4a8ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4886208u:goto L4a8ec0;
default:goto out_flags;}
L4a8ec0:steps+=2;
ST(u8,1,(1301u+r1),0u,4886208u);
{pc=LD(u32,4,r4,4886215u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a8ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4886224u:goto L4a8ed0;
case 4886255u:goto L4a8eef;
case 4886264u:goto L4a8ef8;
case 4886273u:goto L4a8f01;
case 4886280u:goto L4a8f08;
case 4886282u:goto L4a8f0a;
case 4886291u:goto L4a8f13;
case 4886301u:goto L4a8f1d;
case 4886314u:goto L4a8f2a;
case 4886326u:goto L4a8f36;
case 4886356u:goto L4a8f54;
case 4886413u:goto L4a8f8d;
case 4886431u:goto L4a8f9f;
case 4886470u:goto L4a8fc6;
case 4886489u:goto L4a8fd9;
case 4886501u:goto L4a8fe5;
case 4886513u:goto L4a8ff1;
case 4886532u:goto L4a9004;
case 4886544u:goto L4a9010;
case 4886563u:goto L4a9023;
case 4886575u:goto L4a902f;
case 4886585u:goto L4a9039;
case 4886604u:goto L4a904c;
case 4886616u:goto L4a9058;
case 4886628u:goto L4a9064;
case 4886647u:goto L4a9077;
case 4886659u:goto L4a9083;
case 4886699u:goto L4a90ab;
case 4886719u:goto L4a90bf;
default:goto out_flags;}
L4a8ed0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4886224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4886233u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4886234u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4886235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4886236u);r4=p;}
r5=r1;
r6=LD(u32,4,(184u+r5),4886239u);
r0=LD(u32,4,(2088u+r6),4886245u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8f1d;
L4a8eef:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4886255u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8f08;
L4a8ef8:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4886264u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8f08;
L4a8f01:steps+=2;
r0=1u;
goto L4a8f0a;
L4a8f08:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a8f0a:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8f1d;
L4a8f13:steps+=8;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4886293u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4886294u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4886295u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4886296u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4886299u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4886300u);r4+=4;goto out;}
L4a8f1d:steps+=2;
{u32 x=LD(u8,1,(1301u+r5),4886301u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a90bf;
L4a8f2a:steps+=2;
ST(u8,1,(1301u+r5),1u,4886314u);
{u32 t=4506384u,p=r4-4;ST(u32,4,p,4886326u,4886321u);r4=p;pc=t;goto out;}
L4a8f36:steps+=7;
r0=LD(u32,4,(184u+r5),4886326u);
r6=LD(u32,4,(2372u+r0),4886332u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4886338u);r4=p;}
r2=75u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4886356u,4886351u);r4=p;pc=t;goto out;}
L4a8f54:steps+=20;
r1=LD(u32,4,(8540392u),4886356u);
r7=LD(u32,4,(0u+r0),4886362u);
r2=LD(u32,4,(0u+r6),4886364u);
r2=LD(u32,4,(280u+r2),4886366u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4886372u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4886374u);r4=p;}
r1=LD(u32,4,(8538884u),4886375u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4886381u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r7,4886387u);
r7=LD(u32,4,(4u+r0),4886389u);
ST(u32,4,(4u+r1),r7,4886392u);
r7=LD(u32,4,(8u+r0),4886395u);
r0=LD(u32,4,(12u+r0),4886398u);
ST(u32,4,(8u+r1),r7,4886401u);
ST(u32,4,(12u+r1),r0,4886404u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4886407u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4886413u,4886411u);r4=p;pc=t;goto out;}
L4a8f8d:steps+=5;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4886413u);r4=p;}
r2=140u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4886431u,4886426u);r4=p;pc=t;goto out;}
L4a8f9f:steps+=14;
r7=LD(u32,4,(0u+r0),4886431u);
r2=LD(u32,4,(0u+r6),4886433u);
r2=LD(u32,4,(324u+r2),4886435u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r7,4886446u);
r7=LD(u32,4,(4u+r0),4886448u);
ST(u32,4,(4u+r1),r7,4886451u);
r7=LD(u32,4,(8u+r0),4886454u);
r0=LD(u32,4,(12u+r0),4886457u);
ST(u32,4,(8u+r1),r7,4886460u);
ST(u32,4,(12u+r1),r0,4886463u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4886470u,4886468u);r4=p;pc=t;goto out;}
L4a8fc6:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4886475u);
{u32 x=8072832u,p=r4-4;ST(u32,4,p,x,4886479u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4886489u,4886484u);r4=p;pc=t;goto out;}
L4a8fd9:steps+=4;
r0=LD(u32,4,(0u+r6),4886489u);
r2=LD(u32,4,(348u+r0),4886491u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4886501u,4886499u);r4=p;pc=t;goto out;}
L4a8fe5:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r7=1u;
{u32 t=4527712u,p=r4-4;ST(u32,4,p,4886513u,4886508u);r4=p;pc=t;goto out;}
L4a8ff1:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4886518u);
{u32 x=8072912u,p=r4-4;ST(u32,4,p,x,4886522u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4886532u,4886527u);r4=p;pc=t;goto out;}
L4a9004:steps+=4;
r0=LD(u32,4,(0u+r6),4886532u);
r2=LD(u32,4,(348u+r0),4886534u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4886544u,4886542u);r4=p;pc=t;goto out;}
L4a9010:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4886549u);
{u32 x=8073040u,p=r4-4;ST(u32,4,p,x,4886553u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4886563u,4886558u);r4=p;pc=t;goto out;}
L4a9023:steps+=4;
r0=LD(u32,4,(0u+r6),4886563u);
r2=LD(u32,4,(348u+r0),4886565u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4886575u,4886573u);r4=p;pc=t;goto out;}
L4a902f:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4527712u,p=r4-4;ST(u32,4,p,4886585u,4886580u);r4=p;pc=t;goto out;}
L4a9039:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4886590u);
{u32 x=8073140u,p=r4-4;ST(u32,4,p,x,4886594u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4886604u,4886599u);r4=p;pc=t;goto out;}
L4a904c:steps+=4;
r0=LD(u32,4,(0u+r6),4886604u);
r2=LD(u32,4,(348u+r0),4886606u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4886616u,4886614u);r4=p;pc=t;goto out;}
L4a9058:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r7=1u;
{u32 t=4527712u,p=r4-4;ST(u32,4,p,4886628u,4886623u);r4=p;pc=t;goto out;}
L4a9064:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4886633u);
{u32 x=8073168u,p=r4-4;ST(u32,4,p,x,4886637u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4886647u,4886642u);r4=p;pc=t;goto out;}
L4a9077:steps+=4;
r0=LD(u32,4,(0u+r6),4886647u);
r2=LD(u32,4,(348u+r0),4886649u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4886659u,4886657u);r4=p;pc=t;goto out;}
L4a9083:steps+=8;
ST(u32,4,(436u+r6),4886768u,4886659u);
ST(u32,4,(432u+r6),r5,4886669u);
r0=LD(u32,4,(184u+r5),4886675u);
r1=LD(u32,4,(2372u+r0),4886681u);
r2=LD(u32,4,(0u+r1),4886687u);
r0=LD(u32,4,(372u+r2),4886689u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4886695u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4886699u,4886697u);r4=p;pc=t;goto out;}
L4a90ab:steps+=6;
r1=LD(u32,4,(184u+r5),4886699u);
r1=LD(u32,4,(800u+r1),4886705u);
r2=LD(u32,4,(0u+r1),4886711u);
r0=LD(u32,4,(44u+r2),4886713u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4886716u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4886719u,4886717u);r4=p;pc=t;goto out;}
L4a90bf:steps+=8;
{u32 x=LD(u32,4,r4,4886719u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4886722u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4886723u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4886724u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4886727u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4886728u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a90d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4886736u:goto L4a90d0;
case 4886749u:goto L4a90dd;
default:goto out_flags;}
L4a90d0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4886736u);r4=p;}
r6=LD(u32,4,(8u+r4),4886737u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4886741u);r4=p;}
r7=r1;
{u32 t=4886128u,p=r4-4;ST(u32,4,p,4886749u,4886744u);r4=p;pc=t;goto out;}
L4a90dd:steps+=3;
{u32 x=LD(u32,4,r4,4886749u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4886750u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4886751u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a90f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4886768u:goto L4a90f0;
case 4886793u:goto L4a9109;
case 4886806u:goto L4a9116;
default:goto out_flags;}
L4a90f0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4886768u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4886771u);r4=p;}
r7=(140u+r6);
ST(u32,4,(1312u+r6),4u,4886778u);
{u32 t=7002048u,p=r4-4;ST(u32,4,p,4886793u,4886788u);r4=p;pc=t;goto out;}
L4a9109:steps+=3;
r1=LD(u32,4,(184u+r6),4886793u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4886799u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4886806u,4886801u);r4=p;pc=t;goto out;}
L4a9116:steps+=3;
{u32 x=LD(u32,4,r4,4886806u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4886807u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4886808u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4886816u:goto L4a9120;
case 4886841u:goto L4a9139;
case 4886851u:goto L4a9143;
case 4886860u:goto L4a914c;
case 4886867u:goto L4a9153;
case 4886877u:goto L4a915d;
case 4886929u:goto L4a9191;
case 4886937u:goto L4a9199;
case 4886952u:goto L4a91a8;
case 4886956u:goto L4a91ac;
case 4886965u:goto L4a91b5;
case 4886992u:goto L4a91d0;
case 4886999u:goto L4a91d7;
case 4887010u:goto L4a91e2;
default:goto out_flags;}
L4a9120:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4886816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4886822u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4886823u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4886824u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4886825u);r4=p;}
r7=r0;
r6=(368u+r7);
r0=r6;
{u32 t=6978912u,p=r4-4;ST(u32,4,p,4886841u,4886836u);r4=p;pc=t;goto out;}
L4a9139:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(416u+r7),4886841u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a91ac;
L4a9143:steps+=2;
{u32 x=LD(u8,1,(417u+r7),4886851u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a91a8;
L4a914c:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4886860u);r4=p;}
{u32 t=6978752u,p=r4-4;ST(u32,4,p,4886867u,4886862u);r4=p;pc=t;goto out;}
L4a9153:steps+=3;
r3=LD(u32,4,(8u+r5),4886867u);
r6=r7;
{u32 t=4900400u,p=r4-4;ST(u32,4,p,4886877u,4886872u);r4=p;pc=t;goto out;}
L4a915d:steps+=10;
r1=LD(u32,4,(196u+r7),4886877u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1320u+r7),300u,4886887u);
r0=LD(u32,4,(8539196u),4886897u);
ST(u32,4,(180u+r7),r0,4886902u);
ST(u8,1,(1300u+r7),1u,4886908u);
ST(u8,1,(1303u+r7),((r3>>0)&255u),4886915u);
ST(u8,1,(1304u+r7),((r3>>0)&255u),4886921u);
if(zf)goto L4a9199;
L4a9191:steps+=4;
r2=LD(u32,4,(0u+r1),4886929u);
r0=LD(u32,4,(0u+r2),4886931u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4886933u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4886937u,4886935u);r4=p;pc=t;goto out;}
L4a9199:steps+=7;
ST(u32,4,(196u+r7),r3,4886937u);
{u32 x=LD(u32,4,r4,4886943u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4886944u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4886945u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4886948u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4886949u);r4+=8;goto out;}
L4a91a8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a91e2;
L4a91ac:steps+=2;
{u32 x=LD(u8,1,(417u+r7),4886956u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a91e2;
L4a91b5:steps+=5;
{u32 x=LD(u32,4,(1320u+r7),4886965u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1320u+r7),z,4886965u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4886972u;if(X->exec(X->cpu,4,67972152427852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4886972u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4886978u;if(X->exec(X->cpu,18,70239903328360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4886978u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4886984u;if(X->exec(X->cpu,5,67972152427852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4886984u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4a91e2;
L4a91d0:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4886992u);r4=p;}
{u32 t=6978592u,p=r4-4;ST(u32,4,p,4886999u,4886994u);r4=p;pc=t;goto out;}
L4a91d7:steps+=2;
{u32 x=r7,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7002048u,p=r4-4;ST(u32,4,p,4887010u,4887005u);r4=p;pc=t;goto out;}
L4a91e2:steps+=6;
{u32 x=LD(u32,4,r4,4887010u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4887011u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4887012u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4887015u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4887016u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a91f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4887024u:goto L4a91f0;
case 4887047u:goto L4a9207;
case 4887056u:goto L4a9210;
case 4887063u:goto L4a9217;
case 4887068u:goto L4a921c;
case 4887077u:goto L4a9225;
case 4887090u:goto L4a9232;
case 4887109u:goto L4a9245;
default:goto out_flags;}
L4a91f0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4887024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4887030u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4887031u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4887032u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4887033u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(417u+r7),4887036u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L4a9210;
L4a9207:steps+=2;
{u32 x=LD(u8,1,(416u+r7),4887047u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9217;
L4a9210:steps+=2;
r3=r7;
{u32 t=4887120u,p=r4-4;ST(u32,4,p,4887063u,4887058u);r4=p;pc=t;goto out;}
L4a9217:steps+=1;
{u32 t=4886128u,p=r4-4;ST(u32,4,p,4887068u,4887063u);r4=p;pc=t;goto out;}
L4a921c:steps+=2;
{u32 x=LD(u8,1,(417u+r7),4887068u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9245;
L4a9225:steps+=3;
r0=(368u+r7);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4887090u,4887085u);r4=p;pc=t;goto out;}
L4a9232:steps+=8;
r0=LD(u32,4,(60u+r7),4887090u);
r1=LD(u32,4,(56u+r7),4887093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887096u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4887097u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4887098u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4887100u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4887109u,4887104u);r4=p;pc=t;goto out;}
L4a9245:steps+=6;
{u32 x=LD(u32,4,r4,4887109u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4887110u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4887111u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4887114u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4887115u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4887120u:goto L4a9250;
case 4887130u:goto L4a925a;
case 4887139u:goto L4a9263;
case 4887159u:goto L4a9277;
case 4887175u:goto L4a9287;
case 4887215u:goto L4a92af;
case 4887222u:goto L4a92b6;
default:goto out_flags;}
L4a9250:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4887120u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4887121u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4887122u);r4=p;}
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4887130u,4887125u);r4=p;pc=t;goto out;}
L4a925a:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4887130u);r4=p;}
r1=r6;
{u32 t=5192032u,p=r4-4;ST(u32,4,p,4887139u,4887134u);r4=p;pc=t;goto out;}
L4a9263:steps+=4;
r7=LD(u32,4,(176u+r3),4887139u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4887145u;if(X->exec(X->cpu,17,67972152426532ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4887145u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4887148u;if(X->exec(X->cpu,27,66872640800076ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4887148u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4887159u,4887154u);r4=p;pc=t;goto out;}
L4a9277:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4887159u;if(X->exec(X->cpu,17,67972152426536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4887159u;}LOAD_REGS;LOAD_FLAGS;
r5=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=4887164u;if(X->exec(X->cpu,27,66872640800076ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4887164u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4887175u,4887170u);r4=p;pc=t;goto out;}
L4a9287:steps+=18;
r1=r0;
r0=195u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(195u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4887194u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4887195u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887196u);r4=p;}
r0=LD(u32,4,(56u+r3),4887197u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887207u);r4=p;}
r0=r6;
{u32 t=5198000u,p=r4-4;ST(u32,4,p,4887215u,4887210u);r4=p;pc=t;goto out;}
L4a92af:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4887222u,4887217u);r4=p;pc=t;goto out;}
L4a92b6:steps+=4;
{u32 x=LD(u32,4,r4,4887222u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4887223u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4887224u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4887225u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a92c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4887232u:goto L4a92c0;
case 4887255u:goto L4a92d7;
case 4887264u:goto L4a92e0;
case 4887271u:goto L4a92e7;
case 4887273u:goto L4a92e9;
case 4887280u:goto L4a92f0;
case 4887290u:goto L4a92fa;
case 4887299u:goto L4a9303;
case 4887310u:goto L4a930e;
case 4887324u:goto L4a931c;
case 4887338u:goto L4a932a;
case 4887345u:goto L4a9331;
case 4887350u:goto L4a9336;
case 4887359u:goto L4a933f;
case 4887372u:goto L4a934c;
case 4887391u:goto L4a935f;
default:goto out_flags;}
L4a92c0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4887232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4887238u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4887239u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4887240u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4887241u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(416u+r7),4887244u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L4a92e9;
L4a92d7:steps+=2;
{u32 x=LD(u8,1,(417u+r7),4887255u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a92e9;
L4a92e0:steps+=2;
r3=r7;
{u32 t=4887120u,p=r4-4;ST(u32,4,p,4887271u,4887266u);r4=p;pc=t;goto out;}
L4a92e7:steps+=1;
goto L4a9331;
L4a92e9:steps+=2;
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4887280u,4887275u);r4=p;pc=t;goto out;}
L4a92f0:steps+=3;
r1=LD(u32,4,(196u+r7),4887280u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a932a;
L4a92fa:steps+=2;
{u32 x=LD(u8,1,(345u+r7),4887290u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a930e;
L4a9303:steps+=2;
r0=(296u+r7);
{u32 t=5429344u,p=r4-4;ST(u32,4,p,4887310u,4887305u);r4=p;pc=t;goto out;}
L4a930e:steps+=4;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4887310u);r4=p;}
{u32 x=450u,p=r4-4;ST(u32,4,p,x,4887312u);r4=p;}
r1=r6;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4887324u,4887319u);r4=p;pc=t;goto out;}
L4a931c:steps+=5;
r1=LD(u32,4,(196u+r7),4887324u);
r0=LD(u32,4,(0u+r1),4887330u);
r2=LD(u32,4,(104u+r0),4887332u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4887335u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4887338u,4887336u);r4=p;pc=t;goto out;}
L4a932a:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4887345u,4887340u);r4=p;pc=t;goto out;}
L4a9331:steps+=1;
{u32 t=4886128u,p=r4-4;ST(u32,4,p,4887350u,4887345u);r4=p;pc=t;goto out;}
L4a9336:steps+=2;
{u32 x=LD(u8,1,(417u+r7),4887350u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a935f;
L4a933f:steps+=3;
r0=(368u+r7);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4887372u,4887367u);r4=p;pc=t;goto out;}
L4a934c:steps+=8;
r0=LD(u32,4,(60u+r7),4887372u);
r1=LD(u32,4,(56u+r7),4887375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887378u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4887379u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4887380u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4887382u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4887391u,4887386u);r4=p;pc=t;goto out;}
L4a935f:steps+=6;
{u32 x=LD(u32,4,r4,4887391u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4887392u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4887393u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4887396u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4887397u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4887408u:goto L4a9370;
case 4887467u:goto L4a93ab;
case 4887505u:goto L4a93d1;
case 4887580u:goto L4a941c;
case 4887599u:goto L4a942f;
case 4887606u:goto L4a9436;
case 4887616u:goto L4a9440;
case 4887619u:goto L4a9443;
default:goto out_flags;}
L4a9370:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4887408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4887414u);r4=p;}
{u32 x=7831912u,p=r4-4;ST(u32,4,p,x,4887416u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4887421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887427u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4887431u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4887432u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4887433u);r4=p;}
r0=LD(u32,4,(8474856u),4887434u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887441u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4887446u);
r7=r1;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4887454u);r4=p;}
r6=(368u+r7);
{u32 t=6978592u,p=r4-4;ST(u32,4,p,4887467u,4887462u);r4=p;pc=t;goto out;}
L4a93ab:steps+=7;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4887467u);r4=p;}
r2=140u;
r1=225u;
r0=(20u+r4);
ST(u32,4,(1320u+r7),300u,4887483u);
ST(u8,1,(1300u+r7),1u,4887493u);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4887505u,4887500u);r4=p;pc=t;goto out;}
L4a93d1:steps+=17;
r1=LD(u32,4,(0u+r0),4887505u);
ST(u32,4,(456u+r7),r1,4887507u);
r2=LD(u32,4,(4u+r0),4887513u);
ST(u32,4,(460u+r7),r2,4887516u);
r1=LD(u32,4,(8u+r0),4887522u);
ST(u32,4,(464u+r7),r1,4887525u);
r2=LD(u32,4,(12u+r0),4887531u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4887536u);r4=p;}
{u32 x=8048488u,p=r4-4;ST(u32,4,p,x,4887538u);r4=p;}
r1=(24u+r4);
ST(u32,4,(468u+r7),r2,4887547u);
ST(u8,1,(1303u+r7),((r3>>0)&255u),4887553u);
ST(u32,4,(48u+r4),15u,4887559u);
ST(u32,4,(44u+r4),r3,4887567u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4887571u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4887580u,4887575u);r4=p;pc=t;goto out;}
L4a941c:steps+=4;
ST(u32,4,(56u+r4),r3,4887580u);
r6=LD(u32,4,(188u+r7),4887584u);
r3=(16u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4887599u,4887594u);r4=p;pc=t;goto out;}
L4a942f:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4887599u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9443;
L4a9436:steps+=3;
r0=LD(u32,4,(20u+r4),4887606u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887610u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4887616u,4887611u);r4=p;pc=t;goto out;}
L4a9440:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a9443:steps+=9;
r1=LD(u32,4,(48u+r4),4887619u);
ST(u32,4,(0u+X->fs),r1,4887623u);
{u32 x=LD(u32,4,r4,4887630u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4887631u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4887632u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4887633u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4887636u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4887637u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4887648u:goto L4a9460;
case 4887660u:goto L4a946c;
default:goto out_flags;}
L4a9460:steps+=3;
r0=r1;
{u32 x=8494600u,p=r4-4;ST(u32,4,p,x,4887650u);r4=p;}
{u32 t=4886816u,p=r4-4;ST(u32,4,p,4887660u,4887655u);r4=p;pc=t;goto out;}
L4a946c:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4887662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4887664u:goto L4a9470;
case 4887673u:goto L4a9479;
default:goto out_flags;}
L4a9470:steps+=2;
r0=LD(u32,4,(4u+r4),4887664u);
{u32 t=4887024u,p=r4-4;ST(u32,4,p,4887673u,4887668u);r4=p;pc=t;goto out;}
L4a9479:steps+=1;
{pc=LD(u32,4,r4,4887673u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4887680u:goto L4a9480;
case 4887763u:goto L4a94d3;
case 4887838u:goto L4a951e;
case 4887857u:goto L4a9531;
case 4887864u:goto L4a9538;
case 4887874u:goto L4a9542;
case 4887877u:goto L4a9545;
default:goto out_flags;}
L4a9480:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4887680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4887686u);r4=p;}
{u32 x=7831864u,p=r4-4;ST(u32,4,p,x,4887688u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4887693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887699u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4887703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4887704u);r4=p;}
r0=LD(u32,4,(8474856u),4887705u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887712u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4887717u);
r6=r1;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4887725u);r4=p;}
r2=140u;
r1=225u;
r0=(20u+r4);
ST(u32,4,(1320u+r6),300u,4887741u);
ST(u8,1,(1300u+r6),1u,4887751u);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4887763u,4887758u);r4=p;pc=t;goto out;}
L4a94d3:steps+=17;
r1=LD(u32,4,(0u+r0),4887763u);
ST(u32,4,(456u+r6),r1,4887765u);
r2=LD(u32,4,(4u+r0),4887771u);
ST(u32,4,(460u+r6),r2,4887774u);
r1=LD(u32,4,(8u+r0),4887780u);
ST(u32,4,(464u+r6),r1,4887783u);
r2=LD(u32,4,(12u+r0),4887789u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4887794u);r4=p;}
{u32 x=8048488u,p=r4-4;ST(u32,4,p,x,4887796u);r4=p;}
r1=(24u+r4);
ST(u32,4,(468u+r6),r2,4887805u);
ST(u8,1,(1303u+r6),((r3>>0)&255u),4887811u);
ST(u32,4,(48u+r4),15u,4887817u);
ST(u32,4,(44u+r4),r3,4887825u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4887829u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4887838u,4887833u);r4=p;pc=t;goto out;}
L4a951e:steps+=4;
ST(u32,4,(56u+r4),r3,4887838u);
r6=LD(u32,4,(188u+r6),4887842u);
r3=(16u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4887857u,4887852u);r4=p;pc=t;goto out;}
L4a9531:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4887857u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9545;
L4a9538:steps+=3;
r0=LD(u32,4,(20u+r4),4887864u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4887868u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4887874u,4887869u);r4=p;pc=t;goto out;}
L4a9542:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a9545:steps+=8;
r1=LD(u32,4,(48u+r4),4887877u);
ST(u32,4,(0u+X->fs),r1,4887881u);
{u32 x=LD(u32,4,r4,4887888u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4887889u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4887890u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4887893u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4887894u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4887904u:goto L4a9560;
case 4887925u:goto L4a9575;
case 4887934u:goto L4a957e;
case 4887961u:goto L4a9599;
case 4887970u:goto L4a95a2;
case 4887981u:goto L4a95ad;
default:goto out_flags;}
L4a9560:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4887904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4887910u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4887911u);r4=p;}
r7=r1;
r0=(368u+r7);
{u32 t=6978912u,p=r4-4;ST(u32,4,p,4887925u,4887920u);r4=p;pc=t;goto out;}
L4a9575:steps+=2;
{u32 x=LD(u8,1,(345u+r7),4887925u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a95ad;
L4a957e:steps+=5;
{u32 x=LD(u32,4,(1320u+r7),4887934u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1320u+r7),z,4887934u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4887941u;if(X->exec(X->cpu,4,67972152427852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4887941u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4887947u;if(X->exec(X->cpu,18,70239903328360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4887947u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4887953u;if(X->exec(X->cpu,5,67972152427852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4887953u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4a95ad;
L4a9599:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4887961u);r4=p;}
r6=r0;
{u32 t=6978592u,p=r4-4;ST(u32,4,p,4887970u,4887965u);r4=p;pc=t;goto out;}
L4a95a2:steps+=2;
{u32 x=r7,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7002048u,p=r4-4;ST(u32,4,p,4887981u,4887976u);r4=p;pc=t;goto out;}
L4a95ad:steps+=6;
{u32 x=LD(u32,4,r4,4887981u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4887984u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4887987u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4887988u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a95c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4888000u:goto L4a95c0;
case 4888047u:goto L4a95ef;
default:goto out_flags;}
L4a95c0:steps+=10;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4888003u);r4=p;}
r6=r1;
{u32 x=230u,p=r4-4;ST(u32,4,p,x,4888006u);r4=p;}
r2=255u;
r1=25u;
r0=(12u+r4);
ST(u32,4,(1320u+r6),300u,4888025u);
ST(u8,1,(1300u+r6),1u,4888035u);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4888047u,4888042u);r4=p;pc=t;goto out;}
L4a95ef:steps+=12;
r1=LD(u32,4,(0u+r0),4888047u);
ST(u32,4,(456u+r6),r1,4888049u);
r2=LD(u32,4,(4u+r0),4888055u);
ST(u32,4,(460u+r6),r2,4888058u);
r1=LD(u32,4,(8u+r0),4888064u);
ST(u32,4,(464u+r6),r1,4888067u);
r2=LD(u32,4,(12u+r0),4888073u);
ST(u32,4,(468u+r6),r2,4888076u);
ST(u8,1,(1303u+r6),0u,4888082u);
{u32 x=LD(u32,4,r4,4888089u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4888093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4888096u:goto L4a9620;
case 4888108u:goto L4a962c;
default:goto out_flags;}
L4a9620:steps+=3;
r0=r1;
{u32 x=8494684u,p=r4-4;ST(u32,4,p,x,4888098u);r4=p;}
{u32 t=4886816u,p=r4-4;ST(u32,4,p,4888108u,4888103u);r4=p;pc=t;goto out;}
L4a962c:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4888110u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4888112u:goto L4a9630;
case 4888121u:goto L4a9639;
default:goto out_flags;}
L4a9630:steps+=2;
r0=LD(u32,4,(4u+r4),4888112u);
{u32 t=4887024u,p=r4-4;ST(u32,4,p,4888121u,4888116u);r4=p;pc=t;goto out;}
L4a9639:steps+=1;
{pc=LD(u32,4,r4,4888121u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4888128u:goto L4a9640;
case 4888187u:goto L4a967b;
case 4888195u:goto L4a9683;
case 4888205u:goto L4a968d;
case 4888218u:goto L4a969a;
case 4888223u:goto L4a969f;
case 4888236u:goto L4a96ac;
case 4888274u:goto L4a96d2;
case 4888293u:goto L4a96e5;
case 4888312u:goto L4a96f8;
case 4888322u:goto L4a9702;
case 4888325u:goto L4a9705;
case 4888365u:goto L4a972d;
case 4888388u:goto L4a9744;
case 4888394u:goto L4a974a;
case 4888404u:goto L4a9754;
case 4888407u:goto L4a9757;
default:goto out_flags;}
L4a9640:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4888128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4888134u);r4=p;}
{u32 x=7891376u,p=r4-4;ST(u32,4,p,x,4888136u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4888141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888147u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4888151u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4888152u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4888153u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4888154u);r4=p;}
r0=LD(u32,4,(8474856u),4888155u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888162u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4888167u);
r5=r1;
r1=LD(u32,4,(196u+r5),4888175u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9683;
L4a967b:steps+=4;
r0=LD(u32,4,(0u+r1),4888187u);
r2=LD(u32,4,(0u+r0),4888189u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4888191u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4888195u,4888193u);r4=p;pc=t;goto out;}
L4a9683:steps+=3;
r0=LD(u32,4,(244u+r5),4888195u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a969a;
L4a968d:steps+=4;
r1=LD(u32,4,(248u+r5),4888205u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4a969f;
L4a969a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4888223u,4888218u);r4=p;pc=t;goto out;}
L4a969f:steps+=3;
r0=LD(u32,4,(244u+r5),4888223u);
r7=LD(u32,4,(0u+r0),4888229u);
{u32 t=5419296u,p=r4-4;ST(u32,4,p,4888236u,4888231u);r4=p;pc=t;goto out;}
L4a96ac:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4888236u);r4=p;}
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4888238u);r4=p;}
r1=(36u+r4);
ST(u32,4,(196u+r5),r0,4888247u);
ST(u32,4,(60u+r4),15u,4888253u);
ST(u32,4,(56u+r4),r3,4888261u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4888265u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4888274u,4888269u);r4=p;pc=t;goto out;}
L4a96d2:steps+=4;
ST(u32,4,(96u+r4),r3,4888274u);
r6=LD(u32,4,(196u+r5),4888278u);
r3=(28u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4888293u,4888288u);r4=p;pc=t;goto out;}
L4a96e5:steps+=4;
r7=16u;
ST(u32,4,(96u+r4),4294967295u,4888298u);
{u32 x=LD(u32,4,(52u+r4),4888306u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9705;
L4a96f8:steps+=3;
r2=LD(u32,4,(32u+r4),4888312u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4888316u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4888322u,4888317u);r4=p;pc=t;goto out;}
L4a9702:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a9705:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4888327u);r4=p;}
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4888329u);r4=p;}
r1=(64u+r4);
ST(u8,1,(1302u+r5),((r0>>0)&255u),4888338u);
ST(u32,4,(88u+r4),15u,4888344u);
ST(u32,4,(84u+r4),r0,4888352u);
ST(u8,1,(68u+r4),((r0>>0)&255u),4888356u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4888365u,4888360u);r4=p;pc=t;goto out;}
L4a972d:steps+=4;
ST(u32,4,(96u+r4),1u,4888365u);
r6=LD(u32,4,(188u+r5),4888373u);
r3=(56u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4888388u,4888383u);r4=p;pc=t;goto out;}
L4a9744:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4888388u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9757;
L4a974a:steps+=3;
r0=LD(u32,4,(60u+r4),4888394u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888398u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4888404u,4888399u);r4=p;pc=t;goto out;}
L4a9754:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a9757:steps+=16;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(1306u+r5),((r0>>0)&255u),4888409u);
ST(u32,4,(444u+r5),r0,4888415u);
ST(u32,4,(440u+r5),r0,4888421u);
ST(u32,4,(452u+r5),4888848u,4888427u);
ST(u32,4,(448u+r5),r5,4888437u);
r1=LD(u32,4,(88u+r4),4888443u);
ST(u32,4,(0u+X->fs),r1,4888447u);
{u32 x=LD(u32,4,r4,4888454u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4888455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4888456u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4888457u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4888458u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4888461u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4888462u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4888464u:goto L4a9790;
case 4888525u:goto L4a97cd;
case 4888537u:goto L4a97d9;
case 4888549u:goto L4a97e5;
case 4888557u:goto L4a97ed;
case 4888593u:goto L4a9811;
case 4888604u:goto L4a981c;
case 4888616u:goto L4a9828;
case 4888628u:goto L4a9834;
case 4888649u:goto L4a9849;
case 4888668u:goto L4a985c;
case 4888675u:goto L4a9863;
case 4888677u:goto L4a9865;
case 4888688u:goto L4a9870;
case 4888696u:goto L4a9878;
case 4888704u:goto L4a9880;
case 4888726u:goto L4a9896;
case 4888739u:goto L4a98a3;
case 4888761u:goto L4a98b9;
case 4888765u:goto L4a98bd;
case 4888774u:goto L4a98c6;
case 4888787u:goto L4a98d3;
case 4888798u:goto L4a98de;
default:goto out_flags;}
L4a9790:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4888464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4888470u);r4=p;}
{u32 x=7871672u,p=r4-4;ST(u32,4,p,x,4888472u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4888477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888483u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4888487u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4888488u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4888489u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4888490u);r4=p;}
r0=LD(u32,4,(8474856u),4888491u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888498u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4888503u);
r5=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(1302u+r5),4888513u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a98a3;
L4a97cd:steps+=2;
{u32 x=LD(u8,1,(417u+r5),4888525u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9865;
L4a97d9:steps+=2;
{u32 x=LD(u8,1,(416u+r5),4888537u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9865;
L4a97e5:steps+=2;
{u32 x=LD(u8,1,(1306u+r5),4888549u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9811;
L4a97ed:steps+=9;
r0=LD(u32,4,(184u+r5),4888557u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4888563u);r4=p;}
ST(u8,1,(1306u+r5),1u,4888565u);
r1=LD(u32,4,(8539044u),4888572u);
r2=LD(u32,4,(1972u+r0),4888578u);
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,4888584u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4888586u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4888587u);r4=p;}
{u32 t=7014288u,p=r4-4;ST(u32,4,p,4888593u,4888588u);r4=p;pc=t;goto out;}
L4a9811:steps+=2;
r0=(296u+r5);
{u32 t=6978912u,p=r4-4;ST(u32,4,p,4888604u,4888599u);r4=p;pc=t;goto out;}
L4a981c:steps+=2;
{u32 x=LD(u8,1,(345u+r5),4888604u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a98de;
L4a9828:steps+=2;
{u32 x=LD(u8,1,(1302u+r5),4888616u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a98de;
L4a9834:steps+=4;
{u32 x=8073188u,p=r4-4;ST(u32,4,p,x,4888628u);r4=p;}
r1=(28u+r4);
ST(u8,1,(1302u+r5),1u,4888637u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4888649u,4888644u);r4=p;pc=t;goto out;}
L4a9849:steps+=4;
ST(u32,4,(64u+r4),r3,4888649u);
r6=LD(u32,4,(196u+r5),4888653u);
r3=(24u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4888668u,4888663u);r4=p;pc=t;goto out;}
L4a985c:steps+=2;
r1=r3;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4888675u,4888670u);r4=p;pc=t;goto out;}
L4a9863:steps+=1;
goto L4a98de;
L4a9865:steps+=2;
r0=(368u+r5);
{u32 t=6978912u,p=r4-4;ST(u32,4,p,4888688u,4888683u);r4=p;pc=t;goto out;}
L4a9870:steps+=2;
{u32 x=LD(u8,1,(417u+r5),4888688u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a98de;
L4a9878:steps+=2;
{u32 x=LD(u8,1,(416u+r5),4888696u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a98de;
L4a9880:steps+=5;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4888704u);r4=p;}
r6=r0;
ST(u8,1,(1300u+r5),((r3>>0)&255u),4888708u);
ST(u8,1,(1303u+r5),1u,4888714u);
{u32 t=6978752u,p=r4-4;ST(u32,4,p,4888726u,4888721u);r4=p;pc=t;goto out;}
L4a9896:steps+=3;
r0=LD(u32,4,(8540540u),4888726u);
ST(u32,4,(180u+r5),r0,4888731u);
goto L4a98de;
L4a98a3:steps+=4;
r7=LD(u32,4,(196u+r5),4888739u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=8048420u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4888761u,4888756u);r4=p;pc=t;goto out;}
L4a98b9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a98c6;
L4a98bd:steps+=2;
{u32 x=LD(u32,4,(1344u+r5),4888765u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a98de;
L4a98c6:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4888774u);r4=p;}
r6=(368u+r5);
{u32 t=6978592u,p=r4-4;ST(u32,4,p,4888787u,4888782u);r4=p;pc=t;goto out;}
L4a98d3:steps+=2;
r7=(140u+r5);
{u32 t=7002048u,p=r4-4;ST(u32,4,p,4888798u,4888793u);r4=p;pc=t;goto out;}
L4a98de:steps+=11;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(56u+r4),4888800u);
ST(u32,4,(0u+X->fs),r1,4888804u);
{u32 x=LD(u32,4,r4,4888811u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4888812u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4888813u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4888814u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4888815u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4888818u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4888819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4888832u:goto L4a9900;
case 4888841u:goto L4a9909;
default:goto out_flags;}
L4a9900:steps+=2;
r0=LD(u32,4,(4u+r4),4888832u);
{u32 t=4887232u,p=r4-4;ST(u32,4,p,4888841u,4888836u);r4=p;pc=t;goto out;}
L4a9909:steps+=1;
{pc=LD(u32,4,r4,4888841u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4888848u:goto L4a9910;
case 4888922u:goto L4a995a;
case 4888941u:goto L4a996d;
case 4888948u:goto L4a9974;
case 4888958u:goto L4a997e;
case 4888961u:goto L4a9981;
default:goto out_flags;}
L4a9910:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4888848u);r4=p;}
{u32 x=7831816u,p=r4-4;ST(u32,4,p,x,4888850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4888855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888861u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4888865u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4888866u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4888867u);r4=p;}
r0=LD(u32,4,(8474856u),4888868u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888875u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4888880u);
r7=r1;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4888888u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4888892u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4888901u);
ST(u32,4,(48u+r4),r3,4888909u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4888913u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4888922u,4888917u);r4=p;pc=t;goto out;}
L4a995a:steps+=4;
ST(u32,4,(56u+r4),r3,4888922u);
r6=LD(u32,4,(196u+r7),4888926u);
r3=(20u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4888941u,4888936u);r4=p;pc=t;goto out;}
L4a996d:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4888941u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9981;
L4a9974:steps+=3;
r0=LD(u32,4,(24u+r4),4888948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4888952u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4888958u,4888953u);r4=p;pc=t;goto out;}
L4a997e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a9981:steps+=10;
ST(u32,4,(1320u+r7),100u,4888961u);
ST(u8,1,(1302u+r7),1u,4888971u);
r1=LD(u32,4,(48u+r4),4888978u);
ST(u32,4,(0u+X->fs),r1,4888982u);
{u32 x=LD(u32,4,r4,4888989u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4888990u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4888991u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4888992u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4888996u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a99b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4889008u:goto L4a99b0;
case 4889052u:goto L4a99dc;
default:goto out_flags;}
L4a99b0:steps+=10;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4889011u);r4=p;}
r6=r1;
{u32 x=70u,p=r4-4;ST(u32,4,p,x,4889014u);r4=p;}
r2=25u;
r1=225u;
r0=(12u+r4);
ST(u32,4,(1320u+r6),300u,4889030u);
ST(u8,1,(1300u+r6),1u,4889040u);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4889052u,4889047u);r4=p;pc=t;goto out;}
L4a99dc:steps+=12;
r1=LD(u32,4,(0u+r0),4889052u);
ST(u32,4,(456u+r6),r1,4889054u);
r2=LD(u32,4,(4u+r0),4889060u);
ST(u32,4,(460u+r6),r2,4889063u);
r1=LD(u32,4,(8u+r0),4889069u);
ST(u32,4,(464u+r6),r1,4889072u);
r2=LD(u32,4,(12u+r0),4889078u);
ST(u32,4,(468u+r6),r2,4889081u);
ST(u8,1,(1303u+r6),0u,4889087u);
{u32 x=LD(u32,4,r4,4889094u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4889098u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4889104u:goto L4a9a10;
case 4889116u:goto L4a9a1c;
default:goto out_flags;}
L4a9a10:steps+=3;
r0=r1;
{u32 x=8494712u,p=r4-4;ST(u32,4,p,x,4889106u);r4=p;}
{u32 t=4886816u,p=r4-4;ST(u32,4,p,4889116u,4889111u);r4=p;pc=t;goto out;}
L4a9a1c:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4889118u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4889120u:goto L4a9a20;
case 4889129u:goto L4a9a29;
default:goto out_flags;}
L4a9a20:steps+=2;
r0=LD(u32,4,(4u+r4),4889120u);
{u32 t=4887024u,p=r4-4;ST(u32,4,p,4889129u,4889124u);r4=p;pc=t;goto out;}
L4a9a29:steps+=1;
{pc=LD(u32,4,r4,4889129u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4889136u:goto L4a9a30;
default:goto out_flags;}
L4a9a30:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4889136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(1306u+r1),((r0>>0)&255u),4889144u);
ST(u32,4,(444u+r1),r0,4889150u);
ST(u32,4,(440u+r1),r0,4889156u);
ST(u32,4,(452u+r1),4890544u,4889162u);
ST(u32,4,(448u+r1),r1,4889172u);
r4=r5;
{u32 x=LD(u32,4,r4,4889180u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4889181u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4889184u:goto L4a9a60;
case 4889244u:goto L4a9a9c;
case 4889257u:goto L4a9aa9;
case 4889270u:goto L4a9ab6;
case 4889280u:goto L4a9ac0;
case 4889305u:goto L4a9ad9;
case 4889313u:goto L4a9ae1;
case 4889323u:goto L4a9aeb;
case 4889332u:goto L4a9af4;
case 4889345u:goto L4a9b01;
case 4889347u:goto L4a9b03;
case 4889351u:goto L4a9b07;
case 4889362u:goto L4a9b12;
case 4889371u:goto L4a9b1b;
case 4889407u:goto L4a9b3f;
case 4889417u:goto L4a9b49;
case 4889442u:goto L4a9b62;
case 4889454u:goto L4a9b6e;
case 4889463u:goto L4a9b77;
case 4889485u:goto L4a9b8d;
case 4889492u:goto L4a9b94;
case 4889505u:goto L4a9ba1;
case 4889518u:goto L4a9bae;
case 4889539u:goto L4a9bc3;
case 4889562u:goto L4a9bda;
case 4889569u:goto L4a9be1;
case 4889574u:goto L4a9be6;
case 4889585u:goto L4a9bf1;
case 4889598u:goto L4a9bfe;
case 4889611u:goto L4a9c0b;
case 4889638u:goto L4a9c26;
case 4889679u:goto L4a9c4f;
case 4889686u:goto L4a9c56;
case 4889696u:goto L4a9c60;
case 4889711u:goto L4a9c6f;
case 4889716u:goto L4a9c74;
case 4889733u:goto L4a9c85;
case 4889753u:goto L4a9c99;
case 4889772u:goto L4a9cac;
case 4889787u:goto L4a9cbb;
case 4889808u:goto L4a9cd0;
case 4889831u:goto L4a9ce7;
case 4889838u:goto L4a9cee;
case 4889840u:goto L4a9cf0;
case 4889862u:goto L4a9d06;
case 4889866u:goto L4a9d0a;
case 4889888u:goto L4a9d20;
case 4889892u:goto L4a9d24;
case 4889901u:goto L4a9d2d;
case 4889914u:goto L4a9d3a;
case 4889925u:goto L4a9d45;
default:goto out_flags;}
L4a9a60:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4889184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4889190u);r4=p;}
{u32 x=7891320u,p=r4-4;ST(u32,4,p,x,4889192u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4889197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889203u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4889207u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4889208u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4889209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4889210u);r4=p;}
r0=LD(u32,4,(8474856u),4889211u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889218u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4889223u);
r5=r1;
{u32 x=LD(u8,1,(1302u+r5),4889231u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9cf0;
L4a9a9c:steps+=2;
{u32 x=LD(u8,1,(417u+r5),4889244u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9be6;
L4a9aa9:steps+=2;
{u32 x=LD(u8,1,(416u+r5),4889257u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9be6;
L4a9ab6:steps+=3;
r0=LD(u32,4,(260u+r5),4889270u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9ad9;
L4a9ac0:steps+=8;
r1=LD(u32,4,(264u+r5),4889280u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4889293u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4889293u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a9ad9:steps+=2;
{u32 x=LD(u32,4,(1340u+r5),4889305u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a9b3f;
L4a9ae1:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(345u+r5),4889313u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9b07;
L4a9aeb:steps+=2;
{u32 x=LD(u32,4,(1320u+r5),4889323u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1320u+r5),z,4889323u);}
if(!zf)goto L4a9b03;
L4a9af4:steps+=3;
{u32 x=30u,p=r4-4;ST(u32,4,p,x,4889332u);r4=p;}
r6=(296u+r5);
{u32 t=6978752u,p=r4-4;ST(u32,4,p,4889345u,4889340u);r4=p;pc=t;goto out;}
L4a9b01:steps+=1;
goto L4a9b3f;
L4a9b03:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9b3f;
L4a9b07:steps+=2;
r0=(296u+r5);
{u32 t=6978912u,p=r4-4;ST(u32,4,p,4889362u,4889357u);r4=p;pc=t;goto out;}
L4a9b12:steps+=2;
{u32 x=LD(u8,1,(345u+r5),4889362u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9b3f;
L4a9b1b:steps+=9;
{u32 x=LD(u32,4,(1340u+r5),4889371u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1340u+r5),z,4889371u);}
r0=LD(u32,4,(1340u+r5),4889378u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967271u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(35u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(1320u+r5),r1,4889401u);
L4a9b3f:steps+=3;
r0=LD(u32,4,(260u+r5),4889407u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9b62;
L4a9b49:steps+=8;
r1=LD(u32,4,(264u+r5),4889417u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4889430u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4889430u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a9b62:steps+=2;
{u32 x=LD(u32,4,(1340u+r5),4889442u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9d45;
L4a9b6e:steps+=2;
{u32 x=LD(u8,1,(1306u+r5),4889454u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9b94;
L4a9b77:steps+=6;
r1=LD(u32,4,(184u+r5),4889463u);
r2=LD(u32,4,(0u+r1),4889469u);
r0=LD(u32,4,(8539044u),4889471u);
r2=LD(u32,4,(216u+r2),4889476u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4889482u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4889485u,4889483u);r4=p;pc=t;goto out;}
L4a9b8d:steps+=1;
ST(u8,1,(1306u+r5),1u,4889485u);
L4a9b94:steps+=2;
{u32 x=LD(u8,1,(345u+r5),4889492u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9d45;
L4a9ba1:steps+=2;
{u32 x=LD(u8,1,(1302u+r5),4889505u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9d45;
L4a9bae:steps+=4;
{u32 x=8073188u,p=r4-4;ST(u32,4,p,x,4889518u);r4=p;}
r1=(24u+r4);
ST(u8,1,(1302u+r5),1u,4889527u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4889539u,4889534u);r4=p;pc=t;goto out;}
L4a9bc3:steps+=4;
ST(u32,4,(88u+r4),0u,4889539u);
r6=LD(u32,4,(196u+r5),4889547u);
r3=(20u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4889562u,4889557u);r4=p;pc=t;goto out;}
L4a9bda:steps+=2;
r1=r3;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4889569u,4889564u);r4=p;pc=t;goto out;}
L4a9be1:steps+=1;
goto L4a9d45;
L4a9be6:steps+=2;
r0=(368u+r5);
{u32 t=6978912u,p=r4-4;ST(u32,4,p,4889585u,4889580u);r4=p;pc=t;goto out;}
L4a9bf1:steps+=2;
{u32 x=LD(u8,1,(417u+r5),4889585u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9d45;
L4a9bfe:steps+=2;
{u32 x=LD(u8,1,(416u+r5),4889598u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9d45;
L4a9c0b:steps+=6;
r3=1u;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4889616u);r4=p;}
r6=r0;
ST(u8,1,(1300u+r5),0u,4889620u);
ST(u8,1,(1303u+r5),((r3>>0)&255u),4889627u);
{u32 t=6978752u,p=r4-4;ST(u32,4,p,4889638u,4889633u);r4=p;pc=t;goto out;}
L4a9c26:steps+=7;
r0=LD(u32,4,(8538852u),4889638u);
r1=LD(u32,4,(196u+r5),4889643u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(180u+r5),r0,4889651u);
ST(u32,4,(1320u+r5),10u,4889657u);
ST(u32,4,(1340u+r5),0u,4889667u);
if(zf)goto L4a9c56;
L4a9c4f:steps+=4;
r2=LD(u32,4,(0u+r1),4889679u);
r0=LD(u32,4,(0u+r2),4889681u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4889683u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4889686u,4889684u);r4=p;pc=t;goto out;}
L4a9c56:steps+=3;
r1=LD(u32,4,(244u+r5),4889686u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9c6f;
L4a9c60:steps+=5;
r0=LD(u32,4,(248u+r5),4889696u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4a9c74;
L4a9c6f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4889716u,4889711u);r4=p;pc=t;goto out;}
L4a9c74:steps+=4;
r0=LD(u32,4,(244u+r5),4889716u);
r7=LD(u32,4,(4u+r0),4889722u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5419296u,p=r4-4;ST(u32,4,p,4889733u,4889728u);r4=p;pc=t;goto out;}
L4a9c85:steps+=4;
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4889733u);r4=p;}
r1=(24u+r4);
ST(u32,4,(196u+r5),r0,4889742u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4889753u,4889748u);r4=p;pc=t;goto out;}
L4a9c99:steps+=4;
ST(u32,4,(88u+r4),r3,4889753u);
r6=LD(u32,4,(196u+r5),4889757u);
r3=(20u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4889772u,4889767u);r4=p;pc=t;goto out;}
L4a9cac:steps+=3;
r1=r3;
ST(u32,4,(88u+r4),4294967295u,4889774u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4889787u,4889782u);r4=p;pc=t;goto out;}
L4a9cbb:steps+=4;
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4889787u);r4=p;}
r1=(52u+r4);
ST(u8,1,(1302u+r5),0u,4889796u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4889808u,4889803u);r4=p;pc=t;goto out;}
L4a9cd0:steps+=4;
ST(u32,4,(88u+r4),2u,4889808u);
r6=LD(u32,4,(188u+r5),4889816u);
r3=(48u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4889831u,4889826u);r4=p;pc=t;goto out;}
L4a9ce7:steps+=2;
r1=r3;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4889838u,4889833u);r4=p;pc=t;goto out;}
L4a9cee:steps+=1;
goto L4a9d45;
L4a9cf0:steps+=4;
r7=LD(u32,4,(196u+r5),4889840u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=8048420u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4889862u,4889857u);r4=p;pc=t;goto out;}
L4a9d06:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a9d24;
L4a9d0a:steps+=4;
r7=LD(u32,4,(188u+r5),4889866u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=8073196u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4889888u,4889883u);r4=p;pc=t;goto out;}
L4a9d20:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9d45;
L4a9d24:steps+=2;
{u32 x=LD(u32,4,(1320u+r5),4889892u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1320u+r5),z,4889892u);}
if(!zf)goto L4a9d45;
L4a9d2d:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4889901u);r4=p;}
r6=(368u+r5);
{u32 t=6978592u,p=r4-4;ST(u32,4,p,4889914u,4889909u);r4=p;pc=t;goto out;}
L4a9d3a:steps+=2;
r7=(140u+r5);
{u32 t=7002048u,p=r4-4;ST(u32,4,p,4889925u,4889920u);r4=p;pc=t;goto out;}
L4a9d45:steps+=11;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(80u+r4),4889927u);
ST(u32,4,(0u+X->fs),r1,4889931u);
{u32 x=LD(u32,4,r4,4889938u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4889939u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4889940u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4889941u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4889942u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4889945u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4889946u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4889952u:goto L4a9d60;
case 4889975u:goto L4a9d77;
case 4889984u:goto L4a9d80;
case 4889992u:goto L4a9d88;
case 4889997u:goto L4a9d8d;
case 4890007u:goto L4a9d97;
case 4890017u:goto L4a9da1;
case 4890027u:goto L4a9dab;
case 4890052u:goto L4a9dc4;
case 4890060u:goto L4a9dcc;
case 4890069u:goto L4a9dd5;
case 4890102u:goto L4a9df6;
case 4890109u:goto L4a9dfd;
case 4890123u:goto L4a9e0b;
case 4890137u:goto L4a9e19;
case 4890153u:goto L4a9e29;
case 4890175u:goto L4a9e3f;
case 4890189u:goto L4a9e4d;
case 4890196u:goto L4a9e54;
case 4890222u:goto L4a9e6e;
case 4890227u:goto L4a9e73;
case 4890253u:goto L4a9e8d;
case 4890266u:goto L4a9e9a;
case 4890280u:goto L4a9ea8;
case 4890294u:goto L4a9eb6;
case 4890314u:goto L4a9eca;
case 4890321u:goto L4a9ed1;
case 4890343u:goto L4a9ee7;
case 4890356u:goto L4a9ef4;
case 4890361u:goto L4a9ef9;
case 4890376u:goto L4a9f08;
case 4890395u:goto L4a9f1b;
case 4890428u:goto L4a9f3c;
case 4890435u:goto L4a9f43;
case 4890449u:goto L4a9f51;
case 4890456u:goto L4a9f58;
case 4890464u:goto L4a9f60;
case 4890469u:goto L4a9f65;
case 4890477u:goto L4a9f6d;
case 4890487u:goto L4a9f77;
case 4890496u:goto L4a9f80;
case 4890509u:goto L4a9f8d;
case 4890528u:goto L4a9fa0;
default:goto out_flags;}
L4a9d60:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4889952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4889961u);r4=p;}
r3=r1;
{u32 x=LD(u8,1,(416u+r3),4889964u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4889971u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4889972u);r4=p;}
if(zf)goto L4a9d8d;
L4a9d77:steps+=2;
{u32 x=LD(u8,1,(417u+r3),4889975u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9d8d;
L4a9d80:steps+=2;
r6=LD(u32,4,(8u+r5),4889984u);
{u32 t=4887120u,p=r4-4;ST(u32,4,p,4889992u,4889987u);r4=p;pc=t;goto out;}
L4a9d88:steps+=1;
goto L4a9f6d;
L4a9d8d:steps+=3;
r7=LD(u32,4,(8u+r5),4889997u);
r1=r7;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4890007u,4890002u);r4=p;pc=t;goto out;}
L4a9d97:steps+=3;
r6=LD(u32,4,(196u+r3),4890007u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9e19;
L4a9da1:steps+=3;
r0=LD(u32,4,(260u+r3),4890017u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9dc4;
L4a9dab:steps+=8;
r1=LD(u32,4,(264u+r3),4890027u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4890040u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4890040u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a9dc4:steps+=2;
{u32 x=LD(u32,4,(1340u+r3),4890052u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9e19;
L4a9dcc:steps+=2;
{u32 x=LD(u8,1,(345u+r3),4890060u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9dfd;
L4a9dd5:steps+=8;
r0=255u;
{u32 x=r0,y=(LD(u32,4,(308u+r3),4890074u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=255u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890085u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4890086u);r4=p;}
r1=r2;
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4890102u,4890097u);r4=p;pc=t;goto out;}
L4a9df6:steps+=2;
r1=r6;
{u32 t=5429344u,p=r4-4;ST(u32,4,p,4890109u,4890104u);r4=p;pc=t;goto out;}
L4a9dfd:steps+=4;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4890109u);r4=p;}
{u32 x=450u,p=r4-4;ST(u32,4,p,x,4890111u);r4=p;}
r1=r7;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4890123u,4890118u);r4=p;pc=t;goto out;}
L4a9e0b:steps+=4;
r1=LD(u32,4,(196u+r3),4890123u);
r2=LD(u32,4,(0u+r1),4890129u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4890131u);r4=p;}
goto L4a9f60;
L4a9e19:steps+=4;
r0=LD(u32,4,(260u+r3),4890137u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(256u+r3);
if(zf)goto L4a9e3f;
L4a9e29:steps+=8;
r1=LD(u32,4,(8u+r6),4890153u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4890163u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4890163u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a9e3f:steps+=3;
r7=LD(u32,4,(1340u+r3),4890175u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a9f65;
L4a9e4d:steps+=3;
r0=LD(u32,4,(4u+r6),4890189u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9e6e;
L4a9e54:steps+=10;
r1=LD(u32,4,(8u+r6),4890196u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4890206u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4890206u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a9e73;
L4a9e6e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4890227u,4890222u);r4=p;pc=t;goto out;}
L4a9e73:steps+=9;
r2=LD(u32,4,(4u+r6),4890227u);
r1=(0u+r7+(r7<<2));
r0=LD(u32,4,(36u+r2+(r1<<3)),4890233u);
r7=(0u+r2+(r1<<3));
r1=LD(u32,4,(32u+r7),4890240u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890243u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4890244u);r4=p;}
r1=LD(u32,4,(8u+r5),4890245u);
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4890253u,4890248u);r4=p;pc=t;goto out;}
L4a9e8d:steps+=2;
{u32 x=LD(u8,1,(345u+r3),4890253u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9f58;
L4a9e9a:steps+=3;
r1=LD(u32,4,(28u+r7),4890266u);
r0=(296u+r3);
{u32 t=5429344u,p=r4-4;ST(u32,4,p,4890280u,4890275u);r4=p;pc=t;goto out;}
L4a9ea8:steps+=6;
r1=LD(u32,4,(28u+r7),4890280u);
r2=LD(u32,4,(0u+r1),4890283u);
r0=LD(u32,4,(8u+r5),4890285u);
r2=LD(u32,4,(104u+r2),4890288u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890291u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4890294u,4890292u);r4=p;pc=t;goto out;}
L4a9eb6:steps+=8;
r0=LD(u32,4,(36u+r7),4890294u);
r1=LD(u32,4,(32u+r7),4890297u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890302u);r4=p;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4890305u);r4=p;}
r1=LD(u32,4,(8u+r5),4890306u);
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4890314u,4890309u);r4=p;pc=t;goto out;}
L4a9eca:steps+=3;
r0=LD(u32,4,(4u+r6),4890314u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9ee7;
L4a9ed1:steps+=8;
r1=LD(u32,4,(8u+r6),4890321u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4890331u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4890331u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a9ee7:steps+=4;
r1=LD(u32,4,(1340u+r3),4890343u);
r7=(1u+r1);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a9f08;
L4a9ef4:steps+=1;
{u32 t=4901024u,p=r4-4;ST(u32,4,p,4890361u,4890356u);r4=p;pc=t;goto out;}
L4a9ef9:steps+=5;
r2=LD(u32,4,(36u+r0),4890361u);
r6=LD(u32,4,(28u+r0),4890364u);
r7=LD(u32,4,(32u+r0),4890367u);
ST(u32,4,(12u+r4),r2,4890370u);
goto L4a9f1b;
L4a9f08:steps+=3;
r6=LD(u32,4,(196u+r3),4890376u);
r7=450u;
ST(u32,4,(12u+r4),100u,4890387u);
L4a9f1b:steps+=8;
r0=255u;
{u32 x=r0,y=(LD(u32,4,(308u+r3),4890400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=255u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890411u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4890412u);r4=p;}
r1=r2;
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4890428u,4890423u);r4=p;pc=t;goto out;}
L4a9f3c:steps+=2;
r1=r6;
{u32 t=5429344u,p=r4-4;ST(u32,4,p,4890435u,4890430u);r4=p;pc=t;goto out;}
L4a9f43:steps+=5;
r1=LD(u32,4,(12u+r4),4890435u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4890439u);r4=p;}
r1=LD(u32,4,(8u+r5),4890440u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4890443u);r4=p;}
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4890449u,4890444u);r4=p;pc=t;goto out;}
L4a9f51:steps+=4;
r2=LD(u32,4,(0u+r6),4890449u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4890451u);r4=p;}
r1=r6;
goto L4a9f60;
L4a9f58:steps+=4;
r7=LD(u32,4,(28u+r7),4890456u);
r2=LD(u32,4,(0u+r7),4890459u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4890461u);r4=p;}
r1=r7;
L4a9f60:steps+=2;
r0=LD(u32,4,(104u+r2),4890464u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4890469u,4890467u);r4=p;pc=t;goto out;}
L4a9f65:steps+=2;
r1=LD(u32,4,(8u+r5),4890469u);
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4890477u,4890472u);r4=p;pc=t;goto out;}
L4a9f6d:steps+=3;
r6=LD(u32,4,(8u+r5),4890477u);
r7=r3;
{u32 t=4886128u,p=r4-4;ST(u32,4,p,4890487u,4890482u);r4=p;pc=t;goto out;}
L4a9f77:steps+=2;
{u32 x=LD(u8,1,(417u+r3),4890487u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a9fa0;
L4a9f80:steps+=3;
r0=(368u+r3);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4890509u,4890504u);r4=p;pc=t;goto out;}
L4a9f8d:steps+=8;
r2=LD(u32,4,(60u+r3),4890509u);
r0=LD(u32,4,(56u+r3),4890512u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4890515u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890516u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4890517u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4890519u);r4=p;}
r0=r1;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4890528u,4890523u);r4=p;pc=t;goto out;}
L4a9fa0:steps+=6;
{u32 x=LD(u32,4,r4,4890528u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4890529u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4890530u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4890533u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4890534u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a9fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4890544u:goto L4a9fb0;
case 4890618u:goto L4a9ffa;
case 4890637u:goto L4aa00d;
case 4890644u:goto L4aa014;
case 4890654u:goto L4aa01e;
case 4890657u:goto L4aa021;
default:goto out_flags;}
L4a9fb0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4890544u);r4=p;}
{u32 x=7831768u,p=r4-4;ST(u32,4,p,x,4890546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4890551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890557u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4890561u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4890562u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4890563u);r4=p;}
r0=LD(u32,4,(8474856u),4890564u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890571u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4890576u);
r7=r1;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4890584u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4890588u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4890597u);
ST(u32,4,(48u+r4),r3,4890605u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4890609u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4890618u,4890613u);r4=p;pc=t;goto out;}
L4a9ffa:steps+=4;
ST(u32,4,(56u+r4),r3,4890618u);
r6=LD(u32,4,(196u+r7),4890622u);
r3=(20u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4890637u,4890632u);r4=p;pc=t;goto out;}
L4aa00d:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4890637u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aa021;
L4aa014:steps+=3;
r0=LD(u32,4,(24u+r4),4890644u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890648u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4890654u,4890649u);r4=p;pc=t;goto out;}
L4aa01e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4aa021:steps+=10;
ST(u32,4,(1320u+r7),100u,4890657u);
ST(u8,1,(1302u+r7),1u,4890667u);
r1=LD(u32,4,(48u+r4),4890674u);
ST(u32,4,(0u+X->fs),r1,4890678u);
{u32 x=LD(u32,4,r4,4890685u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4890686u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4890687u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4890688u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4890692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4aa050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4890704u:goto L4aa050;
case 4890720u:goto L4aa060;
case 4890729u:goto L4aa069;
case 4890749u:goto L4aa07d;
case 4890760u:goto L4aa088;
default:goto out_flags;}
L4aa050:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4890704u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4890705u);r4=p;}
r3=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4890708u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(216u+r3);
r1=(0u+r1);
L4aa060:steps+=3;
r1=LD(u32,4,(0u+r7),4890720u);
r0=r6;
{u32 t=5429104u,p=r4-4;ST(u32,4,p,4890729u,4890724u);r4=p;pc=t;goto out;}
L4aa069:steps+=5;
r1=LD(u32,4,(0u+r7),4890729u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4890731u);r4=p;}
{u32 x=8073208u,p=r4-4;ST(u32,4,p,x,4890733u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4890749u,4890744u);r4=p;pc=t;goto out;}
L4aa07d:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4890720u;goto out_flags;}goto L4aa060;}
L4aa088:steps+=5;
{u32 x=LD(u32,4,r4,4890760u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4890761u);r4+=4;r6=x;}
ST(u32,4,(1328u+r3),200u,4890762u);
{u32 x=LD(u32,4,r4,4890772u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4890773u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4aa0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4890784u:goto L4aa0a0;
case 4890812u:goto L4aa0bc;
case 4890828u:goto L4aa0cc;
case 4890836u:goto L4aa0d4;
case 4890856u:goto L4aa0e8;
case 4890877u:goto L4aa0fd;
case 4890885u:goto L4aa105;
case 4890915u:goto L4aa123;
case 4890919u:goto L4aa127;
case 4890927u:goto L4aa12f;
case 4890935u:goto L4aa137;
case 4890964u:goto L4aa154;
case 4890973u:goto L4aa15d;
case 4890996u:goto L4aa174;
case 4891011u:goto L4aa183;
case 4891023u:goto L4aa18f;
case 4891030u:goto L4aa196;
case 4891041u:goto L4aa1a1;
case 4891102u:goto L4aa1de;
case 4891111u:goto L4aa1e7;
case 4891133u:goto L4aa1fd;
case 4891148u:goto L4aa20c;
case 4891159u:goto L4aa217;
case 4891179u:goto L4aa22b;
case 4891181u:goto L4aa22d;
case 4891183u:goto L4aa22f;
case 4891226u:goto L4aa25a;
case 4891237u:goto L4aa265;
case 4891255u:goto L4aa277;
case 4891265u:goto L4aa281;
case 4891269u:goto L4aa285;
case 4891271u:goto L4aa287;
case 4891284u:goto L4aa294;
case 4891295u:goto L4aa29f;
case 4891313u:goto L4aa2b1;
case 4891356u:goto L4aa2dc;
case 4891367u:goto L4aa2e7;
case 4891399u:goto L4aa307;
case 4891405u:goto L4aa30d;
case 4891409u:goto L4aa311;
case 4891413u:goto L4aa315;
case 4891421u:goto L4aa31d;
case 4891436u:goto L4aa32c;
case 4891447u:goto L4aa337;
case 4891471u:goto L4aa34f;
case 4891473u:goto L4aa351;
default:goto out_flags;}
L4aa0a0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4890784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4890793u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4890794u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4890795u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4890796u);r4=p;}
r5=r1;
r6=(368u+r5);
r0=r6;
{u32 t=6978912u,p=r4-4;ST(u32,4,p,4890812u,4890807u);r4=p;pc=t;goto out;}
L4aa0bc:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(417u+r5),4890812u)))<<0)&255u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aa1a1;
L4aa0cc:steps+=2;
{u32 x=LD(u8,1,(416u+r5),4890828u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aa123;
L4aa0d4:steps+=4;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4890836u);r4=p;}
ST(u8,1,(1300u+r5),((r3>>0)&255u),4890838u);
ST(u8,1,(1303u+r5),1u,4890844u);
{u32 t=6978752u,p=r4-4;ST(u32,4,p,4890856u,4890851u);r4=p;pc=t;goto out;}
L4aa0e8:steps+=5;
r1=LD(u32,4,(196u+r5),4890856u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8540328u),4890864u);
ST(u32,4,(180u+r5),r0,4890869u);
if(zf)goto L4aa105;
L4aa0fd:steps+=4;
r2=LD(u32,4,(0u+r1),4890877u);
r0=LD(u32,4,(0u+r2),4890879u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4890881u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4890885u,4890883u);r4=p;pc=t;goto out;}
L4aa105:steps+=5;
ST(u32,4,(196u+r5),r3,4890885u);
ST(u32,4,(1320u+r5),10u,4890891u);
ST(u32,4,(1340u+r5),r3,4890901u);
ST(u8,1,(1306u+r5),((r3>>0)&255u),4890907u);
goto L4aa1a1;
L4aa123:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aa1a1;
L4aa127:steps+=2;
{u32 x=LD(u8,1,(416u+r5),4890919u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aa1a1;
L4aa12f:steps+=2;
{u32 x=LD(u8,1,(1306u+r5),4890927u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aa154;
L4aa137:steps+=7;
r1=LD(u32,4,(184u+r5),4890935u);
ST(u8,1,(1306u+r5),1u,4890941u);
r2=LD(u32,4,(0u+r1),4890948u);
r0=LD(u32,4,(8539764u),4890950u);
r2=LD(u32,4,(216u+r2),4890955u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4890961u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4890964u,4890962u);r4=p;pc=t;goto out;}
L4aa154:steps+=2;
{u32 x=LD(u32,4,(1320u+r5),4890964u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1320u+r5),z,4890964u);}
if(!zf)goto L4aa1a1;
L4aa15d:steps+=5;
{u32 x=LD(u32,4,(1340u+r5),4890973u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1340u+r5),z,4890973u);}
r1=LD(u32,4,(276u+r5),4890980u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(1340u+r5),4890988u);
if(zf)goto L4aa18f;
L4aa174:steps+=5;
r0=LD(u32,4,(280u+r5),4890996u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4aa18f;
L4aa183:steps+=2;
ST(u32,4,(1320u+r5),10u,4891011u);
goto L4aa1a1;
L4aa18f:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4891023u);r4=p;}
{u32 t=6978592u,p=r4-4;ST(u32,4,p,4891030u,4891025u);r4=p;pc=t;goto out;}
L4aa196:steps+=2;
r7=(140u+r5);
{u32 t=7002048u,p=r4-4;ST(u32,4,p,4891041u,4891036u);r4=p;pc=t;goto out;}
L4aa1a1:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891041u;if(X->exec(X->cpu,4,67422396613084ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891041u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891047u;if(X->exec(X->cpu,4,67422396613080ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891047u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891053u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891053u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891055u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891055u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891059u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891063u;if(X->exec(X->cpu,30,67422396613080ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891063u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891069u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891069u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891071u;if(X->exec(X->cpu,36,67422396613084ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891071u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891077u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891077u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891079u;if(X->exec(X->cpu,4,70239903328208ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891079u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4891088u;if(X->exec(X->cpu,4,70171183851620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891088u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891094u;if(X->exec(X->cpu,4,70171183851616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891094u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4aa1fd;
L4aa1de:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891102u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891102u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891104u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891104u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aa1fd;
L4aa1e7:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891111u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891111u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891113u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 4891113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891115u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891115u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891117u;if(X->exec(X->cpu,5,67422396613084ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891117u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891123u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 4891123u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891125u;if(X->exec(X->cpu,30,67422396613080ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891125u;}LOAD_REGS;LOAD_FLAGS;
goto L4aa22f;
L4aa1fd:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891133u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 4891133u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891135u;if(X->exec(X->cpu,36,67422396613084ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891135u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891141u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891141u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4aa277;
L4aa20c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891148u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 4891148u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891150u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891150u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891152u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891152u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aa281;
L4aa217:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891159u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 4891159u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891161u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891161u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891163u;if(X->exec(X->cpu,5,67422396613084ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891163u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891169u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 4891169u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891171u;if(X->exec(X->cpu,30,67422396613080ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891171u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891177u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 4891177u;}LOAD_REGS;LOAD_FLAGS;
L4aa22b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891179u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 4891179u;}LOAD_REGS;LOAD_FLAGS;
L4aa22d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891181u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4891181u;}LOAD_REGS;LOAD_FLAGS;
L4aa22f:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891183u;if(X->exec(X->cpu,4,67422396613104ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891183u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891189u;if(X->exec(X->cpu,4,67422396613100ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891189u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891195u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891195u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891197u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891197u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891201u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891201u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891205u;if(X->exec(X->cpu,30,67422396613100ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891205u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891211u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 4891211u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891213u;if(X->exec(X->cpu,36,67422396613104ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891213u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891219u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891219u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aa287;
L4aa25a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891226u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 4891226u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891228u;if(X->exec(X->cpu,36,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891228u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891230u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891230u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4aa285;
L4aa265:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891237u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891237u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891239u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891239u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891241u;if(X->exec(X->cpu,5,67422396613104ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891241u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891247u;if(X->exec(X->cpu,30,67422396613100ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891247u;}LOAD_REGS;LOAD_FLAGS;
goto L4aa2b1;
L4aa277:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891255u;if(X->exec(X->cpu,5,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891255u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891257u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891257u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891259u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 4891259u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891261u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 4891261u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4891181u;goto out_flags;}goto L4aa22d;}
L4aa281:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891265u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891265u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4891179u;goto out_flags;}goto L4aa22b;}
L4aa285:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891269u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 4891269u;}LOAD_REGS;LOAD_FLAGS;
L4aa287:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891271u;if(X->exec(X->cpu,36,67422396613104ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891271u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891277u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891277u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4aa307;
L4aa294:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891284u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 4891284u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891286u;if(X->exec(X->cpu,24,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891286u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891288u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891288u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aa30d;
L4aa29f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891295u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891295u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891297u;if(X->exec(X->cpu,5,67422396613104ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891297u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891303u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 4891303u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891305u;if(X->exec(X->cpu,30,67422396613100ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891305u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891311u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 4891311u;}LOAD_REGS;LOAD_FLAGS;
L4aa2b1:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891313u;if(X->exec(X->cpu,4,67422396613124ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891313u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891319u;if(X->exec(X->cpu,4,67422396613120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891319u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891325u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891325u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891327u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891327u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891331u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891331u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891335u;if(X->exec(X->cpu,30,67422396613120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891335u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891341u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 4891341u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891343u;if(X->exec(X->cpu,36,67422396613124ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891343u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891349u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891349u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aa311;
L4aa2dc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891356u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 4891356u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891358u;if(X->exec(X->cpu,36,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891358u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891360u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891360u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4aa315;
L4aa2e7:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891367u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891367u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4891371u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891371u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891373u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891373u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891375u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 4891375u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891377u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891377u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891379u;if(X->exec(X->cpu,5,67422396613124ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891379u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891385u;if(X->exec(X->cpu,5,67422396613120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891385u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4891391u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4891392u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4891393u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4891394u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4891397u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4891398u);r4+=4;goto out;}
L4aa307:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891399u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891399u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891401u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891401u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4891313u;goto out_flags;}goto L4aa2b1;}
L4aa30d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891405u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891405u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4891313u;goto out_flags;}goto L4aa2b1;}
L4aa311:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891409u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891409u;}LOAD_REGS;LOAD_FLAGS;
goto L4aa31d;
L4aa315:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891413u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891413u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891415u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4891415u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891417u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 4891417u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891419u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4891419u;}LOAD_REGS;LOAD_FLAGS;
L4aa31d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891421u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4891421u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891423u;if(X->exec(X->cpu,24,67422396613124ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891423u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891429u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891429u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4aa34f;
L4aa32c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891436u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4891436u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891438u;if(X->exec(X->cpu,24,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891438u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891440u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891440u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aa351;
L4aa337:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891447u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891447u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4891451u;if(X->exec(X->cpu,5,67422396613124ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891451u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891457u;if(X->exec(X->cpu,5,67422396613120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891457u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4891463u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4891464u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4891465u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4891466u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4891469u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4891470u);r4+=4;goto out;}
L4aa34f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891471u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891471u;}LOAD_REGS;LOAD_FLAGS;
L4aa351:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891473u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891473u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4891475u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4891476u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891476u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4891480u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891480u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4891482u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4891483u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4891484u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4891487u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4891488u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4aa370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4891504u:goto L4aa370;
case 4891531u:goto L4aa38b;
case 4891540u:goto L4aa394;
case 4891550u:goto L4aa39e;
case 4891555u:goto L4aa3a3;
case 4891564u:goto L4aa3ac;
case 4891590u:goto L4aa3c6;
case 4891606u:goto L4aa3d6;
case 4891621u:goto L4aa3e5;
case 4891626u:goto L4aa3ea;
case 4891652u:goto L4aa404;
case 4891675u:goto L4aa41b;
case 4891682u:goto L4aa422;
case 4891691u:goto L4aa42b;
case 4891698u:goto L4aa432;
case 4891712u:goto L4aa440;
case 4891720u:goto L4aa448;
case 4891742u:goto L4aa45e;
case 4891749u:goto L4aa465;
case 4891769u:goto L4aa479;
case 4891779u:goto L4aa483;
case 4891786u:goto L4aa48a;
case 4891856u:goto L4aa4d0;
case 4891863u:goto L4aa4d7;
case 4891880u:goto L4aa4e8;
case 4891890u:goto L4aa4f2;
case 4891897u:goto L4aa4f9;
case 4891908u:goto L4aa504;
case 4891928u:goto L4aa518;
case 4891935u:goto L4aa51f;
case 4891959u:goto L4aa537;
case 4891979u:goto L4aa54b;
case 4891988u:goto L4aa554;
case 4892001u:goto L4aa561;
case 4892020u:goto L4aa574;
default:goto out_flags;}
L4aa370:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4891504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4891513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4891514u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4891515u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(416u+r7),4891518u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,4891525u);
if(zf)goto L4aa3ac;
L4aa38b:steps+=2;
{u32 x=LD(u8,1,(417u+r7),4891531u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aa3ac;
L4aa394:steps+=3;
r6=LD(u32,4,(8u+r5),4891540u);
r3=r7;
{u32 t=4887120u,p=r4-4;ST(u32,4,p,4891550u,4891545u);r4=p;pc=t;goto out;}
L4aa39e:steps+=1;
{u32 t=4886128u,p=r4-4;ST(u32,4,p,4891555u,4891550u);r4=p;pc=t;goto out;}
L4aa3a3:steps+=6;
{u32 x=LD(u32,4,r4,4891555u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4891556u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4891557u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4891560u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4891561u);r4+=8;goto out;}
L4aa3ac:steps+=6;
r6=LD(u32,4,(8u+r5),4891564u);
r3=LD(u32,4,(8540508u),4891567u);
{u32 x=300u,p=r4-4;ST(u32,4,p,x,4891573u);r4=p;}
{u32 x=440u,p=r4-4;ST(u32,4,p,x,4891578u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4891590u,4891585u);r4=p;pc=t;goto out;}
L4aa3c6:steps+=4;
r1=LD(u32,4,(276u+r7),4891590u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(1340u+r7),4891598u);
if(zf)goto L4aa3e5;
L4aa3d6:steps+=5;
r0=LD(u32,4,(280u+r7),4891606u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aa3ea;
L4aa3e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4891626u,4891621u);r4=p;pc=t;goto out;}
L4aa3ea:steps+=6;
r0=LD(u32,4,(276u+r7),4891626u);
r3=LD(u32,4,(0u+r0+(r3<<2)),4891632u);
{u32 x=244u,p=r4-4;ST(u32,4,p,x,4891635u);r4=p;}
{u32 x=545u,p=r4-4;ST(u32,4,p,x,4891640u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4891652u,4891647u);r4=p;pc=t;goto out;}
L4aa404:steps+=5;
r3=LD(u32,4,(8540196u),4891652u);
{u32 x=232u,p=r4-4;ST(u32,4,p,x,4891658u);r4=p;}
{u32 x=535u,p=r4-4;ST(u32,4,p,x,4891663u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4891675u,4891670u);r4=p;pc=t;goto out;}
L4aa41b:steps+=2;
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4891682u,4891677u);r4=p;pc=t;goto out;}
L4aa422:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4891682u);r4=p;}
r1=r6;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4891691u,4891686u);r4=p;pc=t;goto out;}
L4aa42b:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4891691u);r4=p;}
{u32 t=5191968u,p=r4-4;ST(u32,4,p,4891698u,4891693u);r4=p;pc=t;goto out;}
L4aa432:steps+=2;
{u32 x=r7,y=(484u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(16u+r4),3u,4891704u);
L4aa440:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4891712u;if(X->exec(X->cpu,4,67976447393780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4891712u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4891720u,4891715u);r4=p;pc=t;goto out;}
L4aa448:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4891720u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4891726u);r4=p;}
r1=r2;
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4891742u,4891737u);r4=p;pc=t;goto out;}
L4aa45e:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4891749u,4891744u);r4=p;pc=t;goto out;}
L4aa465:steps+=8;
r1=LD(u32,4,(0u+r7),4891749u);
r2=LD(u32,4,(4294967292u+r7),4891751u);
r3=LD(u32,4,(4u+r7),4891754u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4891757u);r4=p;}
{u32 x=r2,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4891761u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4891769u,4891764u);r4=p;pc=t;goto out;}
L4aa479:steps+=3;
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),4891772u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4891772u);}
if(!zf){if(steps>=X->end){pc=4891712u;goto out_flags;}goto L4aa440;}
L4aa483:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4891786u,4891781u);r4=p;pc=t;goto out;}
L4aa48a:steps+=13;
r3=LD(u32,4,(20u+r4),4891786u);
r1=250u;
r0=255u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),425u,4891802u);
ST(u32,4,(28u+r4),r1,4891810u);
ST(u32,4,(32u+r4),477u,4891814u);
ST(u32,4,(36u+r4),r0,4891822u);
ST(u32,4,(40u+r4),600u,4891826u);
ST(u32,4,(44u+r4),r0,4891834u);
ST(u32,4,(48u+r4),645u,4891838u);
ST(u32,4,(52u+r4),r1,4891846u);
{u32 x=r3,y=(216u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4aa4d0:steps+=2;
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4891863u,4891858u);r4=p;pc=t;goto out;}
L4aa4d7:steps+=6;
r0=LD(u32,4,(28u+r4+(r7<<3)),4891863u);
r1=LD(u32,4,(24u+r4+(r7<<3)),4891867u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4891871u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4891872u);r4=p;}
r1=r6;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4891880u,4891875u);r4=p;pc=t;goto out;}
L4aa4e8:steps+=5;
r1=LD(u32,4,(0u+r3),4891880u);
r2=LD(u32,4,(0u+r1),4891882u);
r0=LD(u32,4,(104u+r2),4891884u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4891887u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4891890u,4891888u);r4=p;pc=t;goto out;}
L4aa4f2:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4891897u,4891892u);r4=p;pc=t;goto out;}
L4aa4f9:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4891856u;goto out_flags;}goto L4aa4d0;}
L4aa504:steps+=6;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,4891908u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4891913u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4891928u,4891923u);r4=p;pc=t;goto out;}
L4aa518:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4891935u,4891930u);r4=p;pc=t;goto out;}
L4aa51f:steps+=8;
r7=LD(u32,4,(20u+r4),4891935u);
r1=LD(u32,4,(56u+r7),4891939u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4891942u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4891944u);r4=p;}
{u32 x=195u,p=r4-4;ST(u32,4,p,x,4891945u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4891950u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4891959u,4891954u);r4=p;pc=t;goto out;}
L4aa537:steps+=7;
r2=LD(u32,4,(56u+r7),4891959u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4891962u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4891964u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4891965u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4891970u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4891979u,4891974u);r4=p;pc=t;goto out;}
L4aa54b:steps+=2;
{u32 x=LD(u8,1,(417u+r7),4891979u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aa574;
L4aa554:steps+=3;
r0=(368u+r7);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4892001u,4891996u);r4=p;pc=t;goto out;}
L4aa561:steps+=8;
r0=LD(u32,4,(60u+r7),4892001u);
r1=LD(u32,4,(56u+r7),4892004u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4892007u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4892008u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4892009u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4892011u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4892020u,4892015u);r4=p;pc=t;goto out;}
L4aa574:steps+=6;
{u32 x=LD(u32,4,r4,4892020u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4892021u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4892022u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4892025u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4892026u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4aa580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4892032u:goto L4aa580;
case 4892115u:goto L4aa5d3;
case 4892190u:goto L4aa61e;
case 4892209u:goto L4aa631;
case 4892216u:goto L4aa638;
case 4892226u:goto L4aa642;
case 4892229u:goto L4aa645;
default:goto out_flags;}
L4aa580:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4892032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4892038u);r4=p;}
{u32 x=7831720u,p=r4-4;ST(u32,4,p,x,4892040u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4892045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4892051u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4892055u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4892056u);r4=p;}
r0=LD(u32,4,(8474856u),4892057u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4892064u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4892069u);
r6=r1;
{u32 x=45u,p=r4-4;ST(u32,4,p,x,4892077u);r4=p;}
r2=200u;
r1=120u;
r0=(20u+r4);
ST(u32,4,(1320u+r6),300u,4892093u);
ST(u8,1,(1300u+r6),1u,4892103u);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4892115u,4892110u);r4=p;pc=t;goto out;}
L4aa5d3:steps+=17;
r1=LD(u32,4,(0u+r0),4892115u);
ST(u32,4,(456u+r6),r1,4892117u);
r2=LD(u32,4,(4u+r0),4892123u);
ST(u32,4,(460u+r6),r2,4892126u);
r1=LD(u32,4,(8u+r0),4892132u);
ST(u32,4,(464u+r6),r1,4892135u);
r2=LD(u32,4,(12u+r0),4892141u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4892146u);r4=p;}
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4892148u);r4=p;}
r1=(24u+r4);
ST(u32,4,(468u+r6),r2,4892157u);
ST(u8,1,(1303u+r6),((r3>>0)&255u),4892163u);
ST(u32,4,(48u+r4),15u,4892169u);
ST(u32,4,(44u+r4),r3,4892177u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4892181u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4892190u,4892185u);r4=p;pc=t;goto out;}
L4aa61e:steps+=4;
ST(u32,4,(56u+r4),r3,4892190u);
r6=LD(u32,4,(188u+r6),4892194u);
r3=(16u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4892209u,4892204u);r4=p;pc=t;goto out;}
L4aa631:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4892209u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aa645;
L4aa638:steps+=3;
r0=LD(u32,4,(20u+r4),4892216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4892220u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4892226u,4892221u);r4=p;pc=t;goto out;}
L4aa642:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4aa645:steps+=8;
r1=LD(u32,4,(48u+r4),4892229u);
ST(u32,4,(0u+X->fs),r1,4892233u);
{u32 x=LD(u32,4,r4,4892240u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4892241u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4892242u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4892245u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4892246u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4aa660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4892256u:goto L4aa660;
case 4892268u:goto L4aa66c;
default:goto out_flags;}
L4aa660:steps+=3;
r0=r1;
{u32 x=8494628u,p=r4-4;ST(u32,4,p,x,4892258u);r4=p;}
{u32 t=4886816u,p=r4-4;ST(u32,4,p,4892268u,4892263u);r4=p;pc=t;goto out;}
L4aa66c:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4892270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4aa670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4892272u:goto L4aa670;
case 4892281u:goto L4aa679;
default:goto out_flags;}
L4aa670:steps+=2;
r0=LD(u32,4,(4u+r4),4892272u);
{u32 t=4887024u,p=r4-4;ST(u32,4,p,4892281u,4892276u);r4=p;pc=t;goto out;}
L4aa679:steps+=1;
{pc=LD(u32,4,r4,4892281u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4aa680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4892288u:goto L4aa680;
case 4892365u:goto L4aa6cd;
case 4892376u:goto L4aa6d8;
case 4892449u:goto L4aa721;
case 4892531u:goto L4aa773;
case 4892541u:goto L4aa77d;
case 4892543u:goto L4aa77f;
case 4892563u:goto L4aa793;
case 4892584u:goto L4aa7a8;
case 4892610u:goto L4aa7c2;
case 4892661u:goto L4aa7f5;
case 4892683u:goto L4aa80b;
case 4892696u:goto L4aa818;
case 4892768u:goto L4aa860;
case 4892819u:goto L4aa893;
case 4892841u:goto L4aa8a9;
case 4892851u:goto L4aa8b3;
case 4892921u:goto L4aa8f9;
case 4892931u:goto L4aa903;
case 4892933u:goto L4aa905;
case 4892947u:goto L4aa913;
case 4892965u:goto L4aa925;
case 4892988u:goto L4aa93c;
case 4893030u:goto L4aa966;
case 4893052u:goto L4aa97c;
case 4893065u:goto L4aa989;
case 4893148u:goto L4aa9dc;
case 4893158u:goto L4aa9e6;
case 4893160u:goto L4aa9e8;
case 4893180u:goto L4aa9fc;
case 4893201u:goto L4aaa11;
case 4893227u:goto L4aaa2b;
case 4893278u:goto L4aaa5e;
case 4893300u:goto L4aaa74;
case 4893330u:goto L4aaa92;
case 4893343u:goto L4aaa9f;
case 4893346u:goto L4aaaa2;
case 4893384u:goto L4aaac8;
case 4893393u:goto L4aaad1;
case 4893406u:goto L4aaade;
case 4893409u:goto L4aaae1;
case 4893439u:goto L4aaaff;
case 4893448u:goto L4aab08;
case 4893461u:goto L4aab15;
case 4893464u:goto L4aab18;
case 4893497u:goto L4aab39;
case 4893506u:goto L4aab42;
case 4893519u:goto L4aab4f;
case 4893522u:goto L4aab52;
case 4893555u:goto L4aab73;
case 4893587u:goto L4aab93;
default:goto out_flags;}
L4aa680:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4892288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4892294u);r4=p;}
{u32 x=7861996u,p=r4-4;ST(u32,4,p,x,4892296u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4892301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4892307u);r4=p;}
{u32 x=r4,y=(784u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4892314u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(776u+r4),r0,4892321u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4892328u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4892329u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4892330u);r4=p;}
r0=LD(u32,4,(8474856u),4892331u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4892338u);r4=p;}
r0=(800u+r4);
ST(u32,4,(0u+X->fs),r0,4892346u);
r6=r1;
r1=LD(u32,4,(232u+r6),4892354u);
{u32 t=5429088u,p=r4-4;ST(u32,4,p,4892365u,4892360u);r4=p;pc=t;goto out;}
L4aa6cd:steps+=2;
r1=LD(u32,4,(236u+r6),4892365u);
{u32 t=5429088u,p=r4-4;ST(u32,4,p,4892376u,4892371u);r4=p;pc=t;goto out;}
L4aa6d8:steps+=13;
r0=LD(u32,4,(236u+r6),4892376u);
ST(u8,1,(86u+r0),1u,4892382u);
r1=LD(u32,4,(232u+r6),4892386u);
ST(u8,1,(86u+r1),1u,4892392u);
ST(u32,4,(444u+r6),4895216u,4892396u);
ST(u32,4,(440u+r6),r6,4892406u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(220u+r4);
ST(u32,4,(452u+r6),r3,4892421u);
ST(u32,4,(448u+r6),r3,4892427u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4892433u);r4=p;}
ST(u32,4,(1316u+r6),255u,4892434u);
{u32 t=7006368u,p=r4-4;ST(u32,4,p,4892449u,4892444u);r4=p;pc=t;goto out;}
L4aa721:steps+=14;
ST(u32,4,(400u+r4),15u,4892449u);
ST(u32,4,(396u+r4),r3,4892460u);
ST(u8,1,(380u+r4),((r3>>0)&255u),4892467u);
ST(u32,4,(808u+r4),r3,4892474u);
r0=LD(u32,4,(8540640u),4892481u);
r1=LD(u32,4,(8539192u),4892486u);
ST(u32,4,(212u+r4),r0,4892492u);
r0=LD(u32,4,(8540204u),4892499u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r1,4892506u);
r7=r0;
ST(u32,4,(332u+r4),r3,4892515u);
ST(u32,4,(228u+r4),r3,4892522u);
if(zf)goto L4aa793;
L4aa773:steps+=4;
r1=LD(u32,4,(48u+r0),4892531u);
r0=LD(u32,4,(44u+r0),4892534u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4aa77f;
L4aa77d:steps+=1;
r0=r1;
L4aa77f:steps+=5;
r2=LD(u32,4,(220u+r4),4892543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4892550u);r4=p;}
r0=LD(u32,4,(48u+r2),4892551u);
r1=(224u+r4);
{u32 t=r0,p=r4-4;ST(u32,4,p,4892563u,4892561u);r4=p;pc=t;goto out;}
L4aa793:steps+=4;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4892563u);r4=p;}
r1=(224u+r4);
ST(u32,4,(336u+r4),r7,4892572u);
{u32 t=7008624u,p=r4-4;ST(u32,4,p,4892584u,4892579u);r4=p;pc=t;goto out;}
L4aa7a8:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4892584u);r4=p;}
{u32 x=8042804u,p=r4-4;ST(u32,4,p,x,4892586u);r4=p;}
r1=(384u+r4);
ST(u8,1,(296u+r4),((r3>>0)&255u),4892598u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4892610u,4892605u);r4=p;pc=t;goto out;}
L4aa7c2:steps+=10;
r1=LD(u32,4,(212u+r4),4892610u);
r2=LD(u32,4,(216u+r4),4892617u);
r0=LD(u32,4,(540u+r6),4892624u);
r0=LD(u32,4,(100u+r0),4892630u);
ST(u32,4,(532u+r6),r1,4892633u);
r1=(540u+r6);
ST(u32,4,(536u+r6),r2,4892645u);
r2=(220u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4892658u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4892661u,4892659u);r4=p;pc=t;goto out;}
L4aa7f5:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4892661u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4892663u);r4=p;}
r1=(384u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4892671u);r4=p;}
r1=(696u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4892683u,4892678u);r4=p;pc=t;goto out;}
L4aa80b:steps+=3;
r2=(604u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4892690u);r4=p;}
{u32 t=7006368u,p=r4-4;ST(u32,4,p,4892696u,4892691u);r4=p;pc=t;goto out;}
L4aa818:steps+=12;
r7=15u;
ST(u32,4,(784u+r4),r7,4892701u);
ST(u32,4,(780u+r4),r3,4892708u);
ST(u8,1,(764u+r4),((r3>>0)&255u),4892715u);
ST(u8,1,(808u+r4),1u,4892722u);
r0=LD(u32,4,(8540408u),4892730u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4892735u);r4=p;}
{u32 x=8042772u,p=r4-4;ST(u32,4,p,x,4892737u);r4=p;}
r1=(768u+r4);
ST(u32,4,(604u+r4),r0,4892749u);
ST(u32,4,(608u+r4),r3,4892756u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4892768u,4892763u);r4=p;pc=t;goto out;}
L4aa860:steps+=10;
r1=LD(u32,4,(596u+r4),4892768u);
r2=LD(u32,4,(600u+r4),4892775u);
r0=LD(u32,4,(732u+r6),4892782u);
r0=LD(u32,4,(100u+r0),4892788u);
ST(u32,4,(724u+r6),r1,4892791u);
r1=(732u+r6);
ST(u32,4,(728u+r6),r2,4892803u);
r2=(604u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4892816u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4892819u,4892817u);r4=p;pc=t;goto out;}
L4aa893:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4892819u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4892821u);r4=p;}
r1=(768u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4892829u);r4=p;}
r1=(888u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4892841u,4892836u);r4=p;pc=t;goto out;}
L4aa8a9:steps+=3;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4892845u);r4=p;}
{u32 t=7006368u,p=r4-4;ST(u32,4,p,4892851u,4892846u);r4=p;pc=t;goto out;}
L4aa8b3:steps+=14;
ST(u32,4,(208u+r4),r7,4892851u);
ST(u32,4,(204u+r4),r3,4892858u);
ST(u8,1,(188u+r4),((r3>>0)&255u),4892865u);
ST(u8,1,(808u+r4),2u,4892872u);
r0=LD(u32,4,(8540608u),4892880u);
r1=LD(u32,4,(8538896u),4892885u);
ST(u32,4,(20u+r4),r0,4892891u);
r0=LD(u32,4,(8540672u),4892895u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4892902u);
r7=r0;
ST(u32,4,(140u+r4),r3,4892908u);
ST(u32,4,(36u+r4),r3,4892915u);
if(zf)goto L4aa913;
L4aa8f9:steps+=4;
r1=LD(u32,4,(48u+r0),4892921u);
r0=LD(u32,4,(44u+r0),4892924u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4aa905;
L4aa903:steps+=1;
r0=r1;
L4aa905:steps+=5;
r2=LD(u32,4,(28u+r4),4892933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4892937u);r4=p;}
r0=LD(u32,4,(48u+r2),4892938u);
r1=(32u+r4);
{u32 t=r0,p=r4-4;ST(u32,4,p,4892947u,4892945u);r4=p;pc=t;goto out;}
L4aa913:steps+=4;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4892947u);r4=p;}
r1=(32u+r4);
ST(u32,4,(144u+r4),r7,4892953u);
{u32 t=7008624u,p=r4-4;ST(u32,4,p,4892965u,4892960u);r4=p;pc=t;goto out;}
L4aa925:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4892965u);r4=p;}
{u32 x=8042812u,p=r4-4;ST(u32,4,p,x,4892967u);r4=p;}
r1=(192u+r4);
ST(u8,1,(104u+r4),((r3>>0)&255u),4892979u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4892988u,4892983u);r4=p;pc=t;goto out;}
L4aa93c:steps+=10;
r1=LD(u32,4,(20u+r4),4892988u);
r2=LD(u32,4,(24u+r4),4892992u);
r0=LD(u32,4,(924u+r6),4892996u);
r0=LD(u32,4,(100u+r0),4893002u);
ST(u32,4,(916u+r6),r1,4893005u);
r1=(924u+r6);
ST(u32,4,(920u+r6),r2,4893017u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4893027u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4893030u,4893028u);r4=p;pc=t;goto out;}
L4aa966:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4893030u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4893032u);r4=p;}
r1=(192u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4893040u);r4=p;}
r1=(1080u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4893052u,4893047u);r4=p;pc=t;goto out;}
L4aa97c:steps+=3;
r2=(412u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4893059u);r4=p;}
{u32 t=7006368u,p=r4-4;ST(u32,4,p,4893065u,4893060u);r4=p;pc=t;goto out;}
L4aa989:steps+=14;
ST(u32,4,(592u+r4),15u,4893065u);
ST(u32,4,(588u+r4),r3,4893076u);
ST(u8,1,(572u+r4),((r3>>0)&255u),4893083u);
ST(u8,1,(808u+r4),3u,4893090u);
r0=LD(u32,4,(8539072u),4893098u);
r1=LD(u32,4,(8540528u),4893103u);
ST(u32,4,(404u+r4),r0,4893109u);
r0=LD(u32,4,(8539732u),4893116u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(408u+r4),r1,4893123u);
r7=r0;
ST(u32,4,(524u+r4),r3,4893132u);
ST(u32,4,(420u+r4),r3,4893139u);
if(zf)goto L4aa9fc;
L4aa9dc:steps+=4;
r1=LD(u32,4,(48u+r0),4893148u);
r0=LD(u32,4,(44u+r0),4893151u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4aa9e8;
L4aa9e6:steps+=1;
r0=r1;
L4aa9e8:steps+=5;
r2=LD(u32,4,(412u+r4),4893160u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4893167u);r4=p;}
r0=LD(u32,4,(48u+r2),4893168u);
r1=(416u+r4);
{u32 t=r0,p=r4-4;ST(u32,4,p,4893180u,4893178u);r4=p;pc=t;goto out;}
L4aa9fc:steps+=4;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4893180u);r4=p;}
r1=(416u+r4);
ST(u32,4,(528u+r4),r7,4893189u);
{u32 t=7008624u,p=r4-4;ST(u32,4,p,4893201u,4893196u);r4=p;pc=t;goto out;}
L4aaa11:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4893201u);r4=p;}
{u32 x=8042780u,p=r4-4;ST(u32,4,p,x,4893203u);r4=p;}
r1=(576u+r4);
ST(u8,1,(488u+r4),((r3>>0)&255u),4893215u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4893227u,4893222u);r4=p;pc=t;goto out;}
L4aaa2b:steps+=10;
r1=LD(u32,4,(404u+r4),4893227u);
r2=LD(u32,4,(408u+r4),4893234u);
r0=LD(u32,4,(1116u+r6),4893241u);
r0=LD(u32,4,(100u+r0),4893247u);
ST(u32,4,(1108u+r6),r1,4893250u);
r1=(1116u+r6);
ST(u32,4,(1112u+r6),r2,4893262u);
r2=(412u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4893275u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4893278u,4893276u);r4=p;pc=t;goto out;}
L4aaa5e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4893278u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4893280u);r4=p;}
r1=(576u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4893288u);r4=p;}
r1=(1272u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4893300u,4893295u);r4=p;pc=t;goto out;}
L4aaa74:steps+=5;
ST(u32,4,(1320u+r6),150u,4893300u);
ST(u8,1,(1306u+r6),((r3>>0)&255u),4893310u);
r6=16u;
{u32 x=LD(u32,4,(592u+r4),4893321u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aaaa2;
L4aaa92:steps+=3;
r2=LD(u32,4,(572u+r4),4893330u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4893337u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4893343u,4893338u);r4=p;pc=t;goto out;}
L4aaa9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4aaaa2:steps+=6;
r7=15u;
r1=(412u+r4);
ST(u32,4,(592u+r4),r7,4893358u);
ST(u32,4,(588u+r4),r3,4893365u);
ST(u8,1,(572u+r4),((r3>>0)&255u),4893372u);
{u32 t=7006704u,p=r4-4;ST(u32,4,p,4893384u,4893379u);r4=p;pc=t;goto out;}
L4aaac8:steps+=2;
{u32 x=LD(u32,4,(208u+r4),4893384u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aaae1;
L4aaad1:steps+=3;
r0=LD(u32,4,(188u+r4),4893393u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4893400u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4893406u,4893401u);r4=p;pc=t;goto out;}
L4aaade:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4aaae1:steps+=5;
r1=(28u+r4);
ST(u32,4,(208u+r4),r7,4893413u);
ST(u32,4,(204u+r4),r3,4893420u);
ST(u8,1,(188u+r4),((r3>>0)&255u),4893427u);
{u32 t=7006704u,p=r4-4;ST(u32,4,p,4893439u,4893434u);r4=p;pc=t;goto out;}
L4aaaff:steps+=2;
{u32 x=LD(u32,4,(784u+r4),4893439u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aab18;
L4aab08:steps+=3;
r1=LD(u32,4,(764u+r4),4893448u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4893455u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4893461u,4893456u);r4=p;pc=t;goto out;}
L4aab15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4aab18:steps+=5;
r1=(604u+r4);
ST(u32,4,(784u+r4),r7,4893471u);
ST(u32,4,(780u+r4),r3,4893478u);
ST(u8,1,(764u+r4),((r3>>0)&255u),4893485u);
{u32 t=7006704u,p=r4-4;ST(u32,4,p,4893497u,4893492u);r4=p;pc=t;goto out;}
L4aab39:steps+=2;
{u32 x=LD(u32,4,(400u+r4),4893497u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aab52;
L4aab42:steps+=3;
r2=LD(u32,4,(380u+r4),4893506u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4893513u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4893519u,4893514u);r4=p;pc=t;goto out;}
L4aab4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4aab52:steps+=5;
r1=(220u+r4);
ST(u32,4,(400u+r4),r7,4893529u);
ST(u32,4,(396u+r4),r3,4893536u);
ST(u8,1,(380u+r4),((r3>>0)&255u),4893543u);
{u32 t=7006704u,p=r4-4;ST(u32,4,p,4893555u,4893550u);r4=p;pc=t;goto out;}
L4aab73:steps+=9;
r1=LD(u32,4,(800u+r4),4893555u);
ST(u32,4,(0u+X->fs),r1,4893562u);
{u32 x=LD(u32,4,r4,4893569u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4893570u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4893571u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4893572u);r4+=4;r3=x;}
r1=LD(u32,4,(776u+r4),4893573u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4893587u,4893582u);r4=p;pc=t;goto out;}
L4aab93:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4893589u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4893590u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4aabe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4893664u:goto L4aabe0;
case 4893716u:goto L4aac14;
case 4893723u:goto L4aac1b;
case 4893734u:goto L4aac26;
case 4893745u:goto L4aac31;
case 4893757u:goto L4aac3d;
case 4893769u:goto L4aac49;
case 4893781u:goto L4aac55;
case 4893792u:goto L4aac60;
case 4893800u:goto L4aac68;
case 4893830u:goto L4aac86;
case 4893842u:goto L4aac92;
case 4893854u:goto L4aac9e;
case 4893868u:goto L4aacac;
case 4893885u:goto L4aacbd;
case 4893907u:goto L4aacd3;
case 4893939u:goto L4aacf3;
case 4893958u:goto L4aad06;
case 4893972u:goto L4aad14;
case 4893986u:goto L4aad22;
case 4894009u:goto L4aad39;
case 4894020u:goto L4aad44;
case 4894022u:goto L4aad46;
case 4894034u:goto L4aad52;
case 4894048u:goto L4aad60;
case 4894065u:goto L4aad71;
case 4894092u:goto L4aad8c;
case 4894115u:goto L4aada3;
case 4894122u:goto L4aadaa;
case 4894137u:goto L4aadb9;
case 4894148u:goto L4aadc4;
case 4894160u:goto L4aadd0;
case 4894172u:goto L4aaddc;
case 4894194u:goto L4aadf2;
case 4894222u:goto L4aae0e;
case 4894230u:goto L4aae16;
case 4894240u:goto L4aae20;
case 4894256u:goto L4aae30;
case 4894261u:goto L4aae35;
case 4894278u:goto L4aae46;
case 4894316u:goto L4aae6c;
case 4894339u:goto L4aae83;
case 4894358u:goto L4aae96;
case 4894368u:goto L4aaea0;
case 4894371u:goto L4aaea3;
case 4894411u:goto L4aaecb;
case 4894434u:goto L4aaee2;
case 4894440u:goto L4aaee8;
case 4894450u:goto L4aaef2;
case 4894455u:goto L4aaef7;
case 4894477u:goto L4aaf0d;
case 4894481u:goto L4aaf11;
case 4894495u:goto L4aaf1f;
case 4894504u:goto L4aaf28;
case 4894517u:goto L4aaf35;
case 4894528u:goto L4aaf40;
default:goto out_flags;}
L4aabe0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4893664u);r4=p;}
{u32 x=7891256u,p=r4-4;ST(u32,4,p,x,4893666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4893671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4893677u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4893681u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4893682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4893683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4893684u);r4=p;}
r0=LD(u32,4,(8474856u),4893685u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4893692u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4893697u);
r5=r1;
r6=(540u+r5);
r7=4u;
L4aac14:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(112u+r6),4893718u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aac26;
L4aac1b:steps+=5;
r0=LD(u32,4,(0u+r6),4893723u);
r2=LD(u32,4,(4u+r0),4893725u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4893728u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4893734u,4893732u);r4=p;pc=t;goto out;}
L4aac26:steps+=3;
{u32 x=r6,y=(192u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=4893716u;goto out_flags;}goto L4aac14;}
L4aac31:steps+=2;
{u32 x=LD(u8,1,(1302u+r5),4893745u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aaef7;
L4aac3d:steps+=2;
{u32 x=LD(u8,1,(417u+r5),4893757u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aadb9;
L4aac49:steps+=2;
{u32 x=LD(u8,1,(416u+r5),4893769u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aadb9;
L4aac55:steps+=2;
r0=(296u+r5);
{u32 t=6978912u,p=r4-4;ST(u32,4,p,4893792u,4893787u);r4=p;pc=t;goto out;}
L4aac60:steps+=2;
{u32 x=LD(u8,1,(1306u+r5),4893792u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aac86;
L4aac68:steps+=7;
r1=LD(u32,4,(184u+r5),4893800u);
ST(u8,1,(1306u+r5),1u,4893806u);
r0=LD(u32,4,(0u+r1),4893813u);
r2=LD(u32,4,(8540624u),4893815u);
r0=LD(u32,4,(216u+r0),4893821u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4893827u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4893830u,4893828u);r4=p;pc=t;goto out;}
L4aac86:steps+=2;
{u32 x=LD(u8,1,(345u+r5),4893830u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aaf40;
L4aac92:steps+=2;
{u32 x=LD(u8,1,(1302u+r5),4893842u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aaf40;
L4aac9e:steps+=3;
r0=LD(u32,4,(1320u+r5),4893854u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4aad46;
L4aacac:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1320u+r5),r0,4893873u);
if(!zf)goto L4aad46;
L4aacbd:steps+=6;
r1=LD(u32,4,(184u+r5),4893885u);
r2=LD(u32,4,(0u+r1),4893891u);
r0=LD(u32,4,(8539620u),4893893u);
r2=LD(u32,4,(216u+r2),4893898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4893904u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4893907u,4893905u);r4=p;pc=t;goto out;}
L4aacd3:steps+=7;
r0=LD(u32,4,(236u+r5),4893907u);
ST(u8,1,(86u+r0),((r3>>0)&255u),4893913u);
r1=LD(u32,4,(232u+r5),4893916u);
ST(u8,1,(86u+r1),((r3>>0)&255u),4893922u);
{u32 x=8043724u,p=r4-4;ST(u32,4,p,x,4893925u);r4=p;}
r1=(28u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4893939u,4893934u);r4=p;pc=t;goto out;}
L4aacf3:steps+=4;
ST(u32,4,(88u+r4),r3,4893939u);
r6=LD(u32,4,(232u+r5),4893943u);
r3=(24u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4893958u,4893953u);r4=p;pc=t;goto out;}
L4aad06:steps+=4;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r3;
ST(u32,4,(88u+r4),r7,4893963u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4893972u,4893967u);r4=p;pc=t;goto out;}
L4aad14:steps+=3;
{u32 x=8043724u,p=r4-4;ST(u32,4,p,x,4893972u);r4=p;}
r1=(28u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4893986u,4893981u);r4=p;pc=t;goto out;}
L4aad22:steps+=4;
ST(u32,4,(88u+r4),1u,4893986u);
r6=LD(u32,4,(236u+r5),4893994u);
r3=(24u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4894009u,4894004u);r4=p;pc=t;goto out;}
L4aad39:steps+=3;
r1=r3;
ST(u32,4,(88u+r4),r7,4894011u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4894020u,4894015u);r4=p;pc=t;goto out;}
L4aad44:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4aad46:steps+=2;
{u32 x=LD(u32,4,(1320u+r5),4894022u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aaf40;
L4aad52:steps+=3;
r0=LD(u32,4,(1316u+r5),4894034u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4aaf40;
L4aad60:steps+=4;
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1316u+r5),r0,4894053u);
if(!((sf^of)|zf))goto L4aaf40;
L4aad71:steps+=5;
{u32 x=8073220u,p=r4-4;ST(u32,4,p,x,4894065u);r4=p;}
r1=(28u+r4);
ST(u32,4,(1316u+r5),r3,4894074u);
ST(u8,1,(1302u+r5),1u,4894080u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4894092u,4894087u);r4=p;pc=t;goto out;}
L4aad8c:steps+=4;
ST(u32,4,(88u+r4),2u,4894092u);
r6=LD(u32,4,(188u+r5),4894100u);
r3=(24u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4894115u,4894110u);r4=p;pc=t;goto out;}
L4aada3:steps+=2;
r1=r3;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4894122u,4894117u);r4=p;pc=t;goto out;}
L4aadaa:steps+=2;
ST(u32,4,(1320u+r5),100u,4894122u);
goto L4aaf40;
L4aadb9:steps+=2;
r0=(368u+r5);
{u32 t=6978912u,p=r4-4;ST(u32,4,p,4894148u,4894143u);r4=p;pc=t;goto out;}
L4aadc4:steps+=2;
{u32 x=LD(u8,1,(417u+r5),4894148u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aaf40;
L4aadd0:steps+=2;
{u32 x=LD(u8,1,(416u+r5),4894160u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aaf40;
L4aaddc:steps+=5;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4894172u);r4=p;}
r6=r0;
ST(u8,1,(1300u+r5),((r3>>0)&255u),4894176u);
ST(u8,1,(1303u+r5),1u,4894182u);
{u32 t=6978752u,p=r4-4;ST(u32,4,p,4894194u,4894189u);r4=p;pc=t;goto out;}
L4aadf2:steps+=6;
r1=LD(u32,4,(196u+r5),4894194u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(204u+r5),4894202u);
ST(u32,4,(180u+r5),r3,4894208u);
ST(u32,4,(200u+r5),r2,4894214u);
if(zf)goto L4aae16;
L4aae0e:steps+=4;
r0=LD(u32,4,(0u+r1),4894222u);
r2=LD(u32,4,(0u+r0),4894224u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4894226u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4894230u,4894228u);r4=p;pc=t;goto out;}
L4aae16:steps+=3;
r1=LD(u32,4,(244u+r5),4894230u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aae30;
L4aae20:steps+=5;
r0=LD(u32,4,(248u+r5),4894240u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4aae35;
L4aae30:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4894261u,4894256u);r4=p;pc=t;goto out;}
L4aae35:steps+=4;
r0=LD(u32,4,(244u+r5),4894261u);
r7=LD(u32,4,(8u+r0),4894267u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5419296u,p=r4-4;ST(u32,4,p,4894278u,4894273u);r4=p;pc=t;goto out;}
L4aae46:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4894278u);r4=p;}
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4894280u);r4=p;}
r1=(32u+r4);
ST(u32,4,(196u+r5),r0,4894289u);
ST(u32,4,(56u+r4),15u,4894295u);
ST(u32,4,(52u+r4),r3,4894303u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4894307u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4894316u,4894311u);r4=p;pc=t;goto out;}
L4aae6c:steps+=4;
ST(u32,4,(88u+r4),3u,4894316u);
r6=LD(u32,4,(196u+r5),4894324u);
r3=(24u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4894339u,4894334u);r4=p;pc=t;goto out;}
L4aae83:steps+=4;
r7=16u;
ST(u32,4,(88u+r4),4294967295u,4894344u);
{u32 x=LD(u32,4,(48u+r4),4894352u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aaea3;
L4aae96:steps+=3;
r0=LD(u32,4,(28u+r4),4894358u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4894362u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4894368u,4894363u);r4=p;pc=t;goto out;}
L4aaea0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4aaea3:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4894373u);r4=p;}
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4894375u);r4=p;}
r1=(60u+r4);
ST(u8,1,(1302u+r5),((r0>>0)&255u),4894384u);
ST(u32,4,(84u+r4),15u,4894390u);
ST(u32,4,(80u+r4),r0,4894398u);
ST(u8,1,(64u+r4),((r0>>0)&255u),4894402u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4894411u,4894406u);r4=p;pc=t;goto out;}
L4aaecb:steps+=4;
ST(u32,4,(88u+r4),4u,4894411u);
r6=LD(u32,4,(188u+r5),4894419u);
r3=(52u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4894434u,4894429u);r4=p;pc=t;goto out;}
L4aaee2:steps+=2;
{u32 x=LD(u32,4,(76u+r4),4894434u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aaf40;
L4aaee8:steps+=3;
r1=LD(u32,4,(56u+r4),4894440u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4894444u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4894450u,4894445u);r4=p;pc=t;goto out;}
L4aaef2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4aaf40;
L4aaef7:steps+=4;
r7=LD(u32,4,(188u+r5),4894455u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=8048420u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4894477u,4894472u);r4=p;pc=t;goto out;}
L4aaf0d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aaf40;
L4aaf11:steps+=3;
r2=LD(u32,4,(196u+r5),4894481u);
{u32 x=LD(u8,1,(356u+r2),4894487u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aaf40;
L4aaf1f:steps+=2;
{u32 x=LD(u32,4,(1320u+r5),4894495u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1320u+r5),z,4894495u);}
if(!zf)goto L4aaf40;
L4aaf28:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4894504u);r4=p;}
r6=(368u+r5);
{u32 t=6978592u,p=r4-4;ST(u32,4,p,4894517u,4894512u);r4=p;pc=t;goto out;}
L4aaf35:steps+=2;
r7=(140u+r5);
{u32 t=7002048u,p=r4-4;ST(u32,4,p,4894528u,4894523u);r4=p;pc=t;goto out;}
L4aaf40:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(80u+r4),4894530u);
ST(u32,4,(0u+X->fs),r1,4894534u);
{u32 x=LD(u32,4,r4,4894541u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4894542u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4894543u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4894544u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4894545u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4894549u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4aaf60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4894560u:goto L4aaf60;
case 4894588u:goto L4aaf7c;
case 4894598u:goto L4aaf86;
case 4894607u:goto L4aaf8f;
case 4894618u:goto L4aaf9a;
case 4894632u:goto L4aafa8;
case 4894646u:goto L4aafb6;
case 4894653u:goto L4aafbd;
case 4894662u:goto L4aafc6;
case 4894671u:goto L4aafcf;
case 4894678u:goto L4aafd6;
case 4894683u:goto L4aafdb;
case 4894696u:goto L4aafe8;
case 4894703u:goto L4aafef;
case 4894712u:goto L4aaff8;
case 4894740u:goto L4ab014;
case 4894747u:goto L4ab01b;
case 4894760u:goto L4ab028;
case 4894784u:goto L4ab040;
case 4894801u:goto L4ab051;
case 4894807u:goto L4ab057;
case 4894823u:goto L4ab067;
case 4894836u:goto L4ab074;
case 4894848u:goto L4ab080;
case 4894876u:goto L4ab09c;
case 4894908u:goto L4ab0bc;
case 4894920u:goto L4ab0c8;
case 4894948u:goto L4ab0e4;
case 4894956u:goto L4ab0ec;
case 4894975u:goto L4ab0ff;
case 4894982u:goto L4ab106;
case 4894986u:goto L4ab10a;
case 4894998u:goto L4ab116;
case 4895005u:goto L4ab11d;
case 4895019u:goto L4ab12b;
case 4895033u:goto L4ab139;
case 4895040u:goto L4ab140;
case 4895052u:goto L4ab14c;
case 4895059u:goto L4ab153;
case 4895073u:goto L4ab161;
case 4895087u:goto L4ab16f;
case 4895094u:goto L4ab176;
case 4895114u:goto L4ab18a;
case 4895121u:goto L4ab191;
case 4895141u:goto L4ab1a5;
case 4895161u:goto L4ab1b9;
case 4895170u:goto L4ab1c2;
case 4895183u:goto L4ab1cf;
case 4895202u:goto L4ab1e2;
default:goto out_flags;}
L4aaf60:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4894560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4894569u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4894570u);r4=p;}
r6=LD(u32,4,(8u+r5),4894571u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4894574u);r4=p;}
r7=r1;
r1=r6;
ST(u32,4,(20u+r4),r7,4894579u);
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4894588u,4894583u);r4=p;pc=t;goto out;}
L4aaf7c:steps+=3;
r1=LD(u32,4,(196u+r7),4894588u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aafb6;
L4aaf86:steps+=2;
{u32 x=LD(u8,1,(345u+r7),4894598u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aaf9a;
L4aaf8f:steps+=2;
r0=(296u+r7);
{u32 t=5429344u,p=r4-4;ST(u32,4,p,4894618u,4894613u);r4=p;pc=t;goto out;}
L4aaf9a:steps+=4;
{u32 x=50u,p=r4-4;ST(u32,4,p,x,4894618u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4894620u);r4=p;}
r1=r6;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4894632u,4894627u);r4=p;pc=t;goto out;}
L4aafa8:steps+=5;
r1=LD(u32,4,(196u+r7),4894632u);
r0=LD(u32,4,(0u+r1),4894638u);
r2=LD(u32,4,(104u+r0),4894640u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4894643u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4894646u,4894644u);r4=p;pc=t;goto out;}
L4aafb6:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4894653u,4894648u);r4=p;pc=t;goto out;}
L4aafbd:steps+=2;
{u32 x=LD(u8,1,(416u+r7),4894653u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aafdb;
L4aafc6:steps+=2;
{u32 x=LD(u8,1,(417u+r7),4894662u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aafdb;
L4aafcf:steps+=2;
r3=r7;
{u32 t=4887120u,p=r4-4;ST(u32,4,p,4894678u,4894673u);r4=p;pc=t;goto out;}
L4aafd6:steps+=1;
goto L4ab10a;
L4aafdb:steps+=2;
{u32 x=LD(u32,4,(1316u+r7),4894683u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ab10a;
L4aafe8:steps+=2;
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4894703u,4894698u);r4=p;pc=t;goto out;}
L4aafef:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4894703u);r4=p;}
r1=r6;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4894712u,4894707u);r4=p;pc=t;goto out;}
L4aaff8:steps+=7;
r0=LD(u32,4,(1316u+r7),4894712u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4894718u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4894724u);r4=p;}
r1=r2;
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4894740u,4894735u);r4=p;pc=t;goto out;}
L4ab014:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4894747u,4894742u);r4=p;pc=t;goto out;}
L4ab01b:steps+=3;
r1=LD(u32,4,(8539016u),4894747u);
r0=r6;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4894760u,4894755u);r4=p;pc=t;goto out;}
L4ab028:steps+=4;
r3=250u;
{u32 x=r7,y=(540u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r4),4u,4894771u);
goto L4ab040;
L4ab040:steps+=6;
r1=LD(u32,4,(4294967288u+r7),4894784u);
{u32 x=273u,p=r4-4;ST(u32,4,p,x,4894787u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4894792u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4894793u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4894801u,4894796u);r4=p;pc=t;goto out;}
L4ab051:steps+=2;
{u32 x=LD(u32,4,(112u+r7),4894801u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab067;
L4ab057:steps+=7;
r2=LD(u32,4,(0u+r7),4894807u);
r0=LD(u32,4,(60u+r2),4894809u);
{u32 x=273u,p=r4-4;ST(u32,4,p,x,4894812u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4894817u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4894818u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4894823u,4894821u);r4=p;pc=t;goto out;}
L4ab067:steps+=4;
r1=LD(u32,4,(8539016u),4894823u);
r2=LD(u32,4,(0u+r1),4894829u);
r0=LD(u32,4,(16u+r2),4894831u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4894836u,4894834u);r4=p;pc=t;goto out;}
L4ab074:steps+=3;
r1=LD(u32,4,(4294967288u+r7),4894836u);
ST(u32,4,(16u+r4),r0,4894839u);
{u32 t=5206000u,p=r4-4;ST(u32,4,p,4894848u,4894843u);r4=p;pc=t;goto out;}
L4ab080:steps+=10;
r1=LD(u32,4,(16u+r4),4894848u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8539016u),4894854u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),4894863u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,4894867u);
r0=LD(u32,4,(4u+r2),4894871u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4894876u,4894874u);r4=p;pc=t;goto out;}
L4ab09c:steps+=9;
r1=LD(u32,4,(16u+r4),4894876u);
r2=(273u+r0+(r1<<0));
r1=LD(u32,4,(8539016u),4894887u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4894893u);r4=p;}
r2=LD(u32,4,(0u+r1),4894894u);
r0=(156u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4894902u);r4=p;}
r0=LD(u32,4,(28u+r2),4894903u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4894908u,4894906u);r4=p;pc=t;goto out;}
L4ab0bc:steps+=3;
r1=LD(u32,4,(4294967288u+r7),4894908u);
ST(u32,4,(20u+r4),r0,4894911u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4894920u,4894915u);r4=p;pc=t;goto out;}
L4ab0c8:steps+=11;
r1=LD(u32,4,(20u+r4),4894920u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4894933u);r4=p;}
r0=(156u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4894940u);r4=p;}
r0=r6;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4894948u,4894943u);r4=p;pc=t;goto out;}
L4ab0e4:steps+=2;
r1=LD(u32,4,(4294967288u+r7),4894948u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4894956u,4894951u);r4=p;pc=t;goto out;}
L4ab0ec:steps+=4;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(192u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(12u+r4),4894964u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,4894964u);}
if(!zf){if(steps>=X->end){pc=4894784u;goto out_flags;}goto L4ab040;}
L4ab0ff:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4894982u,4894977u);r4=p;pc=t;goto out;}
L4ab106:steps+=1;
r7=LD(u32,4,(20u+r4),4894982u);
L4ab10a:steps+=3;
r1=LD(u32,4,(232u+r7),4894986u);
{u32 x=LD(u8,1,(86u+r1),4894992u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab140;
L4ab116:steps+=2;
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4895005u,4895000u);r4=p;pc=t;goto out;}
L4ab11d:steps+=4;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4895005u);r4=p;}
{u32 x=4294967116u,p=r4-4;ST(u32,4,p,x,4895007u);r4=p;}
r1=r6;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4895019u,4895014u);r4=p;pc=t;goto out;}
L4ab12b:steps+=5;
r1=LD(u32,4,(232u+r7),4895019u);
r2=LD(u32,4,(0u+r1),4895025u);
r0=LD(u32,4,(104u+r2),4895027u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4895030u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4895033u,4895031u);r4=p;pc=t;goto out;}
L4ab139:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4895040u,4895035u);r4=p;pc=t;goto out;}
L4ab140:steps+=3;
r1=LD(u32,4,(236u+r7),4895040u);
{u32 x=LD(u8,1,(86u+r1),4895046u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab176;
L4ab14c:steps+=2;
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4895059u,4895054u);r4=p;pc=t;goto out;}
L4ab153:steps+=4;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,4895059u);r4=p;}
{u32 x=350u,p=r4-4;ST(u32,4,p,x,4895061u);r4=p;}
r1=r6;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4895073u,4895068u);r4=p;pc=t;goto out;}
L4ab161:steps+=5;
r1=LD(u32,4,(236u+r7),4895073u);
r2=LD(u32,4,(0u+r1),4895079u);
r0=LD(u32,4,(104u+r2),4895081u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4895084u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4895087u,4895085u);r4=p;pc=t;goto out;}
L4ab16f:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4895094u,4895089u);r4=p;pc=t;goto out;}
L4ab176:steps+=6;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,4895094u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4895099u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4895114u,4895109u);r4=p;pc=t;goto out;}
L4ab18a:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4895121u,4895116u);r4=p;pc=t;goto out;}
L4ab191:steps+=7;
r1=LD(u32,4,(56u+r7),4895121u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4895124u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4895126u);r4=p;}
{u32 x=195u,p=r4-4;ST(u32,4,p,x,4895127u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4895132u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4895141u,4895136u);r4=p;pc=t;goto out;}
L4ab1a5:steps+=7;
r2=LD(u32,4,(56u+r7),4895141u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4895144u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4895146u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4895147u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4895152u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4895161u,4895156u);r4=p;pc=t;goto out;}
L4ab1b9:steps+=2;
{u32 x=LD(u8,1,(417u+r7),4895161u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab1e2;
L4ab1c2:steps+=3;
r0=(368u+r7);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4895183u,4895178u);r4=p;pc=t;goto out;}
L4ab1cf:steps+=8;
r0=LD(u32,4,(60u+r7),4895183u);
r1=LD(u32,4,(56u+r7),4895186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4895189u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4895190u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4895191u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4895193u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4895202u,4895197u);r4=p;pc=t;goto out;}
L4ab1e2:steps+=6;
{u32 x=LD(u32,4,r4,4895202u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4895203u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4895204u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4895207u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4895208u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ab1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4895216u:goto L4ab1f0;
case 4895279u:goto L4ab22f;
case 4895287u:goto L4ab237;
case 4895310u:goto L4ab24e;
case 4895345u:goto L4ab271;
case 4895364u:goto L4ab284;
case 4895379u:goto L4ab293;
case 4895389u:goto L4ab29d;
case 4895392u:goto L4ab2a0;
case 4895428u:goto L4ab2c4;
default:goto out_flags;}
L4ab1f0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4895216u);r4=p;}
{u32 x=7831672u,p=r4-4;ST(u32,4,p,x,4895218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4895223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4895229u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4895233u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4895234u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4895235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4895236u);r4=p;}
r0=LD(u32,4,(8474856u),4895237u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4895244u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4895249u);
r5=r1;
r7=LD(u32,4,(188u+r5),4895257u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=8073220u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4895279u,4895274u);r4=p;pc=t;goto out;}
L4ab22f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab2c4;
L4ab237:steps+=6;
r1=LD(u32,4,(184u+r5),4895287u);
r0=LD(u32,4,(0u+r1),4895293u);
r2=LD(u32,4,(8539960u),4895295u);
r0=LD(u32,4,(216u+r0),4895301u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4895307u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4895310u,4895308u);r4=p;pc=t;goto out;}
L4ab24e:steps+=9;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4895310u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
{u32 x=8048428u,p=r4-4;ST(u32,4,p,x,4895319u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4895328u);
ST(u32,4,(48u+r4),r3,4895332u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4895336u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4895345u,4895340u);r4=p;pc=t;goto out;}
L4ab271:steps+=4;
ST(u32,4,(56u+r4),r3,4895345u);
r6=LD(u32,4,(196u+r5),4895349u);
r3=(20u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4895364u,4895359u);r4=p;pc=t;goto out;}
L4ab284:steps+=3;
ST(u32,4,(56u+r4),4294967295u,4895364u);
{u32 x=LD(u32,4,(44u+r4),4895372u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ab2a0;
L4ab293:steps+=3;
r1=LD(u32,4,(24u+r4),4895379u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4895383u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4895389u,4895384u);r4=p;pc=t;goto out;}
L4ab29d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ab2a0:steps+=10;
r1=LD(u32,4,(184u+r5),4895392u);
r2=LD(u32,4,(0u+r1),4895398u);
r2=LD(u32,4,(216u+r2),4895400u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,4895408u);
ST(u8,1,(24u+r4),((r0>>0)&255u),4895412u);
r0=LD(u32,4,(8539384u),4895416u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4895421u);r4=p;}
ST(u32,4,(48u+r4),r7,4895422u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4895428u,4895426u);r4=p;pc=t;goto out;}
L4ab2c4:steps+=9;
r1=LD(u32,4,(48u+r4),4895428u);
ST(u32,4,(0u+X->fs),r1,4895432u);
{u32 x=LD(u32,4,r4,4895439u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4895440u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4895441u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4895442u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4895443u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4895447u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ab2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4895456u:goto L4ab2e0;
case 4895561u:goto L4ab349;
case 4895636u:goto L4ab394;
case 4895655u:goto L4ab3a7;
case 4895662u:goto L4ab3ae;
case 4895672u:goto L4ab3b8;
case 4895675u:goto L4ab3bb;
default:goto out_flags;}
L4ab2e0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4895456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4895462u);r4=p;}
{u32 x=7831624u,p=r4-4;ST(u32,4,p,x,4895464u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4895469u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4895475u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4895479u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4895480u);r4=p;}
r0=LD(u32,4,(8474856u),4895481u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4895488u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4895493u);
r6=r1;
r1=LD(u32,4,(236u+r6),4895501u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(86u+r1),((r0>>0)&255u),4895509u);
r2=LD(u32,4,(232u+r6),4895512u);
ST(u8,1,(86u+r2),((r0>>0)&255u),4895518u);
ST(u8,1,(1300u+r6),((r0>>0)&255u),4895521u);
{u32 x=230u,p=r4-4;ST(u32,4,p,x,4895527u);r4=p;}
r2=40u;
r1=190u;
r0=(20u+r4);
ST(u32,4,(1320u+r6),300u,4895546u);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4895561u,4895556u);r4=p;pc=t;goto out;}
L4ab349:steps+=17;
r1=LD(u32,4,(0u+r0),4895561u);
ST(u32,4,(456u+r6),r1,4895563u);
r2=LD(u32,4,(4u+r0),4895569u);
ST(u32,4,(460u+r6),r2,4895572u);
r1=LD(u32,4,(8u+r0),4895578u);
ST(u32,4,(464u+r6),r1,4895581u);
r2=LD(u32,4,(12u+r0),4895587u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4895592u);r4=p;}
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4895594u);r4=p;}
r1=(24u+r4);
ST(u32,4,(468u+r6),r2,4895603u);
ST(u8,1,(1303u+r6),((r3>>0)&255u),4895609u);
ST(u32,4,(48u+r4),15u,4895615u);
ST(u32,4,(44u+r4),r3,4895623u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4895627u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4895636u,4895631u);r4=p;pc=t;goto out;}
L4ab394:steps+=4;
ST(u32,4,(56u+r4),r3,4895636u);
r6=LD(u32,4,(188u+r6),4895640u);
r3=(16u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4895655u,4895650u);r4=p;pc=t;goto out;}
L4ab3a7:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4895655u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ab3bb;
L4ab3ae:steps+=3;
r0=LD(u32,4,(20u+r4),4895662u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4895666u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4895672u,4895667u);r4=p;pc=t;goto out;}
L4ab3b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ab3bb:steps+=8;
r1=LD(u32,4,(48u+r4),4895675u);
ST(u32,4,(0u+X->fs),r1,4895679u);
{u32 x=LD(u32,4,r4,4895686u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4895687u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4895688u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4895691u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4895692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ab3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4895696u:goto L4ab3d0;
case 4895708u:goto L4ab3dc;
default:goto out_flags;}
L4ab3d0:steps+=3;
r0=r1;
{u32 x=8494656u,p=r4-4;ST(u32,4,p,x,4895698u);r4=p;}
{u32 t=4886816u,p=r4-4;ST(u32,4,p,4895708u,4895703u);r4=p;pc=t;goto out;}
L4ab3dc:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4895710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ab3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4895712u:goto L4ab3e0;
case 4895721u:goto L4ab3e9;
default:goto out_flags;}
L4ab3e0:steps+=2;
r0=LD(u32,4,(4u+r4),4895712u);
{u32 t=4887024u,p=r4-4;ST(u32,4,p,4895721u,4895716u);r4=p;pc=t;goto out;}
L4ab3e9:steps+=1;
{pc=LD(u32,4,r4,4895721u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ab3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4895728u:goto L4ab3f0;
default:goto out_flags;}
L4ab3f0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4895728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(444u+r1),4896992u,4895734u);
ST(u32,4,(440u+r1),r1,4895744u);
ST(u32,4,(452u+r1),4897248u,4895750u);
ST(u32,4,(448u+r1),r1,4895760u);
ST(u32,4,(1320u+r1),100u,4895766u);
ST(u32,4,(1324u+r1),3u,4895776u);
ST(u8,1,(1306u+r1),0u,4895786u);
r4=r5;
{u32 x=LD(u32,4,r4,4895795u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4895796u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ab440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4895808u:goto L4ab440;
case 4895868u:goto L4ab47c;
case 4895881u:goto L4ab489;
case 4895894u:goto L4ab496;
case 4895907u:goto L4ab4a3;
case 4895918u:goto L4ab4ae;
case 4895929u:goto L4ab4b9;
case 4895934u:goto L4ab4be;
case 4895936u:goto L4ab4c0;
case 4895942u:goto L4ab4c6;
case 4895951u:goto L4ab4cf;
case 4895987u:goto L4ab4f3;
case 4896000u:goto L4ab500;
case 4896013u:goto L4ab50d;
case 4896025u:goto L4ab519;
case 4896034u:goto L4ab522;
case 4896046u:goto L4ab52e;
case 4896068u:goto L4ab544;
case 4896076u:goto L4ab54c;
case 4896090u:goto L4ab55a;
case 4896092u:goto L4ab55c;
case 4896102u:goto L4ab566;
case 4896139u:goto L4ab58b;
case 4896150u:goto L4ab596;
case 4896158u:goto L4ab59e;
case 4896162u:goto L4ab5a2;
case 4896174u:goto L4ab5ae;
case 4896179u:goto L4ab5b3;
case 4896189u:goto L4ab5bd;
case 4896198u:goto L4ab5c6;
case 4896205u:goto L4ab5cd;
case 4896215u:goto L4ab5d7;
case 4896242u:goto L4ab5f2;
case 4896262u:goto L4ab606;
case 4896271u:goto L4ab60f;
case 4896282u:goto L4ab61a;
case 4896296u:goto L4ab628;
case 4896322u:goto L4ab642;
case 4896351u:goto L4ab65f;
case 4896376u:goto L4ab678;
case 4896381u:goto L4ab67d;
case 4896406u:goto L4ab696;
case 4896428u:goto L4ab6ac;
case 4896439u:goto L4ab6b7;
case 4896452u:goto L4ab6c4;
case 4896465u:goto L4ab6d1;
case 4896492u:goto L4ab6ec;
case 4896524u:goto L4ab70c;
case 4896531u:goto L4ab713;
case 4896541u:goto L4ab71d;
case 4896557u:goto L4ab72d;
case 4896562u:goto L4ab732;
case 4896579u:goto L4ab743;
case 4896599u:goto L4ab757;
case 4896618u:goto L4ab76a;
case 4896633u:goto L4ab779;
case 4896654u:goto L4ab78e;
case 4896677u:goto L4ab7a5;
case 4896684u:goto L4ab7ac;
case 4896686u:goto L4ab7ae;
case 4896695u:goto L4ab7b7;
case 4896708u:goto L4ab7c4;
case 4896719u:goto L4ab7cf;
default:goto out_flags;}
L4ab440:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4895808u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4895814u);r4=p;}
{u32 x=7891176u,p=r4-4;ST(u32,4,p,x,4895816u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4895821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4895827u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4895831u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4895832u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4895833u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4895834u);r4=p;}
r0=LD(u32,4,(8474856u),4895835u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4895842u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4895847u);
r5=r1;
{u32 x=LD(u8,1,(1302u+r5),4895855u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab7ae;
L4ab47c:steps+=2;
{u32 x=LD(u8,1,(417u+r5),4895868u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab6ac;
L4ab489:steps+=2;
{u32 x=LD(u8,1,(416u+r5),4895881u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab6ac;
L4ab496:steps+=3;
r6=(296u+r5);
r0=r6;
{u32 t=6978912u,p=r4-4;ST(u32,4,p,4895907u,4895902u);r4=p;pc=t;goto out;}
L4ab4a3:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(1348u+r5),4895910u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab4c6;
L4ab4ae:steps+=3;
r1=LD(u32,4,(40u+r5),4895918u);
{u32 x=r1,y=(2147483649u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf)goto L4ab4be;
L4ab4b9:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4ab4be:steps+=1;
if(zf)goto L4ab4c6;
L4ab4c0:steps+=1;
{u32 x=LD(u32,4,(1352u+r5),4895936u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1352u+r5),z,4895936u);}
L4ab4c6:steps+=2;
{u32 x=LD(u8,1,(1306u+r5),4895942u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab4f3;
L4ab4cf:steps+=9;
r0=LD(u32,4,(184u+r5),4895951u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4895957u);r4=p;}
ST(u8,1,(1306u+r5),1u,4895959u);
r2=LD(u32,4,(8539440u),4895966u);
r0=LD(u32,4,(1972u+r0),4895972u);
{u32 x=4294967291u,p=r4-4;ST(u32,4,p,x,4895978u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4895980u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4895981u);r4=p;}
{u32 t=7014288u,p=r4-4;ST(u32,4,p,4895987u,4895982u);r4=p;pc=t;goto out;}
L4ab4f3:steps+=2;
{u32 x=LD(u8,1,(345u+r5),4895987u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab7cf;
L4ab500:steps+=2;
{u32 x=LD(u8,1,(1302u+r5),4896000u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab7cf;
L4ab50d:steps+=4;
r0=LD(u32,4,(1320u+r5),4896013u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ab522;
L4ab519:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1320u+r5),r0,4896028u);
L4ab522:steps+=2;
{u32 x=LD(u32,4,(1320u+r5),4896034u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4ab7cf;
L4ab52e:steps+=4;
r7=LD(u32,4,(188u+r5),4896046u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=8048420u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4896068u,4896063u);r4=p;pc=t;goto out;}
L4ab544:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab61a;
L4ab54c:steps+=3;
r0=LD(u32,4,(1336u+r5),4896076u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4ab61a;
L4ab55a:steps+=1;
if(!zf)goto L4ab566;
L4ab55c:steps+=1;
ST(u32,4,(1336u+r5),20u,4896092u);
L4ab566:steps+=7;
r0=LD(u32,4,(1336u+r5),4896102u);
{u32 x=LD(u32,4,(1332u+r5),4896108u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1332u+r5),z,4896108u);}
r1=LD(u32,4,(1332u+r5),4896114u);
{u32 x=LD(u32,4,(1328u+r5),4896120u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1328u+r5),z,4896120u);}
r7=380u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4ab7cf;
L4ab58b:steps+=3;
r0=LD(u32,4,(1348u+r5),4896139u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab59e;
L4ab596:steps+=2;
ST(u32,4,(1348u+r5),r3,4896150u);
goto L4ab5bd;
L4ab59e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab5ae;
L4ab5a2:steps+=2;
ST(u32,4,(1348u+r5),1u,4896162u);
goto L4ab5bd;
L4ab5ae:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab5bd;
L4ab5b3:steps+=1;
ST(u32,4,(1348u+r5),2u,4896179u);
L4ab5bd:steps+=2;
{u32 x=LD(u32,4,(1348u+r5),4896189u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab5d7;
L4ab5c6:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4896198u);r4=p;}
{u32 t=6978752u,p=r4-4;ST(u32,4,p,4896205u,4896200u);r4=p;pc=t;goto out;}
L4ab5cd:steps+=1;
ST(u32,4,(1352u+r5),270u,4896205u);
L4ab5d7:steps+=6;
r1=LD(u32,4,(1324u+r5),4896215u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4896221u);r4=p;}
{u32 x=8073228u,p=r4-4;ST(u32,4,p,x,4896222u);r4=p;}
r6=(28u+r4);
ST(u32,4,(1328u+r5),r7,4896231u);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4896242u,4896237u);r4=p;pc=t;goto out;}
L4ab5f2:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),r3,4896245u);
r6=LD(u32,4,(188u+r5),4896249u);
r3=r0;
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4896262u,4896257u);r4=p;pc=t;goto out;}
L4ab606:steps+=2;
r1=(20u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4896271u,4896266u);r4=p;pc=t;goto out;}
L4ab60f:steps+=2;
ST(u32,4,(1332u+r5),r7,4896271u);
goto L4ab7cf;
L4ab61a:steps+=3;
r0=LD(u32,4,(1336u+r5),4896282u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ab7cf;
L4ab628:steps+=5;
{u32 x=LD(u32,4,(1332u+r5),4896296u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1332u+r5),z,4896296u);}
r1=LD(u32,4,(1332u+r5),4896302u);
{u32 x=LD(u32,4,(1328u+r5),4896308u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1328u+r5),z,4896308u);}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4ab7cf;
L4ab642:steps+=6;
r0=LD(u32,4,(1324u+r5),4896322u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1328u+r5),r3,4896331u);
ST(u32,4,(1332u+r5),r3,4896337u);
ST(u32,4,(1336u+r5),r3,4896343u);
if(!zf)goto L4ab678;
L4ab65f:steps+=3;
ST(u32,4,(1324u+r5),4u,4896351u);
ST(u32,4,(1320u+r5),50u,4896361u);
goto L4ab7cf;
L4ab678:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab696;
L4ab67d:steps+=3;
ST(u32,4,(1324u+r5),6u,4896381u);
ST(u32,4,(1320u+r5),50u,4896391u);
goto L4ab7cf;
L4ab696:steps+=3;
ST(u8,1,(1302u+r5),1u,4896406u);
ST(u32,4,(1320u+r5),50u,4896413u);
goto L4ab7cf;
L4ab6ac:steps+=2;
r0=(368u+r5);
{u32 t=6978912u,p=r4-4;ST(u32,4,p,4896439u,4896434u);r4=p;pc=t;goto out;}
L4ab6b7:steps+=2;
{u32 x=LD(u8,1,(417u+r5),4896439u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab7cf;
L4ab6c4:steps+=2;
{u32 x=LD(u8,1,(416u+r5),4896452u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab7cf;
L4ab6d1:steps+=6;
r3=1u;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4896470u);r4=p;}
r6=r0;
ST(u8,1,(1300u+r5),0u,4896474u);
ST(u8,1,(1303u+r5),((r3>>0)&255u),4896481u);
{u32 t=6978752u,p=r4-4;ST(u32,4,p,4896492u,4896487u);r4=p;pc=t;goto out;}
L4ab6ec:steps+=6;
r1=LD(u32,4,(196u+r5),4896492u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(212u+r5),4896500u);
ST(u32,4,(180u+r5),0u,4896506u);
ST(u32,4,(200u+r5),r2,4896516u);
if(zf)goto L4ab713;
L4ab70c:steps+=4;
r0=LD(u32,4,(0u+r1),4896524u);
r2=LD(u32,4,(0u+r0),4896526u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4896528u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4896531u,4896529u);r4=p;pc=t;goto out;}
L4ab713:steps+=3;
r1=LD(u32,4,(244u+r5),4896531u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab72d;
L4ab71d:steps+=5;
r0=LD(u32,4,(248u+r5),4896541u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4ab732;
L4ab72d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4896562u,4896557u);r4=p;pc=t;goto out;}
L4ab732:steps+=4;
r0=LD(u32,4,(244u+r5),4896562u);
r7=LD(u32,4,(12u+r0),4896568u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5419296u,p=r4-4;ST(u32,4,p,4896579u,4896574u);r4=p;pc=t;goto out;}
L4ab743:steps+=4;
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4896579u);r4=p;}
r1=(24u+r4);
ST(u32,4,(196u+r5),r0,4896588u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4896599u,4896594u);r4=p;pc=t;goto out;}
L4ab757:steps+=4;
ST(u32,4,(88u+r4),r3,4896599u);
r6=LD(u32,4,(196u+r5),4896603u);
r3=(20u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4896618u,4896613u);r4=p;pc=t;goto out;}
L4ab76a:steps+=3;
r1=r3;
ST(u32,4,(88u+r4),4294967295u,4896620u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4896633u,4896628u);r4=p;pc=t;goto out;}
L4ab779:steps+=4;
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4896633u);r4=p;}
r1=(52u+r4);
ST(u8,1,(1302u+r5),0u,4896642u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4896654u,4896649u);r4=p;pc=t;goto out;}
L4ab78e:steps+=4;
ST(u32,4,(88u+r4),2u,4896654u);
r6=LD(u32,4,(188u+r5),4896662u);
r3=(48u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4896677u,4896672u);r4=p;pc=t;goto out;}
L4ab7a5:steps+=2;
r1=r3;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4896684u,4896679u);r4=p;pc=t;goto out;}
L4ab7ac:steps+=1;
goto L4ab7cf;
L4ab7ae:steps+=2;
{u32 x=LD(u32,4,(1320u+r5),4896686u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1320u+r5),z,4896686u);}
if(!zf)goto L4ab7cf;
L4ab7b7:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4896695u);r4=p;}
r6=(368u+r5);
{u32 t=6978592u,p=r4-4;ST(u32,4,p,4896708u,4896703u);r4=p;pc=t;goto out;}
L4ab7c4:steps+=2;
r7=(140u+r5);
{u32 t=7002048u,p=r4-4;ST(u32,4,p,4896719u,4896714u);r4=p;pc=t;goto out;}
L4ab7cf:steps+=11;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(80u+r4),4896721u);
ST(u32,4,(0u+X->fs),r1,4896725u);
{u32 x=LD(u32,4,r4,4896732u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4896733u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4896734u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4896735u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4896736u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4896739u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4896740u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ab7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4896752u:goto L4ab7f0;
case 4896773u:goto L4ab805;
case 4896782u:goto L4ab80e;
case 4896792u:goto L4ab818;
case 4896794u:goto L4ab81a;
case 4896804u:goto L4ab824;
case 4896818u:goto L4ab832;
case 4896832u:goto L4ab840;
case 4896839u:goto L4ab847;
case 4896848u:goto L4ab850;
case 4896857u:goto L4ab859;
case 4896870u:goto L4ab866;
case 4896877u:goto L4ab86d;
case 4896895u:goto L4ab87f;
case 4896920u:goto L4ab898;
case 4896929u:goto L4ab8a1;
case 4896934u:goto L4ab8a6;
case 4896943u:goto L4ab8af;
case 4896956u:goto L4ab8bc;
case 4896975u:goto L4ab8cf;
default:goto out_flags;}
L4ab7f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4896752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4896758u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4896759u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4896760u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4896761u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(416u+r7),4896764u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab81a;
L4ab805:steps+=2;
{u32 x=LD(u8,1,(417u+r7),4896773u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab81a;
L4ab80e:steps+=3;
r6=LD(u32,4,(8u+r5),4896782u);
r3=r7;
{u32 t=4887120u,p=r4-4;ST(u32,4,p,4896792u,4896787u);r4=p;pc=t;goto out;}
L4ab818:steps+=1;
goto L4ab847;
L4ab81a:steps+=3;
r6=LD(u32,4,(8u+r5),4896794u);
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4896804u,4896799u);r4=p;pc=t;goto out;}
L4ab824:steps+=4;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4896804u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4896806u);r4=p;}
r1=r6;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4896818u,4896813u);r4=p;pc=t;goto out;}
L4ab832:steps+=5;
r1=LD(u32,4,(196u+r7),4896818u);
r0=LD(u32,4,(0u+r1),4896824u);
r2=LD(u32,4,(104u+r0),4896826u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4896829u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4896832u,4896830u);r4=p;pc=t;goto out;}
L4ab840:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4896839u,4896834u);r4=p;pc=t;goto out;}
L4ab847:steps+=2;
{u32 x=LD(u32,4,(1348u+r7),4896839u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab8a1;
L4ab850:steps+=2;
{u32 x=LD(u8,1,(345u+r7),4896848u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab8a1;
L4ab859:steps+=3;
r0=(296u+r7);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4896870u,4896865u);r4=p;pc=t;goto out;}
L4ab866:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4896870u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4896877u,4896872u);r4=p;pc=t;goto out;}
L4ab86d:steps+=4;
r0=LD(u32,4,(1352u+r7),4896877u);
r1=LD(u32,4,(8539492u),4896883u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4896889u);r4=p;}
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4896895u,4896890u);r4=p;pc=t;goto out;}
L4ab87f:steps+=10;
r2=LD(u32,4,(56u+r7),4896895u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4896907u);r4=p;}
r0=LD(u32,4,(1348u+r7),4896908u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4896914u);r4=p;}
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4896920u,4896915u);r4=p;pc=t;goto out;}
L4ab898:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4896920u);r4=p;}
r1=r6;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4896929u,4896924u);r4=p;pc=t;goto out;}
L4ab8a1:steps+=1;
{u32 t=4886128u,p=r4-4;ST(u32,4,p,4896934u,4896929u);r4=p;pc=t;goto out;}
L4ab8a6:steps+=2;
{u32 x=LD(u8,1,(417u+r7),4896934u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ab8cf;
L4ab8af:steps+=3;
r0=(368u+r7);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4896956u,4896951u);r4=p;pc=t;goto out;}
L4ab8bc:steps+=8;
r0=LD(u32,4,(60u+r7),4896956u);
r1=LD(u32,4,(56u+r7),4896959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4896962u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4896963u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4896964u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4896966u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4896975u,4896970u);r4=p;pc=t;goto out;}
L4ab8cf:steps+=6;
{u32 x=LD(u32,4,r4,4896975u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4896976u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4896977u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4896980u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4896981u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ab8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4896992u:goto L4ab8e0;
case 4897054u:goto L4ab91e;
case 4897058u:goto L4ab922;
case 4897092u:goto L4ab944;
case 4897111u:goto L4ab957;
case 4897118u:goto L4ab95e;
case 4897124u:goto L4ab964;
case 4897146u:goto L4ab97a;
case 4897180u:goto L4ab99c;
case 4897203u:goto L4ab9b3;
case 4897210u:goto L4ab9ba;
case 4897214u:goto L4ab9be;
case 4897220u:goto L4ab9c4;
case 4897223u:goto L4ab9c7;
default:goto out_flags;}
L4ab8e0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4896992u);r4=p;}
{u32 x=7831584u,p=r4-4;ST(u32,4,p,x,4896994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4896999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897005u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4897009u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4897010u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4897011u);r4=p;}
r0=LD(u32,4,(8474856u),4897012u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897019u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4897024u);
r6=r1;
r7=LD(u32,4,(188u+r6),4897032u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=8048588u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4897054u,4897049u);r4=p;pc=t;goto out;}
L4ab91e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ab964;
L4ab922:steps+=8;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4897058u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8073240u,p=r4-4;ST(u32,4,p,x,4897062u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4897071u);
ST(u32,4,(44u+r4),r3,4897079u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4897083u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4897092u,4897087u);r4=p;pc=t;goto out;}
L4ab944:steps+=4;
ST(u32,4,(80u+r4),r3,4897092u);
r6=LD(u32,4,(196u+r6),4897096u);
r3=(16u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4897111u,4897106u);r4=p;pc=t;goto out;}
L4ab957:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4897111u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ab9c7;
L4ab95e:steps+=2;
r0=LD(u32,4,(20u+r4),4897118u);
goto L4ab9be;
L4ab964:steps+=6;
r1=LD(u32,4,(184u+r6),4897124u);
r2=LD(u32,4,(0u+r1),4897130u);
r0=LD(u32,4,(8540756u),4897132u);
r2=LD(u32,4,(216u+r2),4897137u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897143u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4897146u,4897144u);r4=p;pc=t;goto out;}
L4ab97a:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4897146u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8048428u,p=r4-4;ST(u32,4,p,x,4897150u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,4897159u);
ST(u32,4,(72u+r4),r3,4897167u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4897171u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4897180u,4897175u);r4=p;pc=t;goto out;}
L4ab99c:steps+=4;
ST(u32,4,(80u+r4),1u,4897180u);
r6=LD(u32,4,(196u+r6),4897188u);
r3=(44u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4897203u,4897198u);r4=p;pc=t;goto out;}
L4ab9b3:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4897203u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ab9c7;
L4ab9ba:steps+=1;
r0=LD(u32,4,(48u+r4),4897210u);
L4ab9be:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897214u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4897220u,4897215u);r4=p;pc=t;goto out;}
L4ab9c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ab9c7:steps+=8;
r1=LD(u32,4,(72u+r4),4897223u);
ST(u32,4,(0u+X->fs),r1,4897227u);
{u32 x=LD(u32,4,r4,4897234u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4897235u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4897236u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4897237u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4897241u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ab9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4897248u:goto L4ab9e0;
case 4897310u:goto L4aba1e;
case 4897314u:goto L4aba22;
case 4897348u:goto L4aba44;
case 4897367u:goto L4aba57;
case 4897374u:goto L4aba5e;
case 4897384u:goto L4aba68;
case 4897387u:goto L4aba6b;
default:goto out_flags;}
L4ab9e0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4897248u);r4=p;}
{u32 x=7831528u,p=r4-4;ST(u32,4,p,x,4897250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4897255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897261u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4897265u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4897266u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4897267u);r4=p;}
r0=LD(u32,4,(8474856u),4897268u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897275u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4897280u);
r6=r1;
r7=LD(u32,4,(196u+r6),4897288u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=8048428u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4897310u,4897305u);r4=p;pc=t;goto out;}
L4aba1e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aba6b;
L4aba22:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4897314u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4897318u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4897327u);
ST(u32,4,(48u+r4),r3,4897335u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4897339u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4897348u,4897343u);r4=p;pc=t;goto out;}
L4aba44:steps+=4;
ST(u32,4,(56u+r4),r3,4897348u);
r6=LD(u32,4,(196u+r6),4897352u);
r3=(20u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4897367u,4897362u);r4=p;pc=t;goto out;}
L4aba57:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4897367u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4aba6b;
L4aba5e:steps+=3;
r0=LD(u32,4,(24u+r4),4897374u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897378u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4897384u,4897379u);r4=p;pc=t;goto out;}
L4aba68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4aba6b:steps+=8;
r1=LD(u32,4,(48u+r4),4897387u);
ST(u32,4,(0u+X->fs),r1,4897391u);
{u32 x=LD(u32,4,r4,4897398u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4897399u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4897400u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4897401u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4897405u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4aba80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4897408u:goto L4aba80;
default:goto out_flags;}
L4aba80:steps+=2;
ST(u8,1,(1306u+r1),0u,4897408u);
{pc=LD(u32,4,r4,4897415u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4aba90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4897424u:goto L4aba90;
case 4897481u:goto L4abac9;
case 4897494u:goto L4abad6;
case 4897507u:goto L4abae3;
case 4897516u:goto L4abaec;
case 4897558u:goto L4abb16;
case 4897581u:goto L4abb2d;
case 4897596u:goto L4abb3c;
case 4897606u:goto L4abb46;
case 4897609u:goto L4abb49;
case 4897637u:goto L4abb65;
case 4897645u:goto L4abb6d;
case 4897672u:goto L4abb88;
case 4897681u:goto L4abb91;
case 4897692u:goto L4abb9c;
case 4897713u:goto L4abbb1;
case 4897722u:goto L4abbba;
case 4897751u:goto L4abbd7;
default:goto out_flags;}
L4aba90:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4897424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4897430u);r4=p;}
{u32 x=7831480u,p=r4-4;ST(u32,4,p,x,4897432u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4897437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897443u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4897447u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4897448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4897449u);r4=p;}
r0=LD(u32,4,(8474856u),4897450u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897457u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4897462u);
r7=r1;
r0=(368u+r7);
{u32 t=6978912u,p=r4-4;ST(u32,4,p,4897481u,4897476u);r4=p;pc=t;goto out;}
L4abac9:steps+=2;
{u32 x=LD(u8,1,(417u+r7),4897481u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4abb88;
L4abad6:steps+=2;
{u32 x=LD(u8,1,(416u+r7),4897494u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4abb88;
L4abae3:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4897507u);r4=p;}
r6=r0;
{u32 t=6978752u,p=r4-4;ST(u32,4,p,4897516u,4897511u);r4=p;pc=t;goto out;}
L4abaec:steps+=7;
ST(u8,1,(1304u+r7),1u,4897516u);
r0=LD(u32,4,(8540544u),4897523u);
{u32 x=8071860u,p=r4-4;ST(u32,4,p,x,4897528u);r4=p;}
r1=(20u+r4);
ST(u32,4,(180u+r7),r0,4897537u);
ST(u32,4,(1320u+r7),1500u,4897543u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4897558u,4897553u);r4=p;pc=t;goto out;}
L4abb16:steps+=4;
ST(u32,4,(56u+r4),0u,4897558u);
r6=LD(u32,4,(192u+r7),4897566u);
r3=(16u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4897581u,4897576u);r4=p;pc=t;goto out;}
L4abb2d:steps+=3;
ST(u32,4,(56u+r4),4294967295u,4897581u);
{u32 x=LD(u32,4,(40u+r4),4897589u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4abb49;
L4abb3c:steps+=3;
r1=LD(u32,4,(20u+r4),4897596u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4897600u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4897606u,4897601u);r4=p;pc=t;goto out;}
L4abb46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4abb49:steps+=7;
r1=LD(u32,4,(196u+r7),4897609u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),15u,4897619u);
ST(u32,4,(36u+r4),r3,4897627u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4897631u);
if(zf)goto L4abb6d;
L4abb65:steps+=4;
r2=LD(u32,4,(0u+r1),4897637u);
r0=LD(u32,4,(0u+r2),4897639u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4897641u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4897645u,4897643u);r4=p;pc=t;goto out;}
L4abb6d:steps+=11;
ST(u32,4,(196u+r7),r3,4897645u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(48u+r4),4897653u);
ST(u32,4,(0u+X->fs),r1,4897657u);
{u32 x=LD(u32,4,r4,4897664u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4897665u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4897666u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4897667u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4897670u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4897671u);r4+=4;goto out;}
L4abb88:steps+=2;
{u32 x=LD(u32,4,(1320u+r7),4897672u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1320u+r7),z,4897672u);}
if(!zf)goto L4abbb1;
L4abb91:steps+=2;
{u32 x=r7,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7002048u,p=r4-4;ST(u32,4,p,4897692u,4897687u);r4=p;pc=t;goto out;}
L4abb9c:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(48u+r4),4897694u);
ST(u32,4,(0u+X->fs),r1,4897698u);
{u32 x=LD(u32,4,r4,4897705u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4897706u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4897707u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4897708u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4897711u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4897712u);r4+=4;goto out;}
L4abbb1:steps+=2;
{u32 x=LD(u8,1,(1306u+r7),4897713u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4abbd7;
L4abbba:steps+=7;
r1=LD(u32,4,(184u+r7),4897722u);
ST(u8,1,(1306u+r7),1u,4897728u);
r2=LD(u32,4,(0u+r1),4897735u);
r0=LD(u32,4,(8540572u),4897737u);
r2=LD(u32,4,(216u+r2),4897742u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897748u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4897751u,4897749u);r4=p;pc=t;goto out;}
L4abbd7:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(48u+r4),4897753u);
ST(u32,4,(0u+X->fs),r1,4897757u);
{u32 x=LD(u32,4,r4,4897764u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4897765u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4897766u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4897767u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4897770u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4897771u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4abbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4897776u:goto L4abbf0;
case 4897800u:goto L4abc08;
case 4897830u:goto L4abc26;
case 4897835u:goto L4abc2b;
case 4897844u:goto L4abc34;
case 4897857u:goto L4abc41;
case 4897876u:goto L4abc54;
default:goto out_flags;}
L4abbf0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4897776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4897782u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4897783u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4897784u);r4=p;}
r6=LD(u32,4,(8u+r5),4897785u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4897788u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(180u+r7),4897791u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4abc26;
L4abc08:steps+=10;
r0=LD(u32,4,(56u+r7),4897800u);
r3=LD(u32,4,(8539488u),4897803u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),4897809u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=215u,p=r4-4;ST(u32,4,p,x,4897812u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897822u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4897830u,4897825u);r4=p;pc=t;goto out;}
L4abc26:steps+=1;
{u32 t=4886128u,p=r4-4;ST(u32,4,p,4897835u,4897830u);r4=p;pc=t;goto out;}
L4abc2b:steps+=2;
{u32 x=LD(u8,1,(417u+r7),4897835u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4abc54;
L4abc34:steps+=3;
r0=(368u+r7);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4897857u,4897852u);r4=p;pc=t;goto out;}
L4abc41:steps+=8;
r0=LD(u32,4,(60u+r7),4897857u);
r1=LD(u32,4,(56u+r7),4897860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4897863u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4897864u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4897865u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4897867u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4897876u,4897871u);r4=p;pc=t;goto out;}
L4abc54:steps+=6;
{u32 x=LD(u32,4,r4,4897876u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4897877u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4897878u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4897881u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4897882u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4abc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4897888u:goto L4abc60;
case 4897909u:goto L4abc75;
case 4897926u:goto L4abc86;
case 4898002u:goto L4abcd2;
default:goto out_flags;}
L4abc60:steps+=8;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4897891u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4897892u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4897893u);r4=p;}
r7=r1;
r6=(368u+r7);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4897902u);r4=p;}
{u32 t=6978592u,p=r4-4;ST(u32,4,p,4897909u,4897904u);r4=p;pc=t;goto out;}
L4abc75:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4897911u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4897912u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4897926u,4897921u);r4=p;pc=t;goto out;}
L4abc86:steps+=22;
r1=LD(u32,4,(0u+r0),4897926u);
ST(u32,4,(400u+r7),r1,4897928u);
r2=LD(u32,4,(4u+r0),4897934u);
ST(u32,4,(404u+r7),r2,4897937u);
r1=LD(u32,4,(8u+r0),4897943u);
ST(u32,4,(408u+r7),r1,4897946u);
r2=LD(u32,4,(12u+r0),4897952u);
ST(u32,4,(412u+r7),r2,4897955u);
r1=LD(u32,4,(0u+r0),4897961u);
ST(u32,4,(0u+r6),r1,4897963u);
r2=LD(u32,4,(4u+r0),4897965u);
ST(u32,4,(4u+r6),r2,4897968u);
r1=LD(u32,4,(8u+r0),4897971u);
ST(u32,4,(8u+r6),r1,4897974u);
r2=LD(u32,4,(12u+r0),4897977u);
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4897980u);r4=p;}
ST(u32,4,(12u+r6),r2,4897985u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4897988u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4898002u,4897997u);r4=p;pc=t;goto out;}
L4abcd2:steps+=18;
r1=LD(u32,4,(0u+r0),4898002u);
ST(u32,4,(384u+r7),r1,4898004u);
r2=LD(u32,4,(4u+r0),4898010u);
ST(u32,4,(388u+r7),r2,4898013u);
r1=LD(u32,4,(8u+r0),4898019u);
ST(u32,4,(392u+r7),r1,4898022u);
r2=LD(u32,4,(12u+r0),4898028u);
ST(u32,4,(396u+r7),r2,4898031u);
ST(u32,4,(1320u+r7),100u,4898037u);
ST(u32,4,(444u+r7),r3,4898047u);
ST(u32,4,(440u+r7),r3,4898053u);
ST(u32,4,(452u+r7),r3,4898059u);
ST(u32,4,(448u+r7),r3,4898065u);
{u32 x=LD(u32,4,r4,4898071u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4898072u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4898073u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4898077u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4abd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4898080u:goto L4abd20;
case 4898104u:goto L4abd38;
case 4898115u:goto L4abd43;
case 4898125u:goto L4abd4d;
case 4898138u:goto L4abd5a;
case 4898158u:goto L4abd6e;
case 4898178u:goto L4abd82;
case 4898252u:goto L4abdcc;
case 4898309u:goto L4abe05;
case 4898321u:goto L4abe11;
default:goto out_flags;}
L4abd20:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4898080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4898089u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4898090u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4898091u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4898092u);r4=p;}
r5=r1;
{u32 x=LD(u8,1,(417u+r5),4898095u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4abd4d;
L4abd38:steps+=2;
r0=(368u+r5);
{u32 t=6978912u,p=r4-4;ST(u32,4,p,4898115u,4898110u);r4=p;pc=t;goto out;}
L4abd43:steps+=8;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4898117u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4898118u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4898119u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4898120u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4898123u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4898124u);r4+=4;goto out;}
L4abd4d:steps+=2;
{u32 x=LD(u32,4,(1320u+r5),4898125u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1320u+r5),z,4898125u);}
if(!zf)goto L4abe11;
L4abd5a:steps+=4;
r6=(368u+r5);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4898144u);r4=p;}
ST(u8,1,(1304u+r5),0u,4898146u);
{u32 t=6978752u,p=r4-4;ST(u32,4,p,4898158u,4898153u);r4=p;pc=t;goto out;}
L4abd6e:steps+=6;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4898158u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4898163u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4898178u,4898173u);r4=p;pc=t;goto out;}
L4abd82:steps+=22;
r1=LD(u32,4,(0u+r0),4898178u);
ST(u32,4,(384u+r5),r1,4898180u);
r2=LD(u32,4,(4u+r0),4898186u);
ST(u32,4,(388u+r5),r2,4898189u);
r1=LD(u32,4,(8u+r0),4898195u);
ST(u32,4,(392u+r5),r1,4898198u);
r2=LD(u32,4,(12u+r0),4898204u);
ST(u32,4,(396u+r5),r2,4898207u);
r1=LD(u32,4,(0u+r0),4898213u);
ST(u32,4,(0u+r6),r1,4898215u);
r2=LD(u32,4,(4u+r0),4898217u);
ST(u32,4,(4u+r6),r2,4898220u);
r1=LD(u32,4,(8u+r0),4898223u);
ST(u32,4,(8u+r6),r1,4898226u);
r2=LD(u32,4,(12u+r0),4898229u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4898232u);r4=p;}
ST(u32,4,(12u+r6),r2,4898234u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4898237u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4898252u,4898247u);r4=p;pc=t;goto out;}
L4abdcc:steps+=12;
r1=LD(u32,4,(0u+r0),4898252u);
ST(u32,4,(400u+r5),r1,4898254u);
r2=LD(u32,4,(4u+r0),4898260u);
ST(u32,4,(404u+r5),r2,4898263u);
r1=LD(u32,4,(8u+r0),4898269u);
ST(u32,4,(408u+r5),r1,4898272u);
r2=LD(u32,4,(12u+r0),4898278u);
ST(u32,4,(412u+r5),r2,4898281u);
r0=LD(u32,4,(8539196u),4898287u);
r7=(140u+r5);
ST(u32,4,(180u+r5),r0,4898298u);
{u32 t=7002048u,p=r4-4;ST(u32,4,p,4898309u,4898304u);r4=p;pc=t;goto out;}
L4abe05:steps+=3;
r3=8494600u;
r6=r5;
{u32 t=4900400u,p=r4-4;ST(u32,4,p,4898321u,4898316u);r4=p;pc=t;goto out;}
L4abe11:steps+=8;
{u32 x=LD(u32,4,r4,4898321u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4898324u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4898325u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4898326u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4898329u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4898330u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4abe20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4898336u:goto L4abe20;
case 4898360u:goto L4abe38;
case 4898390u:goto L4abe56;
case 4898395u:goto L4abe5b;
case 4898408u:goto L4abe68;
case 4898427u:goto L4abe7b;
default:goto out_flags;}
L4abe20:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4898336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4898342u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4898343u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4898344u);r4=p;}
r6=LD(u32,4,(8u+r5),4898345u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4898348u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(180u+r7),4898351u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4abe56;
L4abe38:steps+=10;
r0=LD(u32,4,(56u+r7),4898360u);
r3=LD(u32,4,(8539488u),4898363u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),4898369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=215u,p=r4-4;ST(u32,4,p,x,4898372u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898382u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4898390u,4898385u);r4=p;pc=t;goto out;}
L4abe56:steps+=1;
{u32 t=4886128u,p=r4-4;ST(u32,4,p,4898395u,4898390u);r4=p;pc=t;goto out;}
L4abe5b:steps+=3;
r0=(368u+r7);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4898408u,4898403u);r4=p;pc=t;goto out;}
L4abe68:steps+=8;
r0=LD(u32,4,(60u+r7),4898408u);
r1=LD(u32,4,(56u+r7),4898411u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898414u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4898415u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4898416u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4898418u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4898427u,4898422u);r4=p;pc=t;goto out;}
L4abe7b:steps+=6;
{u32 x=LD(u32,4,r4,4898427u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4898428u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4898429u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4898432u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4898433u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4abe90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4898448u:goto L4abe90;
case 4898471u:goto L4abea7;
case 4898475u:goto L4abeab;
case 4898493u:goto L4abebd;
case 4898506u:goto L4abeca;
case 4898519u:goto L4abed7;
case 4898528u:goto L4abee0;
case 4898537u:goto L4abee9;
case 4898544u:goto L4abef0;
case 4898550u:goto L4abef6;
case 4898552u:goto L4abef8;
case 4898565u:goto L4abf05;
case 4898574u:goto L4abf0e;
case 4898590u:goto L4abf1e;
case 4898598u:goto L4abf26;
case 4898615u:goto L4abf37;
case 4898625u:goto L4abf41;
case 4898636u:goto L4abf4c;
case 4898646u:goto L4abf56;
case 4898650u:goto L4abf5a;
case 4898664u:goto L4abf68;
case 4898676u:goto L4abf74;
case 4898696u:goto L4abf88;
case 4898701u:goto L4abf8d;
case 4898706u:goto L4abf92;
case 4898711u:goto L4abf97;
case 4898725u:goto L4abfa5;
case 4898737u:goto L4abfb1;
case 4898760u:goto L4abfc8;
case 4898765u:goto L4abfcd;
case 4898770u:goto L4abfd2;
case 4898782u:goto L4abfde;
case 4898807u:goto L4abff7;
case 4898821u:goto L4ac005;
default:goto out_flags;}
L4abe90:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4898448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4898449u);r4=p;}
r7=r1;
r0=LD(u32,4,(12u+r7),4898452u);
r6=LD(u32,4,(2408u+r0),4898455u);
r1=LD(u32,4,(4u+r6),4898461u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4898464u);r4=p;}
{u32 t=LD(u32,4,(7963784u),4898465u),p=r4-4;ST(u32,4,p,4898471u,4898465u);r4=p;pc=t;goto out;}
L4abea7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4abef0;
L4abeab:steps+=7;
r2=LD(u32,4,(44u+r6),4898475u);
r0=LD(u32,4,(4u+r6),4898478u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4898481u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4898483u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4898485u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4898486u);r4=p;}
{u32 t=LD(u32,4,(7963812u),4898487u),p=r4-4;ST(u32,4,p,4898493u,4898487u);r4=p;pc=t;goto out;}
L4abebd:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac005;
L4abeca:steps+=4;
r1=LD(u32,4,(12u+r7),4898506u);
r0=LD(u32,4,(2088u+r1),4898509u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4abf05;
L4abed7:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4898519u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4abef6;
L4abee0:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4898528u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4abef6;
L4abee9:steps+=2;
r0=1u;
goto L4abef8;
L4abef0:steps+=2;
ST(u8,1,(16u+r6),0u,4898544u);
{if(steps>=X->end){pc=4898506u;goto out_flags;}goto L4abeca;}
L4abef6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4abef8:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac005;
L4abf05:steps+=2;
{u32 x=LD(u32,4,(2372u+r1),4898565u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4abf26;
L4abf0e:steps+=4;
r1=LD(u32,4,(2372u+r1),4898574u);
r2=LD(u32,4,(0u+r1),4898580u);
r0=LD(u32,4,(368u+r2),4898582u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4898590u,4898588u);r4=p;pc=t;goto out;}
L4abf1e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac005;
L4abf26:steps+=5;
r0=LD(u32,4,(120u+r7),4898598u);
r2=LD(u32,4,(136u+r0),4898601u);
r6=LD(u32,4,(12u+r4),4898607u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4abf41;
L4abf37:steps+=2;
{u32 x=LD(u8,1,(72u+r0),4898615u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac005;
L4abf41:steps+=3;
r1=LD(u32,4,(116u+r7),4898625u);
{u32 x=r6,y=(LD(u32,4,(136u+r1),4898628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4abf56;
L4abf4c:steps+=2;
{u32 x=LD(u8,1,(72u+r1),4898636u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac005;
L4abf56:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4abf97;
L4abf5a:steps+=5;
r2=LD(u32,4,(0u+r0),4898650u);
r1=r0;
r0=LD(u32,4,(148u+r2),4898654u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4898660u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4898664u,4898662u);r4=p;pc=t;goto out;}
L4abf68:steps+=3;
r6=LD(u32,4,(12u+r7),4898664u);
{u32 x=LD(u32,4,(2432u+r6),4898667u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4abf8d;
L4abf74:steps+=4;
ST(u8,1,(1188u+r7),1u,4898676u);
r0=LD(u32,4,(2408u+r6),4898683u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4898689u);r4=p;}
{u32 t=4979328u,p=r4-4;ST(u32,4,p,4898696u,4898691u);r4=p;pc=t;goto out;}
L4abf88:steps+=3;
{u32 x=LD(u32,4,r4,4898696u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4898697u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4898698u);r4+=8;goto out;}
L4abf8d:steps+=1;
{u32 t=4528480u,p=r4-4;ST(u32,4,p,4898706u,4898701u);r4=p;pc=t;goto out;}
L4abf92:steps+=3;
{u32 x=LD(u32,4,r4,4898706u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4898707u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4898708u);r4+=8;goto out;}
L4abf97:steps+=4;
r2=LD(u32,4,(12u+r7),4898711u);
r0=LD(u32,4,(2432u+r2),4898714u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4abfcd;
L4abfa5:steps+=4;
r0=LD(u32,4,(0u+r1),4898725u);
r2=LD(u32,4,(148u+r0),4898727u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4898733u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4898737u,4898735u);r4=p;pc=t;goto out;}
L4abfb1:steps+=5;
r0=LD(u32,4,(12u+r7),4898737u);
ST(u8,1,(1188u+r7),1u,4898740u);
r0=LD(u32,4,(2408u+r0),4898747u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4898753u);r4=p;}
{u32 t=4979328u,p=r4-4;ST(u32,4,p,4898760u,4898755u);r4=p;pc=t;goto out;}
L4abfc8:steps+=3;
{u32 x=LD(u32,4,r4,4898760u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4898761u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4898762u);r4+=8;goto out;}
L4abfcd:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac005;
L4abfd2:steps+=4;
r2=LD(u32,4,(0u+r1),4898770u);
r0=LD(u32,4,(148u+r2),4898772u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4898778u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4898782u,4898780u);r4=p;pc=t;goto out;}
L4abfde:steps+=6;
r1=LD(u32,4,(12u+r7),4898782u);
ST(u8,1,(1188u+r7),1u,4898785u);
r2=LD(u32,4,(848u+r1),4898792u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4898798u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4898800u);r4=p;}
{u32 t=LD(u32,4,(7963764u),4898801u),p=r4-4;ST(u32,4,p,4898807u,4898801u);r4=p;pc=t;goto out;}
L4abff7:steps+=3;
r0=LD(u32,4,(12u+r7),4898807u);
r0=LD(u32,4,(2408u+r0),4898810u);
{u32 t=4979488u,p=r4-4;ST(u32,4,p,4898821u,4898816u);r4=p;pc=t;goto out;}
L4ac005:steps+=3;
{u32 x=LD(u32,4,r4,4898821u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4898822u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4898823u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ac010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4898832u:goto L4ac010;
case 4898848u:goto L4ac020;
case 4898857u:goto L4ac029;
case 4898866u:goto L4ac032;
case 4898873u:goto L4ac039;
case 4898875u:goto L4ac03b;
case 4898884u:goto L4ac044;
case 4898893u:goto L4ac04d;
case 4898909u:goto L4ac05d;
case 4898913u:goto L4ac061;
case 4898930u:goto L4ac072;
case 4898935u:goto L4ac077;
case 4898946u:goto L4ac082;
case 4898951u:goto L4ac087;
case 4898975u:goto L4ac09f;
default:goto out_flags;}
L4ac010:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4898832u);r4=p;}
r6=r1;
r1=LD(u32,4,(12u+r6),4898835u);
r0=LD(u32,4,(2088u+r1),4898838u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac044;
L4ac020:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4898848u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac039;
L4ac029:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4898857u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac039;
L4ac032:steps+=2;
r0=1u;
goto L4ac03b;
L4ac039:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ac03b:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac09f;
L4ac044:steps+=2;
{u32 x=LD(u32,4,(2372u+r1),4898884u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac061;
L4ac04d:steps+=4;
r1=LD(u32,4,(2372u+r1),4898893u);
r0=LD(u32,4,(0u+r1),4898899u);
r2=LD(u32,4,(368u+r0),4898901u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4898909u,4898907u);r4=p;pc=t;goto out;}
L4ac05d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac09f;
L4ac061:steps+=5;
r0=LD(u32,4,(120u+r6),4898913u);
r1=LD(u32,4,(8u+r4),4898916u);
{u32 x=r1,y=(LD(u32,4,(136u+r0),4898920u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(16u))<<0)&255u);
if(!zf)goto L4ac077;
L4ac072:steps+=2;
{u32 x=LD(u8,1,(72u+r0),4898930u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac09f;
L4ac077:steps+=3;
r0=LD(u32,4,(116u+r6),4898935u);
{u32 x=r1,y=(LD(u32,4,(136u+r0),4898938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac087;
L4ac082:steps+=2;
{u32 x=LD(u8,1,(72u+r0),4898946u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac09f;
L4ac087:steps+=7;
r1=LD(u32,4,(12u+r6),4898951u);
r0=LD(u32,4,(0u+r1),4898954u);
r2=LD(u32,4,(8540016u),4898956u);
{u32 x=LD(u32,4,r4,4898962u);r4+=4;r6=x;}
ST(u32,4,(4u+r4),r2,4898963u);
r0=LD(u32,4,(216u+r0),4898967u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L4ac09f:steps+=2;
{u32 x=LD(u32,4,r4,4898975u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4898976u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ac0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4898992u:goto L4ac0b0;
case 4899052u:goto L4ac0ec;
case 4899068u:goto L4ac0fc;
case 4899076u:goto L4ac104;
case 4899095u:goto L4ac117;
case 4899103u:goto L4ac11f;
case 4899122u:goto L4ac132;
case 4899126u:goto L4ac136;
case 4899140u:goto L4ac144;
case 4899150u:goto L4ac14e;
case 4899169u:goto L4ac161;
case 4899173u:goto L4ac165;
case 4899187u:goto L4ac173;
case 4899195u:goto L4ac17b;
case 4899198u:goto L4ac17e;
case 4899207u:goto L4ac187;
case 4899214u:goto L4ac18e;
case 4899219u:goto L4ac193;
case 4899238u:goto L4ac1a6;
case 4899242u:goto L4ac1aa;
case 4899256u:goto L4ac1b8;
case 4899276u:goto L4ac1cc;
case 4899283u:goto L4ac1d3;
case 4899302u:goto L4ac1e6;
case 4899324u:goto L4ac1fc;
case 4899333u:goto L4ac205;
case 4899347u:goto L4ac213;
case 4899367u:goto L4ac227;
case 4899374u:goto L4ac22e;
case 4899393u:goto L4ac241;
case 4899427u:goto L4ac263;
case 4899443u:goto L4ac273;
case 4899454u:goto L4ac27e;
case 4899463u:goto L4ac287;
case 4899472u:goto L4ac290;
case 4899480u:goto L4ac298;
case 4899496u:goto L4ac2a8;
case 4899500u:goto L4ac2ac;
case 4899514u:goto L4ac2ba;
case 4899530u:goto L4ac2ca;
case 4899543u:goto L4ac2d7;
case 4899551u:goto L4ac2df;
case 4899558u:goto L4ac2e6;
case 4899563u:goto L4ac2eb;
case 4899570u:goto L4ac2f2;
case 4899578u:goto L4ac2fa;
case 4899594u:goto L4ac30a;
case 4899602u:goto L4ac312;
case 4899616u:goto L4ac320;
case 4899636u:goto L4ac334;
case 4899643u:goto L4ac33b;
case 4899648u:goto L4ac340;
case 4899659u:goto L4ac34b;
case 4899673u:goto L4ac359;
case 4899693u:goto L4ac36d;
case 4899700u:goto L4ac374;
case 4899707u:goto L4ac37b;
case 4899712u:goto L4ac380;
case 4899722u:goto L4ac38a;
case 4899733u:goto L4ac395;
case 4899735u:goto L4ac397;
case 4899767u:goto L4ac3b7;
case 4899788u:goto L4ac3cc;
case 4899795u:goto L4ac3d3;
case 4899799u:goto L4ac3d7;
case 4899800u:goto L4ac3d8;
case 4899805u:goto L4ac3dd;
case 4899808u:goto L4ac3e0;
default:goto out_flags;}
L4ac0b0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4898992u);r4=p;}
{u32 x=7831432u,p=r4-4;ST(u32,4,p,x,4898994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4898999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4899005u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4899009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4899010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4899011u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4899012u);r4=p;}
r0=LD(u32,4,(8474856u),4899013u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4899020u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4899025u);
r5=r1;
r0=LD(u32,4,(52u+r5),4899033u);
r1=LD(u32,4,(92u+r4),4899036u);
{u32 x=r1,y=(LD(u32,4,(136u+r0),4899040u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac287;
L4ac0ec:steps+=3;
r7=(288u+r0);
r2=8048420u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4899068u,4899063u);r4=p;pc=t;goto out;}
L4ac0fc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac241;
L4ac104:steps+=4;
r7=LD(u32,4,(52u+r5),4899076u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=8073240u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4899095u,4899090u);r4=p;pc=t;goto out;}
L4ac117:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac241;
L4ac11f:steps+=4;
r7=LD(u32,4,(52u+r5),4899103u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=8073196u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4899122u,4899117u);r4=p;pc=t;goto out;}
L4ac132:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac14e;
L4ac136:steps+=3;
{u32 x=8073248u,p=r4-4;ST(u32,4,p,x,4899126u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4899140u,4899135u);r4=p;pc=t;goto out;}
L4ac144:steps+=2;
ST(u32,4,(84u+r4),1u,4899140u);
goto L4ac17b;
L4ac14e:steps+=4;
r7=LD(u32,4,(52u+r5),4899150u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=8048488u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4899169u,4899164u);r4=p;pc=t;goto out;}
L4ac161:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac193;
L4ac165:steps+=3;
{u32 x=8048488u,p=r4-4;ST(u32,4,p,x,4899173u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4899187u,4899182u);r4=p;pc=t;goto out;}
L4ac173:steps+=1;
ST(u32,4,(84u+r4),2u,4899187u);
L4ac17b:steps+=1;
r6=LD(u32,4,(52u+r5),4899195u);
L4ac17e:steps+=2;
r3=(20u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4899207u,4899202u);r4=p;pc=t;goto out;}
L4ac187:steps+=2;
r1=r3;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4899214u,4899209u);r4=p;pc=t;goto out;}
L4ac18e:steps+=1;
goto L4ac3e0;
L4ac193:steps+=4;
r7=LD(u32,4,(52u+r5),4899219u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=8048588u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4899238u,4899233u);r4=p;pc=t;goto out;}
L4ac1a6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac1e6;
L4ac1aa:steps+=3;
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4899242u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4899256u,4899251u);r4=p;pc=t;goto out;}
L4ac1b8:steps+=4;
ST(u32,4,(84u+r4),3u,4899256u);
r6=LD(u32,4,(52u+r5),4899264u);
r3=(20u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4899276u,4899271u);r4=p;pc=t;goto out;}
L4ac1cc:steps+=2;
r1=r3;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4899283u,4899278u);r4=p;pc=t;goto out;}
L4ac1d3:steps+=4;
r0=LD(u32,4,(1200u+r5),4899283u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1200u+r5),r0,4899291u);
goto L4ac3e0;
L4ac1e6:steps+=6;
r1=LD(u32,4,(52u+r5),4899302u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4899305u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4899313u);r4=p;}
r2=8048388u;
{u32 t=4404704u,p=r4-4;ST(u32,4,p,4899324u,4899319u);r4=p;pc=t;goto out;}
L4ac1fc:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac3e0;
L4ac205:steps+=3;
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4899333u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4899347u,4899342u);r4=p;pc=t;goto out;}
L4ac213:steps+=4;
ST(u32,4,(84u+r4),4u,4899347u);
r6=LD(u32,4,(52u+r5),4899355u);
r3=(20u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4899367u,4899362u);r4=p;pc=t;goto out;}
L4ac227:steps+=2;
r1=r3;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4899374u,4899369u);r4=p;pc=t;goto out;}
L4ac22e:steps+=4;
r2=LD(u32,4,(1200u+r5),4899374u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(1200u+r5),r2,4899382u);
goto L4ac3e0;
L4ac241:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4899393u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4899397u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4899406u);
ST(u32,4,(48u+r4),r3,4899414u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4899418u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4899427u,4899422u);r4=p;pc=t;goto out;}
L4ac263:steps+=4;
ST(u32,4,(84u+r4),r3,4899427u);
r6=LD(u32,4,(52u+r5),4899431u);
r3=(20u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4899443u,4899438u);r4=p;pc=t;goto out;}
L4ac273:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4899443u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac3e0;
L4ac27e:steps+=2;
r0=LD(u32,4,(24u+r4),4899454u);
goto L4ac3d7;
L4ac287:steps+=4;
r0=LD(u32,4,(60u+r5),4899463u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac2eb;
L4ac290:steps+=2;
{u32 x=r1,y=(LD(u32,4,(136u+r0),4899472u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac2eb;
L4ac298:steps+=3;
r7=(288u+r0);
r2=8048420u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4899496u,4899491u);r4=p;pc=t;goto out;}
L4ac2a8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac2ca;
L4ac2ac:steps+=3;
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4899500u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4899514u,4899509u);r4=p;pc=t;goto out;}
L4ac2ba:steps+=3;
ST(u32,4,(84u+r4),5u,4899514u);
r6=LD(u32,4,(60u+r5),4899522u);
{if(steps>=X->end){pc=4899198u;goto out_flags;}goto L4ac17e;}
L4ac2ca:steps+=3;
r6=(312u+r5);
r0=r6;
{u32 t=4405072u,p=r4-4;ST(u32,4,p,4899543u,4899538u);r4=p;pc=t;goto out;}
L4ac2d7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac3e0;
L4ac2df:steps+=3;
r1=LD(u32,4,(0u+r6),4899551u);
r2=LD(u32,4,(4u+r6),4899553u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4899558u,4899556u);r4=p;pc=t;goto out;}
L4ac2e6:steps+=1;
goto L4ac3e0;
L4ac2eb:steps+=3;
r0=LD(u32,4,(56u+r5),4899563u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac340;
L4ac2f2:steps+=2;
{u32 x=r1,y=(LD(u32,4,(136u+r0),4899570u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac340;
L4ac2fa:steps+=3;
r7=(288u+r0);
r2=8071860u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4899594u,4899589u);r4=p;pc=t;goto out;}
L4ac30a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac3e0;
L4ac312:steps+=3;
{u32 x=8071860u,p=r4-4;ST(u32,4,p,x,4899602u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4899616u,4899611u);r4=p;pc=t;goto out;}
L4ac320:steps+=4;
ST(u32,4,(84u+r4),6u,4899616u);
r6=LD(u32,4,(56u+r5),4899624u);
r3=(20u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4899636u,4899631u);r4=p;pc=t;goto out;}
L4ac334:steps+=2;
r1=r3;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4899643u,4899638u);r4=p;pc=t;goto out;}
L4ac33b:steps+=1;
goto L4ac3e0;
L4ac340:steps+=3;
r0=LD(u32,4,(100u+r5),4899648u);
{u32 x=r1,y=(LD(u32,4,(136u+r0),4899651u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac37b;
L4ac34b:steps+=3;
{u32 x=8073264u,p=r4-4;ST(u32,4,p,x,4899659u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4899673u,4899668u);r4=p;pc=t;goto out;}
L4ac359:steps+=4;
ST(u32,4,(84u+r4),7u,4899673u);
r6=LD(u32,4,(100u+r5),4899681u);
r3=(20u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4899693u,4899688u);r4=p;pc=t;goto out;}
L4ac36d:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4899693u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac3e0;
L4ac374:steps+=3;
r1=LD(u32,4,(24u+r4),4899700u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4899704u);r4=p;}
goto L4ac3d8;
L4ac37b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(80u+r5);
L4ac380:steps+=3;
r2=LD(u32,4,(0u+r0),4899712u);
{u32 x=r1,y=(LD(u32,4,(136u+r2),4899714u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac397;
L4ac38a:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4899712u;goto out_flags;}goto L4ac380;}
L4ac395:steps+=1;
goto L4ac3e0;
L4ac397:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4899735u);r4=p;}
{u32 x=8073208u,p=r4-4;ST(u32,4,p,x,4899737u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4899746u);
ST(u32,4,(76u+r4),r3,4899754u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4899758u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4899767u,4899762u);r4=p;pc=t;goto out;}
L4ac3b7:steps+=4;
ST(u32,4,(84u+r4),8u,4899767u);
r6=LD(u32,4,(80u+r5+(r6<<2)),4899775u);
r3=(48u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4899788u,4899783u);r4=p;pc=t;goto out;}
L4ac3cc:steps+=2;
{u32 x=LD(u32,4,(72u+r4),4899788u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac3e0;
L4ac3d3:steps+=1;
r0=LD(u32,4,(52u+r4),4899795u);
L4ac3d7:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4899799u);r4=p;}
L4ac3d8:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4899805u,4899800u);r4=p;pc=t;goto out;}
L4ac3dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac3e0:steps+=9;
r1=LD(u32,4,(76u+r4),4899808u);
ST(u32,4,(0u+X->fs),r1,4899812u);
{u32 x=LD(u32,4,r4,4899819u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4899820u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4899821u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4899822u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4899823u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4899827u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ac400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4899840u:goto L4ac400;
case 4899900u:goto L4ac43c;
case 4899914u:goto L4ac44a;
case 4899918u:goto L4ac44e;
case 4899927u:goto L4ac457;
case 4899936u:goto L4ac460;
case 4899950u:goto L4ac46e;
case 4899962u:goto L4ac47a;
case 4899970u:goto L4ac482;
case 4899980u:goto L4ac48c;
case 4899984u:goto L4ac490;
case 4899994u:goto L4ac49a;
case 4899998u:goto L4ac49e;
case 4900008u:goto L4ac4a8;
case 4900013u:goto L4ac4ad;
case 4900033u:goto L4ac4c1;
case 4900035u:goto L4ac4c3;
case 4900054u:goto L4ac4d6;
case 4900065u:goto L4ac4e1;
case 4900077u:goto L4ac4ed;
case 4900087u:goto L4ac4f7;
case 4900095u:goto L4ac4ff;
case 4900108u:goto L4ac50c;
case 4900128u:goto L4ac520;
case 4900133u:goto L4ac525;
case 4900144u:goto L4ac530;
case 4900156u:goto L4ac53c;
case 4900170u:goto L4ac54a;
case 4900174u:goto L4ac54e;
case 4900195u:goto L4ac563;
case 4900215u:goto L4ac577;
case 4900219u:goto L4ac57b;
case 4900235u:goto L4ac58b;
case 4900245u:goto L4ac595;
case 4900249u:goto L4ac599;
case 4900268u:goto L4ac5ac;
case 4900282u:goto L4ac5ba;
case 4900298u:goto L4ac5ca;
case 4900300u:goto L4ac5cc;
case 4900313u:goto L4ac5d9;
case 4900325u:goto L4ac5e5;
case 4900335u:goto L4ac5ef;
case 4900339u:goto L4ac5f3;
case 4900349u:goto L4ac5fd;
case 4900353u:goto L4ac601;
case 4900372u:goto L4ac614;
default:goto out_flags;}
L4ac400:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4899840u);r4=p;}
{u32 x=7831328u,p=r4-4;ST(u32,4,p,x,4899842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4899847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4899853u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4899857u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4899858u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4899859u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4899860u);r4=p;}
r0=LD(u32,4,(8474856u),4899861u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4899868u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4899873u);
r5=r1;
r0=LD(u32,4,(52u+r5),4899881u);
r1=LD(u32,4,(92u+r4),4899884u);
{u32 x=r1,y=(LD(u32,4,(136u+r0),4899888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac525;
L4ac43c:steps+=3;
r7=LD(u32,4,(96u+r4),4899900u);
r2=8048512u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4899914u,4899909u);r4=p;pc=t;goto out;}
L4ac44a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac46e;
L4ac44e:steps+=2;
{u32 x=LD(u32,4,(304u+r5),4899918u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac460;
L4ac457:steps+=2;
{u32 x=LD(u32,4,(308u+r5),4899927u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac46e;
L4ac460:steps+=3;
r1=LD(u32,4,(304u+r5),4899936u);
r2=LD(u32,4,(308u+r5),4899942u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4899950u,4899948u);r4=p;pc=t;goto out;}
L4ac46e:steps+=4;
r0=LD(u32,4,(60u+r5),4899950u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=3u;
if(zf)goto L4ac4d6;
L4ac47a:steps+=2;
{u32 x=LD(u32,4,(136u+r0),4899962u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac4d6;
L4ac482:steps+=2;
r2=8048512u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4899980u,4899975u);r4=p;pc=t;goto out;}
L4ac48c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac49e;
L4ac490:steps+=2;
r2=8073276u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4899994u,4899989u);r4=p;pc=t;goto out;}
L4ac49a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac4d6;
L4ac49e:steps+=3;
r0=LD(u32,4,(1188u+r5),4899998u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4ac4c3;
L4ac4a8:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4ac4d6;
L4ac4ad:steps+=6;
r1=LD(u32,4,(48u+r5),4900013u);
r0=LD(u32,4,(0u+r1),4900016u);
r2=LD(u32,4,(8538888u),4900018u);
r0=LD(u32,4,(216u+r0),4900024u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4900030u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4900033u,4900031u);r4=p;pc=t;goto out;}
L4ac4c1:steps+=1;
goto L4ac4d6;
L4ac4c3:steps+=6;
r1=LD(u32,4,(48u+r5),4900035u);
r2=LD(u32,4,(0u+r1),4900038u);
r0=LD(u32,4,(8539524u),4900040u);
r2=LD(u32,4,(216u+r2),4900045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900051u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4900054u,4900052u);r4=p;pc=t;goto out;}
L4ac4d6:steps+=3;
r0=LD(u32,4,(60u+r5),4900054u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac614;
L4ac4e1:steps+=2;
{u32 x=LD(u32,4,(136u+r0),4900065u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac614;
L4ac4ed:steps+=2;
r2=8060608u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4900087u,4900082u);r4=p;pc=t;goto out;}
L4ac4f7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac614;
L4ac4ff:steps+=2;
{u32 x=LD(u32,4,(1188u+r5),4900095u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac614;
L4ac50c:steps+=6;
r1=LD(u32,4,(48u+r5),4900108u);
r0=LD(u32,4,(0u+r1),4900111u);
r2=LD(u32,4,(8539932u),4900113u);
r0=LD(u32,4,(216u+r0),4900119u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4900125u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4900128u,4900126u);r4=p;pc=t;goto out;}
L4ac520:steps+=1;
goto L4ac614;
L4ac525:steps+=3;
r0=LD(u32,4,(60u+r5),4900133u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac614;
L4ac530:steps+=2;
{u32 x=r1,y=(LD(u32,4,(136u+r0),4900144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac614;
L4ac53c:steps+=3;
r7=LD(u32,4,(96u+r4),4900156u);
r2=8073276u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4900170u,4900165u);r4=p;pc=t;goto out;}
L4ac54a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac57b;
L4ac54e:steps+=4;
{u32 x=LD(u32,4,(1208u+r5),4900174u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1208u+r5),z,4900174u);}
{u32 x=8073240u,p=r4-4;ST(u32,4,p,x,4900181u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4900195u,4900190u);r4=p;pc=t;goto out;}
L4ac563:steps+=4;
ST(u32,4,(84u+r4),0u,4900195u);
r6=LD(u32,4,(52u+r5),4900203u);
r3=(20u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4900215u,4900210u);r4=p;pc=t;goto out;}
L4ac577:steps+=2;
r1=r3;
goto L4ac5cc;
L4ac57b:steps+=4;
r1=LD(u32,4,(60u+r5),4900219u);
r6=1u;
{u32 x=LD(u32,4,(136u+r1),4900227u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac5d9;
L4ac58b:steps+=2;
r2=8048512u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4900245u,4900240u);r4=p;pc=t;goto out;}
L4ac595:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac5d9;
L4ac599:steps+=6;
r1=LD(u32,4,(48u+r5),4900249u);
r2=LD(u32,4,(0u+r1),4900252u);
r0=LD(u32,4,(8540096u),4900254u);
r2=LD(u32,4,(216u+r2),4900259u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900265u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4900268u,4900266u);r4=p;pc=t;goto out;}
L4ac5ac:steps+=3;
{u32 x=8073196u,p=r4-4;ST(u32,4,p,x,4900268u);r4=p;}
r1=(52u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4900282u,4900277u);r4=p;pc=t;goto out;}
L4ac5ba:steps+=4;
ST(u32,4,(84u+r4),r6,4900282u);
r6=LD(u32,4,(52u+r5),4900286u);
r3=(48u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4900298u,4900293u);r4=p;pc=t;goto out;}
L4ac5ca:steps+=1;
r1=r3;
L4ac5cc:steps+=2;
ST(u32,4,(84u+r4),4294967295u,4900300u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4900313u,4900308u);r4=p;pc=t;goto out;}
L4ac5d9:steps+=3;
r0=LD(u32,4,(60u+r5),4900313u);
{u32 x=LD(u32,4,(136u+r0),4900316u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac614;
L4ac5e5:steps+=2;
r2=8048512u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4900335u,4900330u);r4=p;pc=t;goto out;}
L4ac5ef:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac601;
L4ac5f3:steps+=2;
r2=8073276u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4900349u,4900344u);r4=p;pc=t;goto out;}
L4ac5fd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac614;
L4ac601:steps+=6;
r1=LD(u32,4,(48u+r5),4900353u);
r2=LD(u32,4,(0u+r1),4900356u);
r0=LD(u32,4,(8539524u),4900358u);
r2=LD(u32,4,(216u+r2),4900363u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900369u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4900372u,4900370u);r4=p;pc=t;goto out;}
L4ac614:steps+=9;
r1=LD(u32,4,(76u+r4),4900372u);
ST(u32,4,(0u+X->fs),r1,4900376u);
{u32 x=LD(u32,4,r4,4900383u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4900384u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4900385u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4900386u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4900387u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4900391u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ac630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4900400u:goto L4ac630;
case 4900454u:goto L4ac666;
case 4900462u:goto L4ac66e;
case 4900469u:goto L4ac675;
case 4900491u:goto L4ac68b;
case 4900497u:goto L4ac691;
case 4900499u:goto L4ac693;
case 4900501u:goto L4ac695;
case 4900536u:goto L4ac6b8;
case 4900551u:goto L4ac6c7;
case 4900565u:goto L4ac6d5;
case 4900578u:goto L4ac6e2;
case 4900594u:goto L4ac6f2;
case 4900619u:goto L4ac70b;
case 4900634u:goto L4ac71a;
case 4900647u:goto L4ac727;
case 4900660u:goto L4ac734;
case 4900669u:goto L4ac73d;
default:goto out_flags;}
L4ac630:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4900400u);r4=p;}
{u32 x=7850819u,p=r4-4;ST(u32,4,p,x,4900402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4900407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900413u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4900417u);r4=p;}
r0=LD(u32,4,(8474856u),4900418u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900425u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,4900430u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4900436u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4900436u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(176u+r6),4900438u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4900446u;if(X->exec(X->cpu,5,67697274520908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4900446u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4ac66e;
L4ac666:steps+=4;
r0=LD(u32,4,(0u+r1),4900454u);
r2=LD(u32,4,(0u+r0),4900456u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4900458u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4900462u,4900460u);r4=p;pc=t;goto out;}
L4ac66e:steps+=2;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4900462u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4900469u,4900464u);r4=p;pc=t;goto out;}
L4ac675:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r4),r0,4900472u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),0u,4900478u);
if(zf)goto L4ac693;
L4ac68b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900491u);r4=p;}
{u32 t=5232832u,p=r4-4;ST(u32,4,p,4900497u,4900492u);r4=p;pc=t;goto out;}
L4ac691:steps+=1;
goto L4ac695;
L4ac693:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ac695:steps+=8;
ST(u32,4,(128u+r4),4294967295u,4900501u);
ST(u32,4,(176u+r6),r0,4900512u);
r7=LD(u32,4,(0u+r0),4900518u);
r1=LD(u32,4,(8540392u),4900520u);
r0=LD(u32,4,(0u+r1),4900526u);
r2=LD(u32,4,(16u+r0),4900528u);
{u32 x=r7,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4900536u,4900534u);r4=p;pc=t;goto out;}
L4ac6b8:steps+=6;
r1=LD(u32,4,(8540392u),4900536u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900542u);r4=p;}
r0=LD(u32,4,(0u+r1),4900543u);
r2=LD(u32,4,(28u+r0),4900545u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4900548u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4900551u,4900549u);r4=p;pc=t;goto out;}
L4ac6c7:steps+=5;
r1=LD(u32,4,(176u+r6),4900551u);
{u32 x=r0,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900560u);r4=p;}
r0=LD(u32,4,(0u+r7),4900561u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4900565u,4900563u);r4=p;pc=t;goto out;}
L4ac6d5:steps+=4;
r1=LD(u32,4,(176u+r6),4900565u);
r2=LD(u32,4,(0u+r1),4900571u);
r0=LD(u32,4,(112u+r2),4900573u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4900578u,4900576u);r4=p;pc=t;goto out;}
L4ac6e2:steps+=4;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4900582u);r4=p;}
r1=LD(u32,4,(176u+r6),4900583u);
{u32 t=5191296u,p=r4-4;ST(u32,4,p,4900594u,4900589u);r4=p;pc=t;goto out;}
L4ac6f2:steps+=4;
r0=8548016u;
r1=(12u+r4);
ST(u32,4,(128u+r4),1u,4900603u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4900619u,4900614u);r4=p;pc=t;goto out;}
L4ac70b:steps+=3;
r1=LD(u32,4,(8540392u),4900619u);
r0=(12u+r4);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4900634u,4900629u);r4=p;pc=t;goto out;}
L4ac71a:steps+=4;
r1=LD(u32,4,(8540392u),4900634u);
r2=LD(u32,4,(0u+r1),4900640u);
r0=LD(u32,4,(4u+r2),4900642u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4900647u,4900645u);r4=p;pc=t;goto out;}
L4ac727:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900647u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4900648u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4900650u);r4=p;}
r0=(24u+r4);
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4900660u,4900655u);r4=p;pc=t;goto out;}
L4ac734:steps+=2;
r1=(12u+r4);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,4900669u,4900664u);r4=p;pc=t;goto out;}
L4ac73d:steps+=6;
r1=LD(u32,4,(120u+r4),4900669u);
ST(u32,4,(0u+X->fs),r1,4900673u);
{u32 x=LD(u32,4,r4,4900680u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4900681u);r4+=4;r7=x;}
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4900685u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ac750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4900688u:goto L4ac750;
case 4900704u:goto L4ac760;
case 4900711u:goto L4ac767;
case 4900717u:goto L4ac76d;
case 4900720u:goto L4ac770;
case 4900762u:goto L4ac79a;
case 4900803u:goto L4ac7c3;
case 4900808u:goto L4ac7c8;
default:goto out_flags;}
L4ac750:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4900690u);
ST(u32,4,(8u+r0),r1,4900693u);
ST(u32,4,(12u+r0),r1,4900696u);
{pc=LD(u32,4,r4,4900699u);r4+=4;goto out;}
L4ac760:steps+=3;
r0=LD(u32,4,(4u+r6),4900704u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac770;
L4ac767:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900711u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4900717u,4900712u);r4=p;pc=t;goto out;}
L4ac76d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac770:steps+=4;
ST(u32,4,(4u+r6),0u,4900720u);
ST(u32,4,(8u+r6),0u,4900727u);
ST(u32,4,(12u+r6),0u,4900734u);
{pc=LD(u32,4,r4,4900741u);r4+=4;goto out;}
L4ac79a:steps+=4;
r0=LD(u32,4,(8u+r0),4900762u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4900770u);r4+=4;goto out;}
L4ac7c3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4900808u,4900803u);r4=p;pc=t;goto out;}
L4ac7c8:steps+=3;
r0=LD(u32,4,(4u+r6),4900808u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4900814u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ac7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4900816u:goto L4ac7d0;
case 4900833u:goto L4ac7e1;
case 4900837u:goto L4ac7e5;
case 4900845u:goto L4ac7ed;
case 4900849u:goto L4ac7f1;
case 4900861u:goto L4ac7fd;
case 4900879u:goto L4ac80f;
case 4900886u:goto L4ac816;
case 4900891u:goto L4ac81b;
case 4900906u:goto L4ac82a;
default:goto out_flags;}
L4ac7d0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4900816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r6),4900822u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4900830u);r4=p;}
if(!zf)goto L4ac7e5;
L4ac7e1:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4ac7ed;
L4ac7e5:steps+=3;
r2=LD(u32,4,(8u+r6),4900837u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L4ac7ed:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac80f;
L4ac7f1:steps+=5;
r0=LD(u32,4,(12u+r6),4900849u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ac80f;
L4ac7fd:steps+=9;
r0=LD(u32,4,(8u+r6),4900861u);
r1=LD(u32,4,(0u+r3),4900864u);
ST(u32,4,(0u+r0),r1,4900866u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4900871u);
{u32 x=LD(u32,4,r4,4900874u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4900877u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4900878u);r4+=4;goto out;}
L4ac80f:steps+=3;
r7=LD(u32,4,(8u+r6),4900879u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ac81b;
L4ac816:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4900891u,4900886u);r4=p;pc=t;goto out;}
L4ac81b:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4900891u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4900892u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4900893u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4900898u);r4=p;}
r0=r6;
{u32 t=4901536u,p=r4-4;ST(u32,4,p,4900906u,4900901u);r4=p;pc=t;goto out;}
L4ac82a:steps+=4;
{u32 x=LD(u32,4,r4,4900906u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4900909u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4900910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ac830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4900912u:goto L4ac830;
case 4900928u:goto L4ac840;
case 4900936u:goto L4ac848;
case 4900949u:goto L4ac855;
case 4900958u:goto L4ac85e;
case 4900962u:goto L4ac862;
default:goto out_flags;}
L4ac830:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4900914u);
ST(u32,4,(8u+r0),r1,4900917u);
ST(u32,4,(12u+r0),r1,4900920u);
{pc=LD(u32,4,r4,4900923u);r4+=4;goto out;}
L4ac840:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4900928u);r4=p;}
r0=LD(u32,4,(4u+r6),4900929u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac862;
L4ac848:steps+=5;
r1=LD(u32,4,(0u+r4),4900936u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4900939u);r4=p;}
r7=LD(u32,4,(8u+r6),4900940u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4900943u);r4=p;}
{u32 t=4907984u,p=r4-4;ST(u32,4,p,4900949u,4900944u);r4=p;pc=t;goto out;}
L4ac855:steps+=3;
r2=LD(u32,4,(4u+r6),4900949u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4900952u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4900958u,4900953u);r4=p;pc=t;goto out;}
L4ac85e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4900961u);r4+=4;r7=x;}
L4ac862:steps+=5;
ST(u32,4,(4u+r6),0u,4900962u);
ST(u32,4,(8u+r6),0u,4900969u);
ST(u32,4,(12u+r6),0u,4900976u);
{u32 x=LD(u32,4,r4,4900983u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4900984u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ac880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4900992u:goto L4ac880;
case 4900999u:goto L4ac887;
case 4901000u:goto L4ac888;
default:goto out_flags;}
L4ac880:steps+=3;
r0=LD(u32,4,(4u+r1),4900992u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac888;
L4ac887:steps+=1;
{pc=LD(u32,4,r4,4900999u);r4+=4;goto out;}
L4ac888:steps+=9;
r1=LD(u32,4,(8u+r1),4901000u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4901010u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4901010u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4901022u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ac8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4901024u:goto L4ac8a0;
case 4901031u:goto L4ac8a7;
case 4901057u:goto L4ac8c1;
case 4901062u:goto L4ac8c6;
default:goto out_flags;}
L4ac8a0:steps+=3;
r0=LD(u32,4,(4u+r6),4901024u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac8c1;
L4ac8a7:steps+=10;
r1=LD(u32,4,(8u+r6),4901031u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4901041u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4901041u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac8c6;
L4ac8c1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4901062u,4901057u);r4=p;pc=t;goto out;}
L4ac8c6:steps+=4;
r1=LD(u32,4,(4u+r6),4901062u);
r0=(0u+r7+(r7<<2));
r0=(0u+r1+(r0<<3));
{pc=LD(u32,4,r4,4901071u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ac8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4901072u:goto L4ac8d0;
case 4901090u:goto L4ac8e2;
case 4901094u:goto L4ac8e6;
case 4901116u:goto L4ac8fc;
case 4901120u:goto L4ac900;
case 4901146u:goto L4ac91a;
case 4901178u:goto L4ac93a;
case 4901195u:goto L4ac94b;
case 4901202u:goto L4ac952;
case 4901207u:goto L4ac957;
case 4901225u:goto L4ac969;
default:goto out_flags;}
L4ac8d0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4901072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4901081u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4901082u);r4=p;}
r7=LD(u32,4,(4u+r6),4901083u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac8e6;
L4ac8e2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4ac8fc;
L4ac8e6:steps+=8;
r1=LD(u32,4,(8u+r6),4901094u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4901104u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4901104u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4ac8fc:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac94b;
L4ac900:steps+=10;
r2=LD(u32,4,(12u+r6),4901120u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4901130u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4901130u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ac94b;
L4ac91a:steps+=10;
r7=LD(u32,4,(8u+r6),4901146u);
ST(u8,1,(8u+r4),0u,4901149u);
r0=LD(u32,4,(8u+r4),4901154u);
r1=LD(u32,4,(8u+r4),4901158u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4901162u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4901163u);r4=p;}
r1=LD(u32,4,(8u+r5),4901164u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4901167u);r4=p;}
r2=1u;
{u32 t=4907616u,p=r4-4;ST(u32,4,p,4901178u,4901173u);r4=p;pc=t;goto out;}
L4ac93a:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4901184u);
{u32 x=LD(u32,4,r4,4901187u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4901188u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4901191u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4901192u);r4+=8;goto out;}
L4ac94b:steps+=3;
r3=LD(u32,4,(8u+r6),4901195u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ac957;
L4ac952:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4901207u,4901202u);r4=p;pc=t;goto out;}
L4ac957:steps+=8;
r2=LD(u32,4,(8u+r5),4901207u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4901210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4901211u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4901212u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4901217u);r4=p;}
r0=r6;
{u32 t=4901936u,p=r4-4;ST(u32,4,p,4901225u,4901220u);r4=p;pc=t;goto out;}
L4ac969:steps+=5;
{u32 x=LD(u32,4,r4,4901225u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4901226u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4901229u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4901230u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ac980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4901248u:goto L4ac980;
case 4901264u:goto L4ac990;
case 4901271u:goto L4ac997;
case 4901277u:goto L4ac99d;
case 4901280u:goto L4ac9a0;
case 4901322u:goto L4ac9ca;
case 4901363u:goto L4ac9f3;
case 4901368u:goto L4ac9f8;
default:goto out_flags;}
L4ac980:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4901250u);
ST(u32,4,(8u+r0),r1,4901253u);
ST(u32,4,(12u+r0),r1,4901256u);
{pc=LD(u32,4,r4,4901259u);r4+=4;goto out;}
L4ac990:steps+=3;
r0=LD(u32,4,(4u+r6),4901264u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac9a0;
L4ac997:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4901271u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4901277u,4901272u);r4=p;pc=t;goto out;}
L4ac99d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac9a0:steps+=4;
ST(u32,4,(4u+r6),0u,4901280u);
ST(u32,4,(8u+r6),0u,4901287u);
ST(u32,4,(12u+r6),0u,4901294u);
{pc=LD(u32,4,r4,4901301u);r4+=4;goto out;}
L4ac9ca:steps+=4;
r0=LD(u32,4,(8u+r0),4901322u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4901330u);r4+=4;goto out;}
L4ac9f3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4901368u,4901363u);r4=p;pc=t;goto out;}
L4ac9f8:steps+=3;
r0=LD(u32,4,(4u+r6),4901368u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4901374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4aca00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4901376u:goto L4aca00;
case 4901393u:goto L4aca11;
case 4901397u:goto L4aca15;
case 4901405u:goto L4aca1d;
case 4901409u:goto L4aca21;
case 4901421u:goto L4aca2d;
case 4901439u:goto L4aca3f;
case 4901446u:goto L4aca46;
case 4901451u:goto L4aca4b;
case 4901466u:goto L4aca5a;
case 4901482u:goto L4aca6a;
default:goto out_flags;}
L4aca00:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4901376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r6),4901382u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4901390u);r4=p;}
if(!zf)goto L4aca15;
L4aca11:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4aca1d;
L4aca15:steps+=3;
r2=LD(u32,4,(8u+r6),4901397u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L4aca1d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aca3f;
L4aca21:steps+=5;
r0=LD(u32,4,(12u+r6),4901409u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4aca3f;
L4aca2d:steps+=9;
r0=LD(u32,4,(8u+r6),4901421u);
r1=LD(u32,4,(0u+r3),4901424u);
ST(u32,4,(0u+r0),r1,4901426u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4901431u);
{u32 x=LD(u32,4,r4,4901434u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4901437u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4901438u);r4+=4;goto out;}
L4aca3f:steps+=3;
r7=LD(u32,4,(8u+r6),4901439u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4aca4b;
L4aca46:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4901451u,4901446u);r4=p;pc=t;goto out;}
L4aca4b:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4901451u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4901452u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4901453u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4901458u);r4=p;}
r0=r6;
{u32 t=4902400u,p=r4-4;ST(u32,4,p,4901466u,4901461u);r4=p;pc=t;goto out;}
L4aca5a:steps+=4;
{u32 x=LD(u32,4,r4,4901466u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4901469u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4901470u);r4+=4;goto out;}
L4aca6a:steps+=4;
r0=LD(u32,4,(12u+r0),4901482u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4901490u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4aca80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4901504u:goto L4aca80;
case 4901519u:goto L4aca8f;
case 4901524u:goto L4aca94;
default:goto out_flags;}
L4aca80:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4901504u);r4=p;}
r3=LD(u32,4,(8u+r7),4901505u);
{u32 x=LD(u32,4,(4u+r7),4901508u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4901511u);
if((cf|zf))goto L4aca94;
L4aca8f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4901524u,4901519u);r4=p;pc=t;goto out;}
L4aca94:steps+=5;
ST(u32,4,(4u+r6),r3,4901524u);
ST(u32,4,(0u+r6),r7,4901527u);
r0=r6;
{u32 x=LD(u32,4,r4,4901531u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4901532u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4acaa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4901536u:goto L4acaa0;
case 4901554u:goto L4acab2;
case 4901566u:goto L4acabe;
case 4901570u:goto L4acac2;
case 4901574u:goto L4acac6;
case 4901579u:goto L4acacb;
case 4901583u:goto L4acacf;
case 4901587u:goto L4acad3;
case 4901592u:goto L4acad8;
case 4901601u:goto L4acae1;
case 4901617u:goto L4acaf1;
case 4901625u:goto L4acaf9;
case 4901630u:goto L4acafe;
case 4901642u:goto L4acb0a;
case 4901647u:goto L4acb0f;
case 4901652u:goto L4acb14;
case 4901693u:goto L4acb3d;
case 4901697u:goto L4acb41;
case 4901704u:goto L4acb48;
case 4901722u:goto L4acb5a;
case 4901729u:goto L4acb61;
case 4901760u:goto L4acb80;
default:goto out_flags;}
L4acaa0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4901536u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4901537u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4901538u);r4=p;}
r5=LD(u32,4,(24u+r4),4901539u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4901543u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4901546u);r4=p;}
r7=LD(u32,4,(4u+r6),4901547u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acabe;
L4acab2:steps+=5;
r0=LD(u32,4,(8u+r6),4901554u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4acac2;
L4acabe:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4acae1;
L4acac2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4acacb;
L4acac6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4901579u,4901574u);r4=p;pc=t;goto out;}
L4acacb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acad3;
L4acacf:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acad8;
L4acad3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4901592u,4901587u);r4=p;pc=t;goto out;}
L4acad8:steps+=3;
r3=LD(u32,4,(36u+r4),4901592u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L4acae1:steps+=6;
r2=LD(u32,4,(36u+r4),4901601u);
r0=LD(u32,4,(28u+r4),4901605u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4901609u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4901610u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4901611u);r4=p;}
{u32 t=4902800u,p=r4-4;ST(u32,4,p,4901617u,4901612u);r4=p;pc=t;goto out;}
L4acaf1:steps+=3;
r7=LD(u32,4,(4u+r6),4901617u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4901620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4acafe;
L4acaf9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4901630u,4901625u);r4=p;pc=t;goto out;}
L4acafe:steps+=4;
ST(u32,4,(36u+r4),r7,4901630u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4901637u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4acb0f;
L4acb0a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4901642u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4acb14;
L4acb0f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4901652u,4901647u);r4=p;pc=t;goto out;}
L4acb14:steps+=9;
r0=LD(u32,4,(24u+r4),4901652u);
ST(u32,4,(4u+r0),r7,4901656u);
{u32 x=LD(u32,4,r4,4901659u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4901660u);
{u32 x=LD(u32,4,r4,4901662u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4901663u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4901664u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4901665u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4901666u);r4+=20;goto out;}
L4acb3d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4acb5a;
L4acb41:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4901697u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4901704u,4901699u);r4=p;pc=t;goto out;}
L4acb48:steps+=7;
ST(u32,4,(4u+r7),r0,4901704u);
ST(u32,4,(8u+r7),r0,4901707u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4901713u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4901721u);r4+=4;goto out;}
L4acb5a:steps+=2;
r1=r6;
{u32 t=4906928u,p=r4-4;ST(u32,4,p,4901729u,4901724u);r4=p;pc=t;goto out;}
L4acb61:steps+=6;
ST(u32,4,(4u+r7),r0,4901729u);
ST(u32,4,(8u+r7),r0,4901732u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4901738u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4901743u);r4+=4;goto out;}
L4acb80:steps+=4;
ST(u32,4,(4u+r6),0u,4901760u);
ST(u32,4,(8u+r6),0u,4901767u);
ST(u32,4,(12u+r6),0u,4901774u);
{pc=LD(u32,4,r4,4901781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4acba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4901792u:goto L4acba0;
case 4901800u:goto L4acba8;
case 4901808u:goto L4acbb0;
case 4901822u:goto L4acbbe;
case 4901823u:goto L4acbbf;
case 4901880u:goto L4acbf8;
default:goto out_flags;}
L4acba0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L4acbbf;
L4acba8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4901800u);r4=p;}
r4=(0u+r4);
L4acbb0:steps+=6;
r3=LD(u32,4,(0u+r2),4901808u);
ST(u32,4,(0u+r1),r3,4901810u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4901808u;goto out_flags;}goto L4acbb0;}
L4acbbe:steps+=1;
{u32 x=LD(u32,4,r4,4901822u);r4+=4;r3=x;}
L4acbbf:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,4901826u);r4+=4;goto out;}
L4acbf8:steps+=9;
r1=LD(u32,4,(12u+r1),4901880u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4901890u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4901890u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4901902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4acc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4901904u:goto L4acc10;
case 4901919u:goto L4acc1f;
case 4901924u:goto L4acc24;
default:goto out_flags;}
L4acc10:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4901904u);r4=p;}
r3=LD(u32,4,(8u+r7),4901905u);
{u32 x=LD(u32,4,(4u+r7),4901908u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4901911u);
if((cf|zf))goto L4acc24;
L4acc1f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4901924u,4901919u);r4=p;pc=t;goto out;}
L4acc24:steps+=5;
ST(u32,4,(4u+r6),r3,4901924u);
ST(u32,4,(0u+r6),r7,4901927u);
r0=r6;
{u32 x=LD(u32,4,r4,4901931u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4901932u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4acc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4901936u:goto L4acc30;
case 4901954u:goto L4acc42;
case 4901980u:goto L4acc5c;
case 4901988u:goto L4acc64;
case 4901992u:goto L4acc68;
case 4901997u:goto L4acc6d;
case 4902005u:goto L4acc75;
case 4902009u:goto L4acc79;
case 4902014u:goto L4acc7e;
case 4902035u:goto L4acc93;
case 4902048u:goto L4acca0;
case 4902056u:goto L4acca8;
case 4902061u:goto L4accad;
case 4902076u:goto L4accbc;
case 4902081u:goto L4accc1;
case 4902086u:goto L4accc6;
case 4902125u:goto L4acced;
case 4902129u:goto L4accf1;
case 4902136u:goto L4accf8;
case 4902157u:goto L4acd0d;
case 4902164u:goto L4acd14;
case 4902226u:goto L4acd52;
default:goto out_flags;}
L4acc30:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4901936u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4901937u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4901938u);r4=p;}
r5=LD(u32,4,(28u+r4),4901939u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4901943u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4901946u);r4=p;}
r7=LD(u32,4,(4u+r6),4901947u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acc5c;
L4acc42:steps+=10;
r3=LD(u32,4,(8u+r6),4901954u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4901966u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4901966u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4acc64;
L4acc5c:steps+=3;
r3=LD(u32,4,(32u+r4),4901980u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4acc93;
L4acc64:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4acc6d;
L4acc68:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4901997u,4901992u);r4=p;pc=t;goto out;}
L4acc6d:steps+=3;
r3=LD(u32,4,(32u+r4),4901997u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acc79;
L4acc75:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acc7e;
L4acc79:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4902014u,4902009u);r4=p;pc=t;goto out;}
L4acc7e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4902023u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4902023u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4acc93:steps+=5;
r2=LD(u32,4,(28u+r4),4902035u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4902039u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4902040u);r4=p;}
r1=r6;
{u32 t=4903600u,p=r4-4;ST(u32,4,p,4902048u,4902043u);r4=p;pc=t;goto out;}
L4acca0:steps+=3;
r3=LD(u32,4,(4u+r6),4902048u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4902051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4accad;
L4acca8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4902061u,4902056u);r4=p;pc=t;goto out;}
L4accad:steps+=5;
r1=(0u+r7+(r7<<2));
r7=(0u+r3+(r1<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4902067u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4902070u);
if(!(cf|zf))goto L4accc1;
L4accbc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4902076u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4accc6;
L4accc1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4902086u,4902081u);r4=p;pc=t;goto out;}
L4accc6:steps+=9;
r0=LD(u32,4,(24u+r4),4902086u);
ST(u32,4,(4u+r0),r7,4902090u);
{u32 x=LD(u32,4,r4,4902093u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4902094u);
{u32 x=LD(u32,4,r4,4902096u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4902097u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4902098u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4902099u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4902100u);r4+=20;goto out;}
L4acced:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4acd0d;
L4accf1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4902129u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4902136u,4902131u);r4=p;pc=t;goto out;}
L4accf8:steps+=8;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,4902142u);
ST(u32,4,(8u+r7),r0,4902145u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r2,4902151u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4902156u);r4+=4;goto out;}
L4acd0d:steps+=2;
r1=r6;
{u32 t=4907152u,p=r4-4;ST(u32,4,p,4902164u,4902159u);r4=p;pc=t;goto out;}
L4acd14:steps+=7;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,4902170u);
ST(u32,4,(8u+r7),r0,4902173u);
ST(u32,4,(12u+r7),r2,4902176u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4902181u);r4+=4;goto out;}
L4acd52:steps+=5;
ST(u32,4,(4u+r6),0u,4902226u);
ST(u32,4,(8u+r6),0u,4902233u);
ST(u32,4,(12u+r6),0u,4902240u);
{u32 x=LD(u32,4,r4,4902247u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4902248u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4acd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4902256u:goto L4acd70;
case 4902282u:goto L4acd8a;
case 4902346u:goto L4acdca;
default:goto out_flags;}
L4acd70:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4902256u);r4=p;}
r1=LD(u32,4,(8u+r4),4902257u);
ST(u8,1,(0u+r4),0u,4902261u);
r0=LD(u32,4,(0u+r4),4902265u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4902268u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4902269u);r4=p;}
r1=LD(u32,4,(16u+r4),4902270u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4902274u);r4=p;}
r2=r6;
{u32 t=4907616u,p=r4-4;ST(u32,4,p,4902282u,4902277u);r4=p;pc=t;goto out;}
L4acd8a:steps+=4;
r2=(0u+r6+(r6<<2));
r0=(0u+r7+(r2<<3));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4902291u);r4+=8;goto out;}
L4acdca:steps+=4;
r0=LD(u32,4,(12u+r0),4902346u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4902354u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4acde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4902368u:goto L4acde0;
case 4902383u:goto L4acdef;
case 4902388u:goto L4acdf4;
default:goto out_flags;}
L4acde0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4902368u);r4=p;}
r3=LD(u32,4,(8u+r7),4902369u);
{u32 x=LD(u32,4,(4u+r7),4902372u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4902375u);
if((cf|zf))goto L4acdf4;
L4acdef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4902388u,4902383u);r4=p;pc=t;goto out;}
L4acdf4:steps+=5;
ST(u32,4,(4u+r6),r3,4902388u);
ST(u32,4,(0u+r6),r7,4902391u);
r0=r6;
{u32 x=LD(u32,4,r4,4902395u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4902396u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ace00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4902400u:goto L4ace00;
case 4902418u:goto L4ace12;
case 4902430u:goto L4ace1e;
case 4902434u:goto L4ace22;
case 4902438u:goto L4ace26;
case 4902443u:goto L4ace2b;
case 4902447u:goto L4ace2f;
case 4902451u:goto L4ace33;
case 4902456u:goto L4ace38;
case 4902465u:goto L4ace41;
case 4902481u:goto L4ace51;
case 4902489u:goto L4ace59;
case 4902494u:goto L4ace5e;
case 4902506u:goto L4ace6a;
case 4902511u:goto L4ace6f;
case 4902516u:goto L4ace74;
case 4902557u:goto L4ace9d;
case 4902561u:goto L4acea1;
case 4902568u:goto L4acea8;
case 4902586u:goto L4aceba;
case 4902593u:goto L4acec1;
case 4902624u:goto L4acee0;
default:goto out_flags;}
L4ace00:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4902400u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4902401u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4902402u);r4=p;}
r5=LD(u32,4,(24u+r4),4902403u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4902407u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4902410u);r4=p;}
r7=LD(u32,4,(4u+r6),4902411u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ace1e;
L4ace12:steps+=5;
r0=LD(u32,4,(8u+r6),4902418u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4ace22;
L4ace1e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4ace41;
L4ace22:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ace2b;
L4ace26:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4902443u,4902438u);r4=p;pc=t;goto out;}
L4ace2b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ace33;
L4ace2f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ace38;
L4ace33:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4902456u,4902451u);r4=p;pc=t;goto out;}
L4ace38:steps+=3;
r3=LD(u32,4,(36u+r4),4902456u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L4ace41:steps+=6;
r2=LD(u32,4,(36u+r4),4902465u);
r0=LD(u32,4,(28u+r4),4902469u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4902473u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4902474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4902475u);r4=p;}
{u32 t=4904656u,p=r4-4;ST(u32,4,p,4902481u,4902476u);r4=p;pc=t;goto out;}
L4ace51:steps+=3;
r7=LD(u32,4,(4u+r6),4902481u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4902484u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ace5e;
L4ace59:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4902494u,4902489u);r4=p;pc=t;goto out;}
L4ace5e:steps+=4;
ST(u32,4,(36u+r4),r7,4902494u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4902501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4ace6f;
L4ace6a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4902506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ace74;
L4ace6f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4902516u,4902511u);r4=p;pc=t;goto out;}
L4ace74:steps+=9;
r0=LD(u32,4,(24u+r4),4902516u);
ST(u32,4,(4u+r0),r7,4902520u);
{u32 x=LD(u32,4,r4,4902523u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4902524u);
{u32 x=LD(u32,4,r4,4902526u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4902527u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4902528u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4902529u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4902530u);r4+=20;goto out;}
L4ace9d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4aceba;
L4acea1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4902561u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4902568u,4902563u);r4=p;pc=t;goto out;}
L4acea8:steps+=7;
ST(u32,4,(4u+r7),r0,4902568u);
ST(u32,4,(8u+r7),r0,4902571u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4902577u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4902585u);r4+=4;goto out;}
L4aceba:steps+=2;
r1=r6;
{u32 t=4907376u,p=r4-4;ST(u32,4,p,4902593u,4902588u);r4=p;pc=t;goto out;}
L4acec1:steps+=6;
ST(u32,4,(4u+r7),r0,4902593u);
ST(u32,4,(8u+r7),r0,4902596u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4902602u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4902607u);r4+=4;goto out;}
L4acee0:steps+=4;
ST(u32,4,(4u+r6),0u,4902624u);
ST(u32,4,(8u+r6),0u,4902631u);
ST(u32,4,(12u+r6),0u,4902638u);
{pc=LD(u32,4,r4,4902645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4acf00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4902656u:goto L4acf00;
case 4902664u:goto L4acf08;
case 4902672u:goto L4acf10;
case 4902686u:goto L4acf1e;
case 4902687u:goto L4acf1f;
default:goto out_flags;}
L4acf00:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L4acf1f;
L4acf08:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4902664u);r4=p;}
r4=(0u+r4);
L4acf10:steps+=6;
r3=LD(u32,4,(0u+r2),4902672u);
ST(u32,4,(0u+r1),r3,4902674u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4902672u;goto out_flags;}goto L4acf10;}
L4acf1e:steps+=1;
{u32 x=LD(u32,4,r4,4902686u);r4+=4;r3=x;}
L4acf1f:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,4902690u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4acf50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4902736u:goto L4acf50;
case 4902751u:goto L4acf5f;
case 4902756u:goto L4acf64;
default:goto out_flags;}
L4acf50:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4902736u);r4=p;}
r3=LD(u32,4,(4u+r7),4902737u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4902740u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4902743u);
if((cf|zf))goto L4acf64;
L4acf5f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4902756u,4902751u);r4=p;pc=t;goto out;}
L4acf64:steps+=5;
ST(u32,4,(4u+r6),r3,4902756u);
ST(u32,4,(0u+r6),r7,4902759u);
r0=r6;
{u32 x=LD(u32,4,r4,4902763u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4902764u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4acf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4902768u:goto L4acf70;
default:goto out_flags;}
L4acf70:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4902773u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4acf90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4902800u:goto L4acf90;
case 4902824u:goto L4acfa8;
case 4902828u:goto L4acfac;
case 4902838u:goto L4acfb6;
case 4902842u:goto L4acfba;
case 4902846u:goto L4acfbe;
case 4902854u:goto L4acfc6;
case 4902866u:goto L4acfd2;
case 4902871u:goto L4acfd7;
case 4902875u:goto L4acfdb;
case 4902879u:goto L4acfdf;
case 4902887u:goto L4acfe7;
case 4902898u:goto L4acff2;
case 4902913u:goto L4ad001;
case 4902927u:goto L4ad00f;
case 4902933u:goto L4ad015;
case 4902937u:goto L4ad019;
case 4902941u:goto L4ad01d;
case 4902949u:goto L4ad025;
case 4902956u:goto L4ad02c;
case 4902960u:goto L4ad030;
case 4902964u:goto L4ad034;
case 4902972u:goto L4ad03c;
case 4902981u:goto L4ad045;
case 4902985u:goto L4ad049;
case 4902992u:goto L4ad050;
case 4903003u:goto L4ad05b;
case 4903010u:goto L4ad062;
case 4903016u:goto L4ad068;
case 4903042u:goto L4ad082;
case 4903051u:goto L4ad08b;
case 4903054u:goto L4ad08e;
case 4903068u:goto L4ad09c;
case 4903078u:goto L4ad0a6;
case 4903091u:goto L4ad0b3;
case 4903094u:goto L4ad0b6;
case 4903101u:goto L4ad0bd;
case 4903105u:goto L4ad0c1;
case 4903113u:goto L4ad0c9;
case 4903117u:goto L4ad0cd;
case 4903123u:goto L4ad0d3;
case 4903126u:goto L4ad0d6;
case 4903160u:goto L4ad0f8;
case 4903181u:goto L4ad10d;
case 4903191u:goto L4ad117;
case 4903217u:goto L4ad131;
case 4903233u:goto L4ad141;
case 4903246u:goto L4ad14e;
case 4903256u:goto L4ad158;
case 4903268u:goto L4ad164;
case 4903282u:goto L4ad172;
case 4903289u:goto L4ad179;
case 4903296u:goto L4ad180;
case 4903309u:goto L4ad18d;
default:goto out_flags;}
L4acf90:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),4902803u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4902805u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4902806u);r4=p;}
r5=LD(u32,4,(20u+r4),4902807u);
r0=LD(u32,4,(4u+r5),4902811u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4902816u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4902817u);r4=p;}
ST(u32,4,(16u+r4),r1,4902818u);
if(!zf)goto L4acfac;
L4acfa8:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4acfb6;
L4acfac:steps+=4;
r1=LD(u32,4,(12u+r5),4902828u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L4acfb6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4acfbe;
L4acfba:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4acfc6;
L4acfbe:steps+=3;
r1=LD(u32,4,(8u+r5),4902846u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4acfc6:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4acfd7;
L4acfd2:steps+=1;
{u32 t=4903328u,p=r4-4;ST(u32,4,p,4902871u,4902866u);r4=p;pc=t;goto out;}
L4acfd7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4acfdf;
L4acfdb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4acfe7;
L4acfdf:steps+=3;
r1=LD(u32,4,(8u+r5),4902879u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4acfe7:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad0f8;
L4acff2:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad00f;
L4ad001:steps+=3;
ST(u32,4,(28u+r4),0u,4902913u);
r2=LD(u32,4,(28u+r4),4902921u);
goto L4ad015;
L4ad00f:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,4902929u);
L4ad015:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad01d;
L4ad019:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4ad025;
L4ad01d:steps+=3;
r1=LD(u32,4,(8u+r5),4902941u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4ad025:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad045;
L4ad02c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad034;
L4ad030:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4ad03c;
L4ad034:steps+=3;
r1=LD(u32,4,(8u+r5),4902964u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4ad03c:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,4902975u);
r2=r1;
L4ad045:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4ad05b;
L4ad049:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4902985u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4902992u,4902987u);r4=p;pc=t;goto out;}
L4ad050:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,4902997u);
goto L4ad068;
L4ad05b:steps+=2;
r1=r2;
{u32 t=4906928u,p=r4-4;ST(u32,4,p,4903010u,4903005u);r4=p;pc=t;goto out;}
L4ad062:steps+=2;
ST(u32,4,(20u+r4),r0,4903010u);
r2=r0;
L4ad068:steps+=8;
r3=LD(u32,4,(36u+r4),4903016u);
r1=LD(u32,4,(4u+r5),4903020u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L4ad08e;
L4ad082:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903042u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4903043u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903044u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4903045u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4903051u,4903046u);r4=p;pc=t;goto out;}
L4ad08b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ad08e:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=4901792u,p=r4-4;ST(u32,4,p,4903068u,4903063u);r4=p;pc=t;goto out;}
L4ad09c:steps+=4;
r1=LD(u32,4,(8u+r5),4903068u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L4ad0b6;
L4ad0a6:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4903082u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4903083u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4903084u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903085u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4903091u,4903086u);r4=p;pc=t;goto out;}
L4ad0b3:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ad0b6:steps+=3;
r0=LD(u32,4,(4u+r5),4903094u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad0c1;
L4ad0bd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4ad0c9;
L4ad0c1:steps+=3;
r6=LD(u32,4,(8u+r5),4903105u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4ad0c9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ad0d6;
L4ad0cd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903117u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4903123u,4903118u);r4=p;pc=t;goto out;}
L4ad0d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ad0d6:steps+=13;
r0=LD(u32,4,(20u+r4),4903126u);
r2=LD(u32,4,(28u+r4),4903130u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,4903141u);
ST(u32,4,(8u+r5),r2,4903144u);
ST(u32,4,(4u+r5),r0,4903147u);
{u32 x=LD(u32,4,r4,4903150u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4903151u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4903152u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4903153u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4903157u);r4+=16;goto out;}
L4ad0f8:steps+=8;
r7=LD(u32,4,(8u+r5),4903160u);
r3=LD(u32,4,(36u+r4),4903163u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L4ad158;
L4ad10d:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=4906816u,p=r4-4;ST(u32,4,p,4903191u,4903186u);r4=p;pc=t;goto out;}
L4ad117:steps+=8;
r7=LD(u32,4,(8u+r5),4903191u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=4901792u,p=r4-4;ST(u32,4,p,4903217u,4903212u);r4=p;pc=t;goto out;}
L4ad131:steps+=6;
{u32 x=LD(u32,4,(8u+r5),4903217u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4903217u);}
r5=LD(u32,4,(8u+r5),4903221u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L4ad18d;
L4ad141:steps+=5;
r2=LD(u32,4,(16u+r4),4903233u);
ST(u32,4,(0u+r0),r2,4903237u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4903233u;goto out_flags;}goto L4ad141;}
L4ad14e:steps+=6;
{u32 x=LD(u32,4,r4,4903246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4903247u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4903248u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4903249u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4903253u);r4+=16;goto out;}
L4ad158:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=4906816u,p=r4-4;ST(u32,4,p,4903268u,4903263u);r4=p;pc=t;goto out;}
L4ad164:steps+=5;
ST(u32,4,(8u+r5),r0,4903268u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=4906880u,p=r4-4;ST(u32,4,p,4903282u,4903277u);r4=p;pc=t;goto out;}
L4ad172:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ad18d;
L4ad179:steps+=1;
r4=(0u+r4);
L4ad180:steps+=5;
r1=LD(u32,4,(16u+r4),4903296u);
ST(u32,4,(0u+r3),r1,4903300u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4903296u;goto out_flags;}goto L4ad180;}
L4ad18d:steps+=6;
{u32 x=LD(u32,4,r4,4903309u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4903310u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4903311u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4903312u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4903316u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ad1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4903328u:goto L4ad1a0;
case 4903406u:goto L4ad1ee;
case 4903428u:goto L4ad204;
case 4903451u:goto L4ad21b;
case 4903503u:goto L4ad24f;
default:goto out_flags;}
L4ad1a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4903328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4903334u);r4=p;}
{u32 x=7831272u,p=r4-4;ST(u32,4,p,x,4903336u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4903341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903347u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4903351u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903358u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4903363u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4903369u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4903371u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4903380u);
ST(u32,4,(36u+r4),0u,4903388u);
ST(u8,1,(20u+r4),0u,4903396u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4903406u,4903401u);r4=p;pc=t;goto out;}
L4ad1ee:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903410u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4903415u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4903428u,4903423u);r4=p;pc=t;goto out;}
L4ad204:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4903428u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4903437u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4903438u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4903451u,4903446u);r4=p;pc=t;goto out;}
L4ad21b:steps+=1;
X->fpc=4903451u;X->fault=2;goto fault;
L4ad24f:steps+=1;
{pc=4906928u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ad260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4903520u:goto L4ad260;
case 4903535u:goto L4ad26f;
case 4903540u:goto L4ad274;
default:goto out_flags;}
L4ad260:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4903520u);r4=p;}
r3=LD(u32,4,(4u+r7),4903521u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4903524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4903527u);
if((cf|zf))goto L4ad274;
L4ad26f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4903540u,4903535u);r4=p;pc=t;goto out;}
L4ad274:steps+=5;
ST(u32,4,(4u+r6),r3,4903540u);
ST(u32,4,(0u+r6),r7,4903543u);
r0=r6;
{u32 x=LD(u32,4,r4,4903547u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4903548u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ad280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4903552u:goto L4ad280;
default:goto out_flags;}
L4ad280:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,4903557u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ad2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4903600u:goto L4ad2b0;
case 4903681u:goto L4ad301;
case 4903709u:goto L4ad31d;
case 4903713u:goto L4ad321;
case 4903737u:goto L4ad339;
case 4903741u:goto L4ad33d;
case 4903745u:goto L4ad341;
case 4903767u:goto L4ad357;
case 4903779u:goto L4ad363;
case 4903784u:goto L4ad368;
case 4903788u:goto L4ad36c;
case 4903792u:goto L4ad370;
case 4903814u:goto L4ad386;
case 4903825u:goto L4ad391;
case 4903840u:goto L4ad3a0;
case 4903847u:goto L4ad3a7;
case 4903852u:goto L4ad3ac;
case 4903856u:goto L4ad3b0;
case 4903860u:goto L4ad3b4;
case 4903882u:goto L4ad3ca;
case 4903889u:goto L4ad3d1;
case 4903896u:goto L4ad3d8;
case 4903904u:goto L4ad3e0;
case 4903908u:goto L4ad3e4;
case 4903914u:goto L4ad3ea;
case 4903922u:goto L4ad3f2;
case 4903929u:goto L4ad3f9;
case 4903932u:goto L4ad3fc;
case 4903965u:goto L4ad41d;
case 4903999u:goto L4ad43f;
case 4904031u:goto L4ad45f;
case 4904041u:goto L4ad469;
case 4904045u:goto L4ad46d;
case 4904067u:goto L4ad483;
case 4904071u:goto L4ad487;
case 4904085u:goto L4ad495;
case 4904094u:goto L4ad49e;
case 4904097u:goto L4ad4a1;
case 4904130u:goto L4ad4c2;
case 4904147u:goto L4ad4d3;
case 4904153u:goto L4ad4d9;
case 4904165u:goto L4ad4e5;
case 4904198u:goto L4ad506;
case 4904207u:goto L4ad50f;
case 4904251u:goto L4ad53b;
case 4904273u:goto L4ad551;
case 4904297u:goto L4ad569;
case 4904309u:goto L4ad575;
case 4904320u:goto L4ad580;
case 4904333u:goto L4ad58d;
case 4904341u:goto L4ad595;
case 4904349u:goto L4ad59d;
case 4904355u:goto L4ad5a3;
case 4904364u:goto L4ad5ac;
case 4904367u:goto L4ad5af;
case 4904391u:goto L4ad5c7;
default:goto out_flags;}
L4ad2b0:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4903600u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4903603u);r4=p;}
{u32 x=7831224u,p=r4-4;ST(u32,4,p,x,4903605u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4903610u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903616u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4903620u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4903627u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4903630u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4903631u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4903632u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903633u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4903637u);
ST(u32,4,(4294967280u+r5),r4,4903643u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4903646u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4903654u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4903655u);r4=p;}
r1=(4294967236u+r5);
ST(u32,4,(4294967232u+r5),r3,4903659u);
ST(u32,4,(4294967260u+r5),15u,4903662u);
ST(u32,4,(4294967256u+r5),r7,4903669u);
ST(u8,1,(4294967240u+r5),0u,4903672u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4903681u,4903676u);r4=p;pc=t;goto out;}
L4ad301:steps+=10;
r0=LD(u32,4,(28u+r6),4903681u);
r1=LD(u32,4,(32u+r6),4903684u);
r2=LD(u32,4,(36u+r6),4903687u);
ST(u32,4,(4294967264u+r5),r0,4903690u);
ST(u32,4,(4294967268u+r5),r1,4903693u);
ST(u32,4,(4294967272u+r5),r2,4903696u);
ST(u32,4,(4294967292u+r5),r7,4903699u);
r1=LD(u32,4,(4u+r3),4903702u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad321;
L4ad31d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4ad339;
L4ad321:steps+=9;
r2=LD(u32,4,(12u+r3),4903713u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4903723u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4903723u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L4ad339:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad341;
L4ad33d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4ad357;
L4ad341:steps+=8;
r2=LD(u32,4,(8u+r3),4903745u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4903755u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4903755u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ad357:steps+=4;
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad368;
L4ad363:steps+=1;
{u32 t=4904400u,p=r4-4;ST(u32,4,p,4903784u,4903779u);r4=p;pc=t;goto out;}
L4ad368:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad370;
L4ad36c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4ad386;
L4ad370:steps+=8;
r2=LD(u32,4,(8u+r3),4903792u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4903802u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4903802u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ad386:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad4e5;
L4ad391:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad3a7;
L4ad3a0:steps+=3;
ST(u32,4,(4294967228u+r5),r7,4903840u);
r6=r7;
goto L4ad3ac;
L4ad3a7:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967228u+r5),r6,4903849u);
L4ad3ac:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad3b4;
L4ad3b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4ad3ca;
L4ad3b4:steps+=8;
r2=LD(u32,4,(8u+r3),4903860u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4903870u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4903870u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ad3ca:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad3e0;
L4ad3d1:steps+=2;
r1=r3;
{u32 t=4900992u,p=r4-4;ST(u32,4,p,4903896u,4903891u);r4=p;pc=t;goto out;}
L4ad3d8:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967228u+r5),r0,4903899u);
r6=r0;
L4ad3e0:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4ad3f2;
L4ad3e4:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4903908u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4903914u,4903909u);r4=p;pc=t;goto out;}
L4ad3ea:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967224u+r5),r0,4903917u);
goto L4ad3fc;
L4ad3f2:steps+=2;
r1=r6;
{u32 t=4907152u,p=r4-4;ST(u32,4,p,4903929u,4903924u);r4=p;pc=t;goto out;}
L4ad3f9:steps+=1;
ST(u32,4,(4294967224u+r5),r0,4903929u);
L4ad3fc:steps+=12;
r7=LD(u32,4,(12u+r5),4903932u);
ST(u8,1,(4294967292u+r5),1u,4903935u);
r2=LD(u32,4,(4u+r3),4903939u);
ST(u8,1,(4294967232u+r5),0u,4903942u);
r1=LD(u32,4,(4294967232u+r5),4903946u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4903949u);r4=p;}
r1=LD(u32,4,(4294967232u+r5),4903950u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4903953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903954u);r4=p;}
r1=r7;
ST(u32,4,(4294967220u+r5),r0,4903957u);
{u32 t=4909664u,p=r4-4;ST(u32,4,p,4903965u,4903960u);r4=p;pc=t;goto out;}
L4ad41d:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(4294967232u+r5),0u,4903970u);
r2=LD(u32,4,(4294967232u+r5),4903974u);
r0=LD(u32,4,(4294967232u+r5),4903977u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4903980u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903981u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4903982u);r4=p;}
r1=(4294967236u+r5);
r2=1u;
ST(u32,4,(4294967220u+r5),r6,4903991u);
{u32 t=4907616u,p=r4-4;ST(u32,4,p,4903999u,4903994u);r4=p;pc=t;goto out;}
L4ad43f:steps+=12;
r1=LD(u32,4,(8u+r3),4903999u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967232u+r5),0u,4904005u);
r2=LD(u32,4,(4294967232u+r5),4904009u);
r0=LD(u32,4,(4294967232u+r5),4904012u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4904015u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4904019u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4904020u);r4=p;}
r2=r7;
ST(u32,4,(4294967220u+r5),r6,4904023u);
{u32 t=4909664u,p=r4-4;ST(u32,4,p,4904031u,4904026u);r4=p;pc=t;goto out;}
L4ad45f:steps+=4;
r1=LD(u32,4,(4u+r3),4904031u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad46d;
L4ad469:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4ad483;
L4ad46d:steps+=8;
r2=LD(u32,4,(8u+r3),4904045u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4904055u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4904055u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4ad483:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ad4a1;
L4ad487:steps+=5;
r2=LD(u32,4,(4294967232u+r5),4904071u);
r7=LD(u32,4,(8u+r3),4904074u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4904077u);r4=p;}
r0=r1;
{u32 t=4907984u,p=r4-4;ST(u32,4,p,4904085u,4904080u);r4=p;pc=t;goto out;}
L4ad495:steps+=3;
r0=LD(u32,4,(4u+r3),4904085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4904088u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4904094u,4904089u);r4=p;pc=t;goto out;}
L4ad49e:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ad4a1:steps+=10;
r0=LD(u32,4,(4294967228u+r5),4904097u);
r1=(0u+r0+(r0<<2));
r0=LD(u32,4,(4294967224u+r5),4904103u);
r2=(0u+r0+(r1<<3));
r1=(5u+r6+(r6<<2));
ST(u32,4,(12u+r3),r2,4904113u);
r2=(0u+r0+(r1<<3));
ST(u32,4,(8u+r3),r2,4904119u);
ST(u32,4,(4u+r3),r0,4904122u);
goto L4ad59d;
L4ad4c2:steps+=6;
r0=LD(u32,4,(4294967232u+r5),4904130u);
r6=LD(u32,4,(4294967224u+r5),4904133u);
r7=LD(u32,4,(4294967220u+r5),4904136u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4904139u);r4=p;}
r0=r6;
{u32 t=4907984u,p=r4-4;ST(u32,4,p,4904147u,4904142u);r4=p;pc=t;goto out;}
L4ad4d3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4904147u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4904153u,4904148u);r4=p;pc=t;goto out;}
L4ad4d9:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4904156u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4904158u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4904165u,4904160u);r4=p;pc=t;goto out;}
L4ad4e5:steps+=13;
r7=LD(u32,4,(8u+r3),4904165u);
r6=LD(u32,4,(12u+r5),4904168u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4904180u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4904180u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4904195u);r4=p;}
if(!cf)goto L4ad575;
L4ad506:steps+=3;
r2=(40u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4904201u);r4=p;}
{u32 t=4907040u,p=r4-4;ST(u32,4,p,4904207u,4904202u);r4=p;pc=t;goto out;}
L4ad50f:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4904207u);
r7=LD(u32,4,(8u+r3),4904211u);
r2=(4294967236u+r5);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4904221u);r4=p;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4904227u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4904227u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4902256u,p=r4-4;ST(u32,4,p,4904251u,4904246u);r4=p;pc=t;goto out;}
L4ad53b:steps+=6;
r0=LD(u32,4,(12u+r5),4904251u);
ST(u32,4,(4294967292u+r5),0u,4904254u);
{u32 x=LD(u32,4,(8u+r3),4904261u),y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4904261u);}
r3=LD(u32,4,(8u+r3),4904265u);
{u32 x=r3,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4ad595;
L4ad551:steps+=8;
r2=LD(u32,4,(4294967232u+r5),4904273u);
r1=LD(u32,4,(4294967232u+r5),4904276u);
r7=LD(u32,4,(8u+r2),4904279u);
r0=LD(u32,4,(12u+r5),4904282u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4904285u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4907984u,p=r4-4;ST(u32,4,p,4904297u,4904292u);r4=p;pc=t;goto out;}
L4ad569:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4904300u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4904302u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4904309u,4904304u);r4=p;pc=t;goto out;}
L4ad575:steps+=4;
r0=(4294967256u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4904312u);r4=p;}
r2=r7;
{u32 t=4907040u,p=r4-4;ST(u32,4,p,4904320u,4904315u);r4=p;pc=t;goto out;}
L4ad580:steps+=5;
ST(u32,4,(8u+r3),r0,4904320u);
r0=(4294967256u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4904326u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4904327u);r4=p;}
{u32 t=4907104u,p=r4-4;ST(u32,4,p,4904333u,4904328u);r4=p;pc=t;goto out;}
L4ad58d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(40u+r6);
r0=r6;
L4ad595:steps+=2;
r7=(4294967236u+r5);
{u32 t=4908096u,p=r4-4;ST(u32,4,p,4904349u,4904344u);r4=p;pc=t;goto out;}
L4ad59d:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),4904349u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ad5af;
L4ad5a3:steps+=3;
r0=LD(u32,4,(4294967240u+r5),4904355u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4904358u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4904364u,4904359u);r4=p;pc=t;goto out;}
L4ad5ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ad5af:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4904367u);
ST(u32,4,(0u+X->fs),r1,4904370u);
{u32 x=LD(u32,4,r4,4904377u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4904378u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4904379u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4904380u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4904381u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4904391u,4904386u);r4=p;pc=t;goto out;}
L4ad5c7:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4904393u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4904394u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
