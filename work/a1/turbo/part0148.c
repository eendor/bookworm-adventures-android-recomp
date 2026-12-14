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
u32 a1_f6a6830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6973488u:goto L6a6830;
case 6973496u:goto L6a6838;
case 6973503u:goto L6a683f;
case 6973509u:goto L6a6845;
case 6973512u:goto L6a6848;
default:goto out_flags;}
L6a6830:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6973488u);r4=p;}
r6=r1;
{u32 t=4244592u,p=r4-4;ST(u32,4,p,6973496u,6973491u);r4=p;pc=t;goto out;}
L6a6838:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6973496u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6848;
L6a683f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6973503u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6973509u,6973504u);r4=p;pc=t;goto out;}
L6a6845:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a6848:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6973514u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6973515u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6973520u:goto L6a6850;
case 6973541u:goto L6a6865;
case 6973550u:goto L6a686e;
case 6973566u:goto L6a687e;
case 6973570u:goto L6a6882;
case 6973581u:goto L6a688d;
default:goto out_flags;}
L6a6850:steps+=6;
r0=LD(u32,4,(16u+r6),6973520u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6973523u);r4=p;}
r7=LD(u32,4,(504u+r0),6973524u);
r1=r7;
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(504u+r0),r1,6973535u);
L6a6865:steps+=2;
{u32 x=LD(u8,1,(204u+r6),6973541u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a688d;
L6a686e:steps+=4;
r1=LD(u32,4,(8546708u),6973550u);
r2=LD(u32,4,(0u+r1),6973556u);
r0=LD(u32,4,(384u+r2),6973558u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6973566u,6973564u);r4=p;pc=t;goto out;}
L6a687e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6973541u;goto out_flags;}goto L6a6865;}
L6a6882:steps+=4;
r1=LD(u32,4,(16u+r6),6973570u);
ST(u32,4,(504u+r1),r7,6973573u);
{u32 x=LD(u32,4,r4,6973579u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6973580u);r4+=4;goto out;}
L6a688d:steps+=4;
r2=LD(u32,4,(16u+r6),6973581u);
ST(u32,4,(504u+r2),r7,6973584u);
{u32 x=LD(u32,4,r4,6973590u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6973591u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a68a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6973600u:goto L6a68a0;
case 6973670u:goto L6a68e6;
case 6973677u:goto L6a68ed;
case 6973750u:goto L6a6936;
case 6973756u:goto L6a693c;
case 6973761u:goto L6a6941;
case 6973763u:goto L6a6943;
case 6973767u:goto L6a6947;
case 6973793u:goto L6a6961;
case 6973795u:goto L6a6963;
case 6973802u:goto L6a696a;
case 6973809u:goto L6a6971;
case 6973820u:goto L6a697c;
case 6973827u:goto L6a6983;
case 6973872u:goto L6a69b0;
case 6973881u:goto L6a69b9;
case 6973902u:goto L6a69ce;
case 6973909u:goto L6a69d5;
case 6973916u:goto L6a69dc;
case 6973936u:goto L6a69f0;
case 6973947u:goto L6a69fb;
case 6973952u:goto L6a6a00;
case 6973962u:goto L6a6a0a;
case 6973967u:goto L6a6a0f;
case 6973972u:goto L6a6a14;
case 6973983u:goto L6a6a1f;
case 6973991u:goto L6a6a27;
case 6973997u:goto L6a6a2d;
case 6974008u:goto L6a6a38;
case 6974012u:goto L6a6a3c;
case 6974022u:goto L6a6a46;
case 6974045u:goto L6a6a5d;
case 6974058u:goto L6a6a6a;
case 6974077u:goto L6a6a7d;
case 6974081u:goto L6a6a81;
case 6974090u:goto L6a6a8a;
case 6974095u:goto L6a6a8f;
case 6974112u:goto L6a6aa0;
default:goto out_flags;}
L6a68a0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6973600u);r4=p;}
{u32 x=7895366u,p=r4-4;ST(u32,4,p,x,6973602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6973607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6973613u);r4=p;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6973620u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6973621u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6973622u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6973623u);r4=p;}
r0=LD(u32,4,(8474856u),6973624u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6973631u);r4=p;}
r0=(200u+r4);
ST(u32,4,(0u+X->fs),r0,6973639u);
ST(u32,4,(20u+r4),r1,6973645u);
r0=LD(u32,4,(16u+r1),6973649u);
r7=LD(u32,4,(224u+r4),6973652u);
r1=LD(u32,4,(76u+r7),6973659u);
{u32 x=r1,y=(LD(u32,4,(128u+r0),6973662u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a68ed;
L6a68e6:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6973670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6973671u);r4=p;}
{u32 t=5351312u,p=r4-4;ST(u32,4,p,6973677u,6973672u);r4=p;pc=t;goto out;}
L6a68ed:steps+=21;
r5=LD(u32,4,(216u+r4),6973677u);
r0=LD(u32,4,(0u+r5),6973684u);
r2=LD(u32,4,(68u+r7),6973687u);
r1=LD(u32,4,(4u+r5),6973690u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(44u+r4),r0,6973695u);
r0=LD(u32,4,(72u+r7),6973699u);
r0=~(r0);
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r5),r2,6973706u);
r2=LD(u32,4,(72u+r7),6973709u);
ST(u32,4,(48u+r4),r1,6973712u);
r1=LD(u32,4,(68u+r7),6973716u);
{u32 x=r1,y=(LD(u32,4,(4u+r5),6973719u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=~(r2);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r5,6973726u);
ST(u32,4,(4u+r5),r1,6973730u);
ST(u32,4,(208u+r4),0u,6973733u);
{u32 x=LD(u8,1,(65u+r7),6973744u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6963;
L6a6936:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6973750u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6941;
L6a693c:steps+=2;
r0=LD(u32,4,(0u+r5),6973756u);
goto L6a6943;
L6a6941:steps+=1;
r0=r1;
L6a6943:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6963;
L6a6947:steps+=9;
r0=LD(u32,4,(60u+r7),6973767u);
r1=LD(u32,4,(56u+r7),6973770u);
r3=LD(u32,4,(220u+r4),6973773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6973780u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6973781u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6973782u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6973784u);r4=p;}
r6=r3;
{u32 t=5200816u,p=r4-4;ST(u32,4,p,6973793u,6973788u);r4=p;pc=t;goto out;}
L6a6961:steps+=1;
goto L6a696a;
L6a6963:steps+=1;
r3=LD(u32,4,(220u+r4),6973795u);
L6a696a:steps+=2;
r1=r3;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,6973809u,6973804u);r4=p;pc=t;goto out;}
L6a6971:steps+=3;
r6=LD(u32,4,(228u+r4),6973809u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a69d5;
L6a697c:steps+=2;
r1=r3;
{u32 t=5200592u,p=r4-4;ST(u32,4,p,6973827u,6973822u);r4=p;pc=t;goto out;}
L6a6983:steps+=10;
ST(u32,4,(28u+r4),r3,6973827u);
r3=LD(u32,4,(20u+r4),6973831u);
r0=8039932u;
r1=8039512u;
ST(u32,4,(36u+r4),r6,6973845u);
r6=(24u+r4);
ST(u32,4,(32u+r4),r0,6973853u);
ST(u32,4,(24u+r4),r1,6973857u);
{u32 x=r3,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4265280u,p=r4-4;ST(u32,4,p,6973872u,6973867u);r4=p;pc=t;goto out;}
L6a69b0:steps+=2;
r6=(32u+r4);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,6973881u,6973876u);r4=p;pc=t;goto out;}
L6a69b9:steps+=8;
r2=LD(u32,4,(0u+r3),6973881u);
r2=LD(u32,4,(32u+r2),6973883u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6973886u);r4=p;}
{u32 x=8150972u,p=r4-4;ST(u32,4,p,x,6973888u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6973897u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6973902u,6973900u);r4=p;pc=t;goto out;}
L6a69ce:steps+=1;
r3=LD(u32,4,(220u+r4),6973902u);
L6a69d5:steps+=2;
r1=r3;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,6973916u,6973911u);r4=p;pc=t;goto out;}
L6a69dc:steps+=6;
r0=LD(u32,4,(8u+r7),6973916u);
r6=(4u+r7);
r7=LD(u32,4,(0u+r0),6973922u);
ST(u32,4,(32u+r4),r6,6973924u);
ST(u32,4,(28u+r4),r7,6973928u);
r4=(0u+r4);
L6a69f0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),6973938u);
ST(u32,4,(56u+r4),r0,6973941u);
if(zf)goto L6a6a00;
L6a69fb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6973952u,6973947u);r4=p;pc=t;goto out;}
L6a6a00:steps+=2;
{u32 x=r7,y=(LD(u32,4,(56u+r4),6973952u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6aa0;
L6a6a0a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6973962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6a14;
L6a6a0f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6973972u,6973967u);r4=p;pc=t;goto out;}
L6a6a14:steps+=4;
r6=LD(u32,4,(8u+r7),6973972u);
r0=LD(u32,4,(20u+r4),6973975u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6a81;
L6a6a1f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(208u+r0),6973983u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6a81;
L6a6a27:steps+=2;
{u32 x=LD(u8,1,(84u+r6),6973991u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6a81;
L6a6a2d:steps+=3;
r1=LD(u32,4,(16u+r0),6973997u);
{u32 x=r6,y=(LD(u32,4,(148u+r1),6974000u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6a3c;
L6a6a38:steps+=1;
ST(u8,1,(8u+r5),1u,6974008u);
L6a6a3c:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6974012u);r4=p;}
r7=(64u+r4);
{u32 t=5191136u,p=r4-4;ST(u32,4,p,6974022u,6974017u);r4=p;pc=t;goto out;}
L6a6a46:steps+=7;
ST(u8,1,(208u+r4),1u,6974022u);
r2=LD(u32,4,(52u+r6),6974030u);
r0=LD(u32,4,(48u+r6),6974033u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6974036u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6974037u);r4=p;}
r1=r7;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,6974045u,6974040u);r4=p;pc=t;goto out;}
L6a6a5d:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6974045u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6974046u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6974047u);r4=p;}
r1=LD(u32,4,(32u+r4),6974048u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6974052u);r4=p;}
{u32 t=6973600u,p=r4-4;ST(u32,4,p,6974058u,6974053u);r4=p;pc=t;goto out;}
L6a6a6a:steps+=4;
r1=r7;
ST(u8,1,(44u+r6),0u,6974060u);
ST(u8,1,(208u+r4),0u,6974064u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,6974077u,6974072u);r4=p;pc=t;goto out;}
L6a6a7d:steps+=1;
r7=LD(u32,4,(28u+r4),6974077u);
L6a6a81:steps+=3;
r2=LD(u32,4,(32u+r4),6974081u);
{u32 x=r7,y=(LD(u32,4,(4u+r2),6974085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6a8f;
L6a6a8a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6974095u,6974090u);r4=p;pc=t;goto out;}
L6a6a8f:steps+=5;
r0=LD(u32,4,(0u+r7),6974095u);
r6=LD(u32,4,(32u+r4),6974097u);
ST(u32,4,(28u+r4),r0,6974101u);
r7=r0;
{if(steps>=X->end){pc=6973936u;goto out_flags;}goto L6a69f0;}
L6a6aa0:steps+=13;
r1=LD(u32,4,(44u+r4),6974112u);
r2=LD(u32,4,(48u+r4),6974116u);
ST(u32,4,(0u+r5),r1,6974120u);
ST(u32,4,(4u+r5),r2,6974123u);
r1=LD(u32,4,(200u+r4),6974126u);
ST(u32,4,(0u+X->fs),r1,6974133u);
{u32 x=LD(u32,4,r4,6974140u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6974141u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6974142u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6974143u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6974144u);r4+=4;r3=x;}
{u32 x=r4,y=(192u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6974151u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6974160u:goto L6a6ad0;
case 6974204u:goto L6a6afc;
case 6974214u:goto L6a6b06;
default:goto out_flags;}
L6a6ad0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6974160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6974172u);r4=p;}
r6=r1;
r0=LD(u32,4,(136u+r6),6974175u);
r0=LD(u32,4,(32u+r0),6974181u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6974184u);r4=p;}
r1=(136u+r6);
{u32 x=8039504u,p=r4-4;ST(u32,4,p,x,6974192u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6974201u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6974204u,6974202u);r4=p;pc=t;goto out;}
L6a6afc:steps+=4;
r1=LD(u32,4,(16u+r6),6974204u);
r2=LD(u32,4,(0u+r1),6974207u);
r0=LD(u32,4,(40u+r2),6974209u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6974214u,6974212u);r4=p;pc=t;goto out;}
L6a6b06:steps+=4;
{u32 x=LD(u32,4,r4,6974214u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6974217u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6974218u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6974224u:goto L6a6b10;
case 6974248u:goto L6a6b28;
case 6974260u:goto L6a6b34;
case 6974277u:goto L6a6b45;
case 6974284u:goto L6a6b4c;
case 6974292u:goto L6a6b54;
default:goto out_flags;}
L6a6b10:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6974224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6974233u);r4=p;}
r3=LD(u32,4,(8u+r5),6974234u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6974237u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6974238u);r4=p;}
r7=r1;
r1=r3;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,6974248u,6974243u);r4=p;pc=t;goto out;}
L6a6b28:steps+=3;
r2=LD(u32,4,(16u+r7),6974248u);
r6=(12u+r4);
{u32 t=5353104u,p=r4-4;ST(u32,4,p,6974260u,6974255u);r4=p;pc=t;goto out;}
L6a6b34:steps+=8;
r0=LD(u32,4,(16u+r7),6974260u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6974263u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6974265u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6974266u);r4=p;}
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6974269u);r4=p;}
r1=r7;
{u32 t=6973600u,p=r4-4;ST(u32,4,p,6974277u,6974272u);r4=p;pc=t;goto out;}
L6a6b45:steps+=2;
r1=r3;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,6974284u,6974279u);r4=p;pc=t;goto out;}
L6a6b4c:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6974284u);r4=p;}
r1=r7;
{u32 t=4244848u,p=r4-4;ST(u32,4,p,6974292u,6974287u);r4=p;pc=t;goto out;}
L6a6b54:steps+=6;
{u32 x=LD(u32,4,r4,6974292u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6974293u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6974294u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6974297u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6974298u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6974304u:goto L6a6b60;
default:goto out_flags;}
L6a6b60:steps+=2;
ST(u8,1,(204u+r1),1u,6974304u);
{pc=LD(u32,4,r4,6974311u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6974320u:goto L6a6b70;
case 6974337u:goto L6a6b81;
case 6974352u:goto L6a6b90;
case 6974469u:goto L6a6c05;
case 6974473u:goto L6a6c09;
case 6974486u:goto L6a6c16;
case 6974495u:goto L6a6c1f;
case 6974544u:goto L6a6c50;
case 6974553u:goto L6a6c59;
default:goto out_flags;}
L6a6b70:steps+=6;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8546708u),6974323u);
r0=LD(u32,4,(0u+r1),6974329u);
r2=LD(u32,4,(108u+r0),6974331u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6974334u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6974337u,6974335u);r4=p;pc=t;goto out;}
L6a6b81:steps+=4;
r6=LD(u32,4,(60u+r4),6974337u);
r1=r6;
r0=(4u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,6974352u,6974347u);r4=p;pc=t;goto out;}
L6a6b90:steps+=27;
r2=LD(u8,1,(12u+r4),6974352u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6974359u);
ST(u32,4,(24u+r4),r0,6974363u);
ST(u32,4,(32u+r4),r0,6974367u);
ST(u32,4,(36u+r4),r0,6974371u);
ST(u32,4,(40u+r4),r0,6974375u);
ST(u32,4,(28u+r4),r0,6974379u);
ST(u32,4,(44u+r4),r0,6974383u);
ST(u32,4,(48u+r4),r0,6974387u);
ST(u32,4,(52u+r4),r0,6974391u);
r0=LD(u32,4,(8546708u),6974395u);
ST(u32,4,(20u+r4),36u,6974400u);
r1=LD(u32,4,(848u+r0),6974408u);
r0=LD(u8,1,(8u+r4),6974414u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r1,6974424u);
r1=LD(u8,1,(4u+r4),6974428u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r2,6974438u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6974446u);r4=p;}
ST(u32,4,(40u+r4),8765656u,6974447u);
ST(u32,4,(44u+r4),259u,6974455u);
{u32 t=LD(u32,4,(7963944u),6974463u),p=r4-4;ST(u32,4,p,6974469u,6974463u);r4=p;pc=t;goto out;}
L6a6c05:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6c1f;
L6a6c09:steps+=4;
r1=LD(u32,4,(8546708u),6974473u);
r0=LD(u32,4,(0u+r1),6974479u);
r2=LD(u32,4,(112u+r0),6974481u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6974486u,6974484u);r4=p;pc=t;goto out;}
L6a6c16:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,6974488u);r4+=4;r6=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6974492u);r4+=8;goto out;}
L6a6c1f:steps+=13;
r0=LD(u32,4,(32u+r4),6974495u);
r1=((r0>>0)&255u);
r2=((r0>>8)&255u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=((r0>>0)&255u);
ST(u32,4,(4u+r4),r1,6974511u);
r1=LD(u32,4,(8546708u),6974515u);
ST(u32,4,(8u+r4),r2,6974521u);
r2=LD(u32,4,(0u+r1),6974525u);
ST(u32,4,(12u+r4),r0,6974527u);
r0=LD(u32,4,(112u+r2),6974531u);
ST(u32,4,(16u+r4),255u,6974534u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6974544u,6974542u);r4=p;pc=t;goto out;}
L6a6c50:steps+=2;
r1=(4u+r4);
{u32 t=5049728u,p=r4-4;ST(u32,4,p,6974553u,6974548u);r4=p;pc=t;goto out;}
L6a6c59:steps+=3;
{u32 x=LD(u32,4,r4,6974553u);r4+=4;r6=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6974557u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6974560u:goto L6a6c60;
default:goto out_flags;}
L6a6c60:steps+=2;
ST(u8,1,(212u+r1),1u,6974560u);
{pc=LD(u32,4,r4,6974567u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6974576u:goto L6a6c70;
case 6974622u:goto L6a6c9e;
case 6974635u:goto L6a6cab;
case 6974639u:goto L6a6caf;
case 6974660u:goto L6a6cc4;
case 6974664u:goto L6a6cc8;
case 6974670u:goto L6a6cce;
case 6974676u:goto L6a6cd4;
case 6974682u:goto L6a6cda;
case 6974692u:goto L6a6ce4;
case 6974697u:goto L6a6ce9;
case 6974707u:goto L6a6cf3;
case 6974710u:goto L6a6cf6;
case 6974734u:goto L6a6d0e;
case 6974737u:goto L6a6d11;
case 6974744u:goto L6a6d18;
case 6974759u:goto L6a6d27;
case 6974766u:goto L6a6d2e;
case 6974774u:goto L6a6d36;
default:goto out_flags;}
L6a6c70:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6974576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6974585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6974586u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6974587u);r4=p;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6974588u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,6974592u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6974601u);
ST(u32,4,(48u+r4),r3,6974609u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6974613u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6974622u,6974617u);r4=p;pc=t;goto out;}
L6a6c9e:steps+=4;
r6=LD(u32,4,(44u+r4),6974622u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(24u+r4),6974629u);
if(!cf)goto L6a6caf;
L6a6cab:steps+=1;
r7=(24u+r4);
L6a6caf:steps+=5;
r1=LD(u32,4,(8547524u),6974639u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6974649u);r4=p;}
r0=1u;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,6974660u,6974655u);r4=p;pc=t;goto out;}
L6a6cc4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6cce;
L6a6cc8:steps+=2;
ST(u32,4,(16u+r4),r3,6974664u);
goto L6a6ce4;
L6a6cce:steps+=3;
r0=LD(u32,4,(0u+r0),6974670u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6cda;
L6a6cd4:steps+=2;
ST(u32,4,(16u+r4),r3,6974676u);
goto L6a6ce4;
L6a6cda:steps+=3;
r1=LD(u32,4,(16u+r4),6974682u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6974688u);
L6a6ce4:steps+=2;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a6cf6;
L6a6ce9:steps+=3;
r2=LD(u32,4,(24u+r4),6974697u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6974701u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6974707u,6974702u);r4=p;pc=t;goto out;}
L6a6cf3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a6cf6:steps+=6;
r7=LD(u32,4,(16u+r5),6974710u);
{u32 x=r7,y=(LD(u32,4,(32u+r5),6974713u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6974716u);
ST(u32,4,(40u+r4),r3,6974724u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6974728u);
if(!(sf^of))goto L6a6d36;
L6a6d0e:steps+=1;
r3=LD(u32,4,(28u+r5),6974734u);
L6a6d11:steps+=3;
r6=LD(u32,4,(12u+r5),6974737u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6a6d2e;
L6a6d18:steps+=6;
r0=LD(u32,4,(16u+r4),6974744u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6974748u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6974750u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6974752u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6974753u);r4=p;}
{u32 t=5192224u,p=r4-4;ST(u32,4,p,6974759u,6974754u);r4=p;pc=t;goto out;}
L6a6d27:steps+=3;
{u32 x=r6,y=(LD(u32,4,(20u+r5),6974759u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6974744u;goto out_flags;}goto L6a6d18;}
L6a6d2e:steps+=3;
{u32 x=r7,y=(LD(u32,4,(24u+r5),6974766u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(32u+r5),6974769u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6974737u;goto out_flags;}goto L6a6d11;}
L6a6d36:steps+=6;
{u32 x=LD(u32,4,r4,6974774u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6974775u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6974776u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6974779u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6974780u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6974816u:goto L6a6d60;
case 6974824u:goto L6a6d68;
case 6974831u:goto L6a6d6f;
case 6974837u:goto L6a6d75;
case 6974840u:goto L6a6d78;
default:goto out_flags;}
L6a6d60:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6974816u);r4=p;}
r6=r1;
{u32 t=5355728u,p=r4-4;ST(u32,4,p,6974824u,6974819u);r4=p;pc=t;goto out;}
L6a6d68:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6974824u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6d78;
L6a6d6f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6974831u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6974837u,6974832u);r4=p;pc=t;goto out;}
L6a6d75:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a6d78:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6974842u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6974843u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6974848u:goto L6a6d80;
default:goto out_flags;}
L6a6d80:steps+=4;
r1=LD(u32,4,(136u+r1),6974848u);
r0=LD(u32,4,(0u+r1),6974854u);
r0=LD(u32,4,(104u+r0),6974856u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6974864u:goto L6a6d90;
case 6974911u:goto L6a6dbf;
case 6974922u:goto L6a6dca;
case 6974946u:goto L6a6de2;
case 6974955u:goto L6a6deb;
case 6974972u:goto L6a6dfc;
case 6975008u:goto L6a6e20;
case 6975035u:goto L6a6e3b;
case 6975042u:goto L6a6e42;
case 6975052u:goto L6a6e4c;
case 6975055u:goto L6a6e4f;
case 6975078u:goto L6a6e66;
case 6975088u:goto L6a6e70;
case 6975091u:goto L6a6e73;
default:goto out_flags;}
L6a6d90:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6974864u);r4=p;}
{u32 x=7895312u,p=r4-4;ST(u32,4,p,x,6974866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6974871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6974877u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6974881u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6974882u);r4=p;}
r0=LD(u32,4,(8474856u),6974883u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6974890u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6974895u);
r5=LD(u32,4,(84u+r4),6974901u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6974905u);r4=p;}
{u32 t=6975120u,p=r4-4;ST(u32,4,p,6974911u,6974906u);r4=p;pc=t;goto out;}
L6a6dbf:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6974913u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6e73;
L6a6dca:steps+=5;
r0=8039236u;
ST(u32,4,(64u+r4),15u,6974927u);
ST(u32,4,(60u+r4),r3,6974935u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6974939u);
r2=(1u+r0);
L6a6de2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6974946u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6974946u;goto out_flags;}goto L6a6de2;}
L6a6deb:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6974957u);r4=p;}
{u32 x=8039236u,p=r4-4;ST(u32,4,p,x,6974958u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6974972u,6974967u);r4=p;pc=t;goto out;}
L6a6dfc:steps+=8;
ST(u32,4,(76u+r4),r3,6974972u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6974976u);r4=p;}
{u32 x=8150912u,p=r4-4;ST(u32,4,p,x,6974978u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,6974987u);
ST(u32,4,(40u+r4),r3,6974995u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6974999u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6975008u,6975003u);r4=p;pc=t;goto out;}
L6a6e20:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6975008u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,6975013u);
r1=LD(u32,4,(8547524u),6975018u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6975024u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6975025u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,6975035u,6975030u);r4=p;pc=t;goto out;}
L6a6e3b:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6975035u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a6e4f;
L6a6e42:steps+=3;
r2=LD(u32,4,(16u+r4),6975042u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6975046u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6975052u,6975047u);r4=p;pc=t;goto out;}
L6a6e4c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a6e4f:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6975055u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6975060u);
ST(u32,4,(32u+r4),r3,6975068u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6975072u);
if(cf)goto L6a6e73;
L6a6e66:steps+=3;
r0=LD(u32,4,(44u+r4),6975078u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6975082u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6975088u,6975083u);r4=p;pc=t;goto out;}
L6a6e70:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a6e73:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6975093u);
ST(u32,4,(0u+X->fs),r1,6975097u);
{u32 x=LD(u32,4,r4,6975104u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6975105u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6975106u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6975110u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6975120u:goto L6a6e90;
case 6975200u:goto L6a6ee0;
case 6975209u:goto L6a6ee9;
case 6975226u:goto L6a6efa;
case 6975264u:goto L6a6f20;
case 6975274u:goto L6a6f2a;
case 6975278u:goto L6a6f2e;
case 6975283u:goto L6a6f33;
case 6975315u:goto L6a6f53;
case 6975325u:goto L6a6f5d;
case 6975328u:goto L6a6f60;
case 6975333u:goto L6a6f65;
case 6975360u:goto L6a6f80;
case 6975369u:goto L6a6f89;
case 6975382u:goto L6a6f96;
case 6975405u:goto L6a6fad;
case 6975411u:goto L6a6fb3;
case 6975421u:goto L6a6fbd;
case 6975424u:goto L6a6fc0;
default:goto out_flags;}
L6a6e90:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6975120u);r4=p;}
{u32 x=7885312u,p=r4-4;ST(u32,4,p,x,6975122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6975127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6975133u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6975137u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6975138u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6975139u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6975140u);r4=p;}
r0=LD(u32,4,(8474856u),6975141u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6975148u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6975153u);
r0=LD(u32,4,(108u+r4),6975159u);
ST(u32,4,(0u+r0),8150912u,6975163u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8150912u;
ST(u32,4,(56u+r4),15u,6975176u);
ST(u32,4,(52u+r4),r3,6975184u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6975188u);
r1=(1u+r0);
goto L6a6ee0;
L6a6ee0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6975200u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6975200u;goto out_flags;}goto L6a6ee0;}
L6a6ee9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6975211u);r4=p;}
{u32 x=8150912u,p=r4-4;ST(u32,4,p,x,6975212u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6975226u,6975221u);r4=p;pc=t;goto out;}
L6a6efa:steps+=9;
ST(u32,4,(100u+r4),r3,6975226u);
r6=LD(u32,4,(8547524u),6975230u);
r5=LD(u32,4,(472u+r6),6975236u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6975252u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6975264u,6975259u);r4=p;pc=t;goto out;}
L6a6f20:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),6975266u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6f2e;
L6a6f2a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6f33;
L6a6f2e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6975283u,6975278u);r4=p;pc=t;goto out;}
L6a6f33:steps+=8;
{u32 x=LD(u32,4,(4u+r7),6975283u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6975286u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6975298u);
{u32 x=LD(u32,4,(56u+r4),6975306u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6975310u);
if(cf)goto L6a6f60;
L6a6f53:steps+=3;
r0=LD(u32,4,(36u+r4),6975315u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6975319u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6975325u,6975320u);r4=p;pc=t;goto out;}
L6a6f5d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a6f60:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6975328u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6fc0;
L6a6f65:steps+=7;
r1=LD(u32,4,(0u+r6),6975333u);
r0=r1;
ST(u32,4,(84u+r4),15u,6975337u);
ST(u32,4,(80u+r4),r3,6975345u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6975349u);
r7=(1u+r0);
r4=(0u+r4);
L6a6f80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6975360u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6975360u;goto out_flags;}goto L6a6f80;}
L6a6f89:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6975371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6975372u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6975382u,6975377u);r4=p;pc=t;goto out;}
L6a6f96:steps+=5;
{u32 x=6975456u,p=r4-4;ST(u32,4,p,x,6975382u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6975391u);r4=p;}
ST(u32,4,(108u+r4),1u,6975392u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6975405u,6975400u);r4=p;pc=t;goto out;}
L6a6fad:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6975405u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a6fc0;
L6a6fb3:steps+=3;
r2=LD(u32,4,(64u+r4),6975411u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6975415u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6975421u,6975416u);r4=p;pc=t;goto out;}
L6a6fbd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a6fc0:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6975426u);
ST(u32,4,(0u+X->fs),r1,6975430u);
{u32 x=LD(u32,4,r4,6975437u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6975438u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6975439u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6975440u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6975441u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6975445u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6975456u:goto L6a6fe0;
case 6975468u:goto L6a6fec;
case 6975472u:goto L6a6ff0;
case 6975476u:goto L6a6ff4;
case 6975483u:goto L6a6ffb;
case 6975488u:goto L6a7000;
case 6975492u:goto L6a7004;
case 6975500u:goto L6a700c;
case 6975503u:goto L6a700f;
case 6975509u:goto L6a7015;
case 6975519u:goto L6a701f;
default:goto out_flags;}
L6a6fe0:steps+=4;
r1=LD(u32,4,(4u+r4),6975456u);
r0=LD(u32,4,(12u+r1),6975460u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6975463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a6ff0;
L6a6fec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6ff4;
L6a6ff0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a700f;
L6a6ff4:steps+=3;
r1=LD(u32,4,(0u+r0),6975476u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6a700c;
L6a6ffb:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6a7004;
L6a7000:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a700f;
L6a7004:steps+=3;
r0=LD(u32,4,(8u+r0),6975492u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a700f;
L6a700c:steps+=1;
r0=LD(u32,4,(8u+r0),6975500u);
L6a700f:steps+=3;
r0=LD(u32,4,(0u+r0),6975503u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a701f;
L6a7015:steps+=5;
r2=LD(u32,4,(0u+r0),6975509u);
r1=r0;
r0=LD(u32,4,(0u+r2),6975513u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6975515u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6975519u,6975517u);r4=p;pc=t;goto out;}
L6a701f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6975521u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a7030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6975536u:goto L6a7030;
case 6975589u:goto L6a7065;
case 6975596u:goto L6a706c;
case 6975611u:goto L6a707b;
case 6975628u:goto L6a708c;
case 6975634u:goto L6a7092;
case 6975638u:goto L6a7096;
case 6975668u:goto L6a70b4;
case 6975677u:goto L6a70bd;
case 6975690u:goto L6a70ca;
case 6975718u:goto L6a70e6;
case 6975727u:goto L6a70ef;
case 6975740u:goto L6a70fc;
case 6975776u:goto L6a7120;
case 6975787u:goto L6a712b;
case 6975797u:goto L6a7135;
case 6975800u:goto L6a7138;
case 6975822u:goto L6a714e;
case 6975832u:goto L6a7158;
case 6975835u:goto L6a715b;
default:goto out_flags;}
L6a7030:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6975536u);r4=p;}
{u32 x=7911371u,p=r4-4;ST(u32,4,p,x,6975538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6975543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6975549u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6975553u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6975554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6975555u);r4=p;}
r0=LD(u32,4,(8474856u),6975556u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6975563u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6975568u);
r5=LD(u32,4,(92u+r4),6975574u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6975580u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a715b;
L6a7065:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6975589u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6975596u,6975591u);r4=p;pc=t;goto out;}
L6a706c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6975599u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6975605u);
if(zf)goto L6a7092;
L6a707b:steps+=6;
r1=LD(u32,4,(100u+r4),6975611u);
r2=LD(u32,4,(96u+r4),6975615u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6975619u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6975620u);r4=p;}
r6=r0;
{u32 t=6976592u,p=r4-4;ST(u32,4,p,6975628u,6975623u);r4=p;pc=t;goto out;}
L6a708c:steps+=2;
ST(u32,4,(92u+r4),r0,6975628u);
goto L6a7096;
L6a7092:steps+=1;
ST(u32,4,(92u+r4),r3,6975634u);
L6a7096:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6975638u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6975653u);
ST(u32,4,(68u+r4),r3,6975657u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6975661u);
r2=(1u+r0);
L6a70b4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6975668u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6975668u;goto out_flags;}goto L6a70b4;}
L6a70bd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6975679u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6975680u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6975690u,6975685u);r4=p;pc=t;goto out;}
L6a70ca:steps+=7;
ST(u32,4,(84u+r4),1u,6975690u);
r1=LD(u32,4,(0u+r5),6975698u);
r0=r1;
ST(u32,4,(44u+r4),r6,6975703u);
ST(u32,4,(40u+r4),r3,6975707u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6975711u);
r6=(1u+r0);
L6a70e6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6975718u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6975718u;goto out_flags;}goto L6a70e6;}
L6a70ef:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6975729u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6975730u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6975740u,6975735u);r4=p;pc=t;goto out;}
L6a70fc:steps+=11;
ST(u8,1,(84u+r4),2u,6975740u);
r0=LD(u32,4,(92u+r4),6975745u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6975749u);r4=p;}
r0=LD(u32,4,(8547524u),6975750u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6975755u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6975764u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6975769u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6975770u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6975776u,6975771u);r4=p;pc=t;goto out;}
L6a7120:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6975781u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a7138;
L6a712b:steps+=3;
r1=LD(u32,4,(24u+r4),6975787u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6975791u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6975797u,6975792u);r4=p;pc=t;goto out;}
L6a7135:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a7138:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6975800u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6975804u);
ST(u32,4,(40u+r4),r3,6975812u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6975816u);
if(cf)goto L6a715b;
L6a714e:steps+=3;
r2=LD(u32,4,(52u+r4),6975822u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6975826u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6975832u,6975827u);r4=p;pc=t;goto out;}
L6a7158:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a715b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6975837u);
ST(u32,4,(0u+X->fs),r1,6975841u);
{u32 x=LD(u32,4,r4,6975848u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6975849u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6975850u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6975851u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6975855u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a7180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6975872u:goto L6a7180;
case 6975925u:goto L6a71b5;
case 6975932u:goto L6a71bc;
case 6975947u:goto L6a71cb;
case 6975964u:goto L6a71dc;
case 6975970u:goto L6a71e2;
case 6975974u:goto L6a71e6;
case 6976006u:goto L6a7206;
case 6976015u:goto L6a720f;
case 6976032u:goto L6a7220;
case 6976064u:goto L6a7240;
case 6976073u:goto L6a7249;
case 6976086u:goto L6a7256;
case 6976122u:goto L6a727a;
case 6976133u:goto L6a7285;
case 6976143u:goto L6a728f;
case 6976146u:goto L6a7292;
case 6976168u:goto L6a72a8;
case 6976178u:goto L6a72b2;
case 6976181u:goto L6a72b5;
default:goto out_flags;}
L6a7180:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6975872u);r4=p;}
{u32 x=7911307u,p=r4-4;ST(u32,4,p,x,6975874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6975879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6975885u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6975889u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6975890u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6975891u);r4=p;}
r0=LD(u32,4,(8474856u),6975892u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6975899u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6975904u);
r5=LD(u32,4,(92u+r4),6975910u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6975916u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a72b5;
L6a71b5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6975925u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6975932u,6975927u);r4=p;pc=t;goto out;}
L6a71bc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6975935u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6975941u);
if(zf)goto L6a71e2;
L6a71cb:steps+=6;
r1=LD(u32,4,(100u+r4),6975947u);
r2=LD(u32,4,(96u+r4),6975951u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6975955u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6975956u);r4=p;}
r6=r0;
{u32 t=6976688u,p=r4-4;ST(u32,4,p,6975964u,6975959u);r4=p;pc=t;goto out;}
L6a71dc:steps+=2;
ST(u32,4,(92u+r4),r0,6975964u);
goto L6a71e6;
L6a71e2:steps+=1;
ST(u32,4,(92u+r4),r3,6975970u);
L6a71e6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6975974u);
r0=8150936u;
ST(u32,4,(72u+r4),15u,6975987u);
ST(u32,4,(68u+r4),r3,6975995u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6975999u);
r2=(1u+r0);
L6a7206:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6976006u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6976006u;goto out_flags;}goto L6a7206;}
L6a720f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6976017u);r4=p;}
{u32 x=8150936u,p=r4-4;ST(u32,4,p,x,6976018u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6976032u,6976027u);r4=p;pc=t;goto out;}
L6a7220:steps+=7;
ST(u32,4,(84u+r4),1u,6976032u);
r1=LD(u32,4,(0u+r5),6976040u);
r0=r1;
ST(u32,4,(44u+r4),15u,6976045u);
ST(u32,4,(40u+r4),r3,6976053u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6976057u);
r6=(1u+r0);
L6a7240:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6976064u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6976064u;goto out_flags;}goto L6a7240;}
L6a7249:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6976075u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6976076u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6976086u,6976081u);r4=p;pc=t;goto out;}
L6a7256:steps+=11;
ST(u8,1,(84u+r4),2u,6976086u);
r0=LD(u32,4,(92u+r4),6976091u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6976095u);r4=p;}
r0=LD(u32,4,(8547524u),6976096u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6976101u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6976110u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6976115u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6976116u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6976122u,6976117u);r4=p;pc=t;goto out;}
L6a727a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6976127u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a7292;
L6a7285:steps+=3;
r1=LD(u32,4,(24u+r4),6976133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6976137u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6976143u,6976138u);r4=p;pc=t;goto out;}
L6a728f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a7292:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6976146u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6976150u);
ST(u32,4,(40u+r4),r3,6976158u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6976162u);
if(cf)goto L6a72b5;
L6a72a8:steps+=3;
r2=LD(u32,4,(52u+r4),6976168u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6976172u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6976178u,6976173u);r4=p;pc=t;goto out;}
L6a72b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a72b5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6976183u);
ST(u32,4,(0u+X->fs),r1,6976187u);
{u32 x=LD(u32,4,r4,6976194u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6976195u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6976196u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6976197u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6976201u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a72d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6976208u:goto L6a72d0;
case 6976261u:goto L6a7305;
case 6976268u:goto L6a730c;
case 6976283u:goto L6a731b;
case 6976300u:goto L6a732c;
case 6976306u:goto L6a7332;
case 6976310u:goto L6a7336;
case 6976342u:goto L6a7356;
case 6976351u:goto L6a735f;
case 6976368u:goto L6a7370;
case 6976400u:goto L6a7390;
case 6976409u:goto L6a7399;
case 6976422u:goto L6a73a6;
case 6976458u:goto L6a73ca;
case 6976469u:goto L6a73d5;
case 6976479u:goto L6a73df;
case 6976482u:goto L6a73e2;
case 6976504u:goto L6a73f8;
case 6976514u:goto L6a7402;
case 6976517u:goto L6a7405;
default:goto out_flags;}
L6a72d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6976208u);r4=p;}
{u32 x=7911243u,p=r4-4;ST(u32,4,p,x,6976210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6976215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6976221u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6976225u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6976226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6976227u);r4=p;}
r0=LD(u32,4,(8474856u),6976228u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6976235u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6976240u);
r5=LD(u32,4,(92u+r4),6976246u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6976252u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7405;
L6a7305:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6976261u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6976268u,6976263u);r4=p;pc=t;goto out;}
L6a730c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6976271u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6976277u);
if(zf)goto L6a7332;
L6a731b:steps+=6;
r1=LD(u32,4,(100u+r4),6976283u);
r2=LD(u32,4,(96u+r4),6976287u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6976291u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6976292u);r4=p;}
r6=r0;
{u32 t=6976784u,p=r4-4;ST(u32,4,p,6976300u,6976295u);r4=p;pc=t;goto out;}
L6a732c:steps+=2;
ST(u32,4,(92u+r4),r0,6976300u);
goto L6a7336;
L6a7332:steps+=1;
ST(u32,4,(92u+r4),r3,6976306u);
L6a7336:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6976310u);
r0=8150960u;
ST(u32,4,(72u+r4),15u,6976323u);
ST(u32,4,(68u+r4),r3,6976331u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6976335u);
r2=(1u+r0);
L6a7356:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6976342u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6976342u;goto out_flags;}goto L6a7356;}
L6a735f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6976353u);r4=p;}
{u32 x=8150960u,p=r4-4;ST(u32,4,p,x,6976354u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6976368u,6976363u);r4=p;pc=t;goto out;}
L6a7370:steps+=7;
ST(u32,4,(84u+r4),1u,6976368u);
r1=LD(u32,4,(0u+r5),6976376u);
r0=r1;
ST(u32,4,(44u+r4),15u,6976381u);
ST(u32,4,(40u+r4),r3,6976389u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6976393u);
r6=(1u+r0);
L6a7390:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6976400u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6976400u;goto out_flags;}goto L6a7390;}
L6a7399:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6976411u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6976412u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6976422u,6976417u);r4=p;pc=t;goto out;}
L6a73a6:steps+=11;
ST(u8,1,(84u+r4),2u,6976422u);
r0=LD(u32,4,(92u+r4),6976427u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6976431u);r4=p;}
r0=LD(u32,4,(8547524u),6976432u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6976437u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6976446u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6976451u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6976452u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6976458u,6976453u);r4=p;pc=t;goto out;}
L6a73ca:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6976463u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a73e2;
L6a73d5:steps+=3;
r1=LD(u32,4,(24u+r4),6976469u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6976473u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6976479u,6976474u);r4=p;pc=t;goto out;}
L6a73df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a73e2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6976482u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6976486u);
ST(u32,4,(40u+r4),r3,6976494u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6976498u);
if(cf)goto L6a7405;
L6a73f8:steps+=3;
r2=LD(u32,4,(52u+r4),6976504u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6976508u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6976514u,6976509u);r4=p;pc=t;goto out;}
L6a7402:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a7405:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6976519u);
ST(u32,4,(0u+X->fs),r1,6976523u);
{u32 x=LD(u32,4,r4,6976530u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6976531u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6976532u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6976533u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6976537u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a7450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6976592u:goto L6a7450;
case 6976610u:goto L6a7462;
default:goto out_flags;}
L6a7450:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6976592u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6976596u);
ST(u32,4,(0u+r4),r6,6976602u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6976610u,6976605u);r4=p;pc=t;goto out;}
L6a7462:steps+=9;
r0=LD(u32,4,(8u+r4),6976610u);
r1=LD(u32,4,(12u+r4),6976614u);
ST(u32,4,(8u+r6),r0,6976618u);
ST(u32,4,(0u+r6),8151808u,6976621u);
ST(u32,4,(12u+r6),r1,6976627u);
ST(u32,4,(16u+r6),0u,6976630u);
r0=r6;
{u32 x=LD(u32,4,r4,6976639u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6976640u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a7490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6976656u:goto L6a7490;
case 6976670u:goto L6a749e;
default:goto out_flags;}
L6a7490:steps+=5;
r0=LD(u32,4,(8u+r1),6976656u);
r1=LD(u32,4,(12u+r1),6976659u);
r2=LD(u32,4,(4u+r4),6976662u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6976670u,6976668u);r4=p;pc=t;goto out;}
L6a749e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6976672u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a74b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6976688u:goto L6a74b0;
case 6976706u:goto L6a74c2;
default:goto out_flags;}
L6a74b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6976688u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6976692u);
ST(u32,4,(0u+r4),r6,6976698u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6976706u,6976701u);r4=p;pc=t;goto out;}
L6a74c2:steps+=9;
r0=LD(u32,4,(8u+r4),6976706u);
r1=LD(u32,4,(12u+r4),6976710u);
ST(u32,4,(8u+r6),r0,6976714u);
ST(u32,4,(0u+r6),8151820u,6976717u);
ST(u32,4,(12u+r6),r1,6976723u);
ST(u32,4,(16u+r6),0u,6976726u);
r0=r6;
{u32 x=LD(u32,4,r4,6976735u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6976736u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a74f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6976752u:goto L6a74f0;
case 6976775u:goto L6a7507;
default:goto out_flags;}
L6a74f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6976752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6976758u);
r1=LD(u32,4,(8u+r1),6976761u);
r2=LD(u32,4,(8u+r5),6976764u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6976767u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6976768u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6976769u);r4=p;}
{u32 t=6977120u,p=r4-4;ST(u32,4,p,6976775u,6976770u);r4=p;pc=t;goto out;}
L6a7507:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6976780u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6976781u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a7510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6976784u:goto L6a7510;
case 6976802u:goto L6a7522;
default:goto out_flags;}
L6a7510:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6976784u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6976788u);
ST(u32,4,(0u+r4),r6,6976794u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6976802u,6976797u);r4=p;pc=t;goto out;}
L6a7522:steps+=9;
r0=LD(u32,4,(8u+r4),6976802u);
r1=LD(u32,4,(12u+r4),6976806u);
ST(u32,4,(8u+r6),r0,6976810u);
ST(u32,4,(0u+r6),8151832u,6976813u);
ST(u32,4,(12u+r6),r1,6976819u);
ST(u32,4,(16u+r6),0u,6976822u);
r0=r6;
{u32 x=LD(u32,4,r4,6976831u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6976832u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a7550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6976848u:goto L6a7550;
case 6976871u:goto L6a7567;
default:goto out_flags;}
L6a7550:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6976848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6976854u);
r1=LD(u32,4,(8u+r1),6976857u);
r2=LD(u32,4,(8u+r5),6976860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6976863u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6976864u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6976865u);r4=p;}
{u32 t=6977280u,p=r4-4;ST(u32,4,p,6976871u,6976866u);r4=p;pc=t;goto out;}
L6a7567:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6976876u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6976877u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a7570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6976880u:goto L6a7570;
case 6976896u:goto L6a7580;
case 6976902u:goto L6a7586;
case 6976905u:goto L6a7589;
default:goto out_flags;}
L6a7570:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6976880u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6976885u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6976888u);
if(zf)goto L6a7589;
L6a7580:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6976896u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6976902u,6976897u);r4=p;pc=t;goto out;}
L6a7586:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a7589:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6976907u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6976908u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a7590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6976912u:goto L6a7590;
case 6976928u:goto L6a75a0;
case 6976934u:goto L6a75a6;
case 6976937u:goto L6a75a9;
default:goto out_flags;}
L6a7590:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6976912u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6976917u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6976920u);
if(zf)goto L6a75a9;
L6a75a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6976928u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6976934u,6976929u);r4=p;pc=t;goto out;}
L6a75a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a75a9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6976939u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6976940u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a75b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6976944u:goto L6a75b0;
case 6976960u:goto L6a75c0;
case 6976966u:goto L6a75c6;
case 6976969u:goto L6a75c9;
default:goto out_flags;}
L6a75b0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6976944u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6976949u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6976952u);
if(zf)goto L6a75c9;
L6a75c0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6976960u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6976966u,6976961u);r4=p;pc=t;goto out;}
L6a75c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a75c9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6976971u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6976972u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a75d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6976976u:goto L6a75d0;
default:goto out_flags;}
L6a75d0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6976976u);
{pc=LD(u32,4,r4,6976982u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a75e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6976992u:goto L6a75e0;
default:goto out_flags;}
L6a75e0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6976992u);
{pc=LD(u32,4,r4,6976998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a75f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6977008u:goto L6a75f0;
default:goto out_flags;}
L6a75f0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6977008u);
{pc=LD(u32,4,r4,6977014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a7610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6977040u:goto L6a7610;
case 6977057u:goto L6a7621;
default:goto out_flags;}
L6a7610:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6977040u);r4=p;}
r0=LD(u32,4,(12u+r4),6977041u);
r1=LD(u32,4,(8u+r4),6977045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6977049u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6977050u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6977051u);r4=p;}
{u32 t=6977120u,p=r4-4;ST(u32,4,p,6977057u,6977052u);r4=p;pc=t;goto out;}
L6a7621:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6977060u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6977061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a7630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6977072u:goto L6a7630;
case 6977089u:goto L6a7641;
default:goto out_flags;}
L6a7630:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6977072u);r4=p;}
r0=LD(u32,4,(12u+r4),6977073u);
r1=LD(u32,4,(8u+r4),6977077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6977081u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6977082u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6977083u);r4=p;}
{u32 t=6977280u,p=r4-4;ST(u32,4,p,6977089u,6977084u);r4=p;pc=t;goto out;}
L6a7641:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6977092u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6977093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a7660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6977120u:goto L6a7660;
case 6977148u:goto L6a767c;
case 6977152u:goto L6a7680;
case 6977157u:goto L6a7685;
case 6977166u:goto L6a768e;
case 6977170u:goto L6a7692;
case 6977177u:goto L6a7699;
case 6977185u:goto L6a76a1;
case 6977189u:goto L6a76a5;
case 6977194u:goto L6a76aa;
case 6977203u:goto L6a76b3;
case 6977207u:goto L6a76b7;
case 6977222u:goto L6a76c6;
case 6977226u:goto L6a76ca;
case 6977239u:goto L6a76d7;
default:goto out_flags;}
L6a7660:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6977120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6977126u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6977134u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6977135u);r4=p;}
r6=LD(u32,4,(120u+r0),6977136u);
r0=LD(u32,4,(12u+r6),6977139u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6977142u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6977145u);r4=p;}
if(!cf)goto L6a76c6;
L6a767c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a76c6;
L6a7680:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6977152u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7692;
L6a7685:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6977166u,6977161u);r4=p;pc=t;goto out;}
L6a768e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a76c6;
L6a7692:steps+=3;
r3=LD(u32,4,(8u+r0),6977170u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a76ca;
L6a7699:steps+=3;
r0=LD(u32,4,(12u+r6),6977177u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6977180u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a76b7;
L6a76a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a76b7;
L6a76a5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6977189u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a76ca;
L6a76aa:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6977203u,6977198u);r4=p;pc=t;goto out;}
L6a76b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a76ca;
L6a76b7:steps+=5;
r1=LD(u32,4,(7980672u),6977207u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6977213u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6977214u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6977216u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6977222u,6977217u);r4=p;pc=t;goto out;}
L6a76c6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6977177u;goto out_flags;}goto L6a7699;}
L6a76ca:steps+=5;
r2=LD(u32,4,(16u+r5),6977226u);
r0=LD(u32,4,(8u+r5),6977229u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6977232u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6977236u),p=r4-4;ST(u32,4,p,6977239u,6977236u);r4=p;pc=t;goto out;}
L6a76d7:steps+=13;
r1=LD(u32,4,(8547524u),6977239u);
r1=LD(u32,4,(120u+r1),6977245u);
r2=LD(u32,4,(8u+r1),6977248u);
{u32 x=LD(u32,4,r4,6977251u);r4+=4;r7=x;}
ST(u32,4,(8u+r2),r0,6977252u);
{u32 x=LD(u32,4,r4,6977255u);r4+=4;r6=x;}
ST(u32,4,(0u+r2),4u,6977256u);
{u32 x=LD(u32,4,(8u+r1),6977262u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6977262u);}
r0=1u;
{u32 x=LD(u32,4,r4,6977271u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6977274u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6977275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a7700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6977280u:goto L6a7700;
case 6977317u:goto L6a7725;
case 6977327u:goto L6a772f;
case 6977334u:goto L6a7736;
case 6977347u:goto L6a7743;
case 6977351u:goto L6a7747;
case 6977356u:goto L6a774c;
case 6977368u:goto L6a7758;
case 6977372u:goto L6a775c;
case 6977383u:goto L6a7767;
case 6977394u:goto L6a7772;
case 6977398u:goto L6a7776;
case 6977403u:goto L6a777b;
case 6977412u:goto L6a7784;
case 6977416u:goto L6a7788;
case 6977430u:goto L6a7796;
case 6977436u:goto L6a779c;
case 6977456u:goto L6a77b0;
case 6977460u:goto L6a77b4;
case 6977465u:goto L6a77b9;
case 6977477u:goto L6a77c5;
case 6977481u:goto L6a77c9;
case 6977492u:goto L6a77d4;
case 6977503u:goto L6a77df;
case 6977507u:goto L6a77e3;
case 6977512u:goto L6a77e8;
case 6977521u:goto L6a77f1;
case 6977525u:goto L6a77f5;
case 6977540u:goto L6a7804;
case 6977546u:goto L6a780a;
case 6977565u:goto L6a781d;
case 6977569u:goto L6a7821;
case 6977574u:goto L6a7826;
case 6977586u:goto L6a7832;
case 6977590u:goto L6a7836;
case 6977601u:goto L6a7841;
case 6977612u:goto L6a784c;
case 6977616u:goto L6a7850;
case 6977621u:goto L6a7855;
case 6977633u:goto L6a7861;
case 6977637u:goto L6a7865;
case 6977652u:goto L6a7874;
case 6977658u:goto L6a787a;
case 6977678u:goto L6a788e;
case 6977682u:goto L6a7892;
case 6977687u:goto L6a7897;
case 6977696u:goto L6a78a0;
case 6977700u:goto L6a78a4;
case 6977711u:goto L6a78af;
case 6977722u:goto L6a78ba;
case 6977726u:goto L6a78be;
case 6977731u:goto L6a78c3;
case 6977740u:goto L6a78cc;
case 6977744u:goto L6a78d0;
case 6977758u:goto L6a78de;
case 6977764u:goto L6a78e4;
case 6977784u:goto L6a78f8;
case 6977788u:goto L6a78fc;
case 6977793u:goto L6a7901;
case 6977802u:goto L6a790a;
case 6977806u:goto L6a790e;
case 6977817u:goto L6a7919;
case 6977828u:goto L6a7924;
case 6977832u:goto L6a7928;
case 6977837u:goto L6a792d;
case 6977846u:goto L6a7936;
case 6977850u:goto L6a793a;
case 6977865u:goto L6a7949;
case 6977871u:goto L6a794f;
case 6977890u:goto L6a7962;
case 6977894u:goto L6a7966;
case 6977899u:goto L6a796b;
case 6977908u:goto L6a7974;
case 6977912u:goto L6a7978;
case 6977919u:goto L6a797f;
case 6977930u:goto L6a798a;
case 6977934u:goto L6a798e;
case 6977939u:goto L6a7993;
case 6977948u:goto L6a799c;
case 6977952u:goto L6a79a0;
case 6977967u:goto L6a79af;
case 6977971u:goto L6a79b3;
case 6978014u:goto L6a79de;
default:goto out_flags;}
L6a7700:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6977280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6977286u);
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6977297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6977298u);r4=p;}
r6=LD(u32,4,(120u+r0),6977299u);
r1=LD(u32,4,(8u+r6),6977302u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),6977305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6977308u);r4=p;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6a772f;
L6a7725:steps+=2;
ST(u32,4,(28u+r4),7982216u,6977317u);
goto L6a7736;
L6a772f:steps+=2;
r2=LD(u32,4,(12u+r6),6977327u);
ST(u32,4,(28u+r4),r2,6977330u);
L6a7736:steps+=5;
r0=LD(u32,4,(12u+r6),6977334u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6977342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a7796;
L6a7743:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7796;
L6a7747:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6977351u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a775c;
L6a774c:steps+=2;
r7=(152u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6977368u,6977363u);r4=p;pc=t;goto out;}
L6a7758:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7796;
L6a775c:steps+=4;
r0=LD(u32,4,(8u+r0),6977372u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6977377u);
if(!zf)goto L6a779c;
L6a7767:steps+=4;
r0=LD(u32,4,(12u+r6),6977383u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6977389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a7788;
L6a7772:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7788;
L6a7776:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6977398u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a779c;
L6a777b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6977412u,6977407u);r4=p;pc=t;goto out;}
L6a7784:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a779c;
L6a7788:steps+=5;
r0=LD(u32,4,(7980672u),6977416u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6977421u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6977422u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6977424u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6977430u,6977425u);r4=p;pc=t;goto out;}
L6a7796:steps+=2;
ST(u32,4,(20u+r4),r3,6977430u);
{if(steps>=X->end){pc=6977383u;goto out_flags;}goto L6a7767;}
L6a779c:steps+=6;
r1=LD(u32,4,(8547524u),6977436u);
r6=LD(u32,4,(120u+r1),6977442u);
r0=LD(u32,4,(12u+r6),6977445u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6977451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a7804;
L6a77b0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7804;
L6a77b4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6977460u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a77c9;
L6a77b9:steps+=2;
r7=(184u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6977477u,6977472u);r4=p;pc=t;goto out;}
L6a77c5:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7804;
L6a77c9:steps+=4;
r0=LD(u32,4,(8u+r0),6977481u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6977486u);
if(!zf)goto L6a780a;
L6a77d4:steps+=4;
r0=LD(u32,4,(12u+r6),6977492u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6977498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a77f5;
L6a77df:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a77f5;
L6a77e3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6977507u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a780a;
L6a77e8:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6977521u,6977516u);r4=p;pc=t;goto out;}
L6a77f1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a780a;
L6a77f5:steps+=5;
r2=LD(u32,4,(7980672u),6977525u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6977531u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6977532u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6977534u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6977540u,6977535u);r4=p;pc=t;goto out;}
L6a7804:steps+=2;
ST(u32,4,(16u+r4),r3,6977540u);
{if(steps>=X->end){pc=6977492u;goto out_flags;}goto L6a77d4;}
L6a780a:steps+=6;
r0=LD(u32,4,(8547524u),6977546u);
r6=LD(u32,4,(120u+r0),6977551u);
r0=LD(u32,4,(12u+r6),6977554u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6977560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a7874;
L6a781d:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7874;
L6a7821:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6977569u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7836;
L6a7826:steps+=2;
r7=(168u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6977586u,6977581u);r4=p;pc=t;goto out;}
L6a7832:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7874;
L6a7836:steps+=4;
r0=LD(u32,4,(8u+r0),6977590u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6977595u);
if(!zf)goto L6a787a;
L6a7841:steps+=4;
r0=LD(u32,4,(12u+r6),6977601u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6977607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a7865;
L6a784c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7865;
L6a7850:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6977616u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a787a;
L6a7855:steps+=2;
r7=(136u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6977633u,6977628u);r4=p;pc=t;goto out;}
L6a7861:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a787a;
L6a7865:steps+=5;
r1=LD(u32,4,(7980672u),6977637u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6977643u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6977644u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6977646u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6977652u,6977647u);r4=p;pc=t;goto out;}
L6a7874:steps+=2;
ST(u32,4,(36u+r4),r3,6977652u);
{if(steps>=X->end){pc=6977601u;goto out_flags;}goto L6a7841;}
L6a787a:steps+=6;
r2=LD(u32,4,(8547524u),6977658u);
r6=LD(u32,4,(120u+r2),6977664u);
r0=LD(u32,4,(12u+r6),6977667u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6977673u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a78de;
L6a788e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a78de;
L6a7892:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6977682u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a78a4;
L6a7897:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6977696u,6977691u);r4=p;pc=t;goto out;}
L6a78a0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a78de;
L6a78a4:steps+=4;
r0=LD(u32,4,(8u+r0),6977700u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6977705u);
if(!zf)goto L6a78e4;
L6a78af:steps+=4;
r0=LD(u32,4,(12u+r6),6977711u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6977717u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a78d0;
L6a78ba:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a78d0;
L6a78be:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6977726u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a78e4;
L6a78c3:steps+=2;
r7=(120u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6977740u,6977735u);r4=p;pc=t;goto out;}
L6a78cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a78e4;
L6a78d0:steps+=5;
r0=LD(u32,4,(7980672u),6977744u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6977749u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6977750u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6977752u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6977758u,6977753u);r4=p;pc=t;goto out;}
L6a78de:steps+=2;
ST(u32,4,(24u+r4),r3,6977758u);
{if(steps>=X->end){pc=6977711u;goto out_flags;}goto L6a78af;}
L6a78e4:steps+=6;
r1=LD(u32,4,(8547524u),6977764u);
r6=LD(u32,4,(120u+r1),6977770u);
r0=LD(u32,4,(12u+r6),6977773u);
{u32 x=r0,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6977779u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a7949;
L6a78f8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7949;
L6a78fc:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6977788u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a790e;
L6a7901:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6977802u,6977797u);r4=p;pc=t;goto out;}
L6a790a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7949;
L6a790e:steps+=4;
r0=LD(u32,4,(8u+r0),6977806u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6977811u);
if(!zf)goto L6a794f;
L6a7919:steps+=4;
r0=LD(u32,4,(12u+r6),6977817u);
{u32 x=r0,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6977823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a793a;
L6a7924:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a793a;
L6a7928:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6977832u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a794f;
L6a792d:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6977846u,6977841u);r4=p;pc=t;goto out;}
L6a7936:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a794f;
L6a793a:steps+=5;
r2=LD(u32,4,(7980672u),6977850u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6977856u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6977857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6977859u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6977865u,6977860u);r4=p;pc=t;goto out;}
L6a7949:steps+=2;
ST(u32,4,(32u+r4),r3,6977865u);
{if(steps>=X->end){pc=6977817u;goto out_flags;}goto L6a7919;}
L6a794f:steps+=6;
r0=LD(u32,4,(8547524u),6977871u);
r3=LD(u32,4,(120u+r0),6977876u);
r0=LD(u32,4,(12u+r3),6977879u);
{u32 x=r0,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6977885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a79af;
L6a7962:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a79af;
L6a7966:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6977894u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7978;
L6a796b:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6977908u,6977903u);r4=p;pc=t;goto out;}
L6a7974:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a79af;
L6a7978:steps+=3;
r6=LD(u32,4,(8u+r0),6977912u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a79b3;
L6a797f:steps+=4;
r0=LD(u32,4,(12u+r3),6977919u);
{u32 x=r0,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6977925u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a79a0;
L6a798a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a79a0;
L6a798e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6977934u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a79b3;
L6a7993:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6977948u,6977943u);r4=p;pc=t;goto out;}
L6a799c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a79b3;
L6a79a0:steps+=5;
r1=LD(u32,4,(7980672u),6977952u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6977958u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6977959u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6977961u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6977967u,6977962u);r4=p;pc=t;goto out;}
L6a79af:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6977919u;goto out_flags;}goto L6a797f;}
L6a79b3:steps+=17;
r2=LD(u32,4,(32u+r4),6977971u);
r0=LD(u32,4,(24u+r4),6977975u);
r1=LD(u32,4,(36u+r4),6977979u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6977983u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6977984u);r4=p;}
r2=LD(u32,4,(24u+r4),6977985u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6977989u);r4=p;}
r0=LD(u32,4,(32u+r4),6977990u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6977994u);r4=p;}
r1=LD(u32,4,(44u+r4),6977995u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6977999u);r4=p;}
r2=LD(u32,4,(8u+r5),6978000u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6978003u);r4=p;}
r0=LD(u32,4,(16u+r5),6978004u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6978007u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6978011u),p=r4-4;ST(u32,4,p,6978014u,6978011u);r4=p;pc=t;goto out;}
L6a79de:steps+=7;
{u32 x=LD(u32,4,r4,6978014u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6978015u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6978018u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6978021u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6978022u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a79f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6978032u:goto L6a79f0;
default:goto out_flags;}
L6a79f0:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6973488u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a7a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6978048u:goto L6a7a00;
case 6978077u:goto L6a7a1d;
case 6978083u:goto L6a7a23;
case 6978099u:goto L6a7a33;
case 6978122u:goto L6a7a4a;
case 6978145u:goto L6a7a61;
case 6978166u:goto L6a7a76;
case 6978173u:goto L6a7a7d;
case 6978195u:goto L6a7a93;
default:goto out_flags;}
L6a7a00:steps+=6;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6978054u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,6978061u);
{u32 x=LD(u32,4,(8547496u),6978068u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7a7d;
L6a7a1d:steps+=1;
{u32 t=LD(u32,4,(7962816u),6978077u),p=r4-4;ST(u32,4,p,6978083u,6978077u);r4=p;pc=t;goto out;}
L6a7a23:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6978083u);r4=p;}
r0=(4u+r4);
{u32 x=8084252u,p=r4-4;ST(u32,4,p,x,6978088u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6978093u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,6978099u,6978094u);r4=p;pc=t;goto out;}
L6a7a33:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6978105u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6978106u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6978108u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6978110u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6978112u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6978114u);r4=p;}
{u32 t=LD(u32,4,(7962820u),6978116u),p=r4-4;ST(u32,4,p,6978122u,6978116u);r4=p;pc=t;goto out;}
L6a7a4a:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6978122u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6978124u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6978126u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,6978128u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6978133u);r4=p;}
ST(u32,4,(8547496u),r0,6978134u);
{u32 t=LD(u32,4,(7962828u),6978139u),p=r4-4;ST(u32,4,p,6978145u,6978139u);r4=p;pc=t;goto out;}
L6a7a61:steps+=5;
ST(u32,4,(8547500u),r0,6978145u);
r0=LD(u32,4,(0u+r0),6978150u);
r1=LD(u32,4,(256u+r4),6978152u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6978166u,6978161u);r4=p;pc=t;goto out;}
L6a7a76:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6978172u);r4+=4;goto out;}
L6a7a7d:steps+=5;
r1=LD(u32,4,(256u+r4),6978173u);
r2=LD(u32,4,(8547500u),6978180u);
r0=LD(u32,4,(0u+r2),6978186u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6978195u,6978190u);r4=p;pc=t;goto out;}
L6a7a93:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6978201u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a7aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6978208u:goto L6a7aa0;
case 6978216u:goto L6a7aa8;
case 6978226u:goto L6a7ab2;
case 6978240u:goto L6a7ac0;
case 6978242u:goto L6a7ac2;
case 6978247u:goto L6a7ac7;
case 6978256u:goto L6a7ad0;
case 6978258u:goto L6a7ad2;
case 6978265u:goto L6a7ad9;
case 6978272u:goto L6a7ae0;
case 6978292u:goto L6a7af4;
case 6978329u:goto L6a7b19;
case 6978339u:goto L6a7b23;
case 6978347u:goto L6a7b2b;
case 6978395u:goto L6a7b5b;
case 6978404u:goto L6a7b64;
case 6978441u:goto L6a7b89;
case 6978450u:goto L6a7b92;
case 6978490u:goto L6a7bba;
case 6978496u:goto L6a7bc0;
case 6978538u:goto L6a7bea;
case 6978544u:goto L6a7bf0;
case 6978585u:goto L6a7c19;
case 6978591u:goto L6a7c1f;
default:goto out_flags;}
L6a7aa0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6978208u);r4=p;}
r6=r0;
{u32 t=6978048u,p=r4-4;ST(u32,4,p,6978216u,6978211u);r4=p;pc=t;goto out;}
L6a7aa8:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=8084272u,p=r4-4;ST(u32,4,p,x,6978218u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6978223u);r4=p;}
if(zf)goto L6a7ac2;
L6a7ab2:steps+=5;
r0=LD(u32,4,(8547500u),6978226u);
r1=LD(u32,4,(0u+r0),6978231u);
r2=LD(u32,4,(0u+r1),6978233u);
r0=LD(u32,4,(4u+r2),6978235u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6978240u,6978238u);r4=p;pc=t;goto out;}
L6a7ac0:steps+=2;
{u32 x=LD(u32,4,r4,6978240u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6978241u);r4+=4;goto out;}
L6a7ac2:steps+=1;
{u32 t=7560181u,p=r4-4;ST(u32,4,p,6978247u,6978242u);r4=p;pc=t;goto out;}
L6a7ac7:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7ad2;
L6a7ad0:steps+=2;
{u32 x=LD(u32,4,r4,6978256u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6978257u);r4+=4;goto out;}
L6a7ad2:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6978258u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6978265u,6978260u);r4=p;pc=t;goto out;}
L6a7ad9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7af4;
L6a7ae0:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6978274u);
ST(u32,4,(4u+r0),r1,6978276u);
ST(u32,4,(8u+r0),r1,6978279u);
ST(u32,4,(8u+r0),r6,6978282u);
ST(u32,4,(0u+r0),r1,6978285u);
ST(u32,4,(4u+r0),r1,6978287u);
{u32 x=LD(u32,4,r4,6978290u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6978291u);r4+=4;goto out;}
L6a7af4:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r6,6978294u);
ST(u32,4,(0u+r0),r0,6978297u);
ST(u32,4,(4u+r0),r0,6978299u);
{u32 x=LD(u32,4,r4,6978302u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6978303u);r4+=4;goto out;}
L6a7b19:steps+=4;
r1=LD(u32,4,(8u+r6),6978329u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6978332u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6978333u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,6978339u,6978334u);r4=p;pc=t;goto out;}
L6a7b23:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6978339u);r4=p;}
r7=r0;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6978347u,6978342u);r4=p;pc=t;goto out;}
L6a7b2b:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,6978352u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6978353u);r4+=4;goto out;}
L6a7b5b:steps+=3;
r1=LD(u32,4,(8u+r3),6978395u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6978398u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,6978404u,6978399u);r4=p;pc=t;goto out;}
L6a7b64:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6978407u);r4+=4;goto out;}
L6a7b89:steps+=3;
r1=LD(u32,4,(8u+r6),6978441u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6978444u);r4=p;}
{u32 t=7575684u,p=r4-4;ST(u32,4,p,6978450u,6978445u);r4=p;pc=t;goto out;}
L6a7b92:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6978453u);r4+=4;goto out;}
L6a7bba:steps+=1;
{u32 t=LD(u32,4,(7962844u),6978490u),p=r4-4;ST(u32,4,p,6978496u,6978490u);r4=p;pc=t;goto out;}
L6a7bc0:steps+=1;
{pc=LD(u32,4,r4,6978496u);r4+=4;goto out;}
L6a7bea:steps+=1;
{u32 t=LD(u32,4,(7962960u),6978538u),p=r4-4;ST(u32,4,p,6978544u,6978538u);r4=p;pc=t;goto out;}
L6a7bf0:steps+=1;
{pc=LD(u32,4,r4,6978544u);r4+=4;goto out;}
L6a7c19:steps+=1;
{u32 t=LD(u32,4,(7962956u),6978585u),p=r4-4;ST(u32,4,p,6978591u,6978585u);r4=p;pc=t;goto out;}
L6a7c1f:steps+=1;
{pc=LD(u32,4,r4,6978591u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a7c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6978592u:goto L6a7c20;
case 6978654u:goto L6a7c5e;
default:goto out_flags;}
L6a7c20:steps+=20;
r0=1u;
ST(u8,1,(49u+r6),((r0>>0)&255u),6978597u);
ST(u8,1,(48u+r6),((r0>>0)&255u),6978600u);
ST(u32,4,(68u+r6),r0,6978603u);
r0=LD(u32,4,(4u+r4),6978606u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r6),r0,6978615u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6978623u);r4=p;}
r2=255u;
ST(u32,4,(60u+r6),r0,6978629u);
ST(u32,4,(56u+r6),r0,6978632u);
ST(u32,4,(52u+r6),r0,6978635u);
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6978638u);r4=p;}
r1=r2;
r0=(8u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,6978654u,6978649u);r4=p;pc=t;goto out;}
L6a7c5e:steps+=26;
r1=LD(u32,4,(0u+r0),6978654u);
ST(u32,4,(32u+r6),r1,6978656u);
r2=LD(u32,4,(4u+r0),6978659u);
ST(u32,4,(36u+r6),r2,6978662u);
r1=LD(u32,4,(8u+r0),6978665u);
ST(u32,4,(40u+r6),r1,6978668u);
r2=LD(u32,4,(12u+r0),6978671u);
ST(u32,4,(44u+r6),r2,6978674u);
r0=LD(u32,4,(32u+r6),6978677u);
r1=LD(u32,4,(36u+r6),6978680u);
r2=LD(u32,4,(40u+r6),6978683u);
ST(u32,4,(0u+r6),r0,6978686u);
r0=LD(u32,4,(44u+r6),6978688u);
ST(u32,4,(4u+r6),r1,6978691u);
ST(u32,4,(8u+r6),r2,6978694u);
ST(u32,4,(12u+r6),r0,6978697u);
r1=LD(u32,4,(8548016u),6978700u);
ST(u32,4,(16u+r6),r1,6978706u);
r2=LD(u32,4,(8548020u),6978709u);
ST(u32,4,(20u+r6),r2,6978715u);
r0=LD(u32,4,(8548024u),6978718u);
ST(u32,4,(24u+r6),r0,6978723u);
r1=LD(u32,4,(8548028u),6978726u);
ST(u32,4,(28u+r6),r1,6978732u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6978738u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a7cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6978752u:goto L6a7cc0;
case 6978871u:goto L6a7d37;
default:goto out_flags;}
L6a7cc0:steps+=36;
r0=1u;
ST(u8,1,(49u+r6),((r0>>0)&255u),6978757u);
ST(u32,4,(68u+r6),r0,6978760u);
r0=LD(u32,4,(4u+r4),6978763u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r6),r0,6978774u);
ST(u8,1,(48u+r6),((r1>>0)&255u),6978777u);
ST(u32,4,(60u+r6),r1,6978780u);
ST(u32,4,(56u+r6),r1,6978783u);
ST(u32,4,(52u+r6),r1,6978786u);
r0=LD(u32,4,(8548016u),6978789u);
ST(u32,4,(16u+r6),r0,6978794u);
r2=LD(u32,4,(8548020u),6978797u);
ST(u32,4,(20u+r6),r2,6978803u);
r0=LD(u32,4,(8548024u),6978806u);
ST(u32,4,(24u+r6),r0,6978811u);
r2=LD(u32,4,(8548028u),6978814u);
ST(u32,4,(28u+r6),r2,6978820u);
r0=LD(u32,4,(16u+r6),6978823u);
r2=LD(u32,4,(20u+r6),6978826u);
ST(u32,4,(0u+r6),r0,6978829u);
r0=LD(u32,4,(24u+r6),6978831u);
ST(u32,4,(4u+r6),r2,6978834u);
r2=LD(u32,4,(28u+r6),6978837u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,6978843u);
ST(u32,4,(12u+r6),r2,6978846u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6978849u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6978855u);r4=p;}
r1=r2;
r0=(8u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,6978871u,6978866u);r4=p;pc=t;goto out;}
L6a7d37:steps+=10;
r1=LD(u32,4,(0u+r0),6978871u);
ST(u32,4,(32u+r6),r1,6978873u);
r2=LD(u32,4,(4u+r0),6978876u);
ST(u32,4,(36u+r6),r2,6978879u);
r1=LD(u32,4,(8u+r0),6978882u);
ST(u32,4,(40u+r6),r1,6978885u);
r2=LD(u32,4,(12u+r0),6978888u);
ST(u32,4,(44u+r6),r2,6978891u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6978897u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a7d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6978912u:goto L6a7d60;
case 6978925u:goto L6a7d6d;
case 6978953u:goto L6a7d89;
case 6978982u:goto L6a7da6;
case 6978986u:goto L6a7daa;
case 6978990u:goto L6a7dae;
case 6978994u:goto L6a7db2;
case 6978998u:goto L6a7db6;
case 6979011u:goto L6a7dc3;
case 6979016u:goto L6a7dc8;
case 6979023u:goto L6a7dcf;
case 6979027u:goto L6a7dd3;
case 6979031u:goto L6a7dd7;
case 6979035u:goto L6a7ddb;
case 6979039u:goto L6a7ddf;
case 6979046u:goto L6a7de6;
case 6979056u:goto L6a7df0;
case 6979060u:goto L6a7df4;
case 6979064u:goto L6a7df8;
case 6979068u:goto L6a7dfc;
case 6979072u:goto L6a7e00;
case 6979079u:goto L6a7e07;
case 6979089u:goto L6a7e11;
case 6979099u:goto L6a7e1b;
case 6979103u:goto L6a7e1f;
case 6979113u:goto L6a7e29;
case 6979122u:goto L6a7e32;
case 6979148u:goto L6a7e4c;
case 6979159u:goto L6a7e57;
case 6979163u:goto L6a7e5b;
case 6979169u:goto L6a7e61;
case 6979173u:goto L6a7e65;
case 6979183u:goto L6a7e6f;
case 6979193u:goto L6a7e79;
case 6979201u:goto L6a7e81;
case 6979205u:goto L6a7e85;
case 6979211u:goto L6a7e8b;
case 6979215u:goto L6a7e8f;
case 6979229u:goto L6a7e9d;
case 6979234u:goto L6a7ea2;
case 6979244u:goto L6a7eac;
case 6979252u:goto L6a7eb4;
case 6979256u:goto L6a7eb8;
case 6979262u:goto L6a7ebe;
case 6979266u:goto L6a7ec2;
case 6979273u:goto L6a7ec9;
case 6979283u:goto L6a7ed3;
case 6979291u:goto L6a7edb;
case 6979295u:goto L6a7edf;
case 6979301u:goto L6a7ee5;
case 6979303u:goto L6a7ee7;
case 6979305u:goto L6a7ee9;
case 6979312u:goto L6a7ef0;
case 6979323u:goto L6a7efb;
case 6979330u:goto L6a7f02;
case 6979340u:goto L6a7f0c;
case 6979348u:goto L6a7f14;
case 6979358u:goto L6a7f1e;
default:goto out_flags;}
L6a7d60:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(49u+r0),6978915u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7f1e;
L6a7d6d:steps+=9;
{u32 x=LD(u8,1,(48u+r0),6978925u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978929u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6978930u);r4=p;}
r5=LD(u32,4,(60u+r0),6978931u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6978934u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6978935u);r4=p;}
r7=LD(u32,4,(56u+r0),6978936u);
ST(u32,4,(16u+r4),0u,6978939u);
if(zf)goto L6a7e32;
L6a7d89:steps+=11;
r2=LD(u32,4,(64u+r0),6978953u);
r1=LD(u32,4,(52u+r0),6978956u);
{u32 x=LD(u32,4,(0u+r0),6978959u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6978959u);}
{u32 x=LD(u32,4,(12u+r0),6978961u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r0),z,6978961u);}
r6=LD(u32,4,(0u+r0),6978964u);
{u32 x=LD(u32,4,(4u+r0),6978966u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,6978966u);}
r2=LD(u32,4,(16u+r0),6978969u);
{u32 x=LD(u32,4,(8u+r0),6978972u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6978972u);}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r0),6978977u);
if((sf^of))goto L6a7dae;
L6a7da6:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a7db6;
L6a7daa:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a7db2;
L6a7dae:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a7db6;
L6a7db2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7dc3;
L6a7db6:steps+=4;
r6=1u;
ST(u32,4,(16u+r4),r6,6979003u);
ST(u32,4,(0u+r0),r2,6979007u);
goto L6a7dc8;
L6a7dc3:steps+=1;
r6=1u;
L6a7dc8:steps+=3;
r1=LD(u32,4,(20u+r0),6979016u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a7dd7;
L6a7dcf:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a7ddf;
L6a7dd3:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a7ddb;
L6a7dd7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a7ddf;
L6a7ddb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7de6;
L6a7ddf:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6979039u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6979039u);}
ST(u32,4,(4u+r0),r1,6979043u);
L6a7de6:steps+=4;
r1=LD(u32,4,(24u+r0),6979046u);
r2=LD(u32,4,(8u+r0),6979049u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a7df8;
L6a7df0:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a7e00;
L6a7df4:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a7dfc;
L6a7df8:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a7e00;
L6a7dfc:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7e07;
L6a7e00:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6979072u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6979072u);}
ST(u32,4,(8u+r0),r1,6979076u);
L6a7e07:steps+=4;
r1=LD(u32,4,(28u+r0),6979079u);
r2=LD(u32,4,(12u+r0),6979082u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a7e1f;
L6a7e11:steps+=2;
{u32 x=LD(u32,4,(64u+r0),6979089u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a7ee9;
L6a7e1b:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a7e29;
L6a7e1f:steps+=2;
{u32 x=LD(u32,4,(64u+r0),6979103u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a7ee9;
L6a7e29:steps+=2;
{u32 x=LD(u32,4,(64u+r0),6979113u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L6a7ee7;
L6a7e32:steps+=10;
r2=LD(u32,4,(52u+r0),6979122u);
{u32 x=LD(u32,4,(0u+r0),6979125u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6979125u);}
r3=LD(u32,4,(64u+r0),6979127u);
r6=LD(u32,4,(0u+r0),6979130u);
r1=LD(u32,4,(32u+r0),6979132u);
{u32 x=LD(u32,4,(4u+r0),6979135u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,6979135u);}
{u32 x=LD(u32,4,(8u+r0),6979138u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6979138u);}
{u32 x=LD(u32,4,(12u+r0),6979141u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r0),z,6979141u);}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a7e5b;
L6a7e4c:steps+=5;
r3=r2;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(64u+r0),6979154u);
if(!((sf^of)|zf))goto L6a7e65;
L6a7e57:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a7e61;
L6a7e5b:steps+=3;
r6=r2;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(sf)goto L6a7e65;
L6a7e61:steps+=2;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L6a7e6f;
L6a7e65:steps+=2;
ST(u32,4,(16u+r4),1u,6979173u);
ST(u32,4,(0u+r0),r1,6979181u);
L6a7e6f:steps+=4;
r1=LD(u32,4,(36u+r0),6979183u);
r2=LD(u32,4,(4u+r0),6979186u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a7e85;
L6a7e79:steps+=4;
r6=r7;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a7e8f;
L6a7e81:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a7e8b;
L6a7e85:steps+=3;
r2=r7;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(sf)goto L6a7e8f;
L6a7e8b:steps+=2;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6a7e9d;
L6a7e8f:steps+=4;
r6=1u;
{u32 x=LD(u32,4,(16u+r4),6979220u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6979220u);}
ST(u32,4,(4u+r0),r1,6979224u);
goto L6a7ea2;
L6a7e9d:steps+=1;
r6=1u;
L6a7ea2:steps+=4;
r1=LD(u32,4,(40u+r0),6979234u);
r2=LD(u32,4,(8u+r0),6979237u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a7eb8;
L6a7eac:steps+=4;
r7=r5;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a7ec2;
L6a7eb4:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a7ebe;
L6a7eb8:steps+=3;
r2=r5;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(sf)goto L6a7ec2;
L6a7ebe:steps+=2;
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf)goto L6a7ec9;
L6a7ec2:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6979266u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6979266u);}
ST(u32,4,(8u+r0),r1,6979270u);
L6a7ec9:steps+=4;
r1=LD(u32,4,(44u+r0),6979273u);
r2=LD(u32,4,(12u+r0),6979276u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a7edf;
L6a7ed3:steps+=4;
r7=r3;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a7ee9;
L6a7edb:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a7ee5;
L6a7edf:steps+=3;
r2=r3;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(sf)goto L6a7ee9;
L6a7ee5:steps+=1;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a7ee7:steps+=1;
if(!zf)goto L6a7ef0;
L6a7ee9:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6979305u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6979305u);}
ST(u32,4,(12u+r0),r1,6979309u);
L6a7ef0:steps+=6;
{u32 x=LD(u32,4,(16u+r4),6979312u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6979317u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6979318u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6979319u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6979320u);r4+=4;r3=x;}
if(!zf)goto L6a7f1e;
L6a7efb:steps+=3;
r1=LD(u32,4,(68u+r0),6979323u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a7f14;
L6a7f02:steps+=4;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r0),r1,6979335u);
if(!((sf^of)|zf))goto L6a7f14;
L6a7f0c:steps+=3;
ST(u8,1,(49u+r0),0u,6979340u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6979347u);r4+=4;goto out;}
L6a7f14:steps+=3;
{u32 x=LD(u8,1,(48u+r0),6979348u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(48u+r0),((r1>>0)&255u),6979355u);
L6a7f1e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6979361u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a7f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6979376u:goto L6a7f30;
case 6979419u:goto L6a7f5b;
case 6979438u:goto L6a7f6e;
case 6979451u:goto L6a7f7b;
case 6979455u:goto L6a7f7f;
case 6979457u:goto L6a7f81;
case 6979482u:goto L6a7f9a;
case 6979503u:goto L6a7faf;
case 6979514u:goto L6a7fba;
case 6979521u:goto L6a7fc1;
case 6979529u:goto L6a7fc9;
case 6979536u:goto L6a7fd0;
case 6979557u:goto L6a7fe5;
case 6979565u:goto L6a7fed;
case 6979574u:goto L6a7ff6;
case 6979583u:goto L6a7fff;
case 6979590u:goto L6a8006;
case 6979597u:goto L6a800d;
case 6979609u:goto L6a8019;
default:goto out_flags;}
L6a7f30:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6979376u);r4=p;}
{u32 x=7855211u,p=r4-4;ST(u32,4,p,x,6979378u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6979383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979389u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6979390u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6979391u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6979392u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6979393u);r4=p;}
r0=LD(u32,4,(8474856u),6979394u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979401u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,6979406u);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,6979412u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6979419u,6979414u);r4=p;pc=t;goto out;}
L6a7f5b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6979422u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,6979428u);
if(zf)goto L6a7f7f;
L6a7f6e:steps+=4;
r1=LD(u32,4,(8546708u),6979438u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6979444u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979445u);r4=p;}
{u32 t=5232960u,p=r4-4;ST(u32,4,p,6979451u,6979446u);r4=p;pc=t;goto out;}
L6a7f7b:steps+=2;
r7=r0;
goto L6a7f81;
L6a7f7f:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6a7f81:steps+=9;
ST(u32,4,(28u+r4),4294967295u,6979457u);
r0=LD(u32,4,(36u+r6),6979465u);
r1=LD(u32,4,(40u+r6),6979468u);
r2=LD(u32,4,(0u+r7),6979471u);
r2=LD(u32,4,(120u+r2),6979473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979476u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6979477u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,6979482u,6979480u);r4=p;pc=t;goto out;}
L6a7f9a:steps+=8;
r0=LD(u32,4,(44u+r6),6979482u);
ST(u32,4,(48u+r7),r0,6979485u);
r1=LD(u32,4,(48u+r6),6979488u);
ST(u32,4,(44u+r7),r1,6979491u);
r2=LD(u32,4,(0u+r6),6979494u);
r0=LD(u32,4,(124u+r2),6979496u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6979503u,6979501u);r4=p;pc=t;goto out;}
L6a7faf:steps+=5;
r2=LD(u32,4,(0u+r7),6979503u);
r3=r0;
r0=LD(u32,4,(124u+r2),6979507u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,6979514u,6979512u);r4=p;pc=t;goto out;}
L6a7fba:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(36u+r6),6979516u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a7fed;
L6a7fc1:steps+=3;
r1=LD(u32,4,(40u+r6),6979521u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(sf)goto L6a7fe5;
L6a7fc9:steps+=1;
r4=(0u+r4);
L6a7fd0:steps+=8;
r5=LD(u32,4,(36u+r6),6979536u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r5=LD(u32,4,(0u+r3+(r5<<2)),6979544u);
ST(u32,4,(0u+r0),r5,6979547u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf){if(steps>=X->end){pc=6979536u;goto out_flags;}goto L6a7fd0;}
L6a7fe5:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(36u+r6),6979560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6979521u;goto out_flags;}goto L6a7fc1;}
L6a7fed:steps+=4;
r2=LD(u32,4,(0u+r7),6979565u);
r0=LD(u32,4,(100u+r2),6979567u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,6979574u,6979572u);r4=p;pc=t;goto out;}
L6a7ff6:steps+=4;
r2=LD(u32,4,(0u+r7),6979574u);
r0=LD(u32,4,(104u+r2),6979576u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,6979583u,6979581u);r4=p;pc=t;goto out;}
L6a7fff:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6979583u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6a800d;
L6a8006:steps+=2;
r0=r7;
{u32 t=5560432u,p=r4-4;ST(u32,4,p,6979597u,6979592u);r4=p;pc=t;goto out;}
L6a800d:steps+=4;
r2=LD(u32,4,(0u+r7),6979597u);
r0=LD(u32,4,(136u+r2),6979599u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,6979609u,6979607u);r4=p;pc=t;goto out;}
L6a8019:steps+=9;
r0=r7;
r1=LD(u32,4,(20u+r4),6979611u);
ST(u32,4,(0u+X->fs),r1,6979615u);
{u32 x=LD(u32,4,r4,6979622u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6979623u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6979624u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6979625u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6979629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a8030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6979632u:goto L6a8030;
case 6979731u:goto L6a8093;
case 6979733u:goto L6a8095;
case 6979737u:goto L6a8099;
case 6979746u:goto L6a80a2;
case 6979753u:goto L6a80a9;
case 6979756u:goto L6a80ac;
case 6979766u:goto L6a80b6;
case 6979779u:goto L6a80c3;
case 6979795u:goto L6a80d3;
case 6979814u:goto L6a80e6;
case 6979834u:goto L6a80fa;
case 6979845u:goto L6a8105;
case 6979855u:goto L6a810f;
case 6979858u:goto L6a8112;
case 6979890u:goto L6a8132;
case 6979900u:goto L6a813c;
case 6979903u:goto L6a813f;
case 6979918u:goto L6a814e;
case 6979941u:goto L6a8165;
case 6979953u:goto L6a8171;
case 6979963u:goto L6a817b;
case 6979966u:goto L6a817e;
case 6979981u:goto L6a818d;
case 6979998u:goto L6a819e;
case 6980017u:goto L6a81b1;
case 6980037u:goto L6a81c5;
case 6980048u:goto L6a81d0;
case 6980058u:goto L6a81da;
case 6980061u:goto L6a81dd;
case 6980093u:goto L6a81fd;
case 6980103u:goto L6a8207;
case 6980106u:goto L6a820a;
case 6980109u:goto L6a820d;
case 6980118u:goto L6a8216;
default:goto out_flags;}
L6a8030:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6979632u);r4=p;}
{u32 x=7799937u,p=r4-4;ST(u32,4,p,x,6979634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6979639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979645u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6979649u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6979650u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6979651u);r4=p;}
r0=LD(u32,4,(8474856u),6979652u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979659u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6979664u);
r0=LD(u32,4,(108u+r4),6979670u);
r5=LD(u32,4,(104u+r4),6979674u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,6979680u);
ST(u32,4,(24u+r7),15u,6979684u);
ST(u32,4,(20u+r7),r6,6979691u);
ST(u32,4,(84u+r4),r7,6979694u);
ST(u32,4,(16u+r4),r0,6979698u);
ST(u32,4,(20u+r4),r1,6979702u);
ST(u8,1,(4u+r7),0u,6979706u);
ST(u32,4,(96u+r4),r6,6979710u);
{u32 x=LD(u32,4,(20u+r5),6979714u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),1u,6979717u);
if((cf|zf))goto L6a8216;
L6a8093:steps+=1;
goto L6a8099;
L6a8095:steps+=1;
r0=LD(u32,4,(16u+r4),6979733u);
L6a8099:steps+=3;
{u32 x=LD(u32,4,(24u+r0),6979737u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r0),6979741u);
if(cf)goto L6a80a9;
L6a80a2:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),6979749u);
goto L6a80ac;
L6a80a9:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a80ac:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6979756u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979757u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6979758u);r4=p;}
r0=r6;
{u32 t=4326096u,p=r4-4;ST(u32,4,p,6979766u,6979761u);r4=p;pc=t;goto out;}
L6a80b6:steps+=4;
r3=r0;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(zf)goto L6a818d;
L6a80c3:steps+=6;
r2=r3;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6979783u);r4=p;}
r6=(60u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6979795u,6979790u);r4=p;pc=t;goto out;}
L6a80d3:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979795u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6979796u);r4=p;}
r6=(36u+r4);
ST(u32,4,(104u+r4),1u,6979801u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,6979814u,6979809u);r4=p;pc=t;goto out;}
L6a80e6:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6979817u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6979819u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979821u);r4=p;}
r1=r7;
ST(u8,1,(108u+r4),2u,6979824u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6979834u,6979829u);r4=p;pc=t;goto out;}
L6a80fa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6979839u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a8112;
L6a8105:steps+=3;
r0=LD(u32,4,(32u+r4),6979845u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979849u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6979855u,6979850u);r4=p;pc=t;goto out;}
L6a810f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a8112:steps+=6;
ST(u8,1,(96u+r4),0u,6979858u);
{u32 x=LD(u32,4,(80u+r4),6979863u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6979867u);
ST(u32,4,(48u+r4),0u,6979875u);
ST(u8,1,(32u+r4),0u,6979883u);
if(cf)goto L6a813f;
L6a8132:steps+=3;
r1=LD(u32,4,(60u+r4),6979890u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6979894u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6979900u,6979895u);r4=p;pc=t;goto out;}
L6a813c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a813f:steps+=5;
r2=LD(u32,4,(20u+r4),6979903u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6979907u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6979908u);r4=p;}
r6=(64u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,6979918u,6979913u);r4=p;pc=t;goto out;}
L6a814e:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6979921u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6979923u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979925u);r4=p;}
r1=r7;
ST(u32,4,(108u+r4),3u,6979928u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6979941u,6979936u);r4=p;pc=t;goto out;}
L6a8165:steps+=3;
ST(u8,1,(96u+r4),0u,6979941u);
{u32 x=LD(u32,4,(80u+r4),6979946u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a817e;
L6a8171:steps+=3;
r0=LD(u32,4,(60u+r4),6979953u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979957u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6979963u,6979958u);r4=p;pc=t;goto out;}
L6a817b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a817e:steps+=4;
r1=LD(u32,4,(16u+r4),6979966u);
r0=LD(u32,4,(20u+r1),6979970u);
r6=(0u+r0+(r3<<0));
goto L6a820d;
L6a818d:steps+=6;
r0=LD(u32,4,(20u+r5),6979981u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979986u);r4=p;}
r6=(60u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6979998u,6979993u);r4=p;pc=t;goto out;}
L6a819e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979998u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6979999u);r4=p;}
r6=(36u+r4);
ST(u32,4,(104u+r4),4u,6980004u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,6980017u,6980012u);r4=p;pc=t;goto out;}
L6a81b1:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6980020u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6980022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980024u);r4=p;}
r1=r7;
ST(u8,1,(108u+r4),5u,6980027u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6980037u,6980032u);r4=p;pc=t;goto out;}
L6a81c5:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6980042u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a81dd;
L6a81d0:steps+=3;
r2=LD(u32,4,(32u+r4),6980048u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6980052u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6980058u,6980053u);r4=p;pc=t;goto out;}
L6a81da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a81dd:steps+=6;
ST(u8,1,(96u+r4),0u,6980061u);
{u32 x=LD(u32,4,(80u+r4),6980066u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6980070u);
ST(u32,4,(48u+r4),0u,6980078u);
ST(u8,1,(32u+r4),0u,6980086u);
if(cf)goto L6a820a;
L6a81fd:steps+=3;
r0=LD(u32,4,(60u+r4),6980093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980097u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6980103u,6980098u);r4=p;pc=t;goto out;}
L6a8207:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a820a:steps+=1;
r6=LD(u32,4,(20u+r5),6980106u);
L6a820d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r5),6980109u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6979733u;goto out_flags;}goto L6a8095;}
L6a8216:steps+=9;
r0=r7;
r1=LD(u32,4,(88u+r4),6980120u);
ST(u32,4,(0u+X->fs),r1,6980124u);
{u32 x=LD(u32,4,r4,6980131u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6980132u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6980133u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6980134u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6980138u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a8230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6980144u:goto L6a8230;
case 6980263u:goto L6a82a7;
case 6980267u:goto L6a82ab;
case 6980272u:goto L6a82b0;
case 6980278u:goto L6a82b6;
case 6980283u:goto L6a82bb;
case 6980286u:goto L6a82be;
case 6980296u:goto L6a82c8;
case 6980307u:goto L6a82d3;
case 6980330u:goto L6a82ea;
case 6980356u:goto L6a8304;
case 6980393u:goto L6a8329;
case 6980419u:goto L6a8343;
case 6980438u:goto L6a8356;
case 6980448u:goto L6a8360;
case 6980451u:goto L6a8363;
case 6980470u:goto L6a8376;
case 6980495u:goto L6a838f;
case 6980501u:goto L6a8395;
case 6980511u:goto L6a839f;
case 6980514u:goto L6a83a2;
case 6980518u:goto L6a83a6;
case 6980537u:goto L6a83b9;
case 6980547u:goto L6a83c3;
case 6980570u:goto L6a83da;
case 6980596u:goto L6a83f4;
case 6980633u:goto L6a8419;
case 6980659u:goto L6a8433;
case 6980678u:goto L6a8446;
case 6980688u:goto L6a8450;
case 6980691u:goto L6a8453;
case 6980710u:goto L6a8466;
case 6980735u:goto L6a847f;
case 6980741u:goto L6a8485;
case 6980751u:goto L6a848f;
case 6980754u:goto L6a8492;
case 6980758u:goto L6a8496;
case 6980773u:goto L6a84a5;
case 6980778u:goto L6a84aa;
case 6980783u:goto L6a84af;
case 6980786u:goto L6a84b2;
case 6980790u:goto L6a84b6;
case 6980804u:goto L6a84c4;
case 6980815u:goto L6a84cf;
case 6980830u:goto L6a84de;
case 6980849u:goto L6a84f1;
case 6980886u:goto L6a8516;
case 6980912u:goto L6a8530;
case 6980931u:goto L6a8543;
case 6980941u:goto L6a854d;
case 6980944u:goto L6a8550;
case 6980963u:goto L6a8563;
case 6980988u:goto L6a857c;
case 6980994u:goto L6a8582;
case 6981004u:goto L6a858c;
case 6981009u:goto L6a8591;
case 6981014u:goto L6a8596;
case 6981028u:goto L6a85a4;
case 6981038u:goto L6a85ae;
case 6981041u:goto L6a85b1;
case 6981049u:goto L6a85b9;
case 6981063u:goto L6a85c7;
case 6981069u:goto L6a85cd;
case 6981079u:goto L6a85d7;
case 6981082u:goto L6a85da;
case 6981086u:goto L6a85de;
case 6981093u:goto L6a85e5;
case 6981103u:goto L6a85ef;
case 6981106u:goto L6a85f2;
case 6981108u:goto L6a85f4;
case 6981137u:goto L6a8611;
default:goto out_flags;}
L6a8230:steps+=34;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6980144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6980150u);r4=p;}
{u32 x=7841808u,p=r4-4;ST(u32,4,p,x,6980152u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6980157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980163u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6980167u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,6980174u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6980178u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6980179u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6980180u);r4=p;}
r0=LD(u32,4,(8474856u),6980181u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980188u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,6980196u);
r0=LD(u32,4,(8u+r5),6980202u);
r3=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r3,6980209u);
ST(u32,4,(64u+r4),r0,6980213u);
ST(u32,4,(68u+r4),r1,6980217u);
ST(u8,1,(23u+r4),0u,6980221u);
ST(u32,4,(124u+r4),15u,6980226u);
ST(u32,4,(120u+r4),r6,6980234u);
ST(u8,1,(104u+r4),0u,6980238u);
ST(u32,4,(144u+r4),r6,6980243u);
r0=LD(u32,4,(20u+r3),6980250u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a84cf;
L6a82a7:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a82b0;
L6a82ab:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6980272u,6980267u);r4=p;pc=t;goto out;}
L6a82b0:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6980272u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a82bb;
L6a82b6:steps+=2;
r0=LD(u32,4,(4u+r3),6980278u);
goto L6a82be;
L6a82bb:steps+=1;
r0=(4u+r3);
L6a82be:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r7<<0)),6980286u),y=(35u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a84b6;
L6a82c8:steps+=2;
{u32 x=LD(u8,1,(23u+r4),6980296u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a83c3;
L6a82d3:steps+=8;
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6980311u);r4=p;}
r1=r6;
r6=(76u+r4);
r2=r3;
ST(u8,1,(27u+r4),1u,6980320u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6980330u,6980325u);r4=p;pc=t;goto out;}
L6a82ea:steps+=5;
ST(u8,1,(144u+r4),1u,6980330u);
{u32 x=LD(u32,4,(92u+r4),6980338u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(1u+r7);
ST(u32,4,(24u+r4),r0,6980346u);
if((cf|zf))goto L6a83a6;
L6a8304:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6980356u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6980358u);r4=p;}
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6980362u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,6980367u);
ST(u32,4,(64u+r4),0u,6980375u);
ST(u8,1,(48u+r4),0u,6980383u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6980393u,6980388u);r4=p;pc=t;goto out;}
L6a8329:steps+=5;
ST(u8,1,(60u+r4),0u,6980393u);
r6=LD(u32,4,(64u+r4),6980398u);
r3=(32u+r4);
ST(u8,1,(144u+r4),2u,6980406u);
{u32 t=6987216u,p=r4-4;ST(u32,4,p,6980419u,6980414u);r4=p;pc=t;goto out;}
L6a8343:steps+=4;
r3=16u;
ST(u8,1,(144u+r4),1u,6980424u);
{u32 x=LD(u32,4,(56u+r4),6980432u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a8363;
L6a8356:steps+=3;
r2=LD(u32,4,(36u+r4),6980438u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6980442u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6980448u,6980443u);r4=p;pc=t;goto out;}
L6a8360:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a8363:steps+=6;
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980455u);r4=p;}
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6980460u);r4=p;}
r6=(40u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,6980470u,6980465u);r4=p;pc=t;goto out;}
L6a8376:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6980473u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6980475u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980477u);r4=p;}
r1=(112u+r4);
ST(u8,1,(156u+r4),3u,6980482u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6980495u,6980490u);r4=p;pc=t;goto out;}
L6a838f:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6980495u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a83a2;
L6a8395:steps+=3;
r2=LD(u32,4,(36u+r4),6980501u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6980505u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6980511u,6980506u);r4=p;pc=t;goto out;}
L6a839f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a83a2:steps+=1;
r3=LD(u32,4,(28u+r4),6980514u);
L6a83a6:steps+=3;
ST(u8,1,(144u+r4),0u,6980518u);
{u32 x=LD(u32,4,(96u+r4),6980526u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a84b2;
L6a83b9:steps+=3;
r0=LD(u32,4,(76u+r4),6980537u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980541u);r4=p;}
goto L6a84aa;
L6a83c3:steps+=8;
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6980551u);r4=p;}
r1=r6;
r6=(76u+r4);
r2=r3;
ST(u8,1,(27u+r4),0u,6980560u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6980570u,6980565u);r4=p;pc=t;goto out;}
L6a83da:steps+=5;
ST(u8,1,(144u+r4),4u,6980570u);
{u32 x=LD(u32,4,(92u+r4),6980578u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(1u+r7);
ST(u32,4,(24u+r4),r2,6980586u);
if((cf|zf))goto L6a8496;
L6a83f4:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6980596u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6980598u);r4=p;}
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980602u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,6980607u);
ST(u32,4,(64u+r4),0u,6980615u);
ST(u8,1,(48u+r4),0u,6980623u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6980633u,6980628u);r4=p;pc=t;goto out;}
L6a8419:steps+=5;
ST(u8,1,(60u+r4),1u,6980633u);
r6=LD(u32,4,(64u+r4),6980638u);
r3=(32u+r4);
ST(u8,1,(144u+r4),5u,6980646u);
{u32 t=6987216u,p=r4-4;ST(u32,4,p,6980659u,6980654u);r4=p;pc=t;goto out;}
L6a8433:steps+=4;
r3=16u;
ST(u8,1,(144u+r4),4u,6980664u);
{u32 x=LD(u32,4,(56u+r4),6980672u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a8453;
L6a8446:steps+=3;
r1=LD(u32,4,(36u+r4),6980678u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6980682u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6980688u,6980683u);r4=p;pc=t;goto out;}
L6a8450:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a8453:steps+=6;
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6980695u);r4=p;}
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980700u);r4=p;}
r6=(40u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,6980710u,6980705u);r4=p;pc=t;goto out;}
L6a8466:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6980713u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6980715u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980717u);r4=p;}
r1=(112u+r4);
ST(u8,1,(156u+r4),6u,6980722u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6980735u,6980730u);r4=p;pc=t;goto out;}
L6a847f:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6980735u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a8492;
L6a8485:steps+=3;
r1=LD(u32,4,(36u+r4),6980741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6980745u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6980751u,6980746u);r4=p;pc=t;goto out;}
L6a848f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a8492:steps+=1;
r3=LD(u32,4,(28u+r4),6980754u);
L6a8496:steps+=3;
ST(u8,1,(144u+r4),0u,6980758u);
{u32 x=LD(u32,4,(96u+r4),6980766u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a84b2;
L6a84a5:steps+=2;
r2=LD(u32,4,(76u+r4),6980773u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6980777u);r4=p;}
L6a84aa:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6980783u,6980778u);r4=p;pc=t;goto out;}
L6a84af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a84b2:steps+=1;
r6=LD(u32,4,(24u+r4),6980786u);
L6a84b6:steps+=4;
r0=LD(u32,4,(20u+r3),6980790u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6980272u;goto out_flags;}goto L6a82b0;}
L6a84c4:steps+=2;
{u32 x=LD(u8,1,(23u+r4),6980804u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a85de;
L6a84cf:steps+=5;
r1=r6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6980817u);r4=p;}
r6=(76u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6980830u,6980825u);r4=p;pc=t;goto out;}
L6a84de:steps+=3;
ST(u8,1,(144u+r4),7u,6980830u);
{u32 x=LD(u32,4,(92u+r4),6980838u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a8591;
L6a84f1:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6980849u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6980851u);r4=p;}
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980855u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,6980860u);
ST(u32,4,(64u+r4),0u,6980868u);
ST(u8,1,(48u+r4),0u,6980876u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6980886u,6980881u);r4=p;pc=t;goto out;}
L6a8516:steps+=5;
ST(u8,1,(60u+r4),0u,6980886u);
r6=LD(u32,4,(64u+r4),6980891u);
r3=(32u+r4);
ST(u8,1,(144u+r4),8u,6980899u);
{u32 t=6987216u,p=r4-4;ST(u32,4,p,6980912u,6980907u);r4=p;pc=t;goto out;}
L6a8530:steps+=4;
r7=16u;
ST(u8,1,(144u+r4),7u,6980917u);
{u32 x=LD(u32,4,(56u+r4),6980925u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a8550;
L6a8543:steps+=3;
r1=LD(u32,4,(36u+r4),6980931u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6980935u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6980941u,6980936u);r4=p;pc=t;goto out;}
L6a854d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a8550:steps+=6;
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6980948u);r4=p;}
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980953u);r4=p;}
r6=(40u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,6980963u,6980958u);r4=p;pc=t;goto out;}
L6a8563:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6980966u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6980968u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980970u);r4=p;}
r1=(112u+r4);
ST(u8,1,(156u+r4),9u,6980975u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6980988u,6980983u);r4=p;pc=t;goto out;}
L6a857c:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6980988u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a8596;
L6a8582:steps+=3;
r1=LD(u32,4,(36u+r4),6980994u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6980998u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6981004u,6980999u);r4=p;pc=t;goto out;}
L6a858c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6a8596;
L6a8591:steps+=1;
r7=16u;
L6a8596:steps+=3;
ST(u8,1,(144u+r4),0u,6981014u);
{u32 x=LD(u32,4,(96u+r4),6981022u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a85b1;
L6a85a4:steps+=3;
r2=LD(u32,4,(76u+r4),6981028u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6981032u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6981038u,6981033u);r4=p;pc=t;goto out;}
L6a85ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a85b1:steps+=3;
r1=LD(u32,4,(68u+r4),6981041u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a85c7;
L6a85b9:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6981049u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6981051u);r4=p;}
r0=(108u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981057u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6981063u,6981058u);r4=p;pc=t;goto out;}
L6a85c7:steps+=2;
{u32 x=LD(u32,4,(124u+r4),6981063u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a85da;
L6a85cd:steps+=3;
r1=LD(u32,4,(104u+r4),6981069u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6981073u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6981079u,6981074u);r4=p;pc=t;goto out;}
L6a85d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a85da:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L6a85f4;
L6a85de:steps+=2;
{u32 x=LD(u32,4,(124u+r4),6981086u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a85f2;
L6a85e5:steps+=3;
r2=LD(u32,4,(104u+r4),6981093u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6981097u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6981103u,6981098u);r4=p;pc=t;goto out;}
L6a85ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a85f2:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L6a85f4:steps+=9;
r1=LD(u32,4,(136u+r4),6981108u);
ST(u32,4,(0u+X->fs),r1,6981115u);
{u32 x=LD(u32,4,r4,6981122u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6981123u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6981124u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6981125u);r4+=4;r3=x;}
r1=LD(u32,4,(112u+r4),6981126u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6981137u,6981132u);r4=p;pc=t;goto out;}
L6a8611:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6981139u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6981140u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a8620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6981152u:goto L6a8620;
case 6981185u:goto L6a8641;
case 6981202u:goto L6a8652;
case 6981206u:goto L6a8656;
case 6981208u:goto L6a8658;
case 6981213u:goto L6a865d;
case 6981242u:goto L6a867a;
case 6981251u:goto L6a8683;
case 6981265u:goto L6a8691;
default:goto out_flags;}
L6a8620:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6981155u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6981156u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6981157u);r4=p;}
r7=r0;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981164u);r4=p;}
r6=r1;
ST(u32,4,(20u+r4),0u,6981167u);
ST(u8,1,(16u+r4),92u,6981175u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,6981185u,6981180u);r4=p;pc=t;goto out;}
L6a8641:steps+=5;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6981189u);r4=p;}
r5=r0;
ST(u8,1,(16u+r4),47u,6981192u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,6981202u,6981197u);r4=p;pc=t;goto out;}
L6a8652:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a8658;
L6a8656:steps+=1;
r0=r5;
L6a8658:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8683;
L6a865d:steps+=8;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981213u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6981214u);r4=p;}
ST(u32,4,(24u+r6),15u,6981216u);
ST(u32,4,(20u+r6),0u,6981223u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6981230u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6981233u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6981242u,6981237u);r4=p;pc=t;goto out;}
L6a867a:steps+=6;
{u32 x=LD(u32,4,r4,6981242u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6981245u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6981246u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6981250u);r4+=4;goto out;}
L6a8683:steps+=5;
r2=LD(u32,4,(20u+r7),6981251u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6981254u);r4=p;}
r1=(1u+r0);
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6981265u,6981260u);r4=p;pc=t;goto out;}
L6a8691:steps+=6;
{u32 x=LD(u32,4,r4,6981265u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6981268u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6981269u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6981273u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a86a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6981280u:goto L6a86a0;
case 6981313u:goto L6a86c1;
case 6981330u:goto L6a86d2;
case 6981334u:goto L6a86d6;
case 6981336u:goto L6a86d8;
case 6981341u:goto L6a86dd;
case 6981370u:goto L6a86fa;
case 6981379u:goto L6a8703;
case 6981389u:goto L6a870d;
default:goto out_flags;}
L6a86a0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6981283u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6981284u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6981285u);r4=p;}
r7=r0;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981292u);r4=p;}
r6=r1;
ST(u32,4,(20u+r4),0u,6981295u);
ST(u8,1,(16u+r4),92u,6981303u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,6981313u,6981308u);r4=p;pc=t;goto out;}
L6a86c1:steps+=5;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6981317u);r4=p;}
r5=r0;
ST(u8,1,(16u+r4),47u,6981320u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,6981330u,6981325u);r4=p;pc=t;goto out;}
L6a86d2:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a86d8;
L6a86d6:steps+=1;
r0=r5;
L6a86d8:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8703;
L6a86dd:steps+=8;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981341u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6981342u);r4=p;}
ST(u32,4,(24u+r6),15u,6981344u);
ST(u32,4,(20u+r6),0u,6981351u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6981358u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6981361u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6981370u,6981365u);r4=p;pc=t;goto out;}
L6a86fa:steps+=6;
{u32 x=LD(u32,4,r4,6981370u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6981373u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6981374u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6981378u);r4+=4;goto out;}
L6a8703:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981379u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6981389u,6981384u);r4=p;pc=t;goto out;}
L6a870d:steps+=6;
{u32 x=LD(u32,4,r4,6981389u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6981392u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6981393u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6981397u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a8720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6981408u:goto L6a8720;
case 6981440u:goto L6a8740;
case 6981445u:goto L6a8745;
case 6981474u:goto L6a8762;
case 6981482u:goto L6a876a;
case 6981492u:goto L6a8774;
default:goto out_flags;}
L6a8720:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6981411u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6981412u);r4=p;}
r7=r0;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981419u);r4=p;}
r6=r1;
ST(u32,4,(16u+r4),0u,6981422u);
ST(u8,1,(12u+r4),46u,6981430u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,6981440u,6981435u);r4=p;pc=t;goto out;}
L6a8740:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a876a;
L6a8745:steps+=8;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981445u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6981446u);r4=p;}
ST(u32,4,(24u+r6),15u,6981448u);
ST(u32,4,(20u+r6),0u,6981455u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6981462u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6981465u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6981474u,6981469u);r4=p;pc=t;goto out;}
L6a8762:steps+=5;
{u32 x=LD(u32,4,r4,6981474u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6981477u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6981481u);r4+=4;goto out;}
L6a876a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981482u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6981492u,6981487u);r4=p;pc=t;goto out;}
L6a8774:steps+=5;
{u32 x=LD(u32,4,r4,6981492u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6981495u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6981499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a8780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6981504u:goto L6a8780;
case 6981591u:goto L6a87d7;
case 6981595u:goto L6a87db;
case 6981600u:goto L6a87e0;
case 6981605u:goto L6a87e5;
case 6981610u:goto L6a87ea;
case 6981613u:goto L6a87ed;
case 6981619u:goto L6a87f3;
case 6981637u:goto L6a8805;
case 6981652u:goto L6a8814;
case 6981663u:goto L6a881f;
case 6981673u:goto L6a8829;
case 6981676u:goto L6a882c;
case 6981679u:goto L6a882f;
case 6981689u:goto L6a8839;
case 6981694u:goto L6a883e;
case 6981709u:goto L6a884d;
case 6981724u:goto L6a885c;
case 6981735u:goto L6a8867;
case 6981745u:goto L6a8871;
case 6981748u:goto L6a8874;
case 6981756u:goto L6a887c;
case 6981783u:goto L6a8897;
case 6981793u:goto L6a88a1;
case 6981801u:goto L6a88a9;
case 6981805u:goto L6a88ad;
case 6981830u:goto L6a88c6;
case 6981841u:goto L6a88d1;
case 6981856u:goto L6a88e0;
case 6981864u:goto L6a88e8;
case 6981895u:goto L6a8907;
case 6981910u:goto L6a8916;
case 6981918u:goto L6a891e;
case 6981920u:goto L6a8920;
case 6981928u:goto L6a8928;
case 6981940u:goto L6a8934;
case 6981950u:goto L6a893e;
case 6981953u:goto L6a8941;
default:goto out_flags;}
L6a8780:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6981504u);r4=p;}
{u32 x=7841688u,p=r4-4;ST(u32,4,p,x,6981506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6981511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981517u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6981521u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6981522u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6981523u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6981524u);r4=p;}
r0=LD(u32,4,(8474856u),6981525u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981532u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,6981537u);
r5=LD(u32,4,(80u+r4),6981543u);
r0=LD(u32,4,(88u+r4),6981547u);
r1=LD(u32,4,(92u+r4),6981551u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6981557u);
ST(u32,4,(0u+r1),r6,6981559u);
ST(u32,4,(24u+r4),r6,6981561u);
ST(u32,4,(28u+r4),r6,6981565u);
ST(u32,4,(32u+r4),r6,6981569u);
ST(u32,4,(72u+r4),r6,6981573u);
r0=LD(u32,4,(20u+r5),6981577u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=16u;
if((cf|zf))goto L6a8839;
L6a87d7:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a87e0;
L6a87db:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6981600u,6981595u);r4=p;pc=t;goto out;}
L6a87e0:steps+=2;
{u32 x=LD(u32,4,(24u+r5),6981600u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a87ea;
L6a87e5:steps+=2;
r0=LD(u32,4,(4u+r5),6981605u);
goto L6a87ed;
L6a87ea:steps+=1;
r0=(4u+r5);
L6a87ed:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r7<<0)),6981613u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a882f;
L6a87f3:steps+=7;
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6981623u);r4=p;}
r1=r6;
r6=(40u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6981637u,6981632u);r4=p;pc=t;goto out;}
L6a8805:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981637u);r4=p;}
r6=(24u+r4);
ST(u8,1,(76u+r4),1u,6981642u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,6981652u,6981647u);r4=p;pc=t;goto out;}
L6a8814:steps+=3;
ST(u8,1,(72u+r4),0u,6981652u);
{u32 x=LD(u32,4,(60u+r4),6981657u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a882c;
L6a881f:steps+=3;
r0=LD(u32,4,(40u+r4),6981663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981667u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6981673u,6981668u);r4=p;pc=t;goto out;}
L6a8829:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a882c:steps+=1;
r6=(1u+r7);
L6a882f:steps+=4;
r0=LD(u32,4,(20u+r5),6981679u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6981600u;goto out_flags;}goto L6a87e0;}
L6a8839:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r5),6981689u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a8874;
L6a883e:steps+=5;
r1=r6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6981696u);r4=p;}
r6=(40u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6981709u,6981704u);r4=p;pc=t;goto out;}
L6a884d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981709u);r4=p;}
r6=(24u+r4);
ST(u8,1,(76u+r4),2u,6981714u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,6981724u,6981719u);r4=p;pc=t;goto out;}
L6a885c:steps+=3;
ST(u8,1,(72u+r4),0u,6981724u);
{u32 x=LD(u32,4,(60u+r4),6981729u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a8874;
L6a8867:steps+=3;
r1=LD(u32,4,(40u+r4),6981735u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6981739u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6981745u,6981740u);r4=p;pc=t;goto out;}
L6a8871:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a8874:steps+=3;
r0=LD(u32,4,(24u+r4),6981748u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8897;
L6a887c:steps+=10;
r1=LD(u32,4,(28u+r4),6981756u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6981767u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6981767u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6a88a1;
L6a8897:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6981783u);r4=p;}
r6=(24u+r4);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,6981793u,6981788u);r4=p;pc=t;goto out;}
L6a88a1:steps+=3;
r0=LD(u32,4,(24u+r4),6981793u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a88ad;
L6a88a9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a88c6;
L6a88ad:steps+=9;
r1=LD(u32,4,(28u+r4),6981805u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6981816u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6981816u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a88c6:steps+=4;
r1=LD(u32,4,(84u+r4),6981830u);
r2=LD(u32,4,(0u+r1),6981834u);
r0=LD(u32,4,(16u+r2),6981836u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6981841u,6981839u);r4=p;pc=t;goto out;}
L6a88d1:steps+=6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(92u+r4),6981844u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r1),r0,6981850u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r7;
L6a88e0:steps+=3;
r6=LD(u32,4,(24u+r4),6981856u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8941;
L6a88e8:steps+=12;
r7=LD(u32,4,(28u+r4),6981864u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6981877u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6981877u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a8928;
L6a8907:steps+=6;
r1=LD(u32,4,(84u+r4),6981895u);
r2=LD(u32,4,(0u+r1),6981899u);
r0=(0u+r3+(r6<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981904u);r4=p;}
r0=LD(u32,4,(28u+r2),6981905u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6981910u,6981908u);r4=p;pc=t;goto out;}
L6a8916:steps+=3;
r1=LD(u32,4,(88u+r4),6981910u);
{u32 x=r0,y=(LD(u32,4,(0u+r1),6981914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a8920;
L6a891e:steps+=1;
ST(u32,4,(0u+r1),r0,6981918u);
L6a8920:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6981856u;goto out_flags;}goto L6a88e0;}
L6a8928:steps+=4;
r1=LD(u32,4,(92u+r4),6981928u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6981932u);r4=p;}
r0=r6;
{u32 t=4234880u,p=r4-4;ST(u32,4,p,6981940u,6981935u);r4=p;pc=t;goto out;}
L6a8934:steps+=3;
r2=LD(u32,4,(28u+r4),6981940u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6981944u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6981950u,6981945u);r4=p;pc=t;goto out;}
L6a893e:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a8941:steps+=9;
r1=LD(u32,4,(64u+r4),6981953u);
ST(u32,4,(0u+X->fs),r1,6981957u);
{u32 x=LD(u32,4,r4,6981964u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6981965u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6981966u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6981967u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6981968u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6981972u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a8960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6981984u:goto L6a8960;
case 6982052u:goto L6a89a4;
case 6982074u:goto L6a89ba;
case 6982079u:goto L6a89bf;
case 6982084u:goto L6a89c4;
case 6982088u:goto L6a89c8;
case 6982090u:goto L6a89ca;
case 6982095u:goto L6a89cf;
case 6982099u:goto L6a89d3;
case 6982113u:goto L6a89e1;
case 6982130u:goto L6a89f2;
case 6982160u:goto L6a8a10;
case 6982168u:goto L6a8a18;
case 6982175u:goto L6a8a1f;
case 6982185u:goto L6a8a29;
case 6982188u:goto L6a8a2c;
default:goto out_flags;}
L6a8960:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6981984u);r4=p;}
{u32 x=7799833u,p=r4-4;ST(u32,4,p,x,6981986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6981991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981997u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6982001u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6982002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6982003u);r4=p;}
r0=LD(u32,4,(8474856u),6982004u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6982011u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,6982016u);
r5=LD(u32,4,(64u+r4),6982022u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6982026u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6982032u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,6982035u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6982039u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(76u+r4),92u,6982042u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,6982052u,6982047u);r4=p;pc=t;goto out;}
L6a89a4:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6982052u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6982058u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6982061u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(76u+r4),47u,6982064u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,6982074u,6982069u);r4=p;pc=t;goto out;}
L6a89ba:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a89c8;
L6a89bf:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a89ca;
L6a89c4:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a89ca;
L6a89c8:steps+=1;
r6=r0;
L6a89ca:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a89d3;
L6a89cf:steps+=2;
r0=r7;
goto L6a89f2;
L6a89d3:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6982099u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(24u+r4);
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6982113u,6982108u);r4=p;pc=t;goto out;}
L6a89e1:steps+=3;
r3=1u;
ST(u32,4,(56u+r4),0u,6982118u);
ST(u32,4,(16u+r4),r3,6982126u);
L6a89f2:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6982130u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6982132u);r4=p;}
ST(u32,4,(24u+r5),15u,6982134u);
ST(u32,4,(20u+r5),0u,6982141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6982148u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,6982151u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6982160u,6982155u);r4=p;pc=t;goto out;}
L6a8a10:steps+=3;
{u32 x=r3,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8a2c;
L6a8a18:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6982168u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a8a2c;
L6a8a1f:steps+=3;
r2=LD(u32,4,(24u+r4),6982175u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6982179u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6982185u,6982180u);r4=p;pc=t;goto out;}
L6a8a29:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a8a2c:steps+=9;
r0=r5;
r1=LD(u32,4,(48u+r4),6982190u);
ST(u32,4,(0u+X->fs),r1,6982194u);
{u32 x=LD(u32,4,r4,6982201u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6982202u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6982203u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6982204u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6982208u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a8a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6982224u:goto L6a8a50;
case 6982295u:goto L6a8a97;
case 6982317u:goto L6a8aad;
case 6982322u:goto L6a8ab2;
case 6982327u:goto L6a8ab7;
case 6982331u:goto L6a8abb;
case 6982333u:goto L6a8abd;
case 6982338u:goto L6a8ac2;
case 6982370u:goto L6a8ae2;
case 6982385u:goto L6a8af1;
case 6982403u:goto L6a8b03;
case 6982421u:goto L6a8b15;
case 6982448u:goto L6a8b30;
case 6982456u:goto L6a8b38;
case 6982466u:goto L6a8b42;
case 6982476u:goto L6a8b4c;
case 6982479u:goto L6a8b4f;
case 6982492u:goto L6a8b5c;
case 6982497u:goto L6a8b61;
case 6982504u:goto L6a8b68;
case 6982514u:goto L6a8b72;
case 6982517u:goto L6a8b75;
default:goto out_flags;}
L6a8a50:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6982224u);r4=p;}
{u32 x=7799778u,p=r4-4;ST(u32,4,p,x,6982226u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6982231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6982237u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6982241u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6982242u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6982243u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6982244u);r4=p;}
r0=LD(u32,4,(8474856u),6982245u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6982252u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6982257u);
r7=r1;
r5=LD(u32,4,(96u+r4),6982265u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6982269u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6982275u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,6982278u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6982282u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(108u+r4),92u,6982285u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,6982295u,6982290u);r4=p;pc=t;goto out;}
L6a8a97:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6982295u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6982301u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6982304u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(108u+r4),47u,6982307u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,6982317u,6982312u);r4=p;pc=t;goto out;}
L6a8aad:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8abd;
L6a8ab2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8abb;
L6a8ab7:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6a8abd;
L6a8abb:steps+=1;
r0=r6;
L6a8abd:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8af1;
L6a8ac2:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6982338u);r4=p;}
r6=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,6982344u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r6,6982353u);
ST(u32,4,(52u+r4),r3,6982357u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6982361u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6982370u,6982365u);r4=p;pc=t;goto out;}
L6a8ae2:steps+=4;
ST(u32,4,(88u+r4),r3,6982370u);
r0=(24u+r4);
r3=1u;
goto L6a8b15;
L6a8af1:steps+=6;
r1=LD(u32,4,(20u+r7),6982385u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6982388u);r4=p;}
r1=(1u+r0);
r6=(56u+r4);
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6982403u,6982398u);r4=p;pc=t;goto out;}
L6a8b03:steps+=3;
ST(u32,4,(88u+r4),1u,6982403u);
r3=2u;
r6=15u;
L6a8b15:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6982421u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6982425u);r4=p;}
ST(u32,4,(24u+r5),r6,6982426u);
ST(u32,4,(20u+r5),r7,6982429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6982432u);r4=p;}
r1=r5;
ST(u32,4,(32u+r4),r3,6982435u);
ST(u8,1,(4u+r5),0u,6982439u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6982448u,6982443u);r4=p;pc=t;goto out;}
L6a8b30:steps+=3;
{u32 x=r3,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8b5c;
L6a8b38:steps+=3;
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(76u+r4),6982459u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a8b4f;
L6a8b42:steps+=3;
r2=LD(u32,4,(56u+r4),6982466u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6982470u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6982476u,6982471u);r4=p;pc=t;goto out;}
L6a8b4c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a8b4f:steps+=3;
ST(u32,4,(76u+r4),r6,6982479u);
ST(u32,4,(72u+r4),r7,6982483u);
ST(u8,1,(56u+r4),0u,6982487u);
L6a8b5c:steps+=2;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8b75;
L6a8b61:steps+=2;
{u32 x=LD(u32,4,(48u+r4),6982497u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a8b75;
L6a8b68:steps+=3;
r0=LD(u32,4,(28u+r4),6982504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6982508u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6982514u,6982509u);r4=p;pc=t;goto out;}
L6a8b72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a8b75:steps+=10;
r0=r5;
r1=LD(u32,4,(80u+r4),6982519u);
ST(u32,4,(0u+X->fs),r1,6982523u);
{u32 x=LD(u32,4,r4,6982530u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6982531u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6982532u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6982533u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6982534u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6982538u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a8b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6982544u:goto L6a8b90;
case 6982633u:goto L6a8be9;
case 6982642u:goto L6a8bf2;
case 6982677u:goto L6a8c15;
case 6982691u:goto L6a8c23;
case 6982698u:goto L6a8c2a;
case 6982728u:goto L6a8c48;
case 6982730u:goto L6a8c4a;
case 6982767u:goto L6a8c6f;
case 6982792u:goto L6a8c88;
case 6982803u:goto L6a8c93;
case 6982808u:goto L6a8c98;
case 6982818u:goto L6a8ca2;
case 6982828u:goto L6a8cac;
case 6982833u:goto L6a8cb1;
case 6982856u:goto L6a8cc8;
case 6982877u:goto L6a8cdd;
case 6982892u:goto L6a8cec;
case 6982902u:goto L6a8cf6;
case 6982913u:goto L6a8d01;
case 6982918u:goto L6a8d06;
case 6982928u:goto L6a8d10;
case 6982938u:goto L6a8d1a;
case 6982943u:goto L6a8d1f;
case 6982969u:goto L6a8d39;
case 6982990u:goto L6a8d4e;
case 6983005u:goto L6a8d5d;
case 6983014u:goto L6a8d66;
case 6983022u:goto L6a8d6e;
case 6983026u:goto L6a8d72;
case 6983034u:goto L6a8d7a;
case 6983043u:goto L6a8d83;
case 6983052u:goto L6a8d8c;
case 6983057u:goto L6a8d91;
case 6983065u:goto L6a8d99;
case 6983078u:goto L6a8da6;
case 6983083u:goto L6a8dab;
case 6983100u:goto L6a8dbc;
case 6983105u:goto L6a8dc1;
case 6983128u:goto L6a8dd8;
case 6983149u:goto L6a8ded;
case 6983164u:goto L6a8dfc;
case 6983175u:goto L6a8e07;
case 6983188u:goto L6a8e14;
case 6983193u:goto L6a8e19;
case 6983213u:goto L6a8e2d;
case 6983218u:goto L6a8e32;
case 6983244u:goto L6a8e4c;
case 6983265u:goto L6a8e61;
case 6983272u:goto L6a8e68;
case 6983312u:goto L6a8e90;
case 6983326u:goto L6a8e9e;
case 6983353u:goto L6a8eb9;
case 6983375u:goto L6a8ecf;
case 6983385u:goto L6a8ed9;
case 6983388u:goto L6a8edc;
case 6983398u:goto L6a8ee6;
case 6983412u:goto L6a8ef4;
case 6983436u:goto L6a8f0c;
case 6983450u:goto L6a8f1a;
case 6983460u:goto L6a8f24;
case 6983463u:goto L6a8f27;
case 6983470u:goto L6a8f2e;
case 6983477u:goto L6a8f35;
case 6983509u:goto L6a8f55;
case 6983511u:goto L6a8f57;
case 6983549u:goto L6a8f7d;
case 6983558u:goto L6a8f86;
case 6983570u:goto L6a8f92;
case 6983579u:goto L6a8f9b;
case 6983584u:goto L6a8fa0;
case 6983598u:goto L6a8fae;
case 6983625u:goto L6a8fc9;
case 6983648u:goto L6a8fe0;
case 6983658u:goto L6a8fea;
case 6983661u:goto L6a8fed;
case 6983671u:goto L6a8ff7;
case 6983678u:goto L6a8ffe;
case 6983692u:goto L6a900c;
case 6983726u:goto L6a902e;
case 6983733u:goto L6a9035;
case 6983754u:goto L6a904a;
case 6983758u:goto L6a904e;
case 6983764u:goto L6a9054;
case 6983769u:goto L6a9059;
case 6983774u:goto L6a905e;
case 6983792u:goto L6a9070;
case 6983803u:goto L6a907b;
case 6983813u:goto L6a9085;
case 6983816u:goto L6a9088;
case 6983822u:goto L6a908e;
case 6983829u:goto L6a9095;
case 6983836u:goto L6a909c;
case 6983868u:goto L6a90bc;
case 6983870u:goto L6a90be;
case 6983908u:goto L6a90e4;
case 6983917u:goto L6a90ed;
case 6983928u:goto L6a90f8;
case 6983944u:goto L6a9108;
case 6983968u:goto L6a9120;
case 6983986u:goto L6a9132;
case 6983996u:goto L6a913c;
case 6984004u:goto L6a9144;
case 6984048u:goto L6a9170;
case 6984055u:goto L6a9177;
case 6984064u:goto L6a9180;
case 6984068u:goto L6a9184;
case 6984072u:goto L6a9188;
case 6984077u:goto L6a918d;
case 6984084u:goto L6a9194;
case 6984095u:goto L6a919f;
case 6984127u:goto L6a91bf;
case 6984155u:goto L6a91db;
case 6984169u:goto L6a91e9;
case 6984179u:goto L6a91f3;
case 6984182u:goto L6a91f6;
case 6984194u:goto L6a9202;
case 6984196u:goto L6a9204;
case 6984210u:goto L6a9212;
case 6984234u:goto L6a922a;
case 6984248u:goto L6a9238;
case 6984258u:goto L6a9242;
case 6984261u:goto L6a9245;
case 6984277u:goto L6a9255;
case 6984284u:goto L6a925c;
case 6984311u:goto L6a9277;
case 6984340u:goto L6a9294;
case 6984351u:goto L6a929f;
case 6984362u:goto L6a92aa;
case 6984378u:goto L6a92ba;
case 6984383u:goto L6a92bf;
case 6984406u:goto L6a92d6;
case 6984411u:goto L6a92db;
case 6984423u:goto L6a92e7;
case 6984435u:goto L6a92f3;
case 6984471u:goto L6a9317;
case 6984480u:goto L6a9320;
case 6984493u:goto L6a932d;
case 6984496u:goto L6a9330;
case 6984526u:goto L6a934e;
case 6984539u:goto L6a935b;
case 6984542u:goto L6a935e;
case 6984569u:goto L6a9379;
case 6984579u:goto L6a9383;
case 6984582u:goto L6a9386;
case 6984603u:goto L6a939b;
case 6984613u:goto L6a93a5;
case 6984616u:goto L6a93a8;
case 6984620u:goto L6a93ac;
case 6984644u:goto L6a93c4;
case 6984646u:goto L6a93c6;
case 6984679u:goto L6a93e7;
case 6984688u:goto L6a93f0;
case 6984700u:goto L6a93fc;
case 6984707u:goto L6a9403;
case 6984717u:goto L6a940d;
case 6984720u:goto L6a9410;
case 6984745u:goto L6a9429;
case 6984755u:goto L6a9433;
case 6984758u:goto L6a9436;
case 6984761u:goto L6a9439;
case 6984768u:goto L6a9440;
case 6984778u:goto L6a944a;
case 6984781u:goto L6a944d;
case 6984806u:goto L6a9466;
case 6984816u:goto L6a9470;
case 6984819u:goto L6a9473;
case 6984832u:goto L6a9480;
case 6984838u:goto L6a9486;
case 6984847u:goto L6a948f;
case 6984850u:goto L6a9492;
default:goto out_flags;}
L6a8b90:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6982544u);r4=p;}
{u32 x=7817664u,p=r4-4;ST(u32,4,p,x,6982546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6982551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6982557u);r4=p;}
{u32 x=r4,y=(176u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6982564u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(172u+r4),r0,6982571u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6982578u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6982579u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6982580u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6982581u);r4=p;}
r0=LD(u32,4,(8474856u),6982582u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6982589u);r4=p;}
r0=(196u+r4);
ST(u32,4,(0u+X->fs),r0,6982597u);
r5=LD(u32,4,(212u+r4),6982603u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r2;
r7=r1;
ST(u32,4,(24u+r4),r3,6982616u);
{u32 x=LD(u32,4,(20u+r6),6982620u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r7,6982623u);
if(zf)goto L6a93ac;
L6a8be9:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6982633u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a93ac;
L6a8bf2:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6982642u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6982644u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6982645u);r4=p;}
r1=(120u+r4);
ST(u32,4,(144u+r4),15u,6982650u);
ST(u32,4,(140u+r4),r3,6982661u);
ST(u8,1,(124u+r4),((r3>>0)&255u),6982668u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6982677u,6982672u);r4=p;pc=t;goto out;}
L6a8c15:steps+=3;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,6982677u);r4=p;}
ST(u32,4,(208u+r4),r3,6982679u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6982691u,6982686u);r4=p;pc=t;goto out;}
L6a8c23:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8c48;
L6a8c2a:steps+=8;
ST(u32,4,(0u+r0),8151844u,6982698u);
ST(u32,4,(40u+r0),15u,6982704u);
ST(u32,4,(36u+r0),r3,6982711u);
ST(u8,1,(20u+r0),((r3>>0)&255u),6982714u);
ST(u32,4,(12u+r0),r3,6982717u);
ST(u32,4,(8u+r0),r3,6982720u);
ST(u32,4,(4u+r0),r3,6982723u);
goto L6a8c4a;
L6a8c48:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a8c4a:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6982730u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6982732u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6982733u);r4=p;}
r1=(92u+r4);
ST(u32,4,(40u+r4),r0,6982738u);
ST(u32,4,(84u+r4),r0,6982742u);
ST(u32,4,(116u+r4),15u,6982746u);
ST(u32,4,(112u+r4),r3,6982754u);
ST(u8,1,(96u+r4),((r3>>0)&255u),6982758u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6982767u,6982762u);r4=p;pc=t;goto out;}
L6a8c6f:steps+=5;
ST(u8,1,(204u+r4),1u,6982767u);
{u32 x=LD(u32,4,(100u+r4),6982775u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),32u,6982780u);
ST(u8,1,(22u+r4),32u,6982785u);
if((cf|zf))goto L6a8cec;
L6a8c88:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6982792u);r4=p;}
r1=(84u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,6982803u,6982798u);r4=p;pc=t;goto out;}
L6a8c93:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6982803u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8cec;
L6a8c98:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6982808u);r4=p;}
r1=(84u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,6982818u,6982813u);r4=p;pc=t;goto out;}
L6a8ca2:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6982818u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),6982822u);
if(((sf^of)|zf))goto L6a8cb1;
L6a8cac:steps+=1;
{u32 x=LD(u8,1,(23u+r4),6982828u),y=(224u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(23u+r4),z,6982828u);}
L6a8cb1:steps+=6;
r0=LD(u32,4,(100u+r4),6982833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6982837u);r4=p;}
r1=3u;
r6=(36u+r4);
r2=(84u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6982856u,6982851u);r4=p;pc=t;goto out;}
L6a8cc8:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6982856u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6982858u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6982859u);r4=p;}
r1=(92u+r4);
ST(u8,1,(216u+r4),2u,6982864u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6982877u,6982872u);r4=p;pc=t;goto out;}
L6a8cdd:steps+=3;
r1=r6;
ST(u8,1,(204u+r4),1u,6982879u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6982892u,6982887u);r4=p;pc=t;goto out;}
L6a8cec:steps+=2;
{u32 x=LD(u32,4,(128u+r4),6982892u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a8d5d;
L6a8cf6:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6982902u);r4=p;}
r1=(112u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,6982913u,6982908u);r4=p;pc=t;goto out;}
L6a8d01:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6982913u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8d5d;
L6a8d06:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6982918u);r4=p;}
r1=(112u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,6982928u,6982923u);r4=p;pc=t;goto out;}
L6a8d10:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6982928u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),((r0>>0)&255u),6982932u);
if(((sf^of)|zf))goto L6a8d1f;
L6a8d1a:steps+=1;
{u32 x=LD(u8,1,(22u+r4),6982938u),y=(224u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(22u+r4),z,6982938u);}
L6a8d1f:steps+=6;
r1=LD(u32,4,(128u+r4),6982943u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6982950u);r4=p;}
r1=3u;
r6=(36u+r4);
r2=(112u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6982969u,6982964u);r4=p;pc=t;goto out;}
L6a8d39:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6982969u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6982971u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6982972u);r4=p;}
r1=(120u+r4);
ST(u8,1,(216u+r4),3u,6982977u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6982990u,6982985u);r4=p;pc=t;goto out;}
L6a8d4e:steps+=3;
r1=r6;
ST(u8,1,(204u+r4),1u,6982992u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6983005u,6983000u);r4=p;pc=t;goto out;}
L6a8d5d:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(23u+r4),6983005u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8d91;
L6a8d66:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(22u+r4),6983014u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8d91;
L6a8d6e:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8d91;
L6a8d72:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6983026u);r4=p;}
r1=r7;
{u32 t=4201104u,p=r4-4;ST(u32,4,p,6983034u,6983029u);r4=p;pc=t;goto out;}
L6a8d7a:steps+=2;
r1=(80u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6983043u,6983038u);r4=p;pc=t;goto out;}
L6a8d83:steps+=2;
r1=(108u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6983052u,6983047u);r4=p;pc=t;goto out;}
L6a8d8c:steps+=1;
goto L6a93c4;
L6a8d91:steps+=3;
r0=LD(u32,4,(100u+r4),6983057u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a8dfc;
L6a8d99:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6983068u);r4=p;}
r1=(84u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,6983078u,6983073u);r4=p;pc=t;goto out;}
L6a8da6:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6983078u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8dc1;
L6a8dab:steps+=5;
r2=LD(u32,4,(100u+r4),6983083u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6983090u);r4=p;}
r1=(84u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,6983100u,6983095u);r4=p;pc=t;goto out;}
L6a8dbc:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6983100u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8dfc;
L6a8dc1:steps+=7;
r0=LD(u32,4,(100u+r4),6983105u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6983112u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(36u+r4);
r2=(84u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6983128u,6983123u);r4=p;pc=t;goto out;}
L6a8dd8:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6983128u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6983130u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6983131u);r4=p;}
r1=(92u+r4);
ST(u8,1,(216u+r4),4u,6983136u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6983149u,6983144u);r4=p;pc=t;goto out;}
L6a8ded:steps+=3;
r1=r6;
ST(u8,1,(204u+r4),1u,6983151u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6983164u,6983159u);r4=p;pc=t;goto out;}
L6a8dfc:steps+=3;
r0=LD(u32,4,(128u+r4),6983164u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a8e68;
L6a8e07:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6983178u);r4=p;}
r1=(112u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,6983188u,6983183u);r4=p;pc=t;goto out;}
L6a8e14:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6983188u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8e32;
L6a8e19:steps+=5;
r1=LD(u32,4,(128u+r4),6983193u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6983203u);r4=p;}
r1=(112u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,6983213u,6983208u);r4=p;pc=t;goto out;}
L6a8e2d:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6983213u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8e68;
L6a8e32:steps+=7;
r2=LD(u32,4,(128u+r4),6983218u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6983228u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(36u+r4);
r2=(112u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6983244u,6983239u);r4=p;pc=t;goto out;}
L6a8e4c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6983244u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6983246u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6983247u);r4=p;}
r1=(120u+r4);
ST(u8,1,(216u+r4),5u,6983252u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6983265u,6983260u);r4=p;pc=t;goto out;}
L6a8e61:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6983272u,6983267u);r4=p;pc=t;goto out;}
L6a8e68:steps+=6;
ST(u32,4,(188u+r4),15u,6983272u);
ST(u32,4,(184u+r4),r3,6983283u);
ST(u8,1,(168u+r4),((r3>>0)&255u),6983290u);
ST(u8,1,(204u+r4),6u,6983297u);
r5=16u;
r7=r7;
L6a8e90:steps+=4;
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6983316u);r4=p;}
r7=(84u+r4);
{u32 t=6981984u,p=r4-4;ST(u32,4,p,6983326u,6983321u);r4=p;pc=t;goto out;}
L6a8e9e:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6983329u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6983331u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6983332u);r4=p;}
r1=(176u+r4);
ST(u8,1,(216u+r4),7u,6983340u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6983353u,6983348u);r4=p;pc=t;goto out;}
L6a8eb9:steps+=5;
{u32 x=LD(u32,4,(20u+r0),6983353u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(204u+r4),6u,6983356u);
ST(u8,1,(22u+r4),!(cf|zf),6983364u);
{u32 x=LD(u32,4,(56u+r4),6983369u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a8edc;
L6a8ecf:steps+=3;
r1=LD(u32,4,(36u+r4),6983375u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6983379u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6983385u,6983380u);r4=p;pc=t;goto out;}
L6a8ed9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a8edc:steps+=2;
{u32 x=LD(u8,1,(22u+r4),6983388u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8f9b;
L6a8ee6:steps+=4;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6983402u);r4=p;}
r1=(84u+r4);
{u32 t=6982224u,p=r4-4;ST(u32,4,p,6983412u,6983407u);r4=p;pc=t;goto out;}
L6a8ef4:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6983415u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6983417u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6983418u);r4=p;}
r1=(92u+r4);
ST(u8,1,(216u+r4),8u,6983423u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6983436u,6983431u);r4=p;pc=t;goto out;}
L6a8f0c:steps+=3;
ST(u8,1,(204u+r4),6u,6983436u);
{u32 x=LD(u32,4,(56u+r4),6983444u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a8f27;
L6a8f1a:steps+=3;
r0=LD(u32,4,(36u+r4),6983450u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6983454u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6983460u,6983455u);r4=p;pc=t;goto out;}
L6a8f24:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a8f27:steps+=2;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,6983463u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6983470u,6983465u);r4=p;pc=t;goto out;}
L6a8f2e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8f55;
L6a8f35:steps+=9;
ST(u32,4,(0u+r0),8151844u,6983477u);
ST(u32,4,(40u+r0),15u,6983483u);
ST(u32,4,(36u+r0),r3,6983490u);
ST(u8,1,(20u+r0),((r3>>0)&255u),6983493u);
ST(u32,4,(12u+r0),r3,6983496u);
ST(u32,4,(8u+r0),r3,6983499u);
ST(u32,4,(4u+r0),r3,6983502u);
r6=r0;
goto L6a8f57;
L6a8f55:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a8f57:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,6983516u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6983520u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6983522u);r4=p;}
r2=(200u+r4);
ST(u32,4,(24u+r1),15u,6983530u);
ST(u32,4,(20u+r1),r3,6983537u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6983540u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),6983541u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6983549u,6983544u);r4=p;pc=t;goto out;}
L6a8f7d:steps+=4;
r0=LD(u32,4,(0u+r6),6983549u);
r2=LD(u32,4,(16u+r0),6983551u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6983558u,6983556u);r4=p;pc=t;goto out;}
L6a8f86:steps+=5;
r1=LD(u32,4,(72u+r4),6983558u);
r0=LD(u32,4,(0u+r1),6983562u);
r2=LD(u32,4,(4u+r0),6983564u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6983567u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6983570u,6983568u);r4=p;pc=t;goto out;}
L6a8f92:steps+=2;
ST(u32,4,(72u+r4),r6,6983570u);
{if(steps>=X->end){pc=6983312u;goto out_flags;}goto L6a8e90;}
L6a8f9b:steps+=2;
r5=LD(u32,4,(28u+r4),6983579u);

L6a8fa0:steps+=4;
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6983588u);r4=p;}
r7=(112u+r4);
{u32 t=6981984u,p=r4-4;ST(u32,4,p,6983598u,6983593u);r4=p;pc=t;goto out;}
L6a8fae:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6983601u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6983603u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6983604u);r4=p;}
r1=(176u+r4);
ST(u8,1,(216u+r4),9u,6983612u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6983625u,6983620u);r4=p;pc=t;goto out;}
L6a8fc9:steps+=5;
{u32 x=LD(u32,4,(20u+r0),6983625u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(204u+r4),6u,6983628u);
ST(u8,1,(22u+r4),!(cf|zf),6983636u);
{u32 x=LD(u32,4,(56u+r4),6983641u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a8fed;
L6a8fe0:steps+=3;
r1=LD(u32,4,(36u+r4),6983648u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6983652u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6983658u,6983653u);r4=p;pc=t;goto out;}
L6a8fea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a8fed:steps+=2;
{u32 x=LD(u8,1,(22u+r4),6983661u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9144;
L6a8ff7:steps+=3;
r6=LD(u32,4,(4u+r5),6983671u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9054;
L6a8ffe:steps+=6;
r2=LD(u32,4,(0u+r6),6983678u);
r2=LD(u32,4,(20u+r2),6983680u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6983687u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6983692u,6983690u);r4=p;pc=t;goto out;}
L6a900c:steps+=6;
ST(u8,1,(204u+r4),10u,6983692u);
{u32 x=LD(u32,4,(24u+r4),6983700u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6983700u);}
r1=LD(u32,4,(168u+r4),6983705u);
r7=16u;
{u32 x=LD(u32,4,(188u+r4),6983717u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a9035;
L6a902e:steps+=1;
r1=(168u+r4);
L6a9035:steps+=8;
r2=LD(u32,4,(184u+r4),6983733u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6983740u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6983741u);r4=p;}
r1=LD(u32,4,(20u+r0),6983742u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6983745u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6983746u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6983754u,6983749u);r4=p;pc=t;goto out;}
L6a904a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9059;
L6a904e:steps+=2;
ST(u8,1,(22u+r4),((r3>>0)&255u),6983758u);
goto L6a905e;
L6a9054:steps+=1;
r7=16u;
L6a9059:steps+=1;
ST(u8,1,(22u+r4),1u,6983769u);
L6a905e:steps+=3;
ST(u32,4,(204u+r4),6u,6983774u);
{u32 x=LD(u8,1,(24u+r4),6983785u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9088;
L6a9070:steps+=3;
{u32 x=LD(u32,4,(24u+r4),6983792u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6983792u);}
{u32 x=LD(u32,4,(56u+r4),6983797u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a9088;
L6a907b:steps+=3;
r2=LD(u32,4,(36u+r4),6983803u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6983807u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6983813u,6983808u);r4=p;pc=t;goto out;}
L6a9085:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9088:steps+=2;
{u32 x=LD(u8,1,(22u+r4),6983816u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a90f8;
L6a908e:steps+=2;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,6983822u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6983829u,6983824u);r4=p;pc=t;goto out;}
L6a9095:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a90bc;
L6a909c:steps+=9;
ST(u32,4,(0u+r0),8151844u,6983836u);
ST(u32,4,(40u+r0),15u,6983842u);
ST(u32,4,(36u+r0),r3,6983849u);
ST(u8,1,(20u+r0),((r3>>0)&255u),6983852u);
ST(u32,4,(12u+r0),r3,6983855u);
ST(u32,4,(8u+r0),r3,6983858u);
ST(u32,4,(4u+r0),r3,6983861u);
r6=r0;
goto L6a90be;
L6a90bc:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a90be:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,6983875u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6983879u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6983881u);r4=p;}
r0=(200u+r4);
ST(u32,4,(24u+r1),15u,6983889u);
ST(u32,4,(20u+r1),r3,6983896u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6983899u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),6983900u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6983908u,6983903u);r4=p;pc=t;goto out;}
L6a90e4:steps+=4;
r2=LD(u32,4,(0u+r6),6983908u);
r0=LD(u32,4,(16u+r2),6983910u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6983917u,6983915u);r4=p;pc=t;goto out;}
L6a90ed:steps+=5;
r2=LD(u32,4,(0u+r5),6983917u);
r0=LD(u32,4,(8u+r2),6983920u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6983923u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,6983928u,6983926u);r4=p;pc=t;goto out;}
L6a90f8:steps+=5;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6983932u);r4=p;}
r1=(112u+r4);
r5=r6;
{u32 t=6982224u,p=r4-4;ST(u32,4,p,6983944u,6983939u);r4=p;pc=t;goto out;}
L6a9108:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6983947u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6983949u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6983950u);r4=p;}
r1=(120u+r4);
ST(u8,1,(216u+r4),11u,6983955u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6983968u,6983963u);r4=p;pc=t;goto out;}
L6a9120:steps+=3;
ST(u8,1,(204u+r4),6u,6983968u);
{u32 x=LD(u32,4,(56u+r4),6983976u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6983584u;goto out_flags;}goto L6a8fa0;}
L6a9132:steps+=3;
r2=LD(u32,4,(36u+r4),6983986u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6983990u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6983996u,6983991u);r4=p;pc=t;goto out;}
L6a913c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6983584u;goto out_flags;}goto L6a8fa0;}
L6a9144:steps+=8;
ST(u32,4,(160u+r4),15u,6984004u);
ST(u32,4,(156u+r4),r3,6984015u);
ST(u8,1,(140u+r4),((r3>>0)&255u),6984022u);
r0=LD(u32,4,(28u+r4),6984029u);
ST(u8,1,(204u+r4),12u,6984033u);
r0=LD(u32,4,(4u+r0),6984041u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9184;
L6a9170:steps+=3;
r1=LD(u32,4,(4u+r0),6984048u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9180;
L6a9177:steps+=4;
r0=r1;
r1=LD(u32,4,(4u+r0),6984057u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6984055u;goto out_flags;}goto L6a9177;}
L6a9180:steps+=2;
r6=r0;
goto L6a9188;
L6a9184:steps+=1;
r6=LD(u32,4,(28u+r4),6984068u);
L6a9188:steps+=1;
r5=16u;
L6a918d:steps+=3;
r7=LD(u32,4,(8u+r6),6984077u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9204;
L6a9194:steps+=3;
r6=LD(u32,4,(12u+r6),6984084u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a929f;
L6a919f:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6984095u);r4=p;}
{u32 x=8093920u,p=r4-4;ST(u32,4,p,x,6984097u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,6984106u);
ST(u32,4,(60u+r4),r3,6984114u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6984118u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6984127u,6984122u);r4=p;pc=t;goto out;}
L6a91bf:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6984127u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6984129u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6984134u);r4=p;}
r1=(148u+r4);
ST(u8,1,(216u+r4),13u,6984142u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,6984155u,6984150u);r4=p;pc=t;goto out;}
L6a91db:steps+=3;
ST(u8,1,(204u+r4),12u,6984155u);
{u32 x=LD(u32,4,(56u+r4),6984163u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a91f6;
L6a91e9:steps+=3;
r2=LD(u32,4,(36u+r4),6984169u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6984173u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6984179u,6984174u);r4=p;pc=t;goto out;}
L6a91f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a91f6:steps+=2;
r0=(136u+r4);
{u32 t=6987088u,p=r4-4;ST(u32,4,p,6984194u,6984189u);r4=p;pc=t;goto out;}
L6a9202:steps+=1;
{if(steps>=X->end){pc=6984077u;goto out_flags;}goto L6a918d;}
L6a9204:steps+=6;
r0=LD(u32,4,(0u+r7),6984196u);
r2=LD(u32,4,(20u+r0),6984198u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6984205u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,6984210u,6984208u);r4=p;pc=t;goto out;}
L6a9212:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6984210u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6984212u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6984213u);r4=p;}
r1=(148u+r4);
ST(u8,1,(216u+r4),14u,6984221u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,6984234u,6984229u);r4=p;pc=t;goto out;}
L6a922a:steps+=3;
ST(u8,1,(204u+r4),12u,6984234u);
{u32 x=LD(u32,4,(56u+r4),6984242u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a9245;
L6a9238:steps+=3;
r0=LD(u32,4,(36u+r4),6984248u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6984252u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6984258u,6984253u);r4=p;pc=t;goto out;}
L6a9242:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9245:steps+=3;
{u32 x=LD(u32,4,(160u+r4),6984261u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(140u+r4),6984268u);
if(!cf)goto L6a925c;
L6a9255:steps+=1;
r0=(140u+r4);
L6a925c:steps+=7;
r2=LD(u32,4,(156u+r4),6984284u);
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6984298u);r4=p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6984301u);r4=p;}
r1=(68u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,6984311u,6984306u);r4=p;pc=t;goto out;}
L6a9277:steps+=9;
r0=LD(u32,4,(64u+r4),6984311u);
r1=LD(u32,4,(60u+r4),6984315u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6984319u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6984320u);r4=p;}
{u32 x=92u,p=r4-4;ST(u32,4,p,x,6984321u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6984327u);r4=p;}
r6=(152u+r4);
{u32 t=5763888u,p=r4-4;ST(u32,4,p,6984340u,6984335u);r4=p;pc=t;goto out;}
L6a9294:steps+=3;
{u32 x=LD(u32,4,(8u+r7),6984340u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(!zf){if(steps>=X->end){pc=6984077u;goto out_flags;}goto L6a918d;}
L6a929f:steps+=3;
r0=LD(u32,4,(156u+r4),6984351u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a92e7;
L6a92aa:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6984365u);r4=p;}
r1=(140u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,6984378u,6984373u);r4=p;pc=t;goto out;}
L6a92ba:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6984378u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a92e7;
L6a92bf:steps+=5;
r0=LD(u32,4,(156u+r4),6984383u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6984393u);r4=p;}
r1=(140u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,6984406u,6984401u);r4=p;pc=t;goto out;}
L6a92d6:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6984406u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a92e7;
L6a92db:steps+=2;
r0=(136u+r4);
{u32 t=6987088u,p=r4-4;ST(u32,4,p,6984423u,6984418u);r4=p;pc=t;goto out;}
L6a92e7:steps+=5;
r1=LD(u32,4,(28u+r4),6984423u);
r2=LD(u32,4,(0u+r1),6984427u);
r0=LD(u32,4,(0u+r2),6984429u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6984431u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6984435u,6984433u);r4=p;pc=t;goto out;}
L6a92f3:steps+=11;
r6=LD(u32,4,(68u+r4),6984435u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6984439u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6984441u);r4=p;}
r1=(144u+r4);
r7=15u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6984454u);r4=p;}
ST(u32,4,(24u+r6),r7,6984455u);
ST(u32,4,(20u+r6),r3,6984458u);
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),6984463u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6984471u,6984466u);r4=p;pc=t;goto out;}
L6a9317:steps+=2;
{u32 x=LD(u32,4,(160u+r4),6984471u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a9330;
L6a9320:steps+=3;
r2=LD(u32,4,(140u+r4),6984480u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6984487u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6984493u,6984488u);r4=p;pc=t;goto out;}
L6a932d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9330:steps+=5;
{u32 x=LD(u32,4,(188u+r4),6984496u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r7,6984503u);
ST(u32,4,(156u+r4),r3,6984510u);
ST(u8,1,(140u+r4),((r3>>0)&255u),6984517u);
if(cf)goto L6a935e;
L6a934e:steps+=3;
r0=LD(u32,4,(168u+r4),6984526u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6984533u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6984539u,6984534u);r4=p;pc=t;goto out;}
L6a935b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a935e:steps+=5;
{u32 x=LD(u32,4,(104u+r4),6984542u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(188u+r4),r7,6984546u);
ST(u32,4,(184u+r4),r3,6984553u);
ST(u8,1,(168u+r4),((r3>>0)&255u),6984560u);
if(cf)goto L6a9386;
L6a9379:steps+=3;
r1=LD(u32,4,(84u+r4),6984569u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6984573u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6984579u,6984574u);r4=p;pc=t;goto out;}
L6a9383:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9386:steps+=5;
{u32 x=LD(u32,4,(132u+r4),6984582u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r7,6984589u);
ST(u32,4,(100u+r4),r3,6984593u);
ST(u8,1,(84u+r4),((r3>>0)&255u),6984597u);
if(cf)goto L6a93a8;
L6a939b:steps+=3;
r2=LD(u32,4,(112u+r4),6984603u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6984607u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6984613u,6984608u);r4=p;pc=t;goto out;}
L6a93a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a93a8:steps+=2;
r0=r6;
goto L6a93c6;
L6a93ac:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6984620u);r4=p;}
ST(u32,4,(24u+r7),15u,6984621u);
ST(u32,4,(20u+r7),r3,6984628u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,6984631u);r4=p;}
ST(u8,1,(4u+r7),((r3>>0)&255u),6984636u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6984644u,6984639u);r4=p;pc=t;goto out;}
L6a93c4:steps+=1;
r0=r7;
L6a93c6:steps+=10;
r1=LD(u32,4,(196u+r4),6984646u);
ST(u32,4,(0u+X->fs),r1,6984653u);
{u32 x=LD(u32,4,r4,6984660u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6984661u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6984662u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6984663u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6984664u);r4+=4;r3=x;}
r1=LD(u32,4,(172u+r4),6984665u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6984679u,6984674u);r4=p;pc=t;goto out;}
L6a93e7:steps+=2;
{u32 x=r4,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6984685u);r4+=4;goto out;}
L6a93f0:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(32u+r4),6984688u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(76u+r4),6984693u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a9439;
L6a93fc:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6984700u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a9410;
L6a9403:steps+=3;
r1=LD(u32,4,(8u+r4),6984707u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6984711u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6984717u,6984712u);r4=p;pc=t;goto out;}
L6a940d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9410:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),6984722u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),15u,6984727u);
ST(u32,4,(24u+r4),r0,6984735u);
ST(u8,1,(8u+r4),((r0>>0)&255u),6984739u);
if(cf)goto L6a9436;
L6a9429:steps+=3;
r2=LD(u32,4,(52u+r4),6984745u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6984749u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6984755u,6984750u);r4=p;pc=t;goto out;}
L6a9433:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9436:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6984760u);r4+=4;goto out;}
L6a9439:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6984761u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a944d;
L6a9440:steps+=3;
r0=LD(u32,4,(8u+r4),6984768u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6984772u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6984778u,6984773u);r4=p;pc=t;goto out;}
L6a944a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a944d:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),6984783u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),15u,6984788u);
ST(u32,4,(24u+r4),r0,6984796u);
ST(u8,1,(8u+r4),((r0>>0)&255u),6984800u);
if(cf)goto L6a9473;
L6a9466:steps+=3;
r1=LD(u32,4,(52u+r4),6984806u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6984810u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6984816u,6984811u);r4=p;pc=t;goto out;}
L6a9470:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9473:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,6984821u);r4+=4;goto out;}
L6a9480:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6984832u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a9492;
L6a9486:steps+=3;
r0=LD(u32,4,(4u+r6),6984838u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6984841u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6984847u,6984842u);r4=p;pc=t;goto out;}
L6a948f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9492:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,6984852u);
ST(u32,4,(20u+r6),r0,6984859u);
ST(u8,1,(4u+r6),((r0>>0)&255u),6984862u);
{pc=LD(u32,4,r4,6984865u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a94b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6984880u:goto L6a94b0;
case 6984999u:goto L6a9527;
case 6985006u:goto L6a952e;
case 6985011u:goto L6a9533;
case 6985015u:goto L6a9537;
case 6985038u:goto L6a954e;
case 6985040u:goto L6a9550;
case 6985055u:goto L6a955f;
case 6985064u:goto L6a9568;
case 6985074u:goto L6a9572;
case 6985083u:goto L6a957b;
case 6985092u:goto L6a9584;
case 6985105u:goto L6a9591;
case 6985108u:goto L6a9594;
case 6985115u:goto L6a959b;
case 6985150u:goto L6a95be;
case 6985184u:goto L6a95e0;
case 6985193u:goto L6a95e9;
case 6985213u:goto L6a95fd;
case 6985268u:goto L6a9634;
case 6985283u:goto L6a9643;
case 6985297u:goto L6a9651;
case 6985302u:goto L6a9656;
case 6985314u:goto L6a9662;
case 6985334u:goto L6a9676;
case 6985336u:goto L6a9678;
case 6985347u:goto L6a9683;
case 6985351u:goto L6a9687;
case 6985356u:goto L6a968c;
case 6985367u:goto L6a9697;
case 6985377u:goto L6a96a1;
case 6985380u:goto L6a96a4;
case 6985409u:goto L6a96c1;
case 6985419u:goto L6a96cb;
case 6985422u:goto L6a96ce;
case 6985432u:goto L6a96d8;
case 6985437u:goto L6a96dd;
case 6985446u:goto L6a96e6;
case 6985461u:goto L6a96f5;
case 6985463u:goto L6a96f7;
case 6985469u:goto L6a96fd;
case 6985483u:goto L6a970b;
case 6985488u:goto L6a9710;
case 6985496u:goto L6a9718;
case 6985504u:goto L6a9720;
case 6985509u:goto L6a9725;
case 6985522u:goto L6a9732;
case 6985536u:goto L6a9740;
case 6985544u:goto L6a9748;
case 6985571u:goto L6a9763;
case 6985584u:goto L6a9770;
case 6985592u:goto L6a9778;
case 6985606u:goto L6a9786;
case 6985614u:goto L6a978e;
case 6985628u:goto L6a979c;
case 6985641u:goto L6a97a9;
case 6985644u:goto L6a97ac;
case 6985664u:goto L6a97c0;
case 6985678u:goto L6a97ce;
case 6985691u:goto L6a97db;
case 6985694u:goto L6a97de;
case 6985716u:goto L6a97f4;
case 6985729u:goto L6a9801;
case 6985732u:goto L6a9804;
case 6985734u:goto L6a9806;
case 6985767u:goto L6a9827;
default:goto out_flags;}
L6a94b0:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6984880u);r4=p;}
{u32 x=7855140u,p=r4-4;ST(u32,4,p,x,6984882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6984887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6984893u);r4=p;}
{u32 x=r4,y=(448u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6984900u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(440u+r4),r0,6984907u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6984914u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6984915u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6984916u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6984917u);r4=p;}
r0=LD(u32,4,(8474856u),6984918u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6984925u);r4=p;}
r0=(468u+r4);
ST(u32,4,(0u+X->fs),r0,6984933u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(48u+r4),r7,6984943u);
ST(u32,4,(28u+r4),r3,6984947u);
ST(u32,4,(476u+r4),r3,6984951u);
ST(u32,4,(56u+r4),r3,6984958u);
ST(u32,4,(60u+r4),r3,6984962u);
ST(u32,4,(64u+r4),r3,6984966u);
ST(u8,1,(476u+r4),1u,6984970u);
r6=LD(u32,4,(488u+r4),6984978u);
r5=16u;
{u32 x=LD(u32,4,(508u+r4),6984990u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a952e;
L6a9527:steps+=1;
r6=(488u+r4);
L6a952e:steps+=1;
{u32 t=6978048u,p=r4-4;ST(u32,4,p,6985011u,6985006u);r4=p;pc=t;goto out;}
L6a9533:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9550;
L6a9537:steps+=8;
r0=LD(u32,4,(8547500u),6985015u);
r1=LD(u32,4,(0u+r0),6985020u);
r2=LD(u32,4,(0u+r1),6985022u);
r2=LD(u32,4,(44u+r2),6985024u);
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985034u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6985035u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6985038u,6985036u);r4=p;pc=t;goto out;}
L6a954e:steps+=1;
goto L6a955f;
L6a9550:steps+=4;
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985047u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6985048u);r4=p;}
{u32 t=LD(u32,4,(7962844u),6985049u),p=r4-4;ST(u32,4,p,6985055u,6985049u);r4=p;pc=t;goto out;}
L6a955f:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6985058u);
if(!zf)goto L6a959b;
L6a9568:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6985064u);r4=p;}
r1=(56u+r4);
{u32 t=4443376u,p=r4-4;ST(u32,4,p,6985074u,6985069u);r4=p;pc=t;goto out;}
L6a9572:steps+=2;
r1=(52u+r4);
{u32 t=4214352u,p=r4-4;ST(u32,4,p,6985083u,6985078u);r4=p;pc=t;goto out;}
L6a957b:steps+=2;
{u32 x=LD(u32,4,(508u+r4),6985083u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a9594;
L6a9584:steps+=3;
r1=LD(u32,4,(488u+r4),6985092u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6985099u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6985105u,6985100u);r4=p;pc=t;goto out;}
L6a9591:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9594:steps+=2;
r0=r7;
goto L6a9806;
L6a959b:steps+=7;
ST(u32,4,(36u+r4),r3,6985115u);
ST(u32,4,(40u+r4),r3,6985119u);
ST(u32,4,(44u+r4),r3,6985123u);
ST(u8,1,(476u+r4),2u,6985127u);
r5=LD(u32,4,(7962856u),6985135u);
ST(u8,1,(27u+r4),((r3>>0)&255u),6985141u);
r7=15u;
L6a95be:steps+=6;
r0=(184u+r4);
ST(u32,4,(136u+r4),r7,6985157u);
ST(u32,4,(132u+r4),r3,6985164u);
ST(u8,1,(116u+r4),((r3>>0)&255u),6985171u);
r2=(1u+r0);
r3=(0u+r3);
L6a95e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6985184u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6985184u;goto out_flags;}goto L6a95e0;}
L6a95e9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985195u);r4=p;}
r2=(188u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6985203u);r4=p;}
r1=(120u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6985213u,6985208u);r4=p;pc=t;goto out;}
L6a95fd:steps+=15;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r7,6985215u);
ST(u32,4,(88u+r4),r3,6985219u);
ST(u8,1,(72u+r4),((r3>>0)&255u),6985223u);
ST(u32,4,(96u+r4),r0,6985227u);
ST(u32,4,(100u+r4),r0,6985231u);
ST(u32,4,(104u+r4),r0,6985235u);
ST(u32,4,(108u+r4),r0,6985239u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6985243u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6985245u);r4=p;}
r0=(120u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985250u);r4=p;}
r1=(80u+r4);
ST(u8,1,(488u+r4),4u,6985255u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6985268u,6985263u);r4=p;pc=t;goto out;}
L6a9634:steps+=5;
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6985272u);r4=p;}
r2=(164u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6985280u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,6985283u,6985281u);r4=p;pc=t;goto out;}
L6a9643:steps+=4;
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985287u);r4=p;}
r6=(36u+r4);
{u32 t=6988128u,p=r4-4;ST(u32,4,p,6985297u,6985292u);r4=p;pc=t;goto out;}
L6a9651:steps+=1;
{u32 t=6978048u,p=r4-4;ST(u32,4,p,6985302u,6985297u);r4=p;pc=t;goto out;}
L6a9656:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985311u);r4=p;}
if(zf)goto L6a9678;
L6a9662:steps+=7;
r1=LD(u32,4,(8547500u),6985314u);
r1=LD(u32,4,(0u+r1),6985320u);
r2=LD(u32,4,(0u+r1),6985322u);
r0=LD(u32,4,(32u+r4),6985324u);
r2=LD(u32,4,(48u+r2),6985328u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985331u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6985334u,6985332u);r4=p;pc=t;goto out;}
L6a9676:steps+=1;
goto L6a9683;
L6a9678:steps+=3;
r1=LD(u32,4,(32u+r4),6985336u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6985340u);r4=p;}
{u32 t=LD(u32,4,(7962960u),6985341u),p=r4-4;ST(u32,4,p,6985347u,6985341u);r4=p;pc=t;goto out;}
L6a9683:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a968c;
L6a9687:steps+=1;
ST(u8,1,(27u+r4),1u,6985351u);
L6a968c:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(92u+r4),6985361u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a96a4;
L6a9697:steps+=3;
r2=LD(u32,4,(72u+r4),6985367u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6985371u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6985377u,6985372u);r4=p;pc=t;goto out;}
L6a96a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a96a4:steps+=6;
ST(u8,1,(476u+r4),2u,6985380u);
{u32 x=LD(u32,4,(136u+r4),6985388u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r7,6985395u);
ST(u32,4,(88u+r4),r3,6985399u);
ST(u8,1,(72u+r4),((r3>>0)&255u),6985403u);
if(cf)goto L6a96ce;
L6a96c1:steps+=3;
r0=LD(u32,4,(116u+r4),6985409u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985413u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6985419u,6985414u);r4=p;pc=t;goto out;}
L6a96cb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a96ce:steps+=2;
{u32 x=LD(u8,1,(27u+r4),6985422u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6985150u;goto out_flags;}goto L6a95be;}
L6a96d8:steps+=1;
{u32 t=6978048u,p=r4-4;ST(u32,4,p,6985437u,6985432u);r4=p;pc=t;goto out;}
L6a96dd:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r4),6985439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985443u);r4=p;}
if(zf)goto L6a96f7;
L6a96e6:steps+=5;
r1=LD(u32,4,(8547500u),6985446u);
r1=LD(u32,4,(0u+r1),6985452u);
r2=LD(u32,4,(0u+r1),6985454u);
r2=LD(u32,4,(52u+r2),6985456u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6985461u,6985459u);r4=p;pc=t;goto out;}
L6a96f5:steps+=1;
goto L6a96fd;
L6a96f7:steps+=1;
{u32 t=LD(u32,4,(7962956u),6985463u),p=r4-4;ST(u32,4,p,6985469u,6985463u);r4=p;pc=t;goto out;}
L6a96fd:steps+=5;
r0=LD(u32,4,(40u+r4),6985469u);
r7=LD(u32,4,(36u+r4),6985473u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if((cf|zf))goto L6a9718;
L6a970b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6985488u,6985483u);r4=p;pc=t;goto out;}
L6a9710:steps+=2;
r0=LD(u32,4,(40u+r4),6985488u);
r7=LD(u32,4,(36u+r4),6985492u);
L6a9718:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(32u+r4);
if((cf|zf))goto L6a9725;
L6a9720:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6985509u,6985504u);r4=p;pc=t;goto out;}
L6a9725:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6985509u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6985510u);r4=p;}
r0=(40u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6985515u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985516u);r4=p;}
{u32 t=6991648u,p=r4-4;ST(u32,4,p,6985522u,6985517u);r4=p;pc=t;goto out;}
L6a9732:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=(0u+r4);
L6a9740:steps+=3;
r6=LD(u32,4,(36u+r4),6985536u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9778;
L6a9748:steps+=10;
r1=LD(u32,4,(40u+r4),6985544u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6985555u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6985555u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a9778;
L6a9763:steps+=4;
r1=(0u+r6+(r5<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6985574u);r4=p;}
r6=(56u+r4);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,6985584u,6985579u);r4=p;pc=t;goto out;}
L6a9770:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=6985536u;goto out_flags;}goto L6a9740;}
L6a9778:steps+=4;
r6=LD(u32,4,(48u+r4),6985592u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6985596u);r4=p;}
r1=(56u+r4);
{u32 t=4443376u,p=r4-4;ST(u32,4,p,6985606u,6985601u);r4=p;pc=t;goto out;}
L6a9786:steps+=3;
r0=LD(u32,4,(36u+r4),6985606u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a97ac;
L6a978e:steps+=4;
r2=LD(u32,4,(48u+r4),6985614u);
r7=LD(u32,4,(40u+r4),6985618u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6985622u);r4=p;}
{u32 t=6993056u,p=r4-4;ST(u32,4,p,6985628u,6985623u);r4=p;pc=t;goto out;}
L6a979c:steps+=4;
r0=LD(u32,4,(40u+r4),6985628u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985635u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6985641u,6985636u);r4=p;pc=t;goto out;}
L6a97a9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a97ac:steps+=6;
r0=LD(u32,4,(56u+r4),6985644u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,6985650u);
ST(u32,4,(40u+r4),r3,6985654u);
ST(u32,4,(44u+r4),r3,6985658u);
if(zf)goto L6a97de;
L6a97c0:steps+=4;
r1=LD(u32,4,(48u+r4),6985664u);
r7=LD(u32,4,(60u+r4),6985668u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6985672u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,6985678u,6985673u);r4=p;pc=t;goto out;}
L6a97ce:steps+=4;
r2=LD(u32,4,(60u+r4),6985678u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6985685u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6985691u,6985686u);r4=p;pc=t;goto out;}
L6a97db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a97de:steps+=5;
{u32 x=LD(u32,4,(508u+r4),6985694u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r3,6985702u);
ST(u32,4,(60u+r4),r3,6985706u);
ST(u32,4,(64u+r4),r3,6985710u);
if(cf)goto L6a9804;
L6a97f4:steps+=3;
r0=LD(u32,4,(488u+r4),6985716u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985723u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6985729u,6985724u);r4=p;pc=t;goto out;}
L6a9801:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9804:steps+=1;
r0=r6;
L6a9806:steps+=10;
r1=LD(u32,4,(468u+r4),6985734u);
ST(u32,4,(0u+X->fs),r1,6985741u);
{u32 x=LD(u32,4,r4,6985748u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6985749u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6985750u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6985751u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6985752u);r4+=4;r3=x;}
r1=LD(u32,4,(440u+r4),6985753u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6985767u,6985762u);r4=p;pc=t;goto out;}
L6a9827:steps+=2;
{u32 x=r4,y=(460u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6985773u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a9830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6985776u:goto L6a9830;
case 6985786u:goto L6a983a;
case 6985788u:goto L6a983c;
case 6985793u:goto L6a9841;
case 6985799u:goto L6a9847;
case 6985804u:goto L6a984c;
case 6985807u:goto L6a984f;
case 6985817u:goto L6a9859;
case 6985824u:goto L6a9860;
case 6985834u:goto L6a986a;
default:goto out_flags;}
L6a9830:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6985776u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r7),6985779u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a986a;
L6a983a:steps+=1;
if((cf|zf))goto L6a9841;
L6a983c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6985793u,6985788u);r4=p;pc=t;goto out;}
L6a9841:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6985793u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a984c;
L6a9847:steps+=2;
r0=LD(u32,4,(4u+r7),6985799u);
goto L6a984f;
L6a984c:steps+=1;
r0=(4u+r7);
L6a984f:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),6985807u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985811u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,6985817u,6985812u);r4=p;pc=t;goto out;}
L6a9859:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a986a;
L6a9860:steps+=4;
r0=LD(u32,4,(20u+r7),6985824u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6985793u;goto out_flags;}goto L6a9841;}
L6a986a:steps+=3;
r0=(4294967295u+r6);
{u32 x=LD(u32,4,r4,6985837u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6985838u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a9870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6985840u:goto L6a9870;
case 6985892u:goto L6a98a4;
case 6985904u:goto L6a98b0;
case 6985920u:goto L6a98c0;
case 6985924u:goto L6a98c4;
case 6985928u:goto L6a98c8;
case 6985933u:goto L6a98cd;
case 6985938u:goto L6a98d2;
case 6985944u:goto L6a98d8;
case 6985949u:goto L6a98dd;
case 6985952u:goto L6a98e0;
case 6985964u:goto L6a98ec;
case 6985969u:goto L6a98f1;
case 6985975u:goto L6a98f7;
case 6985980u:goto L6a98fc;
case 6985983u:goto L6a98ff;
case 6985997u:goto L6a990d;
case 6986010u:goto L6a991a;
case 6986025u:goto L6a9929;
case 6986041u:goto L6a9939;
case 6986057u:goto L6a9949;
case 6986072u:goto L6a9958;
case 6986088u:goto L6a9968;
case 6986092u:goto L6a996c;
case 6986103u:goto L6a9977;
case 6986113u:goto L6a9981;
case 6986117u:goto L6a9985;
case 6986125u:goto L6a998d;
case 6986141u:goto L6a999d;
case 6986158u:goto L6a99ae;
case 6986166u:goto L6a99b6;
case 6986189u:goto L6a99cd;
case 6986199u:goto L6a99d7;
case 6986204u:goto L6a99dc;
case 6986207u:goto L6a99df;
case 6986213u:goto L6a99e5;
case 6986224u:goto L6a99f0;
case 6986234u:goto L6a99fa;
case 6986237u:goto L6a99fd;
case 6986262u:goto L6a9a16;
case 6986267u:goto L6a9a1b;
case 6986272u:goto L6a9a20;
case 6986275u:goto L6a9a23;
case 6986281u:goto L6a9a29;
case 6986292u:goto L6a9a34;
case 6986302u:goto L6a9a3e;
case 6986305u:goto L6a9a41;
case 6986309u:goto L6a9a45;
case 6986317u:goto L6a9a4d;
case 6986341u:goto L6a9a65;
case 6986346u:goto L6a9a6a;
case 6986361u:goto L6a9a79;
case 6986382u:goto L6a9a8e;
default:goto out_flags;}
L6a9870:steps+=19;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6985843u);r4=p;}
r3=LD(u32,4,(60u+r4),6985844u);
r2=LD(u32,4,(20u+r3),6985848u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6985851u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6985852u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6985853u);r4=p;}
r7=LD(u32,4,(76u+r4),6985854u);
r0=LD(u32,4,(20u+r7),6985858u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r2,6985870u);
ST(u32,4,(32u+r4),r0,6985874u);
ST(u32,4,(20u+r4),r6,6985878u);
ST(u32,4,(24u+r4),r1,6985882u);
ST(u32,4,(28u+r4),r1,6985886u);
if(!((sf^of)|zf))goto L6a98c4;
L6a98a4:steps+=3;
r1=LD(u32,4,(36u+r4),6985892u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9a8e;
L6a98b0:steps+=7;
{u32 x=LD(u32,4,r4,6985904u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6985905u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6985906u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6985909u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6985913u);r4+=4;goto out;}
L6a98c0:steps+=1;
r3=LD(u32,4,(72u+r4),6985920u);
L6a98c4:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6985892u;goto out_flags;}goto L6a98a4;}
L6a98c8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r3),6985928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a98d2;
L6a98cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6985938u,6985933u);r4=p;pc=t;goto out;}
L6a98d2:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6985938u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a98dd;
L6a98d8:steps+=2;
r0=LD(u32,4,(4u+r3),6985944u);
goto L6a98e0;
L6a98dd:steps+=1;
r0=(4u+r3);
L6a98e0:steps+=4;
{u32 x=r5,y=(LD(u32,4,(20u+r7),6985952u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),6985955u)))<<0)&255u);
ST(u8,1,(17u+r4),((r0>>0)&255u),6985958u);
if((cf|zf))goto L6a98f1;
L6a98ec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6985969u,6985964u);r4=p;pc=t;goto out;}
L6a98f1:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6985969u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a98fc;
L6a98f7:steps+=2;
r0=LD(u32,4,(4u+r7),6985975u);
goto L6a98ff;
L6a98fc:steps+=1;
r0=(4u+r7);
L6a98ff:steps+=4;
r1=(u32)(i32)(i8)(LD(u8,1,(17u+r4),6985983u));
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r5<<0)),6985988u)))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6985991u);r4=p;}
{u32 t=7559555u,p=r4-4;ST(u32,4,p,6985997u,6985992u);r4=p;pc=t;goto out;}
L6a990d:steps+=4;
r2=(u32)(i32)(i8)(((r3>>0)&255u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6986000u);r4=p;}
ST(u8,1,(25u+r4),((r0>>0)&255u),6986001u);
{u32 t=7559555u,p=r4-4;ST(u32,4,p,6986010u,6986005u);r4=p;pc=t;goto out;}
L6a991a:steps+=4;
ST(u8,1,(26u+r4),((r0>>0)&255u),6986010u);
r0=(u32)(i32)(i8)(LD(u8,1,(25u+r4),6986014u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6986019u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,6986025u,6986020u);r4=p;pc=t;goto out;}
L6a9929:steps+=5;
r1=(u32)(i32)(i8)(LD(u8,1,(30u+r4),6986025u));
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6986032u);r4=p;}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 t=7569064u,p=r4-4;ST(u32,4,p,6986041u,6986036u);r4=p;pc=t;goto out;}
L6a9939:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r0>>0)&255u),6986051u);
if(zf)goto L6a9968;
L6a9949:steps+=4;
r7=LD(u32,4,(72u+r4),6986057u);
r0=r6;
ST(u32,4,(24u+r4),r6,6986063u);
{u32 t=6985776u,p=r4-4;ST(u32,4,p,6986072u,6986067u);r4=p;pc=t;goto out;}
L6a9958:steps+=4;
r7=LD(u32,4,(76u+r4),6986072u);
ST(u32,4,(20u+r4),r0,6986076u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(19u+r4),6986080u)))<<0)&255u);
r6=LD(u32,4,(20u+r4),6986084u);
L6a9968:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9981;
L6a996c:steps+=3;
r0=r5;
ST(u32,4,(28u+r4),r5,6986094u);
{u32 t=6985776u,p=r4-4;ST(u32,4,p,6986103u,6986098u);r4=p;pc=t;goto out;}
L6a9977:steps+=3;
r7=LD(u32,4,(76u+r4),6986103u);
r5=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(19u+r4),6986109u)))<<0)&255u);
L6a9981:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a99ae;
L6a9985:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9a79;
L6a998d:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(17u+r4),6986125u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(18u+r4),6986129u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9a4d;
L6a999d:steps+=10;
{u32 x=LD(u32,4,r4,6986141u);r4+=4;r7=x;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6986146u);r4+=4;r6=x;}
r2=(r2&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=LD(u32,4,r4,6986150u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6986153u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986157u);r4+=4;goto out;}
L6a99ae:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9a79;
L6a99b6:steps+=7;
r1=LD(u32,4,(24u+r4),6986166u);
r2=LD(u32,4,(72u+r4),6986170u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6986179u);r4=p;}
r6=(44u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6986189u,6986184u);r4=p;pc=t;goto out;}
L6a99cd:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(24u+r0),6986194u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a99dc;
L6a99d7:steps+=2;
r0=LD(u32,4,(4u+r0),6986199u);
goto L6a99df;
L6a99dc:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a99df:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6986207u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,6986213u,6986208u);r4=p;pc=t;goto out;}
L6a99e5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),6986216u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(cf)goto L6a99fd;
L6a99f0:steps+=3;
r2=LD(u32,4,(44u+r4),6986224u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6986228u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6986234u,6986229u);r4=p;pc=t;goto out;}
L6a99fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a99fd:steps+=8;
r1=LD(u32,4,(28u+r4),6986237u);
r2=LD(u32,4,(76u+r4),6986241u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6986252u);r4=p;}
r6=(44u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6986262u,6986257u);r4=p;pc=t;goto out;}
L6a9a16:steps+=2;
{u32 x=LD(u32,4,(24u+r0),6986262u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a9a20;
L6a9a1b:steps+=2;
r0=LD(u32,4,(4u+r0),6986267u);
goto L6a9a23;
L6a9a20:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a9a23:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6986275u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,6986281u,6986276u);r4=p;pc=t;goto out;}
L6a9a29:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),6986284u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L6a9a41;
L6a9a34:steps+=3;
r1=LD(u32,4,(44u+r4),6986292u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6986296u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6986302u,6986297u);r4=p;pc=t;goto out;}
L6a9a3e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9a41:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9a6a;
L6a9a45:steps+=2;
r6=LD(u32,4,(20u+r4),6986309u);
r7=LD(u32,4,(76u+r4),6986313u);
L6a9a4d:steps+=6;
r0=LD(u32,4,(32u+r4),6986317u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(36u+r4),6986327u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6986331u);
if((sf^of)){if(steps>=X->end){pc=6985920u;goto out_flags;}goto L6a98c0;}
L6a9a65:steps+=1;
{if(steps>=X->end){pc=6985892u;goto out_flags;}goto L6a98a4;}
L6a9a6a:steps+=9;
{u32 x=LD(u32,4,r4,6986346u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6986351u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6986352u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=LD(u32,4,r4,6986356u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986360u);r4+=4;goto out;}
L6a9a79:steps+=10;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(18u+r4),6986361u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6986365u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(13u+r4),6986368u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6986372u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6986373u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=LD(u32,4,r4,6986377u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986381u);r4+=4;goto out;}
L6a9a8e:steps+=10;
{u32 x=LD(u32,4,r4,6986382u);r4+=4;r7=x;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6986387u);r4+=4;r6=x;}
r2=(r2&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=LD(u32,4,r4,6986391u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6986394u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a9aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6986400u:goto L6a9aa0;
case 6986413u:goto L6a9aad;
case 6986428u:goto L6a9abc;
case 6986434u:goto L6a9ac2;
case 6986441u:goto L6a9ac9;
case 6986443u:goto L6a9acb;
case 6986450u:goto L6a9ad2;
case 6986452u:goto L6a9ad4;
case 6986456u:goto L6a9ad8;
case 6986467u:goto L6a9ae3;
case 6986477u:goto L6a9aed;
case 6986484u:goto L6a9af4;
case 6986494u:goto L6a9afe;
case 6986505u:goto L6a9b09;
case 6986515u:goto L6a9b13;
case 6986525u:goto L6a9b1d;
case 6986532u:goto L6a9b24;
case 6986534u:goto L6a9b26;
case 6986541u:goto L6a9b2d;
case 6986552u:goto L6a9b38;
case 6986562u:goto L6a9b42;
case 6986572u:goto L6a9b4c;
case 6986582u:goto L6a9b56;
case 6986593u:goto L6a9b61;
case 6986603u:goto L6a9b6b;
case 6986613u:goto L6a9b75;
case 6986620u:goto L6a9b7c;
case 6986622u:goto L6a9b7e;
case 6986629u:goto L6a9b85;
case 6986631u:goto L6a9b87;
case 6986638u:goto L6a9b8e;
case 6986649u:goto L6a9b99;
case 6986659u:goto L6a9ba3;
case 6986669u:goto L6a9bad;
case 6986679u:goto L6a9bb7;
case 6986689u:goto L6a9bc1;
case 6986694u:goto L6a9bc6;
case 6986704u:goto L6a9bd0;
case 6986714u:goto L6a9bda;
case 6986724u:goto L6a9be4;
case 6986735u:goto L6a9bef;
case 6986742u:goto L6a9bf6;
case 6986752u:goto L6a9c00;
case 6986762u:goto L6a9c0a;
case 6986772u:goto L6a9c14;
case 6986782u:goto L6a9c1e;
default:goto out_flags;}
L6a9aa0:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6986403u);r4=p;}
r6=(8u+r4);
{u32 t=7109552u,p=r4-4;ST(u32,4,p,6986413u,6986408u);r4=p;pc=t;goto out;}
L6a9aad:steps+=3;
r0=LD(u32,4,(8u+r4),6986413u);
{u32 x=r0,y=(458752u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a9b75;
L6a9abc:steps+=1;
if(zf)goto L6a9b6b;
L6a9ac2:steps+=2;
{u32 x=r0,y=(196609u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a9b1d;
L6a9ac9:steps+=1;
if(zf)goto L6a9b13;
L6a9acb:steps+=2;
{u32 x=r0,y=(131072u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a9afe;
L6a9ad2:steps+=1;
if(zf)goto L6a9af4;
L6a9ad4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9aed;
L6a9ad8:steps+=2;
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9c1e;
L6a9ae3:steps+=4;
r0=1u;
{u32 x=LD(u32,4,r4,6986472u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986476u);r4+=4;goto out;}
L6a9aed:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6986479u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986483u);r4+=4;goto out;}
L6a9af4:steps+=4;
r0=2u;
{u32 x=LD(u32,4,r4,6986489u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986493u);r4+=4;goto out;}
L6a9afe:steps+=2;
{u32 x=r0,y=(196608u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9c1e;
L6a9b09:steps+=4;
r0=3u;
{u32 x=LD(u32,4,r4,6986510u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986514u);r4+=4;goto out;}
L6a9b13:steps+=4;
r0=4u;
{u32 x=LD(u32,4,r4,6986520u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986524u);r4+=4;goto out;}
L6a9b1d:steps+=2;
{u32 x=r0,y=(393472u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a9b56;
L6a9b24:steps+=1;
if(zf)goto L6a9b4c;
L6a9b26:steps+=2;
{u32 x=r0,y=(327680u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9b42;
L6a9b2d:steps+=2;
{u32 x=r0,y=(393216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9c1e;
L6a9b38:steps+=4;
r0=6u;
{u32 x=LD(u32,4,r4,6986557u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986561u);r4+=4;goto out;}
L6a9b42:steps+=4;
r0=5u;
{u32 x=LD(u32,4,r4,6986567u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986571u);r4+=4;goto out;}
L6a9b4c:steps+=4;
r0=7u;
{u32 x=LD(u32,4,r4,6986577u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986581u);r4+=4;goto out;}
L6a9b56:steps+=2;
{u32 x=r0,y=(393473u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9c1e;
L6a9b61:steps+=4;
r0=8u;
{u32 x=LD(u32,4,r4,6986598u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986602u);r4+=4;goto out;}
L6a9b6b:steps+=4;
r0=9u;
{u32 x=LD(u32,4,r4,6986608u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986612u);r4+=4;goto out;}
L6a9b75:steps+=2;
{u32 x=r0,y=(524800u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a9be4;
L6a9b7c:steps+=1;
if(zf)goto L6a9bda;
L6a9b7e:steps+=2;
{u32 x=r0,y=(524544u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a9bb7;
L6a9b85:steps+=1;
if(zf)goto L6a9bad;
L6a9b87:steps+=2;
{u32 x=r0,y=(458753u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9ba3;
L6a9b8e:steps+=2;
{u32 x=r0,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9c1e;
L6a9b99:steps+=4;
r0=11u;
{u32 x=LD(u32,4,r4,6986654u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986658u);r4+=4;goto out;}
L6a9ba3:steps+=4;
r0=10u;
{u32 x=LD(u32,4,r4,6986664u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986668u);r4+=4;goto out;}
L6a9bad:steps+=4;
r0=12u;
{u32 x=LD(u32,4,r4,6986674u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986678u);r4+=4;goto out;}
L6a9bb7:steps+=3;
r1=r0;
{u32 x=r1,y=(524545u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6a9bd0;
L6a9bc1:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6a9c1e;
L6a9bc6:steps+=4;
r0=14u;
{u32 x=LD(u32,4,r4,6986699u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986703u);r4+=4;goto out;}
L6a9bd0:steps+=4;
r0=13u;
{u32 x=LD(u32,4,r4,6986709u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986713u);r4+=4;goto out;}
L6a9bda:steps+=4;
r0=15u;
{u32 x=LD(u32,4,r4,6986719u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986723u);r4+=4;goto out;}
L6a9be4:steps+=3;
r1=(4294377472u+r0);
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a9c1e;
L6a9bef:steps+=1;
{pc=LD(u32,4,(6986800u+(r1<<2)),6986735u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6a9bf6:steps+=4;
r0=16u;
{u32 x=LD(u32,4,r4,6986747u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986751u);r4+=4;goto out;}
L6a9c00:steps+=4;
r0=17u;
{u32 x=LD(u32,4,r4,6986757u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986761u);r4+=4;goto out;}
L6a9c0a:steps+=4;
r0=18u;
{u32 x=LD(u32,4,r4,6986767u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986771u);r4+=4;goto out;}
L6a9c14:steps+=4;
r0=19u;
{u32 x=LD(u32,4,r4,6986777u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986781u);r4+=4;goto out;}
L6a9c1e:steps+=7;
r1=589827u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6986794u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6986798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a9c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6986816u:goto L6a9c40;
case 6986823u:goto L6a9c47;
case 6986827u:goto L6a9c4b;
case 6986842u:goto L6a9c5a;
case 6986844u:goto L6a9c5c;
case 6986853u:goto L6a9c65;
case 6986856u:goto L6a9c68;
case 6986863u:goto L6a9c6f;
case 6986871u:goto L6a9c77;
case 6986887u:goto L6a9c87;
case 6986889u:goto L6a9c89;
case 6986898u:goto L6a9c92;
case 6986901u:goto L6a9c95;
case 6986906u:goto L6a9c9a;
case 6986910u:goto L6a9c9e;
case 6986926u:goto L6a9cae;
case 6986928u:goto L6a9cb0;
case 6986937u:goto L6a9cb9;
case 6986940u:goto L6a9cbc;
case 6986947u:goto L6a9cc3;
case 6986954u:goto L6a9cca;
case 6986970u:goto L6a9cda;
case 6986975u:goto L6a9cdf;
case 6986984u:goto L6a9ce8;
case 6987003u:goto L6a9cfb;
case 6987006u:goto L6a9cfe;
case 6987012u:goto L6a9d04;
case 6987018u:goto L6a9d0a;
case 6987023u:goto L6a9d0f;
case 6987029u:goto L6a9d15;
case 6987036u:goto L6a9d1c;
case 6987040u:goto L6a9d20;
case 6987055u:goto L6a9d2f;
case 6987060u:goto L6a9d34;
case 6987069u:goto L6a9d3d;
case 6987075u:goto L6a9d43;
default:goto out_flags;}
L6a9c40:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6986816u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6986817u);r4=p;}
{u32 t=6978048u,p=r4-4;ST(u32,4,p,6986823u,6986818u);r4=p;pc=t;goto out;}
L6a9c47:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9c5c;
L6a9c4b:steps+=6;
r0=LD(u32,4,(8547500u),6986827u);
r1=LD(u32,4,(0u+r0),6986832u);
r2=LD(u32,4,(0u+r1),6986834u);
r0=LD(u32,4,(16u+r2),6986836u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6986839u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6986842u,6986840u);r4=p;pc=t;goto out;}
L6a9c5a:steps+=1;
goto L6a9c68;
L6a9c5c:steps+=3;
r1=LD(u32,4,(8u+r6),6986844u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6986847u);r4=p;}
{u32 t=7575684u,p=r4-4;ST(u32,4,p,6986853u,6986848u);r4=p;pc=t;goto out;}
L6a9c65:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9c68:steps+=2;
r3=r0;
{u32 t=6978048u,p=r4-4;ST(u32,4,p,6986863u,6986858u);r4=p;pc=t;goto out;}
L6a9c6f:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6986865u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6986867u);r4=p;}
if(zf)goto L6a9c89;
L6a9c77:steps+=6;
r2=LD(u32,4,(8547500u),6986871u);
r1=LD(u32,4,(0u+r2),6986877u);
r0=LD(u32,4,(0u+r1),6986879u);
r2=LD(u32,4,(12u+r0),6986881u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6986884u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6986887u,6986885u);r4=p;pc=t;goto out;}
L6a9c87:steps+=1;
goto L6a9c95;
L6a9c89:steps+=3;
r0=LD(u32,4,(8u+r6),6986889u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6986892u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,6986898u,6986893u);r4=p;pc=t;goto out;}
L6a9c92:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9c95:steps+=1;
{u32 t=6978048u,p=r4-4;ST(u32,4,p,6986906u,6986901u);r4=p;pc=t;goto out;}
L6a9c9a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9cb0;
L6a9c9e:steps+=6;
r1=LD(u32,4,(8547500u),6986910u);
r1=LD(u32,4,(0u+r1),6986916u);
r2=LD(u32,4,(0u+r1),6986918u);
r0=LD(u32,4,(16u+r2),6986920u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6986923u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6986926u,6986924u);r4=p;pc=t;goto out;}
L6a9cae:steps+=1;
goto L6a9cbc;
L6a9cb0:steps+=3;
r1=LD(u32,4,(8u+r6),6986928u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6986931u);r4=p;}
{u32 t=7575684u,p=r4-4;ST(u32,4,p,6986937u,6986932u);r4=p;pc=t;goto out;}
L6a9cb9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9cbc:steps+=2;
r7=r0;
{u32 t=6978048u,p=r4-4;ST(u32,4,p,6986947u,6986942u);r4=p;pc=t;goto out;}
L6a9cc3:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6986949u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6986951u);r4=p;}
if(zf)goto L6a9cdf;
L6a9cca:steps+=6;
r2=LD(u32,4,(8547500u),6986954u);
r1=LD(u32,4,(0u+r2),6986960u);
r0=LD(u32,4,(0u+r1),6986962u);
r2=LD(u32,4,(12u+r0),6986964u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6986967u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6986970u,6986968u);r4=p;pc=t;goto out;}
L6a9cda:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,6986972u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6986973u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6986974u);r4+=4;goto out;}
L6a9cdf:steps+=3;
r0=LD(u32,4,(8u+r6),6986975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6986978u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,6986984u,6986979u);r4=p;pc=t;goto out;}
L6a9ce8:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,6986989u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6986990u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6986991u);r4+=4;goto out;}
L6a9cfb:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a9cfe:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6987006u);r4=p;}
{u32 t=6978208u,p=r4-4;ST(u32,4,p,6987012u,6987007u);r4=p;pc=t;goto out;}
L6a9d04:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9d0f;
L6a9d0a:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6987021u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6987022u);r4+=4;goto out;}
L6a9d0f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6987023u);r4=p;}
{u32 t=6986816u,p=r4-4;ST(u32,4,p,6987029u,6987024u);r4=p;pc=t;goto out;}
L6a9d15:steps+=2;
r7=r0;
{u32 t=6978048u,p=r4-4;ST(u32,4,p,6987036u,6987031u);r4=p;pc=t;goto out;}
L6a9d1c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9d34;
L6a9d20:steps+=6;
r0=LD(u32,4,(8547500u),6987040u);
r1=LD(u32,4,(0u+r0),6987045u);
r2=LD(u32,4,(0u+r1),6987047u);
r0=LD(u32,4,(8u+r2),6987049u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6987052u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6987055u,6987053u);r4=p;pc=t;goto out;}
L6a9d2f:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,6987057u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6987058u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6987059u);r4+=4;goto out;}
L6a9d34:steps+=3;
r1=LD(u32,4,(8u+r6),6987060u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6987063u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,6987069u,6987064u);r4=p;pc=t;goto out;}
L6a9d3d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6987069u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6987075u,6987070u);r4=p;pc=t;goto out;}
L6a9d43:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,6987080u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6987081u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6987082u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a9d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6987088u:goto L6a9d50;
case 6987100u:goto L6a9d5c;
case 6987105u:goto L6a9d61;
case 6987108u:goto L6a9d64;
case 6987124u:goto L6a9d74;
case 6987146u:goto L6a9d8a;
case 6987183u:goto L6a9daf;
case 6987202u:goto L6a9dc2;
default:goto out_flags;}
L6a9d50:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6987091u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(24u+r6),6987094u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a9d61;
L6a9d5c:steps+=2;
r0=LD(u32,4,(4u+r6),6987100u);
goto L6a9d64;
L6a9d61:steps+=1;
r0=(4u+r6);
L6a9d64:steps+=6;
r1=LD(u32,4,(20u+r6),6987108u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6987113u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6987114u);r4=p;}
r1=(12u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,6987124u,6987119u);r4=p;pc=t;goto out;}
L6a9d74:steps+=8;
r2=LD(u32,4,(8u+r4),6987124u);
r0=LD(u32,4,(4u+r4),6987128u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6987132u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987133u);r4=p;}
{u32 x=92u,p=r4-4;ST(u32,4,p,x,6987134u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6987140u);r4=p;}
{u32 t=5763888u,p=r4-4;ST(u32,4,p,6987146u,6987141u);r4=p;pc=t;goto out;}
L6a9d8a:steps+=3;
{u32 x=LD(u32,4,r4,6987146u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6987150u);r4+=4;goto out;}
L6a9daf:steps+=7;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6987186u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987187u);r4=p;}
r0=LD(u32,4,(12u+r4),6987188u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987192u);r4=p;}
r0=LD(u32,4,(20u+r4),6987193u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,6987202u,6987197u);r4=p;pc=t;goto out;}
L6a9dc2:steps+=1;
{pc=LD(u32,4,r4,6987202u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a9dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6987216u:goto L6a9dd0;
case 6987227u:goto L6a9ddb;
case 6987231u:goto L6a9ddf;
case 6987239u:goto L6a9de7;
case 6987243u:goto L6a9deb;
case 6987255u:goto L6a9df7;
case 6987286u:goto L6a9e16;
case 6987300u:goto L6a9e24;
case 6987307u:goto L6a9e2b;
case 6987312u:goto L6a9e30;
case 6987327u:goto L6a9e3f;
default:goto out_flags;}
L6a9dd0:steps+=5;
r1=LD(u32,4,(4u+r6),6987216u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6987224u);r4=p;}
if(!zf)goto L6a9ddf;
L6a9ddb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6a9de7;
L6a9ddf:steps+=3;
r2=LD(u32,4,(8u+r6),6987231u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L6a9de7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9e24;
L6a9deb:steps+=5;
r0=LD(u32,4,(12u+r6),6987243u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a9e24;
L6a9df7:steps+=10;
r7=LD(u32,4,(8u+r6),6987255u);
ST(u8,1,(8u+r4),0u,6987258u);
r0=LD(u32,4,(8u+r4),6987263u);
r1=LD(u32,4,(8u+r4),6987267u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987271u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6987272u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6987273u);r4=p;}
r1=r3;
r2=1u;
{u32 t=6992560u,p=r4-4;ST(u32,4,p,6987286u,6987281u);r4=p;pc=t;goto out;}
L6a9e16:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,6987292u);
{u32 x=LD(u32,4,r4,6987295u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6987299u);r4+=4;goto out;}
L6a9e24:steps+=3;
r7=LD(u32,4,(8u+r6),6987300u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a9e30;
L6a9e2b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6987312u,6987307u);r4=p;pc=t;goto out;}
L6a9e30:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6987312u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6987313u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987314u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6987319u);r4=p;}
r0=r6;
{u32 t=6988384u,p=r4-4;ST(u32,4,p,6987327u,6987322u);r4=p;pc=t;goto out;}
L6a9e3f:steps+=3;
{u32 x=LD(u32,4,r4,6987327u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6987331u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a9e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6987392u:goto L6a9e80;
default:goto out_flags;}
L6a9e80:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),8151844u,6987394u);
ST(u32,4,(40u+r0),15u,6987400u);
ST(u32,4,(36u+r0),r1,6987407u);
ST(u8,1,(20u+r0),((r1>>0)&255u),6987410u);
ST(u32,4,(12u+r0),r1,6987413u);
ST(u32,4,(8u+r0),r1,6987416u);
ST(u32,4,(4u+r0),r1,6987419u);
{pc=LD(u32,4,r4,6987422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a9ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6987424u:goto L6a9ea0;
case 6987485u:goto L6a9edd;
case 6987493u:goto L6a9ee5;
case 6987500u:goto L6a9eec;
case 6987508u:goto L6a9ef4;
case 6987514u:goto L6a9efa;
case 6987523u:goto L6a9f03;
case 6987526u:goto L6a9f06;
default:goto out_flags;}
L6a9ea0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6987424u);r4=p;}
{u32 x=7788987u,p=r4-4;ST(u32,4,p,x,6987426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6987431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987437u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6987438u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6987439u);r4=p;}
r0=LD(u32,4,(8474856u),6987440u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987447u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6987452u);
r6=r1;
ST(u32,4,(8u+r4),r6,6987460u);
ST(u32,4,(0u+r6),8151844u,6987464u);
ST(u32,4,(20u+r4),0u,6987470u);
r1=LD(u32,4,(4u+r6),6987478u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9ee5;
L6a9edd:steps+=4;
r0=LD(u32,4,(0u+r1),6987485u);
r2=LD(u32,4,(0u+r0),6987487u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6987489u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6987493u,6987491u);r4=p;pc=t;goto out;}
L6a9ee5:steps+=3;
r1=LD(u32,4,(8u+r6),6987493u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9ef4;
L6a9eec:steps+=4;
r0=LD(u32,4,(0u+r1),6987500u);
r2=LD(u32,4,(0u+r0),6987502u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6987504u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6987508u,6987506u);r4=p;pc=t;goto out;}
L6a9ef4:steps+=2;
{u32 x=LD(u32,4,(40u+r6),6987508u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a9f06;
L6a9efa:steps+=3;
r0=LD(u32,4,(20u+r6),6987514u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987517u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6987523u,6987518u);r4=p;pc=t;goto out;}
L6a9f03:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9f06:steps+=9;
ST(u32,4,(40u+r6),15u,6987526u);
ST(u32,4,(36u+r6),0u,6987533u);
ST(u8,1,(20u+r6),0u,6987540u);
r1=LD(u32,4,(12u+r4),6987544u);
ST(u32,4,(0u+X->fs),r1,6987548u);
{u32 x=LD(u32,4,r4,6987555u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6987556u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6987560u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a9f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6987568u:goto L6a9f30;
default:goto out_flags;}
L6a9f30:steps+=7;
r0=r1;
r1=LD(u32,4,(4u+r4),6987570u);
ST(u32,4,(4u+r0),r1,6987574u);
r2=LD(u32,4,(0u+r1),6987577u);
ST(u32,4,(4u+r4),r0,6987579u);
r0=LD(u32,4,(12u+r2),6987583u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a9f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6987600u:goto L6a9f50;
default:goto out_flags;}
L6a9f50:steps+=7;
r0=r1;
r1=LD(u32,4,(4u+r4),6987602u);
ST(u32,4,(8u+r0),r1,6987606u);
r2=LD(u32,4,(0u+r1),6987609u);
ST(u32,4,(4u+r4),r0,6987611u);
r0=LD(u32,4,(12u+r2),6987615u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a9f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6987632u:goto L6a9f70;
default:goto out_flags;}
L6a9f70:steps+=3;
r0=LD(u32,4,(4u+r4),6987632u);
ST(u32,4,(12u+r1),r0,6987636u);
{pc=LD(u32,4,r4,6987639u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a9f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6987648u:goto L6a9f80;
default:goto out_flags;}
L6a9f80:steps+=2;
r0=LD(u32,4,(4u+r0),6987648u);
{pc=LD(u32,4,r4,6987651u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a9f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6987664u:goto L6a9f90;
default:goto out_flags;}
L6a9f90:steps+=2;
r0=LD(u32,4,(8u+r0),6987664u);
{pc=LD(u32,4,r4,6987667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a9fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6987680u:goto L6a9fa0;
case 6987704u:goto L6a9fb8;
case 6987711u:goto L6a9fbf;
case 6987712u:goto L6a9fc0;
case 6987721u:goto L6a9fc9;
default:goto out_flags;}
L6a9fa0:steps+=2;
r0=LD(u32,4,(12u+r0),6987680u);
{pc=LD(u32,4,r4,6987683u);r4+=4;goto out;}
L6a9fb8:steps+=3;
r1=LD(u32,4,(4u+r0),6987704u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9fc9;
L6a9fbf:steps+=1;

L6a9fc0:steps+=4;
r0=r1;
r1=LD(u32,4,(4u+r0),6987714u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6987712u;goto out_flags;}goto L6a9fc0;}
L6a9fc9:steps+=1;
{pc=LD(u32,4,r4,6987721u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a9fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6987728u:goto L6a9fd0;
case 6987785u:goto L6aa009;
case 6987792u:goto L6aa010;
case 6987802u:goto L6aa01a;
case 6987805u:goto L6aa01d;
default:goto out_flags;}
L6a9fd0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6987728u);r4=p;}
{u32 x=7792936u,p=r4-4;ST(u32,4,p,x,6987730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6987735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987741u);r4=p;}
r0=LD(u32,4,(8474856u),6987742u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987749u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,6987754u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6987760u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6987762u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987768u);r4=p;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),0u,6987772u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6987785u,6987780u);r4=p;pc=t;goto out;}
L6aa009:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6987785u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6aa01d;
L6aa010:steps+=3;
r1=LD(u32,4,(24u+r4),6987792u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6987796u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6987802u,6987797u);r4=p;pc=t;goto out;}
L6aa01a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6aa01d:steps+=5;
r1=LD(u32,4,(4u+r4),6987805u);
ST(u32,4,(0u+X->fs),r1,6987809u);
{u32 x=LD(u32,4,r4,6987816u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6987820u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aa030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6987824u:goto L6aa030;
case 6987863u:goto L6aa057;
default:goto out_flags;}
L6aa030:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6987824u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6987825u);r4=p;}
r6=LD(u32,4,(12u+r4),6987826u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6987832u);r4=p;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987837u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6987838u);r4=p;}
ST(u32,4,(24u+r6),15u,6987839u);
ST(u32,4,(20u+r6),r0,6987846u);
r1=r6;
ST(u32,4,(16u+r4),r0,6987851u);
ST(u8,1,(4u+r6),((r0>>0)&255u),6987855u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6987863u,6987858u);r4=p;pc=t;goto out;}
L6aa057:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,6987865u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6987866u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6987867u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aa060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6987872u:goto L6aa060;
default:goto out_flags;}
L6aa060:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r0),15u,6987874u);
ST(u32,4,(20u+r0),r1,6987881u);
ST(u8,1,(4u+r0),((r1>>0)&255u),6987884u);
ST(u32,4,(28u+r0),r1,6987887u);
ST(u32,4,(32u+r0),r1,6987890u);
ST(u32,4,(36u+r0),r1,6987893u);
ST(u32,4,(40u+r0),r1,6987896u);
{pc=LD(u32,4,r4,6987899u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aa080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6987904u:goto L6aa080;
case 6987920u:goto L6aa090;
case 6987928u:goto L6aa098;
case 6987941u:goto L6aa0a5;
case 6987950u:goto L6aa0ae;
case 6987954u:goto L6aa0b2;
default:goto out_flags;}
L6aa080:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,6987906u);
ST(u32,4,(8u+r0),r1,6987909u);
ST(u32,4,(12u+r0),r1,6987912u);
{pc=LD(u32,4,r4,6987915u);r4+=4;goto out;}
L6aa090:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6987920u);r4=p;}
r0=LD(u32,4,(4u+r6),6987921u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa0b2;
L6aa098:steps+=5;
r1=LD(u32,4,(0u+r4),6987928u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6987931u);r4=p;}
r7=LD(u32,4,(8u+r6),6987932u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6987935u);r4=p;}
{u32 t=6993056u,p=r4-4;ST(u32,4,p,6987941u,6987936u);r4=p;pc=t;goto out;}
L6aa0a5:steps+=3;
r2=LD(u32,4,(4u+r6),6987941u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6987944u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6987950u,6987945u);r4=p;pc=t;goto out;}
L6aa0ae:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6987953u);r4+=4;r7=x;}
L6aa0b2:steps+=5;
ST(u32,4,(4u+r6),0u,6987954u);
ST(u32,4,(8u+r6),0u,6987961u);
ST(u32,4,(12u+r6),0u,6987968u);
{u32 x=LD(u32,4,r4,6987975u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6987976u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aa0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6987984u:goto L6aa0d0;
case 6987999u:goto L6aa0df;
case 6988004u:goto L6aa0e4;
default:goto out_flags;}
L6aa0d0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987984u);r4=p;}
r3=LD(u32,4,(4u+r7),6987985u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),6987988u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,6987991u);
if((cf|zf))goto L6aa0e4;
L6aa0df:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6988004u,6987999u);r4=p;pc=t;goto out;}
L6aa0e4:steps+=5;
ST(u32,4,(4u+r6),r3,6988004u);
ST(u32,4,(0u+r6),r7,6988007u);
r0=r6;
{u32 x=LD(u32,4,r4,6988011u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6988012u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aa0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6988016u:goto L6aa0f0;
case 6988031u:goto L6aa0ff;
case 6988036u:goto L6aa104;
default:goto out_flags;}
L6aa0f0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988016u);r4=p;}
r3=LD(u32,4,(8u+r7),6988017u);
{u32 x=LD(u32,4,(4u+r7),6988020u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,6988023u);
if((cf|zf))goto L6aa104;
L6aa0ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6988036u,6988031u);r4=p;pc=t;goto out;}
L6aa104:steps+=5;
ST(u32,4,(4u+r6),r3,6988036u);
ST(u32,4,(0u+r6),r7,6988039u);
r0=r6;
{u32 x=LD(u32,4,r4,6988043u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6988044u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aa110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6988048u:goto L6aa110;
case 6988055u:goto L6aa117;
case 6988056u:goto L6aa118;
case 6988113u:goto L6aa151;
case 6988118u:goto L6aa156;
default:goto out_flags;}
L6aa110:steps+=3;
r0=LD(u32,4,(4u+r1),6988048u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa118;
L6aa117:steps+=1;
{pc=LD(u32,4,r4,6988055u);r4+=4;goto out;}
L6aa118:steps+=9;
r1=LD(u32,4,(8u+r1),6988056u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6988066u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6988066u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6988078u);r4+=4;goto out;}
L6aa151:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6988118u,6988113u);r4=p;pc=t;goto out;}
L6aa156:steps+=4;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6988123u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6988126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aa160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6988128u:goto L6aa160;
case 6988145u:goto L6aa171;
case 6988149u:goto L6aa175;
case 6988171u:goto L6aa18b;
case 6988175u:goto L6aa18f;
case 6988201u:goto L6aa1a9;
case 6988232u:goto L6aa1c8;
case 6988250u:goto L6aa1da;
case 6988257u:goto L6aa1e1;
case 6988262u:goto L6aa1e6;
case 6988277u:goto L6aa1f5;
default:goto out_flags;}
L6aa160:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988131u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6988132u);r4=p;}
r5=LD(u32,4,(24u+r4),6988133u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6988137u);r4=p;}
r7=LD(u32,4,(4u+r6),6988138u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa175;
L6aa171:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6aa18b;
L6aa175:steps+=8;
r1=LD(u32,4,(8u+r6),6988149u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6988159u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6988159u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6aa18b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa1da;
L6aa18f:steps+=10;
r2=LD(u32,4,(12u+r6),6988175u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6988185u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6988185u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6aa1da;
L6aa1a9:steps+=10;
r7=LD(u32,4,(8u+r6),6988201u);
ST(u8,1,(28u+r4),0u,6988204u);
r0=LD(u32,4,(28u+r4),6988209u);
r1=LD(u32,4,(28u+r4),6988213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6988217u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6988218u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6988219u);r4=p;}
r1=r5;
r2=1u;
{u32 t=6992720u,p=r4-4;ST(u32,4,p,6988232u,6988227u);r4=p;pc=t;goto out;}
L6aa1c8:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,6988238u);
{u32 x=LD(u32,4,r4,6988241u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6988242u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6988243u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6988247u);r4+=8;goto out;}
L6aa1da:steps+=3;
r3=LD(u32,4,(8u+r6),6988250u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6aa1e6;
L6aa1e1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6988262u,6988257u);r4=p;pc=t;goto out;}
L6aa1e6:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988262u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6988263u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6988264u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6988269u);r4=p;}
r0=r6;
{u32 t=6988608u,p=r4-4;ST(u32,4,p,6988277u,6988272u);r4=p;pc=t;goto out;}
L6aa1f5:steps+=5;
{u32 x=LD(u32,4,r4,6988277u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6988278u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6988279u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6988283u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aa200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6988288u:goto L6aa200;
case 6988296u:goto L6aa208;
case 6988303u:goto L6aa20f;
case 6988309u:goto L6aa215;
case 6988312u:goto L6aa218;
case 6988330u:goto L6aa22a;
default:goto out_flags;}
L6aa200:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6988288u);r4=p;}
r6=r1;
{u32 t=6987424u,p=r4-4;ST(u32,4,p,6988296u,6988291u);r4=p;pc=t;goto out;}
L6aa208:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6988296u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa218;
L6aa20f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6988303u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6988309u,6988304u);r4=p;pc=t;goto out;}
L6aa215:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6aa218:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6988314u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6988315u);r4+=8;goto out;}
L6aa22a:steps+=4;
r0=LD(u32,4,(12u+r0),6988330u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,6988338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aa240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6988352u:goto L6aa240;
case 6988367u:goto L6aa24f;
case 6988372u:goto L6aa254;
default:goto out_flags;}
L6aa240:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988352u);r4=p;}
r3=LD(u32,4,(8u+r7),6988353u);
{u32 x=LD(u32,4,(4u+r7),6988356u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,6988359u);
if((cf|zf))goto L6aa254;
L6aa24f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6988372u,6988367u);r4=p;pc=t;goto out;}
L6aa254:steps+=5;
ST(u32,4,(4u+r6),r3,6988372u);
ST(u32,4,(0u+r6),r7,6988375u);
r0=r6;
{u32 x=LD(u32,4,r4,6988379u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6988380u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aa260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6988384u:goto L6aa260;
case 6988402u:goto L6aa272;
case 6988414u:goto L6aa27e;
case 6988418u:goto L6aa282;
case 6988422u:goto L6aa286;
case 6988427u:goto L6aa28b;
case 6988431u:goto L6aa28f;
case 6988435u:goto L6aa293;
case 6988440u:goto L6aa298;
case 6988449u:goto L6aa2a1;
case 6988466u:goto L6aa2b2;
case 6988474u:goto L6aa2ba;
case 6988479u:goto L6aa2bf;
case 6988493u:goto L6aa2cd;
case 6988498u:goto L6aa2d2;
case 6988503u:goto L6aa2d7;
default:goto out_flags;}
L6aa260:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6988384u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988385u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6988386u);r4=p;}
r5=LD(u32,4,(24u+r4),6988387u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6988391u);r4=p;}
r6=r0;
r3=LD(u32,4,(4u+r6),6988394u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6988399u);r4=p;}
if(zf)goto L6aa27e;
L6aa272:steps+=5;
r0=LD(u32,4,(8u+r6),6988402u);
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L6aa282;
L6aa27e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6aa2a1;
L6aa282:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6aa28b;
L6aa286:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6988427u,6988422u);r4=p;pc=t;goto out;}
L6aa28b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa293;
L6aa28f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa298;
L6aa293:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6988440u,6988435u);r4=p;pc=t;goto out;}
L6aa298:steps+=3;
r7=LD(u32,4,(36u+r4),6988440u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L6aa2a1:steps+=6;
r2=LD(u32,4,(36u+r4),6988449u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6988453u);r4=p;}
r2=LD(u32,4,(32u+r4),6988454u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6988458u);r4=p;}
r1=r6;
{u32 t=6989088u,p=r4-4;ST(u32,4,p,6988466u,6988461u);r4=p;pc=t;goto out;}
L6aa2b2:steps+=3;
r3=LD(u32,4,(4u+r6),6988466u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),6988469u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6aa2bf;
L6aa2ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6988479u,6988474u);r4=p;pc=t;goto out;}
L6aa2bf:steps+=5;
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),6988484u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,6988487u);
if(!(cf|zf))goto L6aa2d2;
L6aa2cd:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6988493u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6aa2d7;
L6aa2d2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6988503u,6988498u);r4=p;pc=t;goto out;}
L6aa2d7:steps+=9;
r0=LD(u32,4,(24u+r4),6988503u);
ST(u32,4,(4u+r0),r7,6988507u);
{u32 x=LD(u32,4,r4,6988510u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,6988511u);
{u32 x=LD(u32,4,r4,6988513u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6988514u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6988515u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6988516u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6988517u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aa2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6988528u:goto L6aa2f0;
case 6988554u:goto L6aa30a;
case 6988584u:goto L6aa328;
default:goto out_flags;}
L6aa2f0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6988528u);r4=p;}
r1=LD(u32,4,(8u+r4),6988529u);
ST(u8,1,(0u+r4),0u,6988533u);
r0=LD(u32,4,(0u+r4),6988537u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6988540u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6988541u);r4=p;}
r1=LD(u32,4,(16u+r4),6988542u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6988546u);r4=p;}
r2=r6;
{u32 t=6992560u,p=r4-4;ST(u32,4,p,6988554u,6988549u);r4=p;pc=t;goto out;}
L6aa30a:steps+=5;
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6988564u);r4+=8;goto out;}
L6aa328:steps+=9;
r1=LD(u32,4,(12u+r1),6988584u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6988594u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6988594u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6988606u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aa340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6988608u:goto L6aa340;
case 6988626u:goto L6aa352;
case 6988652u:goto L6aa36c;
case 6988660u:goto L6aa374;
case 6988664u:goto L6aa378;
case 6988669u:goto L6aa37d;
case 6988677u:goto L6aa385;
case 6988681u:goto L6aa389;
case 6988686u:goto L6aa38e;
case 6988707u:goto L6aa3a3;
case 6988720u:goto L6aa3b0;
case 6988728u:goto L6aa3b8;
case 6988733u:goto L6aa3bd;
case 6988747u:goto L6aa3cb;
case 6988752u:goto L6aa3d0;
case 6988757u:goto L6aa3d5;
case 6988800u:goto L6aa400;
case 6988804u:goto L6aa404;
case 6988811u:goto L6aa40b;
case 6988832u:goto L6aa420;
case 6988839u:goto L6aa427;
case 6988898u:goto L6aa462;
default:goto out_flags;}
L6aa340:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6988608u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988609u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6988610u);r4=p;}
r5=LD(u32,4,(28u+r4),6988611u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6988615u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6988616u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),6988619u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa36c;
L6aa352:steps+=10;
r3=LD(u32,4,(8u+r7),6988626u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6988638u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6988638u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6aa374;
L6aa36c:steps+=3;
r3=LD(u32,4,(32u+r4),6988652u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6aa3a3;
L6aa374:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6aa37d;
L6aa378:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6988669u,6988664u);r4=p;pc=t;goto out;}
L6aa37d:steps+=3;
r3=LD(u32,4,(32u+r4),6988669u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa389;
L6aa385:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa38e;
L6aa389:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6988686u,6988681u);r4=p;pc=t;goto out;}
L6aa38e:steps+=8;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6988695u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6988695u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aa3a3:steps+=5;
r2=LD(u32,4,(28u+r4),6988707u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6988711u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988712u);r4=p;}
r1=r7;
{u32 t=6989824u,p=r4-4;ST(u32,4,p,6988720u,6988715u);r4=p;pc=t;goto out;}
L6aa3b0:steps+=3;
r3=LD(u32,4,(4u+r7),6988720u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),6988723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6aa3bd;
L6aa3b8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6988733u,6988728u);r4=p;pc=t;goto out;}
L6aa3bd:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6988738u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,6988741u);
if(!(cf|zf))goto L6aa3d0;
L6aa3cb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6988747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6aa3d5;
L6aa3d0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6988757u,6988752u);r4=p;pc=t;goto out;}
L6aa3d5:steps+=9;
r0=LD(u32,4,(24u+r4),6988757u);
ST(u32,4,(0u+r0),r7,6988761u);
{u32 x=LD(u32,4,r4,6988763u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,6988764u);
{u32 x=LD(u32,4,r4,6988767u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6988768u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6988769u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6988770u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6988771u);r4+=20;goto out;}
L6aa400:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6aa420;
L6aa404:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6988804u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6988811u,6988806u);r4=p;pc=t;goto out;}
L6aa40b:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,6988819u);
ST(u32,4,(8u+r7),r0,6988822u);
ST(u32,4,(12u+r7),r6,6988825u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6988830u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6988831u);r4+=4;goto out;}
L6aa420:steps+=2;
r1=r6;
{u32 t=6992128u,p=r4-4;ST(u32,4,p,6988839u,6988834u);r4=p;pc=t;goto out;}
L6aa427:steps+=8;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,6988844u);
ST(u32,4,(8u+r7),r0,6988847u);
ST(u32,4,(12u+r7),r6,6988850u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6988855u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6988856u);r4+=4;goto out;}
L6aa462:steps+=5;
ST(u32,4,(4u+r6),0u,6988898u);
ST(u32,4,(8u+r6),0u,6988905u);
ST(u32,4,(12u+r6),0u,6988912u);
{u32 x=LD(u32,4,r4,6988919u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6988920u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aa480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6988928u:goto L6aa480;
case 6988954u:goto L6aa49a;
case 6989028u:goto L6aa4e4;
case 6989033u:goto L6aa4e9;
default:goto out_flags;}
L6aa480:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6988928u);r4=p;}
r1=LD(u32,4,(8u+r4),6988929u);
ST(u8,1,(0u+r4),0u,6988933u);
r0=LD(u32,4,(0u+r4),6988937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6988940u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6988941u);r4=p;}
r1=LD(u32,4,(16u+r4),6988942u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6988946u);r4=p;}
r2=r6;
{u32 t=6992720u,p=r4-4;ST(u32,4,p,6988954u,6988949u);r4=p;pc=t;goto out;}
L6aa49a:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6988964u);r4+=8;goto out;}
L6aa4e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6989033u,6989028u);r4=p;pc=t;goto out;}
L6aa4e9:steps+=4;
ST(u32,4,(0u+r7),r6,6989033u);
ST(u32,4,(4u+r7),r3,6989035u);
r0=r7;
{pc=LD(u32,4,r4,6989040u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aa500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6989056u:goto L6aa500;
case 6989071u:goto L6aa50f;
case 6989076u:goto L6aa514;
default:goto out_flags;}
L6aa500:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6989056u);r4=p;}
r3=LD(u32,4,(4u+r7),6989057u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),6989060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,6989063u);
if((cf|zf))goto L6aa514;
L6aa50f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6989076u,6989071u);r4=p;pc=t;goto out;}
L6aa514:steps+=5;
ST(u32,4,(4u+r6),r3,6989076u);
ST(u32,4,(0u+r6),r7,6989079u);
r0=r6;
{u32 x=LD(u32,4,r4,6989083u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6989084u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aa520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6989088u:goto L6aa520;
case 6989169u:goto L6aa571;
case 6989185u:goto L6aa581;
case 6989189u:goto L6aa585;
case 6989197u:goto L6aa58d;
case 6989201u:goto L6aa591;
case 6989205u:goto L6aa595;
case 6989213u:goto L6aa59d;
case 6989225u:goto L6aa5a9;
case 6989230u:goto L6aa5ae;
case 6989234u:goto L6aa5b2;
case 6989238u:goto L6aa5b6;
case 6989246u:goto L6aa5be;
case 6989257u:goto L6aa5c9;
case 6989272u:goto L6aa5d8;
case 6989276u:goto L6aa5dc;
case 6989278u:goto L6aa5de;
case 6989282u:goto L6aa5e2;
case 6989286u:goto L6aa5e6;
case 6989294u:goto L6aa5ee;
case 6989301u:goto L6aa5f5;
case 6989305u:goto L6aa5f9;
case 6989309u:goto L6aa5fd;
case 6989317u:goto L6aa605;
case 6989320u:goto L6aa608;
case 6989324u:goto L6aa60c;
case 6989330u:goto L6aa612;
case 6989338u:goto L6aa61a;
case 6989345u:goto L6aa621;
case 6989348u:goto L6aa624;
case 6989379u:goto L6aa643;
case 6989413u:goto L6aa665;
case 6989446u:goto L6aa686;
case 6989456u:goto L6aa690;
case 6989460u:goto L6aa694;
case 6989468u:goto L6aa69c;
case 6989478u:goto L6aa6a6;
case 6989490u:goto L6aa6b2;
case 6989499u:goto L6aa6bb;
case 6989505u:goto L6aa6c1;
case 6989532u:goto L6aa6dc;
case 6989549u:goto L6aa6ed;
case 6989555u:goto L6aa6f3;
case 6989567u:goto L6aa6ff;
case 6989586u:goto L6aa712;
case 6989595u:goto L6aa71b;
case 6989625u:goto L6aa739;
case 6989647u:goto L6aa74f;
case 6989671u:goto L6aa767;
case 6989683u:goto L6aa773;
case 6989697u:goto L6aa781;
case 6989710u:goto L6aa78e;
case 6989715u:goto L6aa793;
case 6989723u:goto L6aa79b;
case 6989729u:goto L6aa7a1;
case 6989738u:goto L6aa7aa;
case 6989741u:goto L6aa7ad;
case 6989765u:goto L6aa7c5;
default:goto out_flags;}
L6aa520:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6989088u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6989091u);r4=p;}
{u32 x=7841624u,p=r4-4;ST(u32,4,p,x,6989093u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6989098u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989104u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6989108u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,6989115u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6989118u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989119u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6989120u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989121u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6989125u);
ST(u32,4,(4294967280u+r5),r4,6989131u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6989134u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6989142u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989143u);r4=p;}
r1=(4294967244u+r5);
ST(u32,4,(4294967240u+r5),r3,6989147u);
ST(u32,4,(4294967268u+r5),15u,6989150u);
ST(u32,4,(4294967264u+r5),r7,6989157u);
ST(u8,1,(4294967248u+r5),0u,6989160u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6989169u,6989164u);r4=p;pc=t;goto out;}
L6aa571:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r6),6989169u)))<<0)&255u);
ST(u8,1,(4294967272u+r5),((r0>>0)&255u),6989172u);
ST(u32,4,(4294967292u+r5),r7,6989175u);
r0=LD(u32,4,(4u+r3),6989178u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa585;
L6aa581:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6aa58d;
L6aa585:steps+=3;
r6=LD(u32,4,(12u+r3),6989189u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L6aa58d:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa595;
L6aa591:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6aa59d;
L6aa595:steps+=3;
r1=LD(u32,4,(8u+r3),6989205u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6aa59d:steps+=4;
r2=134217727u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6aa5ae;
L6aa5a9:steps+=1;
{u32 t=4222768u,p=r4-4;ST(u32,4,p,6989230u,6989225u);r4=p;pc=t;goto out;}
L6aa5ae:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa5b6;
L6aa5b2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6aa5be;
L6aa5b6:steps+=3;
r1=LD(u32,4,(8u+r3),6989238u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6aa5be:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6aa6ff;
L6aa5c9:steps+=6;
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=134217727u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6aa5dc;
L6aa5d8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6aa5de;
L6aa5dc:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aa5de:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa5e6;
L6aa5e2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6aa5ee;
L6aa5e6:steps+=3;
r1=LD(u32,4,(8u+r3),6989286u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6aa5ee:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6aa608;
L6aa5f5:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa5fd;
L6aa5f9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6aa605;
L6aa5fd:steps+=3;
r6=LD(u32,4,(8u+r3),6989309u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L6aa605:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aa608:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6aa61a;
L6aa60c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6989324u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6989330u,6989325u);r4=p;pc=t;goto out;}
L6aa612:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967236u+r5),r0,6989333u);
goto L6aa624;
L6aa61a:steps+=2;
r1=r6;
{u32 t=4232048u,p=r4-4;ST(u32,4,p,6989345u,6989340u);r4=p;pc=t;goto out;}
L6aa621:steps+=1;
ST(u32,4,(4294967236u+r5),r0,6989345u);
L6aa624:steps+=11;
ST(u8,1,(4294967292u+r5),1u,6989348u);
r2=LD(u32,4,(4u+r3),6989352u);
ST(u8,1,(4294967240u+r5),0u,6989355u);
r1=LD(u32,4,(4294967240u+r5),6989359u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6989362u);r4=p;}
r1=LD(u32,4,(4294967240u+r5),6989363u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6989366u);r4=p;}
r1=LD(u32,4,(12u+r5),6989367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989370u);r4=p;}
ST(u32,4,(4294967232u+r5),r0,6989371u);
{u32 t=6999472u,p=r4-4;ST(u32,4,p,6989379u,6989374u);r4=p;pc=t;goto out;}
L6aa643:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
ST(u8,1,(4294967240u+r5),0u,6989384u);
r2=LD(u32,4,(4294967240u+r5),6989388u);
r0=LD(u32,4,(4294967240u+r5),6989391u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6989394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989395u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6989396u);r4=p;}
r1=(4294967244u+r5);
r2=1u;
ST(u32,4,(4294967232u+r5),r7,6989405u);
{u32 t=6992560u,p=r4-4;ST(u32,4,p,6989413u,6989408u);r4=p;pc=t;goto out;}
L6aa665:steps+=12;
r1=LD(u32,4,(8u+r3),6989413u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967240u+r5),0u,6989419u);
r2=LD(u32,4,(4294967240u+r5),6989423u);
r0=LD(u32,4,(4294967240u+r5),6989426u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6989429u);r4=p;}
r2=LD(u32,4,(12u+r5),6989430u);
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989436u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6989437u);r4=p;}
ST(u32,4,(4294967232u+r5),r7,6989438u);
{u32 t=6999472u,p=r4-4;ST(u32,4,p,6989446u,6989441u);r4=p;pc=t;goto out;}
L6aa686:steps+=4;
r0=LD(u32,4,(4u+r3),6989446u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa694;
L6aa690:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6aa69c;
L6aa694:steps+=3;
r1=LD(u32,4,(8u+r3),6989460u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6aa69c:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967240u+r5),r1,6989473u);
if(zf)goto L6aa6c1;
L6aa6a6:steps+=4;
r1=LD(u32,4,(4294967240u+r5),6989478u);
r7=LD(u32,4,(8u+r3),6989481u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6989484u);r4=p;}
{u32 t=4235280u,p=r4-4;ST(u32,4,p,6989490u,6989485u);r4=p;pc=t;goto out;}
L6aa6b2:steps+=3;
r2=LD(u32,4,(4u+r3),6989490u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6989493u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6989499u,6989494u);r4=p;pc=t;goto out;}
L6aa6bb:steps+=2;
r1=LD(u32,4,(4294967240u+r5),6989499u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6aa6c1:steps+=9;
r0=LD(u32,4,(4294967236u+r5),6989505u);
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r3),r6,6989518u);
ST(u32,4,(8u+r3),r1,6989521u);
ST(u32,4,(4u+r3),r0,6989524u);
goto L6aa79b;
L6aa6dc:steps+=6;
r0=LD(u32,4,(4294967240u+r5),6989532u);
r6=LD(u32,4,(4294967236u+r5),6989535u);
r7=LD(u32,4,(4294967232u+r5),6989538u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989541u);r4=p;}
r0=r6;
{u32 t=4235280u,p=r4-4;ST(u32,4,p,6989549u,6989544u);r4=p;pc=t;goto out;}
L6aa6ed:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989549u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6989555u,6989550u);r4=p;pc=t;goto out;}
L6aa6f3:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6989558u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6989560u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6989567u,6989562u);r4=p;pc=t;goto out;}
L6aa6ff:steps+=8;
r7=LD(u32,4,(8u+r3),6989567u);
r6=LD(u32,4,(12u+r5),6989570u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6989583u);r4=p;}
if(!cf)goto L6aa773;
L6aa712:steps+=3;
r2=(32u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989589u);r4=p;}
{u32 t=6991792u,p=r4-4;ST(u32,4,p,6989595u,6989590u);r4=p;pc=t;goto out;}
L6aa71b:steps+=10;
ST(u8,1,(4294967292u+r5),3u,6989595u);
r7=LD(u32,4,(8u+r3),6989599u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4294967244u+r5);
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=1u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6989617u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6988528u,p=r4-4;ST(u32,4,p,6989625u,6989620u);r4=p;pc=t;goto out;}
L6aa739:steps+=6;
r0=LD(u32,4,(12u+r5),6989625u);
ST(u32,4,(4294967292u+r5),0u,6989628u);
{u32 x=LD(u32,4,(8u+r3),6989635u),y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6989635u);}
r3=LD(u32,4,(8u+r3),6989639u);
{u32 x=r3,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6aa793;
L6aa74f:steps+=8;
r2=LD(u32,4,(4294967240u+r5),6989647u);
r1=LD(u32,4,(4294967240u+r5),6989650u);
r7=LD(u32,4,(8u+r2),6989653u);
r0=LD(u32,4,(12u+r5),6989656u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6989659u);r4=p;}
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4235280u,p=r4-4;ST(u32,4,p,6989671u,6989666u);r4=p;pc=t;goto out;}
L6aa767:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6989674u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6989676u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6989683u,6989678u);r4=p;pc=t;goto out;}
L6aa773:steps+=5;
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989686u);r4=p;}
r2=r7;
ST(u32,4,(4294967240u+r5),r0,6989689u);
{u32 t=6991792u,p=r4-4;ST(u32,4,p,6989697u,6989692u);r4=p;pc=t;goto out;}
L6aa781:steps+=4;
ST(u32,4,(8u+r3),r0,6989697u);
r0=LD(u32,4,(4294967240u+r5),6989700u);
r1=r6;
{u32 t=6991888u,p=r4-4;ST(u32,4,p,6989710u,6989705u);r4=p;pc=t;goto out;}
L6aa78e:steps+=2;
r3=(32u+r6);
r0=r6;
L6aa793:steps+=2;
r7=(4294967244u+r5);
{u32 t=6991840u,p=r4-4;ST(u32,4,p,6989723u,6989718u);r4=p;pc=t;goto out;}
L6aa79b:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6989723u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6aa7ad;
L6aa7a1:steps+=3;
r0=LD(u32,4,(4294967248u+r5),6989729u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989732u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6989738u,6989733u);r4=p;pc=t;goto out;}
L6aa7aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6aa7ad:steps+=9;
r1=LD(u32,4,(4294967284u+r5),6989741u);
ST(u32,4,(0u+X->fs),r1,6989744u);
{u32 x=LD(u32,4,r4,6989751u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6989752u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6989753u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6989754u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),6989755u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6989765u,6989760u);r4=p;pc=t;goto out;}
L6aa7c5:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6989767u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6989768u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aa7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6989776u:goto L6aa7d0;
default:goto out_flags;}
L6aa7d0:steps+=2;
r0=97612893u;
{pc=LD(u32,4,r4,6989781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aa800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6989824u:goto L6aa800;
case 6989905u:goto L6aa851;
case 6989939u:goto L6aa873;
case 6989943u:goto L6aa877;
case 6989965u:goto L6aa88d;
case 6989969u:goto L6aa891;
case 6989973u:goto L6aa895;
case 6989995u:goto L6aa8ab;
case 6990007u:goto L6aa8b7;
case 6990012u:goto L6aa8bc;
case 6990016u:goto L6aa8c0;
case 6990020u:goto L6aa8c4;
case 6990042u:goto L6aa8da;
case 6990053u:goto L6aa8e5;
case 6990068u:goto L6aa8f4;
case 6990072u:goto L6aa8f8;
case 6990074u:goto L6aa8fa;
case 6990078u:goto L6aa8fe;
case 6990082u:goto L6aa902;
case 6990104u:goto L6aa918;
case 6990111u:goto L6aa91f;
case 6990118u:goto L6aa926;
case 6990123u:goto L6aa92b;
case 6990127u:goto L6aa92f;
case 6990133u:goto L6aa935;
case 6990141u:goto L6aa93d;
case 6990148u:goto L6aa944;
case 6990151u:goto L6aa947;
case 6990182u:goto L6aa966;
case 6990216u:goto L6aa988;
case 6990249u:goto L6aa9a9;
case 6990259u:goto L6aa9b3;
case 6990263u:goto L6aa9b7;
case 6990285u:goto L6aa9cd;
case 6990295u:goto L6aa9d7;
case 6990309u:goto L6aa9e5;
case 6990321u:goto L6aa9f1;
case 6990327u:goto L6aa9f7;
case 6990354u:goto L6aaa12;
case 6990371u:goto L6aaa23;
case 6990380u:goto L6aaa2c;
case 6990392u:goto L6aaa38;
case 6990425u:goto L6aaa59;
case 6990434u:goto L6aaa62;
case 6990478u:goto L6aaa8e;
case 6990501u:goto L6aaaa5;
case 6990525u:goto L6aaabd;
case 6990537u:goto L6aaac9;
case 6990551u:goto L6aaad7;
case 6990564u:goto L6aaae4;
case 6990570u:goto L6aaaea;
case 6990578u:goto L6aaaf2;
case 6990581u:goto L6aaaf5;
case 6990587u:goto L6aaafb;
case 6990596u:goto L6aab04;
case 6990599u:goto L6aab07;
case 6990623u:goto L6aab1f;
default:goto out_flags;}
L6aa800:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6989824u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6989827u);r4=p;}
{u32 x=7817448u,p=r4-4;ST(u32,4,p,x,6989829u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6989834u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989840u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6989844u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,6989851u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6989854u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989855u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6989856u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989857u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6989861u);
ST(u32,4,(4294967280u+r5),r4,6989867u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6989870u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6989878u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989879u);r4=p;}
r1=(4294967232u+r5);
ST(u32,4,(4294967228u+r5),r3,6989883u);
ST(u32,4,(4294967256u+r5),15u,6989886u);
ST(u32,4,(4294967252u+r5),r7,6989893u);
ST(u8,1,(4294967236u+r5),0u,6989896u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6989905u,6989900u);r4=p;pc=t;goto out;}
L6aa851:steps+=12;
r0=LD(u32,4,(28u+r6),6989905u);
r1=LD(u32,4,(32u+r6),6989908u);
r2=LD(u32,4,(36u+r6),6989911u);
ST(u32,4,(4294967260u+r5),r0,6989914u);
r0=LD(u32,4,(40u+r6),6989917u);
ST(u32,4,(4294967264u+r5),r1,6989920u);
ST(u32,4,(4294967268u+r5),r2,6989923u);
ST(u32,4,(4294967272u+r5),r0,6989926u);
ST(u32,4,(4294967292u+r5),r7,6989929u);
r1=LD(u32,4,(4u+r3),6989932u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa877;
L6aa873:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6aa88d;
L6aa877:steps+=8;
r2=LD(u32,4,(12u+r3),6989943u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6989953u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6989953u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aa88d:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa895;
L6aa891:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6aa8ab;
L6aa895:steps+=8;
r2=LD(u32,4,(8u+r3),6989973u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6989983u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6989983u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6aa8ab:steps+=4;
r2=97612893u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6aa8bc;
L6aa8b7:steps+=1;
{u32 t=6990640u,p=r4-4;ST(u32,4,p,6990012u,6990007u);r4=p;pc=t;goto out;}
L6aa8bc:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa8c4;
L6aa8c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6aa8da;
L6aa8c4:steps+=8;
r2=LD(u32,4,(8u+r3),6990020u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6990030u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6990030u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6aa8da:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6aaa38;
L6aa8e5:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=97612893u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6aa8f8;
L6aa8f4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6aa8fa;
L6aa8f8:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aa8fa:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa902;
L6aa8fe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6aa918;
L6aa902:steps+=8;
r2=LD(u32,4,(8u+r3),6990082u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6990092u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6990092u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6aa918:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6aa92b;
L6aa91f:steps+=2;
r1=r3;
{u32 t=6988048u,p=r4-4;ST(u32,4,p,6990118u,6990113u);r4=p;pc=t;goto out;}
L6aa926:steps+=2;
r6=r0;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aa92b:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6aa93d;
L6aa92f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6990127u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6990133u,6990128u);r4=p;pc=t;goto out;}
L6aa935:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967224u+r5),r0,6990136u);
goto L6aa947;
L6aa93d:steps+=2;
r1=r6;
{u32 t=6992128u,p=r4-4;ST(u32,4,p,6990148u,6990143u);r4=p;pc=t;goto out;}
L6aa944:steps+=1;
ST(u32,4,(4294967224u+r5),r0,6990148u);
L6aa947:steps+=11;
ST(u8,1,(4294967292u+r5),1u,6990151u);
r2=LD(u32,4,(4u+r3),6990155u);
ST(u8,1,(4294967228u+r5),0u,6990158u);
r1=LD(u32,4,(4294967228u+r5),6990162u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6990165u);r4=p;}
r1=LD(u32,4,(4294967228u+r5),6990166u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6990169u);r4=p;}
r1=LD(u32,4,(12u+r5),6990170u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6990173u);r4=p;}
ST(u32,4,(4294967220u+r5),r0,6990174u);
{u32 t=6999616u,p=r4-4;ST(u32,4,p,6990182u,6990177u);r4=p;pc=t;goto out;}
L6aa966:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
ST(u8,1,(4294967228u+r5),0u,6990187u);
r2=LD(u32,4,(4294967228u+r5),6990191u);
r0=LD(u32,4,(4294967228u+r5),6990194u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6990197u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6990198u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6990199u);r4=p;}
r1=(4294967232u+r5);
r2=1u;
ST(u32,4,(4294967220u+r5),r7,6990208u);
{u32 t=6992720u,p=r4-4;ST(u32,4,p,6990216u,6990211u);r4=p;pc=t;goto out;}
L6aa988:steps+=12;
r1=LD(u32,4,(8u+r3),6990216u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967228u+r5),0u,6990222u);
r2=LD(u32,4,(4294967228u+r5),6990226u);
r0=LD(u32,4,(4294967228u+r5),6990229u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6990232u);r4=p;}
r2=LD(u32,4,(12u+r5),6990233u);
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6990239u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6990240u);r4=p;}
ST(u32,4,(4294967220u+r5),r7,6990241u);
{u32 t=6999616u,p=r4-4;ST(u32,4,p,6990249u,6990244u);r4=p;pc=t;goto out;}
L6aa9a9:steps+=4;
r1=LD(u32,4,(4u+r3),6990249u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa9b7;
L6aa9b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6aa9cd;
L6aa9b7:steps+=8;
r2=LD(u32,4,(8u+r3),6990263u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6990273u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6990273u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6aa9cd:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967228u+r5),r0,6990290u);
if(zf)goto L6aa9f7;
L6aa9d7:steps+=5;
r2=LD(u32,4,(4294967228u+r5),6990295u);
r7=LD(u32,4,(8u+r3),6990298u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6990301u);r4=p;}
r0=r1;
{u32 t=6993056u,p=r4-4;ST(u32,4,p,6990309u,6990304u);r4=p;pc=t;goto out;}
L6aa9e5:steps+=4;
r0=LD(u32,4,(4u+r3),6990309u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6990315u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6990321u,6990316u);r4=p;pc=t;goto out;}
L6aa9f1:steps+=2;
r0=LD(u32,4,(4294967228u+r5),6990321u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6aa9f7:steps+=9;
r1=LD(u32,4,(4294967224u+r5),6990327u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r3),r6,6990340u);
ST(u32,4,(8u+r3),r0,6990343u);
ST(u32,4,(4u+r3),r1,6990346u);
goto L6aaaf5;
L6aaa12:steps+=6;
r1=LD(u32,4,(4294967228u+r5),6990354u);
r6=LD(u32,4,(4294967224u+r5),6990357u);
r7=LD(u32,4,(4294967220u+r5),6990360u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6990363u);r4=p;}
r0=r6;
{u32 t=6993056u,p=r4-4;ST(u32,4,p,6990371u,6990366u);r4=p;pc=t;goto out;}
L6aaa23:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6990374u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6990380u,6990375u);r4=p;pc=t;goto out;}
L6aaa2c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6990383u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6990385u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6990392u,6990387u);r4=p;pc=t;goto out;}
L6aaa38:steps+=13;
r7=LD(u32,4,(8u+r3),6990392u);
r6=LD(u32,4,(12u+r5),6990395u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6990407u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6990407u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6990422u);r4=p;}
if(!cf)goto L6aaac9;
L6aaa59:steps+=3;
r2=(44u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6990428u);r4=p;}
{u32 t=6991984u,p=r4-4;ST(u32,4,p,6990434u,6990429u);r4=p;pc=t;goto out;}
L6aaa62:steps+=15;
ST(u8,1,(4294967292u+r5),3u,6990434u);
r7=LD(u32,4,(8u+r3),6990438u);
r1=(4294967232u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6990444u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6990454u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6990454u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6988928u,p=r4-4;ST(u32,4,p,6990478u,6990473u);r4=p;pc=t;goto out;}
L6aaa8e:steps+=7;
r0=LD(u32,4,(12u+r5),6990478u);
ST(u32,4,(4294967292u+r5),0u,6990481u);
{u32 x=LD(u32,4,(8u+r3),6990488u),y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6990488u);}
r3=LD(u32,4,(8u+r3),6990492u);
{u32 x=r3,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6990498u);r4=p;}
goto L6aaaea;
L6aaaa5:steps+=8;
r2=LD(u32,4,(4294967228u+r5),6990501u);
r1=LD(u32,4,(4294967228u+r5),6990504u);
r7=LD(u32,4,(8u+r2),6990507u);
r0=LD(u32,4,(12u+r5),6990510u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6990513u);r4=p;}
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6993056u,p=r4-4;ST(u32,4,p,6990525u,6990520u);r4=p;pc=t;goto out;}
L6aaabd:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6990528u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6990530u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6990537u,6990532u);r4=p;pc=t;goto out;}
L6aaac9:steps+=5;
r0=(4294967252u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6990540u);r4=p;}
r2=r7;
ST(u32,4,(4294967228u+r5),r0,6990543u);
{u32 t=6991984u,p=r4-4;ST(u32,4,p,6990551u,6990546u);r4=p;pc=t;goto out;}
L6aaad7:steps+=4;
ST(u32,4,(8u+r3),r0,6990551u);
r0=LD(u32,4,(4294967228u+r5),6990554u);
r3=r6;
{u32 t=6992048u,p=r4-4;ST(u32,4,p,6990564u,6990559u);r4=p;pc=t;goto out;}
L6aaae4:steps+=3;
r0=(44u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6990567u);r4=p;}
r0=r6;
L6aaaea:steps+=2;
r7=(4294967232u+r5);
{u32 t=6993168u,p=r4-4;ST(u32,4,p,6990578u,6990573u);r4=p;pc=t;goto out;}
L6aaaf2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6aaaf5:steps+=2;
{u32 x=LD(u32,4,(4294967256u+r5),6990581u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6aab07;
L6aaafb:steps+=3;
r1=LD(u32,4,(4294967236u+r5),6990587u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6990590u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6990596u,6990591u);r4=p;pc=t;goto out;}
L6aab04:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6aab07:steps+=9;
r1=LD(u32,4,(4294967284u+r5),6990599u);
ST(u32,4,(0u+X->fs),r1,6990602u);
{u32 x=LD(u32,4,r4,6990609u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6990610u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6990611u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6990612u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),6990613u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6990623u,6990618u);r4=p;pc=t;goto out;}
L6aab1f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6990625u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6990626u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
