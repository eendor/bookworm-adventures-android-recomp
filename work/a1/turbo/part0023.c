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
u32 a1_f466e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4615776u:goto L466e60;
case 4615791u:goto L466e6f;
case 4615796u:goto L466e74;
case 4615827u:goto L466e93;
case 4615832u:goto L466e98;
default:goto out_flags;}
L466e60:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4615776u);r4=p;}
r3=LD(u32,4,(8u+r7),4615777u);
{u32 x=LD(u32,4,(4u+r7),4615780u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4615783u);
if((cf|zf))goto L466e74;
L466e6f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4615796u,4615791u);r4=p;pc=t;goto out;}
L466e74:steps+=5;
ST(u32,4,(4u+r6),r3,4615796u);
ST(u32,4,(0u+r6),r7,4615799u);
r0=r6;
{u32 x=LD(u32,4,r4,4615803u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4615804u);r4+=4;goto out;}
L466e93:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4615832u,4615827u);r4=p;pc=t;goto out;}
L466e98:steps+=4;
r0=r7;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4615837u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4615840u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4615856u:goto L466eb0;
case 4615867u:goto L466ebb;
case 4615871u:goto L466ebf;
case 4615879u:goto L466ec7;
case 4615883u:goto L466ecb;
case 4615895u:goto L466ed7;
case 4615926u:goto L466ef6;
case 4615940u:goto L466f04;
case 4615947u:goto L466f0b;
case 4615952u:goto L466f10;
case 4615967u:goto L466f1f;
default:goto out_flags;}
L466eb0:steps+=5;
r1=LD(u32,4,(4u+r6),4615856u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4615864u);r4=p;}
if(!zf)goto L466ebf;
L466ebb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L466ec7;
L466ebf:steps+=3;
r2=LD(u32,4,(8u+r6),4615871u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L466ec7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L466f04;
L466ecb:steps+=5;
r0=LD(u32,4,(12u+r6),4615883u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L466f04;
L466ed7:steps+=10;
r7=LD(u32,4,(8u+r6),4615895u);
ST(u8,1,(8u+r4),0u,4615898u);
r0=LD(u32,4,(8u+r4),4615903u);
r1=LD(u32,4,(8u+r4),4615907u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4615911u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4615912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4615913u);r4=p;}
r1=r3;
r2=1u;
{u32 t=4655824u,p=r4-4;ST(u32,4,p,4615926u,4615921u);r4=p;pc=t;goto out;}
L466ef6:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4615932u);
{u32 x=LD(u32,4,r4,4615935u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4615939u);r4+=4;goto out;}
L466f04:steps+=3;
r7=LD(u32,4,(8u+r6),4615940u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L466f10;
L466f0b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4615952u,4615947u);r4=p;pc=t;goto out;}
L466f10:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4615952u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4615953u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4615954u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4615959u);r4=p;}
r0=r6;
{u32 t=4622368u,p=r4-4;ST(u32,4,p,4615967u,4615962u);r4=p;pc=t;goto out;}
L466f1f:steps+=3;
{u32 x=LD(u32,4,r4,4615967u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4615971u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4616096u:goto L466fa0;
default:goto out_flags;}
L466fa0:steps+=4;
r2=LD(u32,4,(4u+r1),4616096u);
ST(u32,4,(4u+r0),r2,4616099u);
ST(u32,4,(0u+r0),r1,4616102u);
{pc=LD(u32,4,r4,4616104u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f466fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4616112u:goto L466fb0;
case 4616149u:goto L466fd5;
case 4616160u:goto L466fe0;
case 4616165u:goto L466fe5;
case 4616168u:goto L466fe8;
case 4616183u:goto L466ff7;
case 4616196u:goto L467004;
case 4616200u:goto L467008;
case 4616203u:goto L46700b;
case 4616209u:goto L467011;
case 4616213u:goto L467015;
case 4616227u:goto L467023;
case 4616234u:goto L46702a;
case 4616251u:goto L46703b;
case 4616278u:goto L467056;
case 4616287u:goto L46705f;
case 4616291u:goto L467063;
case 4616303u:goto L46706f;
case 4616308u:goto L467074;
case 4616311u:goto L467077;
case 4616324u:goto L467084;
case 4616328u:goto L467088;
case 4616350u:goto L46709e;
case 4616377u:goto L4670b9;
default:goto out_flags;}
L466fb0:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),4616115u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4616119u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4616120u);r4=p;}
r5=LD(u32,4,(28u+r4),4616121u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4616125u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4616126u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),4616129u);
r6=LD(u32,4,(4u+r0),4616132u);
{u32 x=LD(u8,1,(41u+r6),4616135u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),4616143u);
if(!zf)goto L467015;
L466fd5:steps+=4;
{u32 x=LD(u32,4,(36u+r6),4616149u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),4616153u);
r3=r6;
if(cf)goto L466fe5;
L466fe0:steps+=2;
r0=LD(u32,4,(16u+r6),4616160u);
goto L466fe8;
L466fe5:steps+=1;
r0=(16u+r6);
L466fe8:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4616168u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4616169u);r4=p;}
r0=LD(u32,4,(20u+r7),4616170u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4616173u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4616174u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4616183u,4616178u);r4=p;pc=t;goto out;}
L466ff7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),4616190u);
if(zf)goto L467008;
L467004:steps+=2;
r6=LD(u32,4,(0u+r6),4616196u);
goto L46700b;
L467008:steps+=1;
r6=LD(u32,4,(8u+r6),4616200u);
L46700b:steps+=2;
{u32 x=LD(u8,1,(41u+r6),4616203u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4616149u;goto out_flags;}goto L466fd5;}
L467011:steps+=1;
r2=LD(u32,4,(32u+r4),4616209u);
L467015:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,4616217u);
ST(u32,4,(16u+r4),r2,4616221u);
if(zf)goto L467063;
L467023:steps+=3;
r1=LD(u32,4,(4u+r2),4616227u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),4616230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L467056;
L46702a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4616234u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4616235u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4616241u);r4=p;}
r1=r3;
r7=r2;
{u32 t=4622896u,p=r4-4;ST(u32,4,p,4616251u,4616246u);r4=p;pc=t;goto out;}
L46703b:steps+=12;
r1=LD(u32,4,(0u+r0),4616251u);
r2=LD(u32,4,(4u+r0),4616253u);
ST(u32,4,(0u+r5),r1,4616256u);
ST(u32,4,(4u+r5),r2,4616259u);
ST(u8,1,(8u+r5),1u,4616262u);
r0=r5;
{u32 x=LD(u32,4,r4,4616268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4616269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4616270u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4616271u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4616275u);r4+=12;goto out;}
L467056:steps+=2;
r6=(16u+r4);
{u32 t=4644192u,p=r4-4;ST(u32,4,p,4616287u,4616282u);r4=p;pc=t;goto out;}
L46705f:steps+=1;
r6=LD(u32,4,(20u+r4),4616287u);
L467063:steps+=4;
{u32 x=LD(u32,4,(24u+r7),4616291u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),4616295u);
r1=(12u+r6);
if(cf)goto L467074;
L46706f:steps+=2;
r0=LD(u32,4,(4u+r7),4616303u);
goto L467077;
L467074:steps+=1;
r0=(4u+r7);
L467077:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4616311u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4616312u);r4=p;}
r0=LD(u32,4,(20u+r1),4616313u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4616316u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4616317u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4616324u,4616319u);r4=p;pc=t;goto out;}
L467084:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4670b9;
L467088:steps+=8;
r1=LD(u32,4,(36u+r4),4616328u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4616332u);r4=p;}
r7=LD(u32,4,(36u+r4),4616333u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4616337u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4616342u);r4=p;}
r1=r3;
{u32 t=4622896u,p=r4-4;ST(u32,4,p,4616350u,4616345u);r4=p;pc=t;goto out;}
L46709e:steps+=12;
r1=LD(u32,4,(0u+r0),4616350u);
r2=LD(u32,4,(4u+r0),4616352u);
ST(u32,4,(0u+r5),r1,4616355u);
ST(u32,4,(4u+r5),r2,4616358u);
ST(u8,1,(8u+r5),1u,4616361u);
r0=r5;
{u32 x=LD(u32,4,r4,4616367u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4616368u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4616369u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4616370u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4616374u);r4+=12;goto out;}
L4670b9:steps+=11;
r0=LD(u32,4,(16u+r4),4616377u);
{u32 x=LD(u32,4,r4,4616381u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,4616382u);
ST(u32,4,(0u+r5),r0,4616385u);
{u32 x=LD(u32,4,r4,4616388u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,4616389u);
r0=r5;
{u32 x=LD(u32,4,r4,4616395u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4616396u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4616400u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4670e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4616416u:goto L4670e0;
case 4616435u:goto L4670f3;
case 4616445u:goto L4670fd;
case 4616450u:goto L467102;
case 4616459u:goto L46710b;
case 4616468u:goto L467114;
case 4616473u:goto L467119;
case 4616476u:goto L46711c;
case 4616491u:goto L46712b;
case 4616495u:goto L46712f;
case 4616501u:goto L467135;
case 4616516u:goto L467144;
case 4616554u:goto L46716a;
case 4616559u:goto L46716f;
default:goto out_flags;}
L4670e0:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4616419u);r4=p;}
r5=LD(u32,4,(28u+r4),4616420u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4616424u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4616425u);r4=p;}
r7=r0;
r0=r3;
{u32 t=4634704u,p=r4-4;ST(u32,4,p,4616435u,4616430u);r4=p;pc=t;goto out;}
L4670f3:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,4616439u);
if(!zf)goto L467102;
L4670fd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4616450u,4616445u);r4=p;pc=t;goto out;}
L467102:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4616450u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4616453u);
if(zf)goto L467135;
L46710b:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4616459u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),4616463u);
if(cf)goto L467119;
L467114:steps+=2;
r6=LD(u32,4,(16u+r6),4616468u);
goto L46711c;
L467119:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L46711c:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4616476u);r4=p;}
r0=LD(u32,4,(20u+r7),4616477u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4616480u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4616481u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4616482u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4616491u,4616486u);r4=p;pc=t;goto out;}
L46712b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L467135;
L46712f:steps+=2;
r0=(16u+r4);
goto L467144;
L467135:steps+=4;
r1=LD(u32,4,(4u+r3),4616501u);
ST(u32,4,(28u+r4),r1,4616504u);
ST(u32,4,(24u+r4),r3,4616508u);
r0=(24u+r4);
L467144:steps+=10;
r2=LD(u32,4,(0u+r0),4616516u);
r0=LD(u32,4,(4u+r0),4616518u);
{u32 x=LD(u32,4,r4,4616521u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4616522u);
{u32 x=LD(u32,4,r4,4616525u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,4616526u);
r0=r5;
{u32 x=LD(u32,4,r4,4616531u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4616535u);r4+=8;goto out;}
L46716a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4616559u,4616554u);r4=p;pc=t;goto out;}
L46716f:steps+=6;
r0=LD(u32,4,(4u+r7),4616559u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4616564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4616572u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4616576u:goto L467180;
case 4616592u:goto L467190;
case 4616600u:goto L467198;
case 4616613u:goto L4671a5;
case 4616622u:goto L4671ae;
case 4616626u:goto L4671b2;
default:goto out_flags;}
L467180:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4616578u);
ST(u32,4,(8u+r0),r1,4616581u);
ST(u32,4,(12u+r0),r1,4616584u);
{pc=LD(u32,4,r4,4616587u);r4+=4;goto out;}
L467190:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4616592u);r4=p;}
r0=LD(u32,4,(4u+r6),4616593u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4671b2;
L467198:steps+=5;
r1=LD(u32,4,(0u+r4),4616600u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4616603u);r4=p;}
r7=LD(u32,4,(8u+r6),4616604u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4616607u);r4=p;}
{u32 t=4658880u,p=r4-4;ST(u32,4,p,4616613u,4616608u);r4=p;pc=t;goto out;}
L4671a5:steps+=3;
r2=LD(u32,4,(4u+r6),4616613u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4616616u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4616622u,4616617u);r4=p;pc=t;goto out;}
L4671ae:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4616625u);r4+=4;r7=x;}
L4671b2:steps+=5;
ST(u32,4,(4u+r6),0u,4616626u);
ST(u32,4,(8u+r6),0u,4616633u);
ST(u32,4,(12u+r6),0u,4616640u);
{u32 x=LD(u32,4,r4,4616647u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4616648u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4671d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4616656u:goto L4671d0;
case 4616671u:goto L4671df;
case 4616676u:goto L4671e4;
default:goto out_flags;}
L4671d0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4616656u);r4=p;}
r3=LD(u32,4,(4u+r7),4616657u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4616660u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4616663u);
if((cf|zf))goto L4671e4;
L4671df:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4616676u,4616671u);r4=p;pc=t;goto out;}
L4671e4:steps+=5;
ST(u32,4,(4u+r6),r3,4616676u);
ST(u32,4,(0u+r6),r7,4616679u);
r0=r6;
{u32 x=LD(u32,4,r4,4616683u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4616684u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4671f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4616688u:goto L4671f0;
case 4616703u:goto L4671ff;
case 4616708u:goto L467204;
case 4616753u:goto L467231;
case 4616758u:goto L467236;
default:goto out_flags;}
L4671f0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4616688u);r4=p;}
r3=LD(u32,4,(8u+r7),4616689u);
{u32 x=LD(u32,4,(4u+r7),4616692u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4616695u);
if((cf|zf))goto L467204;
L4671ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4616708u,4616703u);r4=p;pc=t;goto out;}
L467204:steps+=5;
ST(u32,4,(4u+r6),r3,4616708u);
ST(u32,4,(0u+r6),r7,4616711u);
r0=r6;
{u32 x=LD(u32,4,r4,4616715u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4616716u);r4+=4;goto out;}
L467231:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4616758u,4616753u);r4=p;pc=t;goto out;}
L467236:steps+=4;
r1=LD(u32,4,(4u+r6),4616758u);
r0=(0u+r7+(r7<<3));
r0=(0u+r1+(r0<<2));
{pc=LD(u32,4,r4,4616767u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4616768u:goto L467240;
case 4616785u:goto L467251;
case 4616789u:goto L467255;
case 4616811u:goto L46726b;
case 4616815u:goto L46726f;
case 4616841u:goto L467289;
case 4616872u:goto L4672a8;
case 4616890u:goto L4672ba;
case 4616897u:goto L4672c1;
case 4616902u:goto L4672c6;
case 4616917u:goto L4672d5;
default:goto out_flags;}
L467240:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4616771u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4616772u);r4=p;}
r5=LD(u32,4,(24u+r4),4616773u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4616777u);r4=p;}
r7=LD(u32,4,(4u+r6),4616778u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L467255;
L467251:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46726b;
L467255:steps+=8;
r1=LD(u32,4,(8u+r6),4616789u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4616799u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4616799u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L46726b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4672ba;
L46726f:steps+=10;
r2=LD(u32,4,(12u+r6),4616815u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4616825u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4616825u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4672ba;
L467289:steps+=10;
r7=LD(u32,4,(8u+r6),4616841u);
ST(u8,1,(28u+r4),0u,4616844u);
r0=LD(u32,4,(28u+r4),4616849u);
r1=LD(u32,4,(28u+r4),4616853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4616857u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4616858u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4616859u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4656000u,p=r4-4;ST(u32,4,p,4616872u,4616867u);r4=p;pc=t;goto out;}
L4672a8:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4616878u);
{u32 x=LD(u32,4,r4,4616881u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4616882u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4616883u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4616887u);r4+=8;goto out;}
L4672ba:steps+=3;
r3=LD(u32,4,(8u+r6),4616890u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4672c6;
L4672c1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4616902u,4616897u);r4=p;pc=t;goto out;}
L4672c6:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4616902u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4616903u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4616904u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4616909u);r4=p;}
r0=r6;
{u32 t=4623648u,p=r4-4;ST(u32,4,p,4616917u,4616912u);r4=p;pc=t;goto out;}
L4672d5:steps+=5;
{u32 x=LD(u32,4,r4,4616917u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4616918u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4616919u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4616923u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4672e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4616928u:goto L4672e0;
case 4616944u:goto L4672f0;
case 4616952u:goto L4672f8;
case 4616965u:goto L467305;
case 4616974u:goto L46730e;
case 4616978u:goto L467312;
default:goto out_flags;}
L4672e0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4616930u);
ST(u32,4,(8u+r0),r1,4616933u);
ST(u32,4,(12u+r0),r1,4616936u);
{pc=LD(u32,4,r4,4616939u);r4+=4;goto out;}
L4672f0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4616944u);r4=p;}
r0=LD(u32,4,(4u+r6),4616945u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467312;
L4672f8:steps+=5;
r1=LD(u32,4,(0u+r4),4616952u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4616955u);r4=p;}
r7=LD(u32,4,(8u+r6),4616956u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4616959u);r4=p;}
{u32 t=4659120u,p=r4-4;ST(u32,4,p,4616965u,4616960u);r4=p;pc=t;goto out;}
L467305:steps+=3;
r2=LD(u32,4,(4u+r6),4616965u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4616968u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4616974u,4616969u);r4=p;pc=t;goto out;}
L46730e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4616977u);r4+=4;r7=x;}
L467312:steps+=5;
ST(u32,4,(4u+r6),0u,4616978u);
ST(u32,4,(8u+r6),0u,4616985u);
ST(u32,4,(12u+r6),0u,4616992u);
{u32 x=LD(u32,4,r4,4616999u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4617000u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4617008u:goto L467330;
case 4617023u:goto L46733f;
case 4617028u:goto L467344;
default:goto out_flags;}
L467330:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4617008u);r4=p;}
r3=LD(u32,4,(4u+r7),4617009u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4617012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4617015u);
if((cf|zf))goto L467344;
L46733f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4617028u,4617023u);r4=p;pc=t;goto out;}
L467344:steps+=5;
ST(u32,4,(4u+r6),r3,4617028u);
ST(u32,4,(0u+r6),r7,4617031u);
r0=r6;
{u32 x=LD(u32,4,r4,4617035u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4617036u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4617040u:goto L467350;
case 4617055u:goto L46735f;
case 4617060u:goto L467364;
case 4617105u:goto L467391;
case 4617110u:goto L467396;
default:goto out_flags;}
L467350:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4617040u);r4=p;}
r3=LD(u32,4,(8u+r7),4617041u);
{u32 x=LD(u32,4,(4u+r7),4617044u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4617047u);
if((cf|zf))goto L467364;
L46735f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4617060u,4617055u);r4=p;pc=t;goto out;}
L467364:steps+=5;
ST(u32,4,(4u+r6),r3,4617060u);
ST(u32,4,(0u+r6),r7,4617063u);
r0=r6;
{u32 x=LD(u32,4,r4,4617067u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4617068u);r4+=4;goto out;}
L467391:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4617110u,4617105u);r4=p;pc=t;goto out;}
L467396:steps+=4;
r1=LD(u32,4,(4u+r6),4617110u);
r0=(0u+r7+(r7<<2));
r0=(0u+r1+(r0<<3));
{pc=LD(u32,4,r4,4617119u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4673a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4617120u:goto L4673a0;
case 4617137u:goto L4673b1;
case 4617141u:goto L4673b5;
case 4617163u:goto L4673cb;
case 4617167u:goto L4673cf;
case 4617193u:goto L4673e9;
case 4617224u:goto L467408;
case 4617242u:goto L46741a;
case 4617249u:goto L467421;
case 4617254u:goto L467426;
case 4617269u:goto L467435;
default:goto out_flags;}
L4673a0:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4617123u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4617124u);r4=p;}
r5=LD(u32,4,(24u+r4),4617125u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4617129u);r4=p;}
r7=LD(u32,4,(4u+r6),4617130u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4673b5;
L4673b1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4673cb;
L4673b5:steps+=8;
r1=LD(u32,4,(8u+r6),4617141u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4617151u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4617151u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4673cb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46741a;
L4673cf:steps+=10;
r2=LD(u32,4,(12u+r6),4617167u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4617177u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4617177u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46741a;
L4673e9:steps+=10;
r7=LD(u32,4,(8u+r6),4617193u);
ST(u8,1,(28u+r4),0u,4617196u);
r0=LD(u32,4,(28u+r4),4617201u);
r1=LD(u32,4,(28u+r4),4617205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4617209u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4617210u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4617211u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4656160u,p=r4-4;ST(u32,4,p,4617224u,4617219u);r4=p;pc=t;goto out;}
L467408:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4617230u);
{u32 x=LD(u32,4,r4,4617233u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4617234u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4617235u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4617239u);r4+=8;goto out;}
L46741a:steps+=3;
r3=LD(u32,4,(8u+r6),4617242u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L467426;
L467421:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4617254u,4617249u);r4=p;pc=t;goto out;}
L467426:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4617254u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4617255u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4617256u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4617261u);r4=p;}
r0=r6;
{u32 t=4624160u,p=r4-4;ST(u32,4,p,4617269u,4617264u);r4=p;pc=t;goto out;}
L467435:steps+=5;
{u32 x=LD(u32,4,r4,4617269u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4617270u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4617271u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4617275u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4617280u:goto L467440;
case 4617296u:goto L467450;
case 4617304u:goto L467458;
case 4617317u:goto L467465;
case 4617326u:goto L46746e;
case 4617330u:goto L467472;
default:goto out_flags;}
L467440:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4617282u);
ST(u32,4,(8u+r0),r1,4617285u);
ST(u32,4,(12u+r0),r1,4617288u);
{pc=LD(u32,4,r4,4617291u);r4+=4;goto out;}
L467450:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4617296u);r4=p;}
r0=LD(u32,4,(4u+r6),4617297u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467472;
L467458:steps+=5;
r1=LD(u32,4,(0u+r4),4617304u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4617307u);r4=p;}
r7=LD(u32,4,(8u+r6),4617308u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4617311u);r4=p;}
{u32 t=4659360u,p=r4-4;ST(u32,4,p,4617317u,4617312u);r4=p;pc=t;goto out;}
L467465:steps+=3;
r2=LD(u32,4,(4u+r6),4617317u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4617320u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4617326u,4617321u);r4=p;pc=t;goto out;}
L46746e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4617329u);r4+=4;r7=x;}
L467472:steps+=5;
ST(u32,4,(4u+r6),0u,4617330u);
ST(u32,4,(8u+r6),0u,4617337u);
ST(u32,4,(12u+r6),0u,4617344u);
{u32 x=LD(u32,4,r4,4617351u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4617352u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4617360u:goto L467490;
case 4617375u:goto L46749f;
case 4617380u:goto L4674a4;
default:goto out_flags;}
L467490:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4617360u);r4=p;}
r3=LD(u32,4,(4u+r7),4617361u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4617364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4617367u);
if((cf|zf))goto L4674a4;
L46749f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4617380u,4617375u);r4=p;pc=t;goto out;}
L4674a4:steps+=5;
ST(u32,4,(4u+r6),r3,4617380u);
ST(u32,4,(0u+r6),r7,4617383u);
r0=r6;
{u32 x=LD(u32,4,r4,4617387u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4617388u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4674b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4617392u:goto L4674b0;
case 4617407u:goto L4674bf;
case 4617412u:goto L4674c4;
case 4617457u:goto L4674f1;
case 4617462u:goto L4674f6;
default:goto out_flags;}
L4674b0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4617392u);r4=p;}
r3=LD(u32,4,(8u+r7),4617393u);
{u32 x=LD(u32,4,(4u+r7),4617396u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4617399u);
if((cf|zf))goto L4674c4;
L4674bf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4617412u,4617407u);r4=p;pc=t;goto out;}
L4674c4:steps+=5;
ST(u32,4,(4u+r6),r3,4617412u);
ST(u32,4,(0u+r6),r7,4617415u);
r0=r6;
{u32 x=LD(u32,4,r4,4617419u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4617420u);r4+=4;goto out;}
L4674f1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4617462u,4617457u);r4=p;pc=t;goto out;}
L4674f6:steps+=4;
r1=LD(u32,4,(4u+r6),4617462u);
r0=(0u+r7+(r7<<2));
r0=(0u+r1+(r0<<3));
{pc=LD(u32,4,r4,4617471u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4617472u:goto L467500;
case 4617489u:goto L467511;
case 4617493u:goto L467515;
case 4617515u:goto L46752b;
case 4617519u:goto L46752f;
case 4617545u:goto L467549;
case 4617576u:goto L467568;
case 4617594u:goto L46757a;
case 4617601u:goto L467581;
case 4617606u:goto L467586;
case 4617621u:goto L467595;
default:goto out_flags;}
L467500:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4617475u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4617476u);r4=p;}
r5=LD(u32,4,(24u+r4),4617477u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4617481u);r4=p;}
r7=LD(u32,4,(4u+r6),4617482u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L467515;
L467511:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46752b;
L467515:steps+=8;
r1=LD(u32,4,(8u+r6),4617493u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4617503u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4617503u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L46752b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46757a;
L46752f:steps+=10;
r2=LD(u32,4,(12u+r6),4617519u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4617529u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4617529u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46757a;
L467549:steps+=10;
r7=LD(u32,4,(8u+r6),4617545u);
ST(u8,1,(28u+r4),0u,4617548u);
r0=LD(u32,4,(28u+r4),4617553u);
r1=LD(u32,4,(28u+r4),4617557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4617561u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4617562u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4617563u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4656320u,p=r4-4;ST(u32,4,p,4617576u,4617571u);r4=p;pc=t;goto out;}
L467568:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4617582u);
{u32 x=LD(u32,4,r4,4617585u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4617586u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4617587u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4617591u);r4+=8;goto out;}
L46757a:steps+=3;
r3=LD(u32,4,(8u+r6),4617594u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L467586;
L467581:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4617606u,4617601u);r4=p;pc=t;goto out;}
L467586:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4617606u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4617607u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4617608u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4617613u);r4=p;}
r0=r6;
{u32 t=4624672u,p=r4-4;ST(u32,4,p,4617621u,4617616u);r4=p;pc=t;goto out;}
L467595:steps+=5;
{u32 x=LD(u32,4,r4,4617621u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4617622u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4617623u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4617627u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4675a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4617632u:goto L4675a0;
case 4617648u:goto L4675b0;
case 4617656u:goto L4675b8;
case 4617669u:goto L4675c5;
case 4617678u:goto L4675ce;
case 4617682u:goto L4675d2;
default:goto out_flags;}
L4675a0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4617634u);
ST(u32,4,(8u+r0),r1,4617637u);
ST(u32,4,(12u+r0),r1,4617640u);
{pc=LD(u32,4,r4,4617643u);r4+=4;goto out;}
L4675b0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4617648u);r4=p;}
r0=LD(u32,4,(4u+r6),4617649u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4675d2;
L4675b8:steps+=5;
r1=LD(u32,4,(0u+r4),4617656u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4617659u);r4=p;}
r7=LD(u32,4,(8u+r6),4617660u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4617663u);r4=p;}
{u32 t=4659600u,p=r4-4;ST(u32,4,p,4617669u,4617664u);r4=p;pc=t;goto out;}
L4675c5:steps+=3;
r2=LD(u32,4,(4u+r6),4617669u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4617672u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4617678u,4617673u);r4=p;pc=t;goto out;}
L4675ce:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4617681u);r4+=4;r7=x;}
L4675d2:steps+=5;
ST(u32,4,(4u+r6),0u,4617682u);
ST(u32,4,(8u+r6),0u,4617689u);
ST(u32,4,(12u+r6),0u,4617696u);
{u32 x=LD(u32,4,r4,4617703u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4617704u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4675f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4617712u:goto L4675f0;
case 4617727u:goto L4675ff;
case 4617732u:goto L467604;
default:goto out_flags;}
L4675f0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4617712u);r4=p;}
r3=LD(u32,4,(4u+r7),4617713u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4617716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4617719u);
if((cf|zf))goto L467604;
L4675ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4617732u,4617727u);r4=p;pc=t;goto out;}
L467604:steps+=5;
ST(u32,4,(4u+r6),r3,4617732u);
ST(u32,4,(0u+r6),r7,4617735u);
r0=r6;
{u32 x=LD(u32,4,r4,4617739u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4617740u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4617744u:goto L467610;
case 4617759u:goto L46761f;
case 4617764u:goto L467624;
case 4617809u:goto L467651;
case 4617814u:goto L467656;
default:goto out_flags;}
L467610:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4617744u);r4=p;}
r3=LD(u32,4,(8u+r7),4617745u);
{u32 x=LD(u32,4,(4u+r7),4617748u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4617751u);
if((cf|zf))goto L467624;
L46761f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4617764u,4617759u);r4=p;pc=t;goto out;}
L467624:steps+=5;
ST(u32,4,(4u+r6),r3,4617764u);
ST(u32,4,(0u+r6),r7,4617767u);
r0=r6;
{u32 x=LD(u32,4,r4,4617771u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4617772u);r4+=4;goto out;}
L467651:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4617814u,4617809u);r4=p;pc=t;goto out;}
L467656:steps+=4;
r1=LD(u32,4,(4u+r6),4617814u);
r0=(0u+r7+(r7<<2));
r0=(0u+r1+(r0<<3));
{pc=LD(u32,4,r4,4617823u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4617824u:goto L467660;
case 4617841u:goto L467671;
case 4617845u:goto L467675;
case 4617867u:goto L46768b;
case 4617871u:goto L46768f;
case 4617897u:goto L4676a9;
case 4617928u:goto L4676c8;
case 4617946u:goto L4676da;
case 4617953u:goto L4676e1;
case 4617958u:goto L4676e6;
case 4617973u:goto L4676f5;
case 4617992u:goto L467708;
default:goto out_flags;}
L467660:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4617827u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4617828u);r4=p;}
r5=LD(u32,4,(24u+r4),4617829u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4617833u);r4=p;}
r7=LD(u32,4,(4u+r6),4617834u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L467675;
L467671:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46768b;
L467675:steps+=8;
r1=LD(u32,4,(8u+r6),4617845u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4617855u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4617855u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L46768b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4676da;
L46768f:steps+=10;
r2=LD(u32,4,(12u+r6),4617871u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4617881u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4617881u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4676da;
L4676a9:steps+=10;
r7=LD(u32,4,(8u+r6),4617897u);
ST(u8,1,(28u+r4),0u,4617900u);
r0=LD(u32,4,(28u+r4),4617905u);
r1=LD(u32,4,(28u+r4),4617909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4617913u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4617914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4617915u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4656480u,p=r4-4;ST(u32,4,p,4617928u,4617923u);r4=p;pc=t;goto out;}
L4676c8:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4617934u);
{u32 x=LD(u32,4,r4,4617937u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4617938u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4617939u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4617943u);r4+=8;goto out;}
L4676da:steps+=3;
r3=LD(u32,4,(8u+r6),4617946u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4676e6;
L4676e1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4617958u,4617953u);r4=p;pc=t;goto out;}
L4676e6:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4617958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4617959u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4617960u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4617965u);r4=p;}
r0=r6;
{u32 t=4625184u,p=r4-4;ST(u32,4,p,4617973u,4617968u);r4=p;pc=t;goto out;}
L4676f5:steps+=5;
{u32 x=LD(u32,4,r4,4617973u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4617974u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4617975u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4617979u);r4+=8;goto out;}
L467708:steps+=10;
r1=LD(u32,4,(12u+r1),4617992u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4618002u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4618002u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4618016u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4618032u:goto L467730;
case 4618047u:goto L46773f;
case 4618052u:goto L467744;
default:goto out_flags;}
L467730:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4618032u);r4=p;}
r3=LD(u32,4,(4u+r7),4618033u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4618036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4618039u);
if((cf|zf))goto L467744;
L46773f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4618052u,4618047u);r4=p;pc=t;goto out;}
L467744:steps+=5;
ST(u32,4,(4u+r6),r3,4618052u);
ST(u32,4,(0u+r6),r7,4618055u);
r0=r6;
{u32 x=LD(u32,4,r4,4618059u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4618060u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4618064u:goto L467750;
case 4618079u:goto L46775f;
case 4618084u:goto L467764;
default:goto out_flags;}
L467750:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4618064u);r4=p;}
r3=LD(u32,4,(8u+r7),4618065u);
{u32 x=LD(u32,4,(4u+r7),4618068u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4618071u);
if((cf|zf))goto L467764;
L46775f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4618084u,4618079u);r4=p;pc=t;goto out;}
L467764:steps+=5;
ST(u32,4,(4u+r6),r3,4618084u);
ST(u32,4,(0u+r6),r7,4618087u);
r0=r6;
{u32 x=LD(u32,4,r4,4618091u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4618092u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4618096u:goto L467770;
case 4618114u:goto L467782;
case 4618142u:goto L46779e;
case 4618150u:goto L4677a6;
case 4618154u:goto L4677aa;
case 4618159u:goto L4677af;
case 4618167u:goto L4677b7;
case 4618171u:goto L4677bb;
case 4618176u:goto L4677c0;
case 4618199u:goto L4677d7;
case 4618212u:goto L4677e4;
case 4618220u:goto L4677ec;
case 4618225u:goto L4677f1;
case 4618244u:goto L467804;
case 4618249u:goto L467809;
case 4618254u:goto L46780e;
default:goto out_flags;}
L467770:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4618096u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4618097u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4618098u);r4=p;}
r5=LD(u32,4,(28u+r4),4618099u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4618103u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4618106u);r4=p;}
r7=LD(u32,4,(4u+r6),4618107u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46779e;
L467782:steps+=11;
r3=LD(u32,4,(8u+r6),4618114u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4618126u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4618126u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4677a6;
L46779e:steps+=3;
r3=LD(u32,4,(32u+r4),4618142u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4677d7;
L4677a6:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4677af;
L4677aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4618159u,4618154u);r4=p;pc=t;goto out;}
L4677af:steps+=3;
r3=LD(u32,4,(32u+r4),4618159u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4677bb;
L4677b7:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4677c0;
L4677bb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4618176u,4618171u);r4=p;pc=t;goto out;}
L4677c0:steps+=9;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4618185u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4618185u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4677d7:steps+=5;
r2=LD(u32,4,(28u+r4),4618199u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4618203u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4618204u);r4=p;}
r1=r6;
{u32 t=4625680u,p=r4-4;ST(u32,4,p,4618212u,4618207u);r4=p;pc=t;goto out;}
L4677e4:steps+=3;
r3=LD(u32,4,(4u+r6),4618212u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4618215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4677f1;
L4677ec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4618225u,4618220u);r4=p;pc=t;goto out;}
L4677f1:steps+=7;
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r3+(r1<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4618235u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4618238u);
if(!(cf|zf))goto L467809;
L467804:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4618244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46780e;
L467809:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4618254u,4618249u);r4=p;pc=t;goto out;}
L46780e:steps+=9;
r0=LD(u32,4,(24u+r4),4618254u);
ST(u32,4,(4u+r0),r7,4618258u);
{u32 x=LD(u32,4,r4,4618261u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4618262u);
{u32 x=LD(u32,4,r4,4618264u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4618265u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4618266u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4618267u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4618268u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4618272u:goto L467820;
case 4618287u:goto L46782f;
case 4618293u:goto L467835;
case 4618298u:goto L46783a;
case 4618310u:goto L467846;
case 4618338u:goto L467862;
case 4618356u:goto L467874;
case 4618362u:goto L46787a;
case 4618397u:goto L46789d;
case 4618401u:goto L4678a1;
case 4618408u:goto L4678a8;
case 4618413u:goto L4678ad;
case 4618420u:goto L4678b4;
case 4618481u:goto L4678f1;
default:goto out_flags;}
L467820:steps+=7;
r0=LD(u32,4,(8u+r4),4618272u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4618278u);r4=p;}
r5=LD(u32,4,(8u+r4),4618279u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4618283u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4618284u);r4=p;}
if(zf)goto L467835;
L46782f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r4),4618287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46783a;
L467835:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4618298u,4618293u);r4=p;pc=t;goto out;}
L46783a:steps+=4;
r6=LD(u32,4,(24u+r4),4618298u);
r7=LD(u32,4,(32u+r4),4618302u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46787a;
L467846:steps+=9;
r0=LD(u32,4,(8u+r3),4618310u);
ST(u8,1,(16u+r4),0u,4618313u);
r1=LD(u32,4,(16u+r4),4618318u);
r2=LD(u32,4,(16u+r4),4618322u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4618326u);r4=p;}
r1=LD(u32,4,(20u+r4),4618327u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4618331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4618332u);r4=p;}
{u32 t=4654048u,p=r4-4;ST(u32,4,p,4618338u,4618333u);r4=p;pc=t;goto out;}
L467862:steps+=7;
r2=LD(u32,4,(28u+r4),4618338u);
r7=r0;
r0=LD(u32,4,(8u+r3),4618344u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4618347u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4618348u);r4=p;}
r0=r7;
{u32 t=4656624u,p=r4-4;ST(u32,4,p,4618356u,4618351u);r4=p;pc=t;goto out;}
L467874:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r3),r7,4618359u);
L46787a:steps+=8;
r1=LD(u32,4,(20u+r4),4618362u);
{u32 x=LD(u32,4,r4,4618366u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,4618367u);
{u32 x=LD(u32,4,r4,4618370u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4618371u);
r0=r5;
{u32 x=LD(u32,4,r4,4618376u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4618377u);r4+=24;goto out;}
L46789d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4678ad;
L4678a1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4618401u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4618408u,4618403u);r4=p;pc=t;goto out;}
L4678a8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4678b4;
L4678ad:steps+=2;
r1=r6;
{u32 t=4649024u,p=r4-4;ST(u32,4,p,4618420u,4618415u);r4=p;pc=t;goto out;}
L4678b4:steps+=9;
r1=r6;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,4618430u);
ST(u32,4,(8u+r7),r0,4618433u);
ST(u32,4,(12u+r7),r2,4618436u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4618441u);r4+=4;goto out;}
L4678f1:steps+=5;
ST(u32,4,(4u+r6),0u,4618481u);
ST(u32,4,(8u+r6),0u,4618488u);
ST(u32,4,(12u+r6),0u,4618495u);
{u32 x=LD(u32,4,r4,4618502u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4618503u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4618512u:goto L467910;
case 4618538u:goto L46792a;
case 4618600u:goto L467968;
default:goto out_flags;}
L467910:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4618512u);r4=p;}
r1=LD(u32,4,(8u+r4),4618513u);
ST(u8,1,(0u+r4),0u,4618517u);
r0=LD(u32,4,(0u+r4),4618521u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4618524u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4618525u);r4=p;}
r1=LD(u32,4,(16u+r4),4618526u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4618530u);r4=p;}
r2=r6;
{u32 t=4654128u,p=r4-4;ST(u32,4,p,4618538u,4618533u);r4=p;pc=t;goto out;}
L46792a:steps+=6;
r2=r6;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r7+(r2<<2));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4618551u);r4+=8;goto out;}
L467968:steps+=9;
r1=LD(u32,4,(12u+r1),4618600u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4618610u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4618610u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4618622u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4618624u:goto L467980;
case 4618639u:goto L46798f;
case 4618644u:goto L467994;
default:goto out_flags;}
L467980:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4618624u);r4=p;}
r3=LD(u32,4,(4u+r7),4618625u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4618628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4618631u);
if((cf|zf))goto L467994;
L46798f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4618644u,4618639u);r4=p;pc=t;goto out;}
L467994:steps+=5;
ST(u32,4,(4u+r6),r3,4618644u);
ST(u32,4,(0u+r6),r7,4618647u);
r0=r6;
{u32 x=LD(u32,4,r4,4618651u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4618652u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4679a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4618656u:goto L4679a0;
case 4618671u:goto L4679af;
case 4618676u:goto L4679b4;
default:goto out_flags;}
L4679a0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4618656u);r4=p;}
r3=LD(u32,4,(8u+r7),4618657u);
{u32 x=LD(u32,4,(4u+r7),4618660u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4618663u);
if((cf|zf))goto L4679b4;
L4679af:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4618676u,4618671u);r4=p;pc=t;goto out;}
L4679b4:steps+=5;
ST(u32,4,(4u+r6),r3,4618676u);
ST(u32,4,(0u+r6),r7,4618679u);
r0=r6;
{u32 x=LD(u32,4,r4,4618683u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4618684u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4679c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4618688u:goto L4679c0;
case 4618706u:goto L4679d2;
case 4618732u:goto L4679ec;
case 4618740u:goto L4679f4;
case 4618744u:goto L4679f8;
case 4618749u:goto L4679fd;
case 4618757u:goto L467a05;
case 4618761u:goto L467a09;
case 4618766u:goto L467a0e;
case 4618787u:goto L467a23;
case 4618800u:goto L467a30;
case 4618808u:goto L467a38;
case 4618813u:goto L467a3d;
case 4618828u:goto L467a4c;
case 4618833u:goto L467a51;
case 4618838u:goto L467a56;
default:goto out_flags;}
L4679c0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4618688u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4618689u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4618690u);r4=p;}
r5=LD(u32,4,(28u+r4),4618691u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4618695u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4618698u);r4=p;}
r7=LD(u32,4,(4u+r6),4618699u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4679ec;
L4679d2:steps+=10;
r3=LD(u32,4,(8u+r6),4618706u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4618718u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4618718u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4679f4;
L4679ec:steps+=3;
r3=LD(u32,4,(32u+r4),4618732u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L467a23;
L4679f4:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4679fd;
L4679f8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4618749u,4618744u);r4=p;pc=t;goto out;}
L4679fd:steps+=3;
r3=LD(u32,4,(32u+r4),4618749u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467a09;
L467a05:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467a0e;
L467a09:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4618766u,4618761u);r4=p;pc=t;goto out;}
L467a0e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4618775u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4618775u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L467a23:steps+=5;
r2=LD(u32,4,(28u+r4),4618787u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4618791u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4618792u);r4=p;}
r1=r6;
{u32 t=4626736u,p=r4-4;ST(u32,4,p,4618800u,4618795u);r4=p;pc=t;goto out;}
L467a30:steps+=3;
r3=LD(u32,4,(4u+r6),4618800u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4618803u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L467a3d;
L467a38:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4618813u,4618808u);r4=p;pc=t;goto out;}
L467a3d:steps+=5;
r1=(0u+r7+(r7<<3));
r7=(0u+r3+(r1<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4618819u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4618822u);
if(!(cf|zf))goto L467a51;
L467a4c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4618828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L467a56;
L467a51:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4618838u,4618833u);r4=p;pc=t;goto out;}
L467a56:steps+=9;
r0=LD(u32,4,(24u+r4),4618838u);
ST(u32,4,(4u+r0),r7,4618842u);
{u32 x=LD(u32,4,r4,4618845u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4618846u);
{u32 x=LD(u32,4,r4,4618848u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4618849u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4618850u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4618851u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4618852u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4618864u:goto L467a70;
case 4618880u:goto L467a80;
case 4618886u:goto L467a86;
case 4618891u:goto L467a8b;
case 4618903u:goto L467a97;
case 4618911u:goto L467a9f;
case 4618928u:goto L467ab0;
case 4618938u:goto L467aba;
case 4618973u:goto L467add;
case 4618977u:goto L467ae1;
case 4618984u:goto L467ae8;
case 4619005u:goto L467afd;
case 4619012u:goto L467b04;
case 4619074u:goto L467b42;
default:goto out_flags;}
L467a70:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4618864u);r4=p;}
r3=LD(u32,4,(16u+r4),4618865u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4618871u);r4=p;}
r5=LD(u32,4,(12u+r4),4618872u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4618876u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4618877u);r4=p;}
if(zf)goto L467a86;
L467a80:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),4618880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467a8b;
L467a86:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4618891u,4618886u);r4=p;pc=t;goto out;}
L467a8b:steps+=4;
r6=LD(u32,4,(32u+r4),4618891u);
r7=LD(u32,4,(40u+r4),4618895u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467aba;
L467a97:steps+=2;
r0=LD(u32,4,(8u+r5),4618903u);
{u32 t=4648208u,p=r4-4;ST(u32,4,p,4618911u,4618906u);r4=p;pc=t;goto out;}
L467a9f:steps+=6;
r7=LD(u32,4,(8u+r5),4618911u);
r3=r0;
r0=LD(u32,4,(20u+r4),4618916u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4618920u);r4=p;}
r0=r3;
{u32 t=4656896u,p=r4-4;ST(u32,4,p,4618928u,4618923u);r4=p;pc=t;goto out;}
L467ab0:steps+=3;
ST(u32,4,(8u+r5),r3,4618928u);
r3=LD(u32,4,(32u+r4),4618931u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L467aba:steps+=8;
r0=LD(u32,4,(24u+r4),4618938u);
{u32 x=LD(u32,4,r4,4618942u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4618943u);
{u32 x=LD(u32,4,r4,4618946u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4618947u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4618948u);
{u32 x=LD(u32,4,r4,4618950u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4618951u);r4+=28;goto out;}
L467add:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L467afd;
L467ae1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4618977u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4618984u,4618979u);r4=p;pc=t;goto out;}
L467ae8:steps+=8;
r1=(0u+r6+(r6<<3));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,4618990u);
ST(u32,4,(8u+r7),r0,4618993u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r2,4618999u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4619004u);r4+=4;goto out;}
L467afd:steps+=2;
r1=r6;
{u32 t=4649296u,p=r4-4;ST(u32,4,p,4619012u,4619007u);r4=p;pc=t;goto out;}
L467b04:steps+=7;
r1=(0u+r6+(r6<<3));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,4619018u);
ST(u32,4,(8u+r7),r0,4619021u);
ST(u32,4,(12u+r7),r2,4619024u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4619029u);r4+=4;goto out;}
L467b42:steps+=5;
ST(u32,4,(4u+r6),0u,4619074u);
ST(u32,4,(8u+r6),0u,4619081u);
ST(u32,4,(12u+r6),0u,4619088u);
{u32 x=LD(u32,4,r4,4619095u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4619096u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4619104u:goto L467b60;
case 4619130u:goto L467b7a;
case 4619192u:goto L467bb8;
default:goto out_flags;}
L467b60:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4619104u);r4=p;}
r1=LD(u32,4,(8u+r4),4619105u);
ST(u8,1,(0u+r4),0u,4619109u);
r0=LD(u32,4,(0u+r4),4619113u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4619116u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4619117u);r4=p;}
r1=LD(u32,4,(16u+r4),4619118u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4619122u);r4=p;}
r2=r6;
{u32 t=4654416u,p=r4-4;ST(u32,4,p,4619130u,4619125u);r4=p;pc=t;goto out;}
L467b7a:steps+=4;
r2=(0u+r6+(r6<<3));
r0=(0u+r7+(r2<<2));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4619139u);r4+=8;goto out;}
L467bb8:steps+=9;
r1=LD(u32,4,(12u+r1),4619192u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4619202u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4619202u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4619214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4619216u:goto L467bd0;
case 4619231u:goto L467bdf;
case 4619236u:goto L467be4;
default:goto out_flags;}
L467bd0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4619216u);r4=p;}
r3=LD(u32,4,(4u+r7),4619217u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4619220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4619223u);
if((cf|zf))goto L467be4;
L467bdf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4619236u,4619231u);r4=p;pc=t;goto out;}
L467be4:steps+=5;
ST(u32,4,(4u+r6),r3,4619236u);
ST(u32,4,(0u+r6),r7,4619239u);
r0=r6;
{u32 x=LD(u32,4,r4,4619243u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4619244u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4619248u:goto L467bf0;
case 4619263u:goto L467bff;
case 4619268u:goto L467c04;
default:goto out_flags;}
L467bf0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4619248u);r4=p;}
r3=LD(u32,4,(8u+r7),4619249u);
{u32 x=LD(u32,4,(4u+r7),4619252u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4619255u);
if((cf|zf))goto L467c04;
L467bff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4619268u,4619263u);r4=p;pc=t;goto out;}
L467c04:steps+=5;
ST(u32,4,(4u+r6),r3,4619268u);
ST(u32,4,(0u+r6),r7,4619271u);
r0=r6;
{u32 x=LD(u32,4,r4,4619275u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4619276u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4619280u:goto L467c10;
case 4619298u:goto L467c22;
case 4619324u:goto L467c3c;
case 4619332u:goto L467c44;
case 4619336u:goto L467c48;
case 4619341u:goto L467c4d;
case 4619349u:goto L467c55;
case 4619353u:goto L467c59;
case 4619358u:goto L467c5e;
case 4619379u:goto L467c73;
case 4619392u:goto L467c80;
case 4619400u:goto L467c88;
case 4619405u:goto L467c8d;
case 4619423u:goto L467c9f;
case 4619428u:goto L467ca4;
case 4619433u:goto L467ca9;
default:goto out_flags;}
L467c10:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4619280u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4619281u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4619282u);r4=p;}
r5=LD(u32,4,(28u+r4),4619283u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4619287u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4619290u);r4=p;}
r7=LD(u32,4,(4u+r6),4619291u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467c3c;
L467c22:steps+=10;
r3=LD(u32,4,(8u+r6),4619298u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4619310u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4619310u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L467c44;
L467c3c:steps+=3;
r3=LD(u32,4,(32u+r4),4619324u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L467c73;
L467c44:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L467c4d;
L467c48:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4619341u,4619336u);r4=p;pc=t;goto out;}
L467c4d:steps+=3;
r3=LD(u32,4,(32u+r4),4619341u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467c59;
L467c55:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467c5e;
L467c59:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4619358u,4619353u);r4=p;pc=t;goto out;}
L467c5e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4619367u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4619367u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L467c73:steps+=5;
r2=LD(u32,4,(28u+r4),4619379u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4619383u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4619384u);r4=p;}
r1=r6;
{u32 t=4627776u,p=r4-4;ST(u32,4,p,4619392u,4619387u);r4=p;pc=t;goto out;}
L467c80:steps+=3;
r3=LD(u32,4,(4u+r6),4619392u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4619395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L467c8d;
L467c88:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4619405u,4619400u);r4=p;pc=t;goto out;}
L467c8d:steps+=6;
r1=(0u+r7+(r7<<1));
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=(0u+r1+(r3<<0));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4619414u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4619417u);
if(!(cf|zf))goto L467ca4;
L467c9f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4619423u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L467ca9;
L467ca4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4619433u,4619428u);r4=p;pc=t;goto out;}
L467ca9:steps+=9;
r0=LD(u32,4,(24u+r4),4619433u);
ST(u32,4,(4u+r0),r7,4619437u);
{u32 x=LD(u32,4,r4,4619440u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4619441u);
{u32 x=LD(u32,4,r4,4619443u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4619444u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4619445u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4619446u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4619447u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4619456u:goto L467cc0;
case 4619472u:goto L467cd0;
case 4619478u:goto L467cd6;
case 4619483u:goto L467cdb;
case 4619495u:goto L467ce7;
case 4619503u:goto L467cef;
case 4619514u:goto L467cfa;
case 4619520u:goto L467d00;
case 4619525u:goto L467d05;
case 4619532u:goto L467d0c;
case 4619543u:goto L467d17;
case 4619581u:goto L467d3d;
case 4619585u:goto L467d41;
case 4619592u:goto L467d48;
case 4619615u:goto L467d5f;
case 4619622u:goto L467d66;
default:goto out_flags;}
L467cc0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4619456u);r4=p;}
r3=LD(u32,4,(16u+r4),4619457u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4619463u);r4=p;}
r5=LD(u32,4,(12u+r4),4619464u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4619468u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4619469u);r4=p;}
if(zf)goto L467cd6;
L467cd0:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),4619472u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467cdb;
L467cd6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4619483u,4619478u);r4=p;pc=t;goto out;}
L467cdb:steps+=4;
r7=LD(u32,4,(40u+r4),4619483u);
r6=LD(u32,4,(32u+r4),4619487u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467d17;
L467ce7:steps+=2;
r0=LD(u32,4,(8u+r5),4619495u);
{u32 t=4648320u,p=r4-4;ST(u32,4,p,4619503u,4619498u);r4=p;pc=t;goto out;}
L467cef:steps+=5;
r7=LD(u32,4,(8u+r5),4619503u);
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(zf)goto L467d0c;
L467cfa:steps+=1;
r3=(0u+r3);
L467d00:steps+=1;
{u32 t=4605088u,p=r4-4;ST(u32,4,p,4619525u,4619520u);r4=p;pc=t;goto out;}
L467d05:steps+=3;
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4619520u;goto out_flags;}goto L467d00;}
L467d0c:steps+=3;
r6=LD(u32,4,(32u+r4),4619532u);
ST(u32,4,(8u+r5),r3,4619536u);
r3=LD(u32,4,(28u+r4),4619539u);
L467d17:steps+=8;
r0=LD(u32,4,(24u+r4),4619543u);
{u32 x=LD(u32,4,r4,4619547u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4619548u);
{u32 x=LD(u32,4,r4,4619551u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4619552u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4619553u);
{u32 x=LD(u32,4,r4,4619555u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4619556u);r4+=28;goto out;}
L467d3d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L467d5f;
L467d41:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4619585u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4619592u,4619587u);r4=p;pc=t;goto out;}
L467d48:steps+=9;
r1=(0u+r6+(r6<<1));
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r7),r0,4619603u);
ST(u32,4,(8u+r7),r0,4619606u);
ST(u32,4,(12u+r7),r1,4619609u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4619614u);r4+=4;goto out;}
L467d5f:steps+=2;
r1=r6;
{u32 t=4649520u,p=r4-4;ST(u32,4,p,4619622u,4619617u);r4=p;pc=t;goto out;}
L467d66:steps+=8;
r1=(0u+r6+(r6<<1));
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r7),r0,4619630u);
ST(u32,4,(8u+r7),r0,4619633u);
ST(u32,4,(12u+r7),r1,4619636u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4619641u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4619648u:goto L467d80;
case 4619656u:goto L467d88;
case 4619664u:goto L467d90;
case 4619669u:goto L467d95;
case 4619676u:goto L467d9c;
case 4619685u:goto L467da5;
case 4619689u:goto L467da9;
default:goto out_flags;}
L467d80:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4619648u);r4=p;}
r6=LD(u32,4,(4u+r3),4619649u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467da9;
L467d88:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4619656u);r4=p;}
r7=LD(u32,4,(8u+r3),4619657u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467d9c;
L467d90:steps+=1;
{u32 t=4605088u,p=r4-4;ST(u32,4,p,4619669u,4619664u);r4=p;pc=t;goto out;}
L467d95:steps+=3;
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4619664u;goto out_flags;}goto L467d90;}
L467d9c:steps+=3;
r0=LD(u32,4,(4u+r3),4619676u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4619679u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4619685u,4619680u);r4=p;pc=t;goto out;}
L467da5:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4619688u);r4+=4;r7=x;}
L467da9:steps+=5;
ST(u32,4,(4u+r3),0u,4619689u);
ST(u32,4,(8u+r3),0u,4619696u);
ST(u32,4,(12u+r3),0u,4619703u);
{u32 x=LD(u32,4,r4,4619710u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4619711u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4619712u:goto L467dc0;
case 4619738u:goto L467dda;
case 4619800u:goto L467e18;
default:goto out_flags;}
L467dc0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4619712u);r4=p;}
r1=LD(u32,4,(8u+r4),4619713u);
ST(u8,1,(0u+r4),0u,4619717u);
r0=LD(u32,4,(0u+r4),4619721u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4619724u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4619725u);r4=p;}
r1=LD(u32,4,(16u+r4),4619726u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4619730u);r4=p;}
r2=r6;
{u32 t=4654688u,p=r4-4;ST(u32,4,p,4619738u,4619733u);r4=p;pc=t;goto out;}
L467dda:steps+=5;
r0=(0u+r6+(r6<<1));
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4619749u);r4+=8;goto out;}
L467e18:steps+=9;
r1=LD(u32,4,(12u+r1),4619800u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4619810u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4619810u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4619822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4619824u:goto L467e30;
case 4619839u:goto L467e3f;
case 4619844u:goto L467e44;
default:goto out_flags;}
L467e30:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4619824u);r4=p;}
r3=LD(u32,4,(4u+r7),4619825u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4619828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4619831u);
if((cf|zf))goto L467e44;
L467e3f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4619844u,4619839u);r4=p;pc=t;goto out;}
L467e44:steps+=5;
ST(u32,4,(4u+r6),r3,4619844u);
ST(u32,4,(0u+r6),r7,4619847u);
r0=r6;
{u32 x=LD(u32,4,r4,4619851u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4619852u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4619856u:goto L467e50;
case 4619871u:goto L467e5f;
case 4619876u:goto L467e64;
default:goto out_flags;}
L467e50:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4619856u);r4=p;}
r3=LD(u32,4,(8u+r7),4619857u);
{u32 x=LD(u32,4,(4u+r7),4619860u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4619863u);
if((cf|zf))goto L467e64;
L467e5f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4619876u,4619871u);r4=p;pc=t;goto out;}
L467e64:steps+=5;
ST(u32,4,(4u+r6),r3,4619876u);
ST(u32,4,(0u+r6),r7,4619879u);
r0=r6;
{u32 x=LD(u32,4,r4,4619883u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4619884u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4619888u:goto L467e70;
case 4619906u:goto L467e82;
case 4619932u:goto L467e9c;
case 4619940u:goto L467ea4;
case 4619944u:goto L467ea8;
case 4619949u:goto L467ead;
case 4619957u:goto L467eb5;
case 4619961u:goto L467eb9;
case 4619966u:goto L467ebe;
case 4619987u:goto L467ed3;
case 4620000u:goto L467ee0;
case 4620008u:goto L467ee8;
case 4620013u:goto L467eed;
case 4620027u:goto L467efb;
case 4620032u:goto L467f00;
case 4620037u:goto L467f05;
default:goto out_flags;}
L467e70:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4619888u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4619889u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4619890u);r4=p;}
r5=LD(u32,4,(28u+r4),4619891u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4619895u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4619896u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),4619899u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467e9c;
L467e82:steps+=10;
r3=LD(u32,4,(8u+r7),4619906u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4619918u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4619918u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L467ea4;
L467e9c:steps+=3;
r3=LD(u32,4,(32u+r4),4619932u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L467ed3;
L467ea4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L467ead;
L467ea8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4619949u,4619944u);r4=p;pc=t;goto out;}
L467ead:steps+=3;
r3=LD(u32,4,(32u+r4),4619949u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467eb9;
L467eb5:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467ebe;
L467eb9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4619966u,4619961u);r4=p;pc=t;goto out;}
L467ebe:steps+=8;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4619975u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4619975u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L467ed3:steps+=5;
r2=LD(u32,4,(28u+r4),4619987u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4619991u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4619992u);r4=p;}
r1=r7;
{u32 t=4628800u,p=r4-4;ST(u32,4,p,4620000u,4619995u);r4=p;pc=t;goto out;}
L467ee0:steps+=3;
r3=LD(u32,4,(4u+r7),4620000u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4620003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L467eed;
L467ee8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4620013u,4620008u);r4=p;pc=t;goto out;}
L467eed:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4620018u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4620021u);
if(!(cf|zf))goto L467f00;
L467efb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4620027u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L467f05;
L467f00:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4620037u,4620032u);r4=p;pc=t;goto out;}
L467f05:steps+=9;
r0=LD(u32,4,(24u+r4),4620037u);
ST(u32,4,(0u+r0),r7,4620041u);
{u32 x=LD(u32,4,r4,4620043u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4620044u);
{u32 x=LD(u32,4,r4,4620047u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4620048u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4620049u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4620050u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4620051u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4620064u:goto L467f20;
case 4620080u:goto L467f30;
case 4620086u:goto L467f36;
case 4620091u:goto L467f3b;
case 4620103u:goto L467f47;
case 4620111u:goto L467f4f;
case 4620122u:goto L467f5a;
case 4620128u:goto L467f60;
case 4620133u:goto L467f65;
case 4620140u:goto L467f6c;
case 4620151u:goto L467f77;
case 4620192u:goto L467fa0;
case 4620196u:goto L467fa4;
case 4620203u:goto L467fab;
case 4620224u:goto L467fc0;
case 4620231u:goto L467fc7;
default:goto out_flags;}
L467f20:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4620064u);r4=p;}
r3=LD(u32,4,(16u+r4),4620065u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4620071u);r4=p;}
r5=LD(u32,4,(12u+r4),4620072u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4620076u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4620077u);r4=p;}
if(zf)goto L467f36;
L467f30:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),4620080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467f3b;
L467f36:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4620091u,4620086u);r4=p;pc=t;goto out;}
L467f3b:steps+=4;
r7=LD(u32,4,(40u+r4),4620091u);
r6=LD(u32,4,(32u+r4),4620095u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467f77;
L467f47:steps+=2;
r0=LD(u32,4,(8u+r5),4620103u);
{u32 t=4648432u,p=r4-4;ST(u32,4,p,4620111u,4620106u);r4=p;pc=t;goto out;}
L467f4f:steps+=5;
r7=LD(u32,4,(8u+r5),4620111u);
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(zf)goto L467f6c;
L467f5a:steps+=1;
r3=(0u+r3);
L467f60:steps+=1;
{u32 t=4608608u,p=r4-4;ST(u32,4,p,4620133u,4620128u);r4=p;pc=t;goto out;}
L467f65:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4620128u;goto out_flags;}goto L467f60;}
L467f6c:steps+=3;
r6=LD(u32,4,(32u+r4),4620140u);
ST(u32,4,(8u+r5),r3,4620144u);
r3=LD(u32,4,(28u+r4),4620147u);
L467f77:steps+=8;
r0=LD(u32,4,(24u+r4),4620151u);
{u32 x=LD(u32,4,r4,4620155u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4620156u);
{u32 x=LD(u32,4,r4,4620159u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4620160u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4620161u);
{u32 x=LD(u32,4,r4,4620163u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4620164u);r4+=28;goto out;}
L467fa0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L467fc0;
L467fa4:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4620196u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4620203u,4620198u);r4=p;pc=t;goto out;}
L467fab:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4620211u);
ST(u32,4,(8u+r7),r0,4620214u);
ST(u32,4,(12u+r7),r6,4620217u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4620222u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4620223u);r4+=4;goto out;}
L467fc0:steps+=2;
r1=r6;
{u32 t=4649744u,p=r4-4;ST(u32,4,p,4620231u,4620226u);r4=p;pc=t;goto out;}
L467fc7:steps+=8;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4620236u);
ST(u32,4,(8u+r7),r0,4620239u);
ST(u32,4,(12u+r7),r6,4620242u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4620247u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4620248u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f467fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4620256u:goto L467fe0;
case 4620264u:goto L467fe8;
case 4620272u:goto L467ff0;
case 4620277u:goto L467ff5;
case 4620284u:goto L467ffc;
case 4620293u:goto L468005;
case 4620297u:goto L468009;
default:goto out_flags;}
L467fe0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4620256u);r4=p;}
r6=LD(u32,4,(4u+r3),4620257u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468009;
L467fe8:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4620264u);r4=p;}
r7=LD(u32,4,(8u+r3),4620265u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L467ffc;
L467ff0:steps+=1;
{u32 t=4608608u,p=r4-4;ST(u32,4,p,4620277u,4620272u);r4=p;pc=t;goto out;}
L467ff5:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4620272u;goto out_flags;}goto L467ff0;}
L467ffc:steps+=3;
r0=LD(u32,4,(4u+r3),4620284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4620287u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4620293u,4620288u);r4=p;pc=t;goto out;}
L468005:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4620296u);r4+=4;r7=x;}
L468009:steps+=5;
ST(u32,4,(4u+r3),0u,4620297u);
ST(u32,4,(8u+r3),0u,4620304u);
ST(u32,4,(12u+r3),0u,4620311u);
{u32 x=LD(u32,4,r4,4620318u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4620319u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4620320u:goto L468020;
case 4620346u:goto L46803a;
case 4620410u:goto L46807a;
default:goto out_flags;}
L468020:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4620320u);r4=p;}
r1=LD(u32,4,(8u+r4),4620321u);
ST(u8,1,(0u+r4),0u,4620325u);
r0=LD(u32,4,(0u+r4),4620329u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4620332u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4620333u);r4=p;}
r1=LD(u32,4,(16u+r4),4620334u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4620338u);r4=p;}
r2=r6;
{u32 t=4654976u,p=r4-4;ST(u32,4,p,4620346u,4620341u);r4=p;pc=t;goto out;}
L46803a:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4620356u);r4+=8;goto out;}
L46807a:steps+=4;
r0=LD(u32,4,(12u+r0),4620410u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4620418u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4620432u:goto L468090;
case 4620447u:goto L46809f;
case 4620452u:goto L4680a4;
default:goto out_flags;}
L468090:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4620432u);r4=p;}
r3=LD(u32,4,(4u+r7),4620433u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4620436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4620439u);
if((cf|zf))goto L4680a4;
L46809f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4620452u,4620447u);r4=p;pc=t;goto out;}
L4680a4:steps+=5;
ST(u32,4,(4u+r6),r3,4620452u);
ST(u32,4,(0u+r6),r7,4620455u);
r0=r6;
{u32 x=LD(u32,4,r4,4620459u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4620460u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4680b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4620464u:goto L4680b0;
case 4620479u:goto L4680bf;
case 4620484u:goto L4680c4;
default:goto out_flags;}
L4680b0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4620464u);r4=p;}
r3=LD(u32,4,(8u+r7),4620465u);
{u32 x=LD(u32,4,(4u+r7),4620468u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4620471u);
if((cf|zf))goto L4680c4;
L4680bf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4620484u,4620479u);r4=p;pc=t;goto out;}
L4680c4:steps+=5;
ST(u32,4,(4u+r6),r3,4620484u);
ST(u32,4,(0u+r6),r7,4620487u);
r0=r6;
{u32 x=LD(u32,4,r4,4620491u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4620492u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4680d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4620496u:goto L4680d0;
case 4620514u:goto L4680e2;
case 4620526u:goto L4680ee;
case 4620530u:goto L4680f2;
case 4620534u:goto L4680f6;
case 4620539u:goto L4680fb;
case 4620543u:goto L4680ff;
case 4620547u:goto L468103;
case 4620552u:goto L468108;
case 4620561u:goto L468111;
case 4620577u:goto L468121;
case 4620585u:goto L468129;
case 4620590u:goto L46812e;
case 4620604u:goto L46813c;
case 4620609u:goto L468141;
case 4620614u:goto L468146;
default:goto out_flags;}
L4680d0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4620496u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4620497u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4620498u);r4=p;}
r5=LD(u32,4,(24u+r4),4620499u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4620503u);r4=p;}
r6=r0;
r3=LD(u32,4,(4u+r6),4620506u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4620511u);r4=p;}
if(zf)goto L4680ee;
L4680e2:steps+=5;
r0=LD(u32,4,(8u+r6),4620514u);
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4680f2;
L4680ee:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L468111;
L4680f2:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4680fb;
L4680f6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4620539u,4620534u);r4=p;pc=t;goto out;}
L4680fb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468103;
L4680ff:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468108;
L468103:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4620552u,4620547u);r4=p;pc=t;goto out;}
L468108:steps+=3;
r7=LD(u32,4,(36u+r4),4620552u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L468111:steps+=6;
r2=LD(u32,4,(36u+r4),4620561u);
r1=LD(u32,4,(28u+r4),4620565u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4620569u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4620570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4620571u);r4=p;}
{u32 t=4629792u,p=r4-4;ST(u32,4,p,4620577u,4620572u);r4=p;pc=t;goto out;}
L468121:steps+=3;
r3=LD(u32,4,(4u+r6),4620577u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4620580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46812e;
L468129:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4620590u,4620585u);r4=p;pc=t;goto out;}
L46812e:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4620595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4620598u);
if(!(cf|zf))goto L468141;
L46813c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4620604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L468146;
L468141:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4620614u,4620609u);r4=p;pc=t;goto out;}
L468146:steps+=9;
r0=LD(u32,4,(24u+r4),4620614u);
ST(u32,4,(4u+r0),r7,4620618u);
{u32 x=LD(u32,4,r4,4620621u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4620622u);
{u32 x=LD(u32,4,r4,4620624u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4620625u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4620626u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4620627u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4620628u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4620640u:goto L468160;
case 4620652u:goto L46816c;
case 4620658u:goto L468172;
case 4620663u:goto L468177;
case 4620675u:goto L468183;
case 4620704u:goto L4681a0;
case 4620722u:goto L4681b2;
case 4620732u:goto L4681bc;
case 4620768u:goto L4681e0;
case 4620772u:goto L4681e4;
case 4620779u:goto L4681eb;
case 4620800u:goto L468200;
case 4620807u:goto L468207;
case 4620865u:goto L468241;
default:goto out_flags;}
L468160:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4620640u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4620641u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4620642u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4620643u);r4=p;}
r6=LD(u32,4,(24u+r4),4620644u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468172;
L46816c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4620652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468177;
L468172:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4620663u,4620658u);r4=p;pc=t;goto out;}
L468177:steps+=4;
r5=LD(u32,4,(28u+r4),4620663u);
r0=LD(u32,4,(36u+r4),4620667u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4681bc;
L468183:steps+=10;
r2=LD(u32,4,(20u+r4),4620675u);
r3=LD(u32,4,(8u+r7),4620679u);
ST(u8,1,(32u+r4),0u,4620682u);
r1=LD(u32,4,(32u+r4),4620687u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4620691u);r4=p;}
r1=LD(u32,4,(24u+r4),4620692u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4620696u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4620697u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4620698u);r4=p;}
{u32 t=4655184u,p=r4-4;ST(u32,4,p,4620704u,4620699u);r4=p;pc=t;goto out;}
L4681a0:steps+=7;
r2=LD(u32,4,(36u+r4),4620704u);
r6=r0;
r0=LD(u32,4,(8u+r7),4620710u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4620713u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4620714u);r4=p;}
r0=r6;
{u32 t=4657568u,p=r4-4;ST(u32,4,p,4620722u,4620717u);r4=p;pc=t;goto out;}
L4681b2:steps+=3;
ST(u32,4,(8u+r7),r6,4620722u);
r6=LD(u32,4,(48u+r4),4620725u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4681bc:steps+=8;
r0=LD(u32,4,(20u+r4),4620732u);
ST(u32,4,(0u+r0),r6,4620736u);
{u32 x=LD(u32,4,r4,4620738u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4620739u);
{u32 x=LD(u32,4,r4,4620742u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4620743u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4620744u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4620745u);r4+=24;goto out;}
L4681e0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L468200;
L4681e4:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4620772u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4620779u,4620774u);r4=p;pc=t;goto out;}
L4681eb:steps+=9;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4620787u);
ST(u32,4,(8u+r7),r0,4620790u);
ST(u32,4,(12u+r7),r6,4620793u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4620798u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4620799u);r4+=4;goto out;}
L468200:steps+=2;
r1=r6;
{u32 t=4650000u,p=r4-4;ST(u32,4,p,4620807u,4620802u);r4=p;pc=t;goto out;}
L468207:steps+=8;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4620812u);
ST(u32,4,(8u+r7),r0,4620815u);
ST(u32,4,(12u+r7),r6,4620818u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4620823u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4620824u);r4+=4;goto out;}
L468241:steps+=5;
ST(u32,4,(4u+r6),0u,4620865u);
ST(u32,4,(8u+r6),0u,4620872u);
ST(u32,4,(12u+r6),0u,4620879u);
{u32 x=LD(u32,4,r4,4620886u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4620887u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4620896u:goto L468260;
case 4620918u:goto L468276;
case 4620986u:goto L4682ba;
default:goto out_flags;}
L468260:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4620896u);r4=p;}
ST(u8,1,(0u+r4),0u,4620897u);
r0=LD(u32,4,(0u+r4),4620901u);
r1=LD(u32,4,(0u+r4),4620904u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4620907u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4620908u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4620909u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4620910u);r4=p;}
r1=r6;
{u32 t=4655248u,p=r4-4;ST(u32,4,p,4620918u,4620913u);r4=p;pc=t;goto out;}
L468276:steps+=5;
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4620928u);r4+=4;goto out;}
L4682ba:steps+=4;
r0=LD(u32,4,(12u+r0),4620986u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4620994u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4682d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4621008u:goto L4682d0;
case 4621023u:goto L4682df;
case 4621028u:goto L4682e4;
case 4621050u:goto L4682fa;
default:goto out_flags;}
L4682d0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4621008u);r4=p;}
r3=LD(u32,4,(8u+r7),4621009u);
{u32 x=LD(u32,4,(4u+r7),4621012u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4621015u);
if((cf|zf))goto L4682e4;
L4682df:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4621028u,4621023u);r4=p;pc=t;goto out;}
L4682e4:steps+=5;
ST(u32,4,(4u+r6),r3,4621028u);
ST(u32,4,(0u+r6),r7,4621031u);
r0=r6;
{u32 x=LD(u32,4,r4,4621035u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4621036u);r4+=4;goto out;}
L4682fa:steps+=4;
r0=LD(u32,4,(8u+r0),4621050u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4621058u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4621072u:goto L468310;
case 4621090u:goto L468322;
case 4621102u:goto L46832e;
case 4621106u:goto L468332;
case 4621110u:goto L468336;
case 4621115u:goto L46833b;
case 4621119u:goto L46833f;
case 4621123u:goto L468343;
case 4621128u:goto L468348;
case 4621137u:goto L468351;
case 4621154u:goto L468362;
case 4621162u:goto L46836a;
case 4621167u:goto L46836f;
case 4621181u:goto L46837d;
case 4621186u:goto L468382;
case 4621191u:goto L468387;
case 4621232u:goto L4683b0;
case 4621236u:goto L4683b4;
case 4621243u:goto L4683bb;
case 4621264u:goto L4683d0;
case 4621271u:goto L4683d7;
case 4621329u:goto L468411;
default:goto out_flags;}
L468310:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4621072u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4621073u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4621074u);r4=p;}
r5=LD(u32,4,(24u+r4),4621075u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4621079u);r4=p;}
r6=r0;
r3=LD(u32,4,(4u+r6),4621082u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4621087u);r4=p;}
if(zf)goto L46832e;
L468322:steps+=5;
r0=LD(u32,4,(8u+r6),4621090u);
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L468332;
L46832e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L468351;
L468332:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46833b;
L468336:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4621115u,4621110u);r4=p;pc=t;goto out;}
L46833b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468343;
L46833f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468348;
L468343:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4621128u,4621123u);r4=p;pc=t;goto out;}
L468348:steps+=3;
r7=LD(u32,4,(36u+r4),4621128u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L468351:steps+=6;
r2=LD(u32,4,(36u+r4),4621137u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4621141u);r4=p;}
r2=LD(u32,4,(32u+r4),4621142u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4621146u);r4=p;}
r1=r6;
{u32 t=4630736u,p=r4-4;ST(u32,4,p,4621154u,4621149u);r4=p;pc=t;goto out;}
L468362:steps+=3;
r3=LD(u32,4,(4u+r6),4621154u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4621157u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46836f;
L46836a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4621167u,4621162u);r4=p;pc=t;goto out;}
L46836f:steps+=5;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4621172u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4621175u);
if(!(cf|zf))goto L468382;
L46837d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4621181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L468387;
L468382:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4621191u,4621186u);r4=p;pc=t;goto out;}
L468387:steps+=9;
r0=LD(u32,4,(24u+r4),4621191u);
ST(u32,4,(4u+r0),r7,4621195u);
{u32 x=LD(u32,4,r4,4621198u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4621199u);
{u32 x=LD(u32,4,r4,4621201u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4621202u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4621203u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4621204u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4621205u);r4+=20;goto out;}
L4683b0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4683d0;
L4683b4:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4621236u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4621243u,4621238u);r4=p;pc=t;goto out;}
L4683bb:steps+=9;
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4621251u);
ST(u32,4,(8u+r7),r0,4621254u);
ST(u32,4,(12u+r7),r6,4621257u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4621262u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4621263u);r4+=4;goto out;}
L4683d0:steps+=2;
r1=r6;
{u32 t=4650240u,p=r4-4;ST(u32,4,p,4621271u,4621266u);r4=p;pc=t;goto out;}
L4683d7:steps+=8;
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4621276u);
ST(u32,4,(8u+r7),r0,4621279u);
ST(u32,4,(12u+r7),r6,4621282u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4621287u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4621288u);r4+=4;goto out;}
L468411:steps+=5;
ST(u32,4,(4u+r6),0u,4621329u);
ST(u32,4,(8u+r6),0u,4621336u);
ST(u32,4,(12u+r6),0u,4621343u);
{u32 x=LD(u32,4,r4,4621350u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4621351u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4621360u:goto L468430;
case 4621386u:goto L46844a;
case 4621450u:goto L46848a;
default:goto out_flags;}
L468430:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4621360u);r4=p;}
r1=LD(u32,4,(8u+r4),4621361u);
ST(u8,1,(0u+r4),0u,4621365u);
r0=LD(u32,4,(0u+r4),4621369u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4621372u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4621373u);r4=p;}
r1=LD(u32,4,(16u+r4),4621374u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4621378u);r4=p;}
r2=r6;
{u32 t=4655424u,p=r4-4;ST(u32,4,p,4621386u,4621381u);r4=p;pc=t;goto out;}
L46844a:steps+=5;
r0=r6;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4621396u);r4+=8;goto out;}
L46848a:steps+=4;
r0=LD(u32,4,(12u+r0),4621450u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4621458u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4684a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4621472u:goto L4684a0;
case 4621487u:goto L4684af;
case 4621492u:goto L4684b4;
default:goto out_flags;}
L4684a0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4621472u);r4=p;}
r3=LD(u32,4,(8u+r7),4621473u);
{u32 x=LD(u32,4,(4u+r7),4621476u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4621479u);
if((cf|zf))goto L4684b4;
L4684af:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4621492u,4621487u);r4=p;pc=t;goto out;}
L4684b4:steps+=5;
ST(u32,4,(4u+r6),r3,4621492u);
ST(u32,4,(0u+r6),r7,4621495u);
r0=r6;
{u32 x=LD(u32,4,r4,4621499u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4621500u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4684c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4621504u:goto L4684c0;
case 4621522u:goto L4684d2;
case 4621534u:goto L4684de;
case 4621538u:goto L4684e2;
case 4621542u:goto L4684e6;
case 4621547u:goto L4684eb;
case 4621551u:goto L4684ef;
case 4621555u:goto L4684f3;
case 4621560u:goto L4684f8;
case 4621569u:goto L468501;
case 4621585u:goto L468511;
case 4621593u:goto L468519;
case 4621598u:goto L46851e;
case 4621610u:goto L46852a;
case 4621615u:goto L46852f;
case 4621620u:goto L468534;
case 4621661u:goto L46855d;
case 4621665u:goto L468561;
case 4621672u:goto L468568;
case 4621690u:goto L46857a;
case 4621697u:goto L468581;
case 4621728u:goto L4685a0;
default:goto out_flags;}
L4684c0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4621504u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4621505u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4621506u);r4=p;}
r5=LD(u32,4,(24u+r4),4621507u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4621511u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4621514u);r4=p;}
r7=LD(u32,4,(4u+r6),4621515u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4684de;
L4684d2:steps+=5;
r0=LD(u32,4,(8u+r6),4621522u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4684e2;
L4684de:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L468501;
L4684e2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4684eb;
L4684e6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4621547u,4621542u);r4=p;pc=t;goto out;}
L4684eb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4684f3;
L4684ef:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4684f8;
L4684f3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4621560u,4621555u);r4=p;pc=t;goto out;}
L4684f8:steps+=3;
r3=LD(u32,4,(36u+r4),4621560u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L468501:steps+=6;
r2=LD(u32,4,(36u+r4),4621569u);
r0=LD(u32,4,(28u+r4),4621573u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4621577u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4621578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4621579u);r4=p;}
{u32 t=4631696u,p=r4-4;ST(u32,4,p,4621585u,4621580u);r4=p;pc=t;goto out;}
L468511:steps+=3;
r7=LD(u32,4,(4u+r6),4621585u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4621588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46851e;
L468519:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4621598u,4621593u);r4=p;pc=t;goto out;}
L46851e:steps+=4;
ST(u32,4,(36u+r4),r7,4621598u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4621605u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46852f;
L46852a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4621610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L468534;
L46852f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4621620u,4621615u);r4=p;pc=t;goto out;}
L468534:steps+=9;
r0=LD(u32,4,(24u+r4),4621620u);
ST(u32,4,(4u+r0),r7,4621624u);
{u32 x=LD(u32,4,r4,4621627u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4621628u);
{u32 x=LD(u32,4,r4,4621630u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4621631u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4621632u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4621633u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4621634u);r4+=20;goto out;}
L46855d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46857a;
L468561:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4621665u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4621672u,4621667u);r4=p;pc=t;goto out;}
L468568:steps+=7;
ST(u32,4,(4u+r7),r0,4621672u);
ST(u32,4,(8u+r7),r0,4621675u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4621681u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4621689u);r4+=4;goto out;}
L46857a:steps+=2;
r1=r6;
{u32 t=4650448u,p=r4-4;ST(u32,4,p,4621697u,4621692u);r4=p;pc=t;goto out;}
L468581:steps+=6;
ST(u32,4,(4u+r7),r0,4621697u);
ST(u32,4,(8u+r7),r0,4621700u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4621706u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4621711u);r4+=4;goto out;}
L4685a0:steps+=4;
ST(u32,4,(4u+r6),0u,4621728u);
ST(u32,4,(8u+r6),0u,4621735u);
ST(u32,4,(12u+r6),0u,4621742u);
{pc=LD(u32,4,r4,4621749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4685c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4621760u:goto L4685c0;
case 4621768u:goto L4685c8;
case 4621776u:goto L4685d0;
case 4621790u:goto L4685de;
case 4621791u:goto L4685df;
case 4621848u:goto L468618;
default:goto out_flags;}
L4685c0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L4685df;
L4685c8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4621768u);r4=p;}
r4=(0u+r4);
L4685d0:steps+=6;
r3=LD(u32,4,(0u+r2),4621776u);
ST(u32,4,(0u+r1),r3,4621778u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4621776u;goto out_flags;}goto L4685d0;}
L4685de:steps+=1;
{u32 x=LD(u32,4,r4,4621790u);r4+=4;r3=x;}
L4685df:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,4621794u);r4+=4;goto out;}
L468618:steps+=9;
r1=LD(u32,4,(12u+r1),4621848u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4621858u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4621858u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4621870u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4621872u:goto L468630;
case 4621887u:goto L46863f;
case 4621892u:goto L468644;
default:goto out_flags;}
L468630:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4621872u);r4=p;}
r3=LD(u32,4,(8u+r7),4621873u);
{u32 x=LD(u32,4,(4u+r7),4621876u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4621879u);
if((cf|zf))goto L468644;
L46863f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4621892u,4621887u);r4=p;pc=t;goto out;}
L468644:steps+=5;
ST(u32,4,(4u+r6),r3,4621892u);
ST(u32,4,(0u+r6),r7,4621895u);
r0=r6;
{u32 x=LD(u32,4,r4,4621899u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4621900u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4621904u:goto L468650;
case 4621922u:goto L468662;
case 4621948u:goto L46867c;
case 4621956u:goto L468684;
case 4621960u:goto L468688;
case 4621965u:goto L46868d;
case 4621973u:goto L468695;
case 4621977u:goto L468699;
case 4621982u:goto L46869e;
case 4622003u:goto L4686b3;
case 4622016u:goto L4686c0;
case 4622024u:goto L4686c8;
case 4622029u:goto L4686cd;
case 4622043u:goto L4686db;
case 4622048u:goto L4686e0;
case 4622053u:goto L4686e5;
default:goto out_flags;}
L468650:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4621904u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4621905u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4621906u);r4=p;}
r5=LD(u32,4,(28u+r4),4621907u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4621911u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4621912u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),4621915u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46867c;
L468662:steps+=10;
r3=LD(u32,4,(8u+r7),4621922u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4621934u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4621934u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L468684;
L46867c:steps+=3;
r3=LD(u32,4,(32u+r4),4621948u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4686b3;
L468684:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46868d;
L468688:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4621965u,4621960u);r4=p;pc=t;goto out;}
L46868d:steps+=3;
r3=LD(u32,4,(32u+r4),4621965u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468699;
L468695:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46869e;
L468699:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4621982u,4621977u);r4=p;pc=t;goto out;}
L46869e:steps+=8;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4621991u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4621991u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4686b3:steps+=5;
r2=LD(u32,4,(28u+r4),4622003u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4622007u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4622008u);r4=p;}
r1=r7;
{u32 t=4632496u,p=r4-4;ST(u32,4,p,4622016u,4622011u);r4=p;pc=t;goto out;}
L4686c0:steps+=3;
r3=LD(u32,4,(4u+r7),4622016u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4622019u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4686cd;
L4686c8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4622029u,4622024u);r4=p;pc=t;goto out;}
L4686cd:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4622034u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4622037u);
if(!(cf|zf))goto L4686e0;
L4686db:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4622043u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4686e5;
L4686e0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4622053u,4622048u);r4=p;pc=t;goto out;}
L4686e5:steps+=9;
r0=LD(u32,4,(24u+r4),4622053u);
ST(u32,4,(0u+r0),r7,4622057u);
{u32 x=LD(u32,4,r4,4622059u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4622060u);
{u32 x=LD(u32,4,r4,4622063u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4622064u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4622065u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4622066u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4622067u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4622080u:goto L468700;
case 4622091u:goto L46870b;
case 4622096u:goto L468710;
case 4622100u:goto L468714;
case 4622107u:goto L46871b;
case 4622128u:goto L468730;
case 4622135u:goto L468737;
default:goto out_flags;}
L468700:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4622080u);r4=p;}
r6=r0;
{u32 x=r6,y=(48806446u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L468710;
L46870b:steps+=1;
{pc=4633248u;goto out_flags;}
L468710:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L468730;
L468714:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4622100u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4622107u,4622102u);r4=p;pc=t;goto out;}
L46871b:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4622115u);
ST(u32,4,(8u+r7),r0,4622118u);
ST(u32,4,(12u+r7),r6,4622121u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4622126u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4622127u);r4+=4;goto out;}
L468730:steps+=2;
r1=r6;
{u32 t=4650672u,p=r4-4;ST(u32,4,p,4622135u,4622130u);r4=p;pc=t;goto out;}
L468737:steps+=8;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4622140u);
ST(u32,4,(8u+r7),r0,4622143u);
ST(u32,4,(12u+r7),r6,4622146u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4622151u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4622152u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4622160u:goto L468750;
case 4622168u:goto L468758;
case 4622176u:goto L468760;
case 4622181u:goto L468765;
case 4622188u:goto L46876c;
case 4622197u:goto L468775;
case 4622201u:goto L468779;
default:goto out_flags;}
L468750:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4622160u);r4=p;}
r6=LD(u32,4,(4u+r3),4622161u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468779;
L468758:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4622168u);r4=p;}
r7=LD(u32,4,(8u+r3),4622169u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46876c;
L468760:steps+=1;
{u32 t=4612880u,p=r4-4;ST(u32,4,p,4622181u,4622176u);r4=p;pc=t;goto out;}
L468765:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4622176u;goto out_flags;}goto L468760;}
L46876c:steps+=3;
r0=LD(u32,4,(4u+r3),4622188u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4622191u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4622197u,4622192u);r4=p;pc=t;goto out;}
L468775:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4622200u);r4+=4;r7=x;}
L468779:steps+=5;
ST(u32,4,(4u+r3),0u,4622201u);
ST(u32,4,(8u+r3),0u,4622208u);
ST(u32,4,(12u+r3),0u,4622215u);
{u32 x=LD(u32,4,r4,4622222u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4622223u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4622224u:goto L468790;
case 4622250u:goto L4687aa;
case 4622314u:goto L4687ea;
case 4622346u:goto L46880a;
default:goto out_flags;}
L468790:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4622224u);r4=p;}
r1=LD(u32,4,(8u+r4),4622225u);
ST(u8,1,(0u+r4),0u,4622229u);
r0=LD(u32,4,(0u+r4),4622233u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4622236u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4622237u);r4=p;}
r1=LD(u32,4,(16u+r4),4622238u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4622242u);r4=p;}
r2=r6;
{u32 t=4655648u,p=r4-4;ST(u32,4,p,4622250u,4622245u);r4=p;pc=t;goto out;}
L4687aa:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4622260u);r4+=8;goto out;}
L4687ea:steps+=4;
r0=LD(u32,4,(12u+r0),4622314u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4622322u);r4+=4;goto out;}
L46880a:steps+=4;
r0=LD(u32,4,(8u+r0),4622346u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4622354u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4622368u:goto L468820;
case 4622386u:goto L468832;
case 4622398u:goto L46883e;
case 4622402u:goto L468842;
case 4622406u:goto L468846;
case 4622411u:goto L46884b;
case 4622415u:goto L46884f;
case 4622419u:goto L468853;
case 4622424u:goto L468858;
case 4622433u:goto L468861;
case 4622450u:goto L468872;
case 4622458u:goto L46887a;
case 4622463u:goto L46887f;
case 4622477u:goto L46888d;
case 4622482u:goto L468892;
case 4622487u:goto L468897;
case 4622528u:goto L4688c0;
case 4622532u:goto L4688c4;
case 4622539u:goto L4688cb;
case 4622560u:goto L4688e0;
case 4622567u:goto L4688e7;
case 4622625u:goto L468921;
default:goto out_flags;}
L468820:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4622368u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4622369u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4622370u);r4=p;}
r5=LD(u32,4,(24u+r4),4622371u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4622375u);r4=p;}
r6=r0;
r3=LD(u32,4,(4u+r6),4622378u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4622383u);r4=p;}
if(zf)goto L46883e;
L468832:steps+=5;
r0=LD(u32,4,(8u+r6),4622386u);
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L468842;
L46883e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L468861;
L468842:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46884b;
L468846:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4622411u,4622406u);r4=p;pc=t;goto out;}
L46884b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468853;
L46884f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468858;
L468853:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4622424u,4622419u);r4=p;pc=t;goto out;}
L468858:steps+=3;
r7=LD(u32,4,(36u+r4),4622424u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L468861:steps+=6;
r2=LD(u32,4,(36u+r4),4622433u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4622437u);r4=p;}
r2=LD(u32,4,(32u+r4),4622438u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4622442u);r4=p;}
r1=r6;
{u32 t=4633488u,p=r4-4;ST(u32,4,p,4622450u,4622445u);r4=p;pc=t;goto out;}
L468872:steps+=3;
r3=LD(u32,4,(4u+r6),4622450u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4622453u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46887f;
L46887a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4622463u,4622458u);r4=p;pc=t;goto out;}
L46887f:steps+=5;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4622468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4622471u);
if(!(cf|zf))goto L468892;
L46888d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4622477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L468897;
L468892:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4622487u,4622482u);r4=p;pc=t;goto out;}
L468897:steps+=9;
r0=LD(u32,4,(24u+r4),4622487u);
ST(u32,4,(4u+r0),r7,4622491u);
{u32 x=LD(u32,4,r4,4622494u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4622495u);
{u32 x=LD(u32,4,r4,4622497u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4622498u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4622499u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4622500u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4622501u);r4+=20;goto out;}
L4688c0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4688e0;
L4688c4:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4622532u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4622539u,4622534u);r4=p;pc=t;goto out;}
L4688cb:steps+=9;
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4622547u);
ST(u32,4,(8u+r7),r0,4622550u);
ST(u32,4,(12u+r7),r6,4622553u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4622558u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4622559u);r4+=4;goto out;}
L4688e0:steps+=2;
r1=r6;
{u32 t=4650912u,p=r4-4;ST(u32,4,p,4622567u,4622562u);r4=p;pc=t;goto out;}
L4688e7:steps+=8;
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4622572u);
ST(u32,4,(8u+r7),r0,4622575u);
ST(u32,4,(12u+r7),r6,4622578u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4622583u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4622584u);r4+=4;goto out;}
L468921:steps+=5;
ST(u32,4,(4u+r6),0u,4622625u);
ST(u32,4,(8u+r6),0u,4622632u);
ST(u32,4,(12u+r6),0u,4622639u);
{u32 x=LD(u32,4,r4,4622646u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4622647u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4622656u:goto L468940;
case 4622682u:goto L46895a;
default:goto out_flags;}
L468940:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4622656u);r4=p;}
r1=LD(u32,4,(8u+r4),4622657u);
ST(u8,1,(0u+r4),0u,4622661u);
r0=LD(u32,4,(0u+r4),4622665u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4622668u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4622669u);r4=p;}
r1=LD(u32,4,(16u+r4),4622670u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4622674u);r4=p;}
r2=r6;
{u32 t=4655824u,p=r4-4;ST(u32,4,p,4622682u,4622677u);r4=p;pc=t;goto out;}
L46895a:steps+=5;
r0=r6;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4622692u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4622736u:goto L468990;
default:goto out_flags;}
L468990:steps+=2;
{u32 x=r0,y=(41u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4622739u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4689a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4622752u:goto L4689a0;
default:goto out_flags;}
L4689a0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4622755u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4689c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4622784u:goto L4689c0;
default:goto out_flags;}
L4689c0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4622787u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4622848u:goto L468a00;
case 4622889u:goto L468a29;
default:goto out_flags;}
L468a00:steps+=5;
r2=LD(u32,4,(4u+r1),4622848u);
r2=LD(u32,4,(0u+r2),4622851u);
ST(u32,4,(4u+r0),r2,4622853u);
ST(u32,4,(0u+r0),r1,4622856u);
{pc=LD(u32,4,r4,4622858u);r4+=4;goto out;}
L468a29:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,4622891u);
{pc=LD(u32,4,r4,4622893u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4622896u:goto L468a30;
case 4622945u:goto L468a61;
case 4622980u:goto L468a84;
case 4622998u:goto L468a96;
case 4623021u:goto L468aad;
case 4623037u:goto L468abd;
case 4623054u:goto L468ace;
case 4623070u:goto L468ade;
case 4623077u:goto L468ae5;
case 4623086u:goto L468aee;
case 4623090u:goto L468af2;
case 4623101u:goto L468afd;
case 4623104u:goto L468b00;
case 4623122u:goto L468b12;
case 4623131u:goto L468b1b;
case 4623140u:goto L468b24;
case 4623162u:goto L468b3a;
case 4623167u:goto L468b3f;
case 4623175u:goto L468b47;
case 4623203u:goto L468b63;
case 4623205u:goto L468b65;
case 4623213u:goto L468b6d;
case 4623235u:goto L468b83;
case 4623239u:goto L468b87;
case 4623247u:goto L468b8f;
case 4623275u:goto L468bab;
case 4623291u:goto L468bbb;
default:goto out_flags;}
L468a30:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4622896u);r4=p;}
{u32 x=7836088u,p=r4-4;ST(u32,4,p,x,4622898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4622903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4622909u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4622913u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4622914u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4622915u);r4=p;}
r0=LD(u32,4,(8474856u),4622916u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4622923u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4622928u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4622936u),y=(153391688u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L468aad;
L468a61:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4622945u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,4622949u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4622958u);
ST(u32,4,(48u+r4),r6,4622966u);
ST(u8,1,(32u+r4),0u,4622970u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4622980u,4622975u);r4=p;pc=t;goto out;}
L468a84:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4622984u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4622989u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4622998u,4622993u);r4=p;pc=t;goto out;}
L468a96:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4622998u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4623007u);r4=p;}
ST(u32,4,(56u+r4),7964372u,4623008u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4623021u,4623016u);r4=p;pc=t;goto out;}
L468aad:steps+=7;
r2=LD(u32,4,(116u+r4),4623021u);
r0=LD(u32,4,(4u+r7),4623025u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4623028u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4623029u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4623030u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4623031u);r4=p;}
{u32 t=4634976u,p=r4-4;ST(u32,4,p,4623037u,4623032u);r4=p;pc=t;goto out;}
L468abd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4623039u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4623047u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4623047u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L468ade;
L468ace:steps+=6;
ST(u32,4,(4u+r0),r5,4623054u);
r0=LD(u32,4,(4u+r7),4623057u);
ST(u32,4,(0u+r0),r5,4623060u);
r1=LD(u32,4,(4u+r7),4623062u);
ST(u32,4,(8u+r1),r5,4623065u);
goto L468b00;
L468ade:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4623070u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468af2;
L468ae5:steps+=4;
ST(u32,4,(0u+r6),r5,4623077u);
r0=LD(u32,4,(4u+r7),4623079u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4623082u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L468b00;
L468aee:steps+=2;
ST(u32,4,(0u+r0),r5,4623086u);
goto L468b00;
L468af2:steps+=4;
ST(u32,4,(8u+r6),r5,4623090u);
r0=LD(u32,4,(4u+r7),4623093u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4623096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L468b00;
L468afd:steps+=1;
ST(u32,4,(8u+r0),r5,4623101u);
L468b00:steps+=5;
r2=LD(u32,4,(4u+r5),4623104u);
{u32 x=LD(u8,1,(40u+r2),4623107u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L468bbb;
L468b12:steps+=4;
r1=LD(u32,4,(0u+r0),4623122u);
r2=LD(u32,4,(4u+r1),4623124u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4623127u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L468b65;
L468b1b:steps+=3;
r2=LD(u32,4,(8u+r2),4623131u);
{u32 x=LD(u8,1,(40u+r2),4623134u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L468b3a;
L468b24:steps+=8;
ST(u8,1,(40u+r1),((r3>>0)&255u),4623140u);
ST(u8,1,(40u+r2),((r3>>0)&255u),4623143u);
r2=LD(u32,4,(0u+r0),4623146u);
r1=LD(u32,4,(4u+r2),4623148u);
ST(u8,1,(40u+r1),0u,4623151u);
r2=LD(u32,4,(0u+r0),4623155u);
r6=LD(u32,4,(4u+r2),4623157u);
goto L468bab;
L468b3a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4623162u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L468b47;
L468b3f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4623167u);r4=p;}
r6=r1;
{u32 t=4634800u,p=r4-4;ST(u32,4,p,4623175u,4623170u);r4=p;pc=t;goto out;}
L468b47:steps+=9;
r0=LD(u32,4,(4u+r6),4623175u);
ST(u8,1,(40u+r0),((r3>>0)&255u),4623178u);
r1=LD(u32,4,(4u+r6),4623181u);
r2=LD(u32,4,(4u+r1),4623184u);
ST(u8,1,(40u+r2),0u,4623187u);
r0=LD(u32,4,(4u+r6),4623191u);
r1=LD(u32,4,(4u+r0),4623194u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4623197u);r4=p;}
{u32 t=4634896u,p=r4-4;ST(u32,4,p,4623203u,4623198u);r4=p;pc=t;goto out;}
L468b63:steps+=1;
goto L468bab;
L468b65:steps+=3;
r2=LD(u32,4,(0u+r2),4623205u);
{u32 x=LD(u8,1,(40u+r2),4623207u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L468b83;
L468b6d:steps+=8;
ST(u8,1,(40u+r1),((r3>>0)&255u),4623213u);
ST(u8,1,(40u+r2),((r3>>0)&255u),4623216u);
r2=LD(u32,4,(0u+r0),4623219u);
r1=LD(u32,4,(4u+r2),4623221u);
ST(u8,1,(40u+r1),0u,4623224u);
r2=LD(u32,4,(0u+r0),4623228u);
r6=LD(u32,4,(4u+r2),4623230u);
goto L468bab;
L468b83:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4623235u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L468b8f;
L468b87:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4623239u);r4=p;}
r6=r1;
{u32 t=4634896u,p=r4-4;ST(u32,4,p,4623247u,4623242u);r4=p;pc=t;goto out;}
L468b8f:steps+=9;
r0=LD(u32,4,(4u+r6),4623247u);
ST(u8,1,(40u+r0),((r3>>0)&255u),4623250u);
r1=LD(u32,4,(4u+r6),4623253u);
r2=LD(u32,4,(4u+r1),4623256u);
ST(u8,1,(40u+r2),0u,4623259u);
r0=LD(u32,4,(4u+r6),4623263u);
r1=LD(u32,4,(4u+r0),4623266u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4623269u);r4=p;}
{u32 t=4634800u,p=r4-4;ST(u32,4,p,4623275u,4623270u);r4=p;pc=t;goto out;}
L468bab:steps+=4;
r1=LD(u32,4,(4u+r6),4623275u);
{u32 x=LD(u8,1,(40u+r1),4623278u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4623122u;goto out_flags;}goto L468b12;}
L468bbb:steps+=14;
r2=LD(u32,4,(4u+r7),4623291u);
r0=LD(u32,4,(4u+r2),4623294u);
ST(u8,1,(40u+r0),((r3>>0)&255u),4623297u);
r0=LD(u32,4,(108u+r4),4623300u);
ST(u32,4,(4u+r0),r5,4623304u);
ST(u32,4,(0u+r0),r7,4623307u);
r1=LD(u32,4,(92u+r4),4623309u);
ST(u32,4,(0u+X->fs),r1,4623313u);
{u32 x=LD(u32,4,r4,4623320u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4623321u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4623322u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4623323u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4623327u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4623344u:goto L468bf0;
case 4623458u:goto L468c62;
default:goto out_flags;}
L468bf0:steps+=3;
r0=LD(u32,4,(4u+r0),4623344u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4623350u);r4+=4;goto out;}
L468c62:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4623460u);
{pc=LD(u32,4,r4,4623462u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4623488u:goto L468c80;
default:goto out_flags;}
L468c80:steps+=2;
r0=LD(u32,4,(4u+r0),4623488u);
{pc=LD(u32,4,r4,4623491u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4623504u:goto L468c90;
case 4623556u:goto L468cc4;
case 4623561u:goto L468cc9;
case 4623592u:goto L468ce8;
default:goto out_flags;}
L468c90:steps+=8;
r2=LD(u32,4,(0u+r1),4623504u);
ST(u32,4,(0u+r0),r2,4623506u);
r1=LD(u32,4,(4u+r1),4623508u);
r2=LD(u32,4,(4u+r4),4623511u);
ST(u32,4,(4u+r0),r1,4623515u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4623518u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),4623520u);
{pc=LD(u32,4,r4,4623523u);r4+=8;goto out;}
L468cc4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4623561u,4623556u);r4=p;pc=t;goto out;}
L468cc9:steps+=4;
ST(u32,4,(0u+r7),r6,4623561u);
ST(u32,4,(4u+r7),r3,4623563u);
r0=r7;
{pc=LD(u32,4,r4,4623568u);r4+=4;goto out;}
L468ce8:steps+=9;
r1=LD(u32,4,(12u+r1),4623592u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4623602u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4623602u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4623614u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4623616u:goto L468d00;
case 4623623u:goto L468d07;
case 4623624u:goto L468d08;
default:goto out_flags;}
L468d00:steps+=3;
r0=LD(u32,4,(4u+r1),4623616u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L468d08;
L468d07:steps+=1;
{pc=LD(u32,4,r4,4623623u);r4+=4;goto out;}
L468d08:steps+=9;
r1=LD(u32,4,(8u+r1),4623624u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4623634u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4623634u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4623646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4623648u:goto L468d20;
case 4623666u:goto L468d32;
case 4623692u:goto L468d4c;
case 4623700u:goto L468d54;
case 4623704u:goto L468d58;
case 4623709u:goto L468d5d;
case 4623717u:goto L468d65;
case 4623721u:goto L468d69;
case 4623726u:goto L468d6e;
case 4623747u:goto L468d83;
case 4623760u:goto L468d90;
case 4623768u:goto L468d98;
case 4623773u:goto L468d9d;
case 4623788u:goto L468dac;
case 4623793u:goto L468db1;
case 4623798u:goto L468db6;
case 4623838u:goto L468dde;
case 4623842u:goto L468de2;
case 4623849u:goto L468de9;
case 4623871u:goto L468dff;
case 4623878u:goto L468e06;
case 4623938u:goto L468e42;
default:goto out_flags;}
L468d20:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4623648u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4623649u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4623650u);r4=p;}
r5=LD(u32,4,(28u+r4),4623651u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4623655u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4623658u);r4=p;}
r7=LD(u32,4,(4u+r6),4623659u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468d4c;
L468d32:steps+=10;
r3=LD(u32,4,(8u+r6),4623666u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4623678u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4623678u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L468d54;
L468d4c:steps+=3;
r3=LD(u32,4,(32u+r4),4623692u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L468d83;
L468d54:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L468d5d;
L468d58:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4623709u,4623704u);r4=p;pc=t;goto out;}
L468d5d:steps+=3;
r3=LD(u32,4,(32u+r4),4623709u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468d69;
L468d65:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468d6e;
L468d69:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4623726u,4623721u);r4=p;pc=t;goto out;}
L468d6e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4623735u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4623735u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L468d83:steps+=5;
r2=LD(u32,4,(28u+r4),4623747u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4623751u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4623752u);r4=p;}
r1=r6;
{u32 t=4635440u,p=r4-4;ST(u32,4,p,4623760u,4623755u);r4=p;pc=t;goto out;}
L468d90:steps+=3;
r3=LD(u32,4,(4u+r6),4623760u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4623763u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L468d9d;
L468d98:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4623773u,4623768u);r4=p;pc=t;goto out;}
L468d9d:steps+=5;
r1=(0u+r7+(r7<<3));
r7=(0u+r3+(r1<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4623779u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4623782u);
if(!(cf|zf))goto L468db1;
L468dac:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4623788u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L468db6;
L468db1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4623798u,4623793u);r4=p;pc=t;goto out;}
L468db6:steps+=9;
r0=LD(u32,4,(24u+r4),4623798u);
ST(u32,4,(4u+r0),r7,4623802u);
{u32 x=LD(u32,4,r4,4623805u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4623806u);
{u32 x=LD(u32,4,r4,4623808u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4623809u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4623810u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4623811u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4623812u);r4+=20;goto out;}
L468dde:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L468dff;
L468de2:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4623842u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4623849u,4623844u);r4=p;pc=t;goto out;}
L468de9:steps+=9;
r1=(0u+r6+(r6<<3));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,4623855u);
ST(u32,4,(8u+r7),r0,4623858u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r2,4623864u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4623869u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4623870u);r4+=4;goto out;}
L468dff:steps+=2;
r1=r6;
{u32 t=4651184u,p=r4-4;ST(u32,4,p,4623878u,4623873u);r4=p;pc=t;goto out;}
L468e06:steps+=8;
r1=(0u+r6+(r6<<3));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,4623884u);
ST(u32,4,(8u+r7),r0,4623887u);
ST(u32,4,(12u+r7),r2,4623890u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4623895u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4623896u);r4+=4;goto out;}
L468e42:steps+=5;
ST(u32,4,(4u+r6),0u,4623938u);
ST(u32,4,(8u+r6),0u,4623945u);
ST(u32,4,(12u+r6),0u,4623952u);
{u32 x=LD(u32,4,r4,4623959u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4623960u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4623968u:goto L468e60;
case 4623994u:goto L468e7a;
case 4624068u:goto L468ec4;
case 4624073u:goto L468ec9;
case 4624104u:goto L468ee8;
default:goto out_flags;}
L468e60:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4623968u);r4=p;}
r1=LD(u32,4,(8u+r4),4623969u);
ST(u8,1,(0u+r4),0u,4623973u);
r0=LD(u32,4,(0u+r4),4623977u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4623980u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4623981u);r4=p;}
r1=LD(u32,4,(16u+r4),4623982u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4623986u);r4=p;}
r2=r6;
{u32 t=4656000u,p=r4-4;ST(u32,4,p,4623994u,4623989u);r4=p;pc=t;goto out;}
L468e7a:steps+=4;
r2=(0u+r6+(r6<<3));
r0=(0u+r7+(r2<<2));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4624003u);r4+=8;goto out;}
L468ec4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4624073u,4624068u);r4=p;pc=t;goto out;}
L468ec9:steps+=4;
ST(u32,4,(0u+r7),r6,4624073u);
ST(u32,4,(4u+r7),r3,4624075u);
r0=r7;
{pc=LD(u32,4,r4,4624080u);r4+=4;goto out;}
L468ee8:steps+=9;
r1=LD(u32,4,(12u+r1),4624104u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4624114u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4624114u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4624126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4624128u:goto L468f00;
case 4624135u:goto L468f07;
case 4624136u:goto L468f08;
default:goto out_flags;}
L468f00:steps+=3;
r0=LD(u32,4,(4u+r1),4624128u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L468f08;
L468f07:steps+=1;
{pc=LD(u32,4,r4,4624135u);r4+=4;goto out;}
L468f08:steps+=9;
r1=LD(u32,4,(8u+r1),4624136u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4624146u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4624146u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4624158u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f468f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4624160u:goto L468f20;
case 4624178u:goto L468f32;
case 4624204u:goto L468f4c;
case 4624212u:goto L468f54;
case 4624216u:goto L468f58;
case 4624221u:goto L468f5d;
case 4624229u:goto L468f65;
case 4624233u:goto L468f69;
case 4624238u:goto L468f6e;
case 4624259u:goto L468f83;
case 4624272u:goto L468f90;
case 4624280u:goto L468f98;
case 4624285u:goto L468f9d;
case 4624300u:goto L468fac;
case 4624305u:goto L468fb1;
case 4624310u:goto L468fb6;
case 4624350u:goto L468fde;
case 4624354u:goto L468fe2;
case 4624361u:goto L468fe9;
case 4624383u:goto L468fff;
case 4624390u:goto L469006;
case 4624450u:goto L469042;
default:goto out_flags;}
L468f20:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4624160u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4624161u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4624162u);r4=p;}
r5=LD(u32,4,(28u+r4),4624163u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4624167u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4624170u);r4=p;}
r7=LD(u32,4,(4u+r6),4624171u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468f4c;
L468f32:steps+=10;
r3=LD(u32,4,(8u+r6),4624178u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4624190u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4624190u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L468f54;
L468f4c:steps+=3;
r3=LD(u32,4,(32u+r4),4624204u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L468f83;
L468f54:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L468f5d;
L468f58:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4624221u,4624216u);r4=p;pc=t;goto out;}
L468f5d:steps+=3;
r3=LD(u32,4,(32u+r4),4624221u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468f69;
L468f65:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L468f6e;
L468f69:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4624238u,4624233u);r4=p;pc=t;goto out;}
L468f6e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4624247u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4624247u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L468f83:steps+=5;
r2=LD(u32,4,(28u+r4),4624259u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4624263u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4624264u);r4=p;}
r1=r6;
{u32 t=4636640u,p=r4-4;ST(u32,4,p,4624272u,4624267u);r4=p;pc=t;goto out;}
L468f90:steps+=3;
r3=LD(u32,4,(4u+r6),4624272u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4624275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L468f9d;
L468f98:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4624285u,4624280u);r4=p;pc=t;goto out;}
L468f9d:steps+=5;
r1=(0u+r7+(r7<<2));
r7=(0u+r3+(r1<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4624291u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4624294u);
if(!(cf|zf))goto L468fb1;
L468fac:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4624300u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L468fb6;
L468fb1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4624310u,4624305u);r4=p;pc=t;goto out;}
L468fb6:steps+=9;
r0=LD(u32,4,(24u+r4),4624310u);
ST(u32,4,(4u+r0),r7,4624314u);
{u32 x=LD(u32,4,r4,4624317u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4624318u);
{u32 x=LD(u32,4,r4,4624320u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4624321u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4624322u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4624323u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4624324u);r4+=20;goto out;}
L468fde:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L468fff;
L468fe2:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4624354u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4624361u,4624356u);r4=p;pc=t;goto out;}
L468fe9:steps+=9;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,4624367u);
ST(u32,4,(8u+r7),r0,4624370u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r2,4624376u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4624381u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4624382u);r4+=4;goto out;}
L468fff:steps+=2;
r1=r6;
{u32 t=4651408u,p=r4-4;ST(u32,4,p,4624390u,4624385u);r4=p;pc=t;goto out;}
L469006:steps+=8;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,4624396u);
ST(u32,4,(8u+r7),r0,4624399u);
ST(u32,4,(12u+r7),r2,4624402u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4624407u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4624408u);r4+=4;goto out;}
L469042:steps+=5;
ST(u32,4,(4u+r6),0u,4624450u);
ST(u32,4,(8u+r6),0u,4624457u);
ST(u32,4,(12u+r6),0u,4624464u);
{u32 x=LD(u32,4,r4,4624471u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4624472u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f469060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4624480u:goto L469060;
case 4624506u:goto L46907a;
case 4624580u:goto L4690c4;
case 4624585u:goto L4690c9;
case 4624616u:goto L4690e8;
default:goto out_flags;}
L469060:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4624480u);r4=p;}
r1=LD(u32,4,(8u+r4),4624481u);
ST(u8,1,(0u+r4),0u,4624485u);
r0=LD(u32,4,(0u+r4),4624489u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4624492u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4624493u);r4=p;}
r1=LD(u32,4,(16u+r4),4624494u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4624498u);r4=p;}
r2=r6;
{u32 t=4656160u,p=r4-4;ST(u32,4,p,4624506u,4624501u);r4=p;pc=t;goto out;}
L46907a:steps+=4;
r2=(0u+r6+(r6<<2));
r0=(0u+r7+(r2<<3));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4624515u);r4+=8;goto out;}
L4690c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4624585u,4624580u);r4=p;pc=t;goto out;}
L4690c9:steps+=4;
ST(u32,4,(0u+r7),r6,4624585u);
ST(u32,4,(4u+r7),r3,4624587u);
r0=r7;
{pc=LD(u32,4,r4,4624592u);r4+=4;goto out;}
L4690e8:steps+=9;
r1=LD(u32,4,(12u+r1),4624616u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4624626u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4624626u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4624638u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f469100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4624640u:goto L469100;
case 4624647u:goto L469107;
case 4624648u:goto L469108;
default:goto out_flags;}
L469100:steps+=3;
r0=LD(u32,4,(4u+r1),4624640u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L469108;
L469107:steps+=1;
{pc=LD(u32,4,r4,4624647u);r4+=4;goto out;}
L469108:steps+=9;
r1=LD(u32,4,(8u+r1),4624648u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4624658u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4624658u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4624670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f469120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4624672u:goto L469120;
case 4624690u:goto L469132;
case 4624716u:goto L46914c;
case 4624724u:goto L469154;
case 4624728u:goto L469158;
case 4624733u:goto L46915d;
case 4624741u:goto L469165;
case 4624745u:goto L469169;
case 4624750u:goto L46916e;
case 4624771u:goto L469183;
case 4624784u:goto L469190;
case 4624792u:goto L469198;
case 4624797u:goto L46919d;
case 4624812u:goto L4691ac;
case 4624817u:goto L4691b1;
case 4624822u:goto L4691b6;
case 4624862u:goto L4691de;
case 4624866u:goto L4691e2;
case 4624873u:goto L4691e9;
case 4624895u:goto L4691ff;
case 4624902u:goto L469206;
case 4624962u:goto L469242;
default:goto out_flags;}
L469120:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4624672u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4624673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4624674u);r4=p;}
r5=LD(u32,4,(28u+r4),4624675u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4624679u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4624682u);r4=p;}
r7=LD(u32,4,(4u+r6),4624683u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46914c;
L469132:steps+=10;
r3=LD(u32,4,(8u+r6),4624690u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4624702u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4624702u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L469154;
L46914c:steps+=3;
r3=LD(u32,4,(32u+r4),4624716u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L469183;
L469154:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46915d;
L469158:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4624733u,4624728u);r4=p;pc=t;goto out;}
L46915d:steps+=3;
r3=LD(u32,4,(32u+r4),4624733u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469169;
L469165:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46916e;
L469169:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4624750u,4624745u);r4=p;pc=t;goto out;}
L46916e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4624759u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4624759u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L469183:steps+=5;
r2=LD(u32,4,(28u+r4),4624771u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4624775u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4624776u);r4=p;}
r1=r6;
{u32 t=4637856u,p=r4-4;ST(u32,4,p,4624784u,4624779u);r4=p;pc=t;goto out;}
L469190:steps+=3;
r3=LD(u32,4,(4u+r6),4624784u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4624787u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46919d;
L469198:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4624797u,4624792u);r4=p;pc=t;goto out;}
L46919d:steps+=5;
r1=(0u+r7+(r7<<2));
r7=(0u+r3+(r1<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4624803u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4624806u);
if(!(cf|zf))goto L4691b1;
L4691ac:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4624812u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4691b6;
L4691b1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4624822u,4624817u);r4=p;pc=t;goto out;}
L4691b6:steps+=9;
r0=LD(u32,4,(24u+r4),4624822u);
ST(u32,4,(4u+r0),r7,4624826u);
{u32 x=LD(u32,4,r4,4624829u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4624830u);
{u32 x=LD(u32,4,r4,4624832u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4624833u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4624834u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4624835u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4624836u);r4+=20;goto out;}
L4691de:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4691ff;
L4691e2:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4624866u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4624873u,4624868u);r4=p;pc=t;goto out;}
L4691e9:steps+=9;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,4624879u);
ST(u32,4,(8u+r7),r0,4624882u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r2,4624888u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4624893u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4624894u);r4+=4;goto out;}
L4691ff:steps+=2;
r1=r6;
{u32 t=4651648u,p=r4-4;ST(u32,4,p,4624902u,4624897u);r4=p;pc=t;goto out;}
L469206:steps+=8;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,4624908u);
ST(u32,4,(8u+r7),r0,4624911u);
ST(u32,4,(12u+r7),r2,4624914u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4624919u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4624920u);r4+=4;goto out;}
L469242:steps+=5;
ST(u32,4,(4u+r6),0u,4624962u);
ST(u32,4,(8u+r6),0u,4624969u);
ST(u32,4,(12u+r6),0u,4624976u);
{u32 x=LD(u32,4,r4,4624983u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4624984u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f469260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4624992u:goto L469260;
case 4625018u:goto L46927a;
case 4625092u:goto L4692c4;
case 4625097u:goto L4692c9;
case 4625128u:goto L4692e8;
default:goto out_flags;}
L469260:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4624992u);r4=p;}
r1=LD(u32,4,(8u+r4),4624993u);
ST(u8,1,(0u+r4),0u,4624997u);
r0=LD(u32,4,(0u+r4),4625001u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4625004u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4625005u);r4=p;}
r1=LD(u32,4,(16u+r4),4625006u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4625010u);r4=p;}
r2=r6;
{u32 t=4656320u,p=r4-4;ST(u32,4,p,4625018u,4625013u);r4=p;pc=t;goto out;}
L46927a:steps+=4;
r2=(0u+r6+(r6<<2));
r0=(0u+r7+(r2<<3));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4625027u);r4+=8;goto out;}
L4692c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4625097u,4625092u);r4=p;pc=t;goto out;}
L4692c9:steps+=4;
ST(u32,4,(0u+r7),r6,4625097u);
ST(u32,4,(4u+r7),r3,4625099u);
r0=r7;
{pc=LD(u32,4,r4,4625104u);r4+=4;goto out;}
L4692e8:steps+=9;
r1=LD(u32,4,(12u+r1),4625128u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4625138u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4625138u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4625150u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f469300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4625152u:goto L469300;
case 4625159u:goto L469307;
case 4625160u:goto L469308;
default:goto out_flags;}
L469300:steps+=3;
r0=LD(u32,4,(4u+r1),4625152u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L469308;
L469307:steps+=1;
{pc=LD(u32,4,r4,4625159u);r4+=4;goto out;}
L469308:steps+=9;
r1=LD(u32,4,(8u+r1),4625160u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4625170u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4625170u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4625182u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f469320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4625184u:goto L469320;
case 4625202u:goto L469332;
case 4625228u:goto L46934c;
case 4625236u:goto L469354;
case 4625240u:goto L469358;
case 4625245u:goto L46935d;
case 4625253u:goto L469365;
case 4625257u:goto L469369;
case 4625262u:goto L46936e;
case 4625283u:goto L469383;
case 4625296u:goto L469390;
case 4625304u:goto L469398;
case 4625309u:goto L46939d;
case 4625324u:goto L4693ac;
case 4625329u:goto L4693b1;
case 4625334u:goto L4693b6;
case 4625374u:goto L4693de;
case 4625378u:goto L4693e2;
case 4625385u:goto L4693e9;
case 4625407u:goto L4693ff;
case 4625414u:goto L469406;
case 4625474u:goto L469442;
default:goto out_flags;}
L469320:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4625184u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625185u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4625186u);r4=p;}
r5=LD(u32,4,(28u+r4),4625187u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4625191u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4625194u);r4=p;}
r7=LD(u32,4,(4u+r6),4625195u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46934c;
L469332:steps+=10;
r3=LD(u32,4,(8u+r6),4625202u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4625214u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4625214u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L469354;
L46934c:steps+=3;
r3=LD(u32,4,(32u+r4),4625228u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L469383;
L469354:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46935d;
L469358:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4625245u,4625240u);r4=p;pc=t;goto out;}
L46935d:steps+=3;
r3=LD(u32,4,(32u+r4),4625245u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469369;
L469365:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46936e;
L469369:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4625262u,4625257u);r4=p;pc=t;goto out;}
L46936e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4625271u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4625271u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L469383:steps+=5;
r2=LD(u32,4,(28u+r4),4625283u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4625287u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625288u);r4=p;}
r1=r6;
{u32 t=4639072u,p=r4-4;ST(u32,4,p,4625296u,4625291u);r4=p;pc=t;goto out;}
L469390:steps+=3;
r3=LD(u32,4,(4u+r6),4625296u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4625299u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46939d;
L469398:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4625309u,4625304u);r4=p;pc=t;goto out;}
L46939d:steps+=5;
r1=(0u+r7+(r7<<2));
r7=(0u+r3+(r1<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4625315u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4625318u);
if(!(cf|zf))goto L4693b1;
L4693ac:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4625324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4693b6;
L4693b1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4625334u,4625329u);r4=p;pc=t;goto out;}
L4693b6:steps+=9;
r0=LD(u32,4,(24u+r4),4625334u);
ST(u32,4,(4u+r0),r7,4625338u);
{u32 x=LD(u32,4,r4,4625341u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4625342u);
{u32 x=LD(u32,4,r4,4625344u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4625345u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4625346u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4625347u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4625348u);r4+=20;goto out;}
L4693de:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4693ff;
L4693e2:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4625378u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4625385u,4625380u);r4=p;pc=t;goto out;}
L4693e9:steps+=9;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,4625391u);
ST(u32,4,(8u+r7),r0,4625394u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r2,4625400u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4625405u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4625406u);r4+=4;goto out;}
L4693ff:steps+=2;
r1=r6;
{u32 t=4651888u,p=r4-4;ST(u32,4,p,4625414u,4625409u);r4=p;pc=t;goto out;}
L469406:steps+=8;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,4625420u);
ST(u32,4,(8u+r7),r0,4625423u);
ST(u32,4,(12u+r7),r2,4625426u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4625431u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4625432u);r4+=4;goto out;}
L469442:steps+=5;
ST(u32,4,(4u+r6),0u,4625474u);
ST(u32,4,(8u+r6),0u,4625481u);
ST(u32,4,(12u+r6),0u,4625488u);
{u32 x=LD(u32,4,r4,4625495u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4625496u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f469460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4625504u:goto L469460;
case 4625530u:goto L46947a;
case 4625604u:goto L4694c4;
case 4625609u:goto L4694c9;
default:goto out_flags;}
L469460:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4625504u);r4=p;}
r1=LD(u32,4,(8u+r4),4625505u);
ST(u8,1,(0u+r4),0u,4625509u);
r0=LD(u32,4,(0u+r4),4625513u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4625516u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4625517u);r4=p;}
r1=LD(u32,4,(16u+r4),4625518u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4625522u);r4=p;}
r2=r6;
{u32 t=4656480u,p=r4-4;ST(u32,4,p,4625530u,4625525u);r4=p;pc=t;goto out;}
L46947a:steps+=4;
r2=(0u+r6+(r6<<2));
r0=(0u+r7+(r2<<3));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4625539u);r4+=8;goto out;}
L4694c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4625609u,4625604u);r4=p;pc=t;goto out;}
L4694c9:steps+=4;
ST(u32,4,(0u+r7),r6,4625609u);
ST(u32,4,(4u+r7),r3,4625611u);
r0=r7;
{pc=LD(u32,4,r4,4625616u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4694e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4625632u:goto L4694e0;
default:goto out_flags;}
L4694e0:steps+=2;
r0=71582788u;
{pc=LD(u32,4,r4,4625637u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4694f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4625648u:goto L4694f0;
case 4625663u:goto L4694ff;
default:goto out_flags;}
L4694f0:steps+=5;
r0=LD(u32,4,(4u+r4),4625648u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4625652u);r4=p;}
r0=LD(u32,4,(8u+r4),4625653u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4625657u);r4=p;}
{u32 t=4656624u,p=r4-4;ST(u32,4,p,4625663u,4625658u);r4=p;pc=t;goto out;}
L4694ff:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4625666u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f469510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4625680u:goto L469510;
case 4625742u:goto L46954e;
case 4625754u:goto L46955a;
case 4625780u:goto L469574;
case 4625784u:goto L469578;
case 4625788u:goto L46957c;
case 4625812u:goto L469594;
case 4625824u:goto L4695a0;
case 4625829u:goto L4695a5;
case 4625833u:goto L4695a9;
case 4625837u:goto L4695ad;
case 4625861u:goto L4695c5;
case 4625872u:goto L4695d0;
case 4625887u:goto L4695df;
case 4625899u:goto L4695eb;
case 4625904u:goto L4695f0;
case 4625908u:goto L4695f4;
case 4625912u:goto L4695f8;
case 4625936u:goto L469610;
case 4625943u:goto L469617;
case 4625950u:goto L46961e;
case 4625958u:goto L469626;
case 4625962u:goto L46962a;
case 4625969u:goto L469631;
case 4625977u:goto L469639;
case 4625984u:goto L469640;
case 4625987u:goto L469643;
case 4626019u:goto L469663;
case 4626041u:goto L469679;
case 4626069u:goto L469695;
case 4626079u:goto L46969f;
case 4626083u:goto L4696a3;
case 4626107u:goto L4696bb;
case 4626114u:goto L4696c2;
case 4626129u:goto L4696d1;
case 4626138u:goto L4696da;
case 4626141u:goto L4696dd;
case 4626181u:goto L469705;
case 4626193u:goto L469711;
case 4626199u:goto L469717;
case 4626211u:goto L469723;
case 4626246u:goto L469746;
case 4626255u:goto L46974f;
case 4626301u:goto L46977d;
case 4626330u:goto L46979a;
case 4626335u:goto L46979f;
case 4626356u:goto L4697b4;
case 4626365u:goto L4697bd;
case 4626376u:goto L4697c8;
case 4626389u:goto L4697d5;
case 4626403u:goto L4697e3;
case 4626406u:goto L4697e6;
case 4626416u:goto L4697f0;
case 4626425u:goto L4697f9;
case 4626428u:goto L4697fc;
case 4626451u:goto L469813;
case 4626460u:goto L46981c;
case 4626463u:goto L46981f;
case 4626487u:goto L469837;
default:goto out_flags;}
L469510:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4625680u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4625683u);r4=p;}
{u32 x=7836040u,p=r4-4;ST(u32,4,p,x,4625685u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4625690u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4625696u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4625700u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4625707u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4625710u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4625711u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4625712u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4625713u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4625717u);
ST(u32,4,(4294967280u+r5),r4,4625723u);
r0=(4294967216u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4625733u);r4=p;}
ST(u32,4,(4294967212u+r5),r3,4625734u);
{u32 t=4641632u,p=r4-4;ST(u32,4,p,4625742u,4625737u);r4=p;pc=t;goto out;}
L46954e:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,4625744u);
r6=LD(u32,4,(4u+r3),4625747u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469574;
L46955a:steps+=10;
r1=LD(u32,4,(12u+r3),4625754u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4625764u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4625764u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
L469574:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46957c;
L469578:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L469594;
L46957c:steps+=9;
r1=LD(u32,4,(8u+r3),4625788u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4625798u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4625798u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L469594:steps+=4;
r1=71582788u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4695a5;
L4695a0:steps+=1;
{u32 t=4626496u,p=r4-4;ST(u32,4,p,4625829u,4625824u);r4=p;pc=t;goto out;}
L4695a5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4695ad;
L4695a9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4695c5;
L4695ad:steps+=9;
r1=LD(u32,4,(8u+r3),4625837u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4625847u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4625847u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4695c5:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L469723;
L4695d0:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=71582788u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4695eb;
L4695df:steps+=3;
ST(u32,4,(4294967208u+r5),0u,4625887u);
r7=LD(u32,4,(4294967208u+r5),4625894u);
goto L4695f0;
L4695eb:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967208u+r5),r7,4625901u);
L4695f0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4695f8;
L4695f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L469610;
L4695f8:steps+=9;
r1=LD(u32,4,(8u+r3),4625912u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4625922u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4625922u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L469610:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L469626;
L469617:steps+=2;
r1=r3;
{u32 t=4613152u,p=r4-4;ST(u32,4,p,4625950u,4625945u);r4=p;pc=t;goto out;}
L46961e:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967208u+r5),r0,4625953u);
r7=r0;
L469626:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L469639;
L46962a:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4625962u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4625969u,4625964u);r4=p;pc=t;goto out;}
L469631:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967204u+r5),r0,4625972u);
goto L469643;
L469639:steps+=2;
r1=r7;
{u32 t=4649024u,p=r4-4;ST(u32,4,p,4625984u,4625979u);r4=p;pc=t;goto out;}
L469640:steps+=1;
ST(u32,4,(4294967204u+r5),r0,4625984u);
L469643:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4625987u);
r1=LD(u32,4,(4u+r3),4625991u);
ST(u8,1,(4294967212u+r5),0u,4625994u);
r2=LD(u32,4,(4294967212u+r5),4625998u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4626001u);r4=p;}
r2=LD(u32,4,(4294967212u+r5),4626002u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4626005u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4626006u);r4=p;}
ST(u32,4,(4294967200u+r5),r0,4626007u);
r0=LD(u32,4,(12u+r5),4626010u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4626013u);r4=p;}
{u32 t=4678096u,p=r4-4;ST(u32,4,p,4626019u,4626014u);r4=p;pc=t;goto out;}
L469663:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967216u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4626025u);r4=p;}
r6=1u;
r7=r0;
ST(u32,4,(4294967200u+r5),r0,4626033u);
{u32 t=4618512u,p=r4-4;ST(u32,4,p,4626041u,4626036u);r4=p;pc=t;goto out;}
L469679:steps+=11;
r1=LD(u32,4,(8u+r3),4626041u);
ST(u8,1,(4294967212u+r5),0u,4626044u);
r2=LD(u32,4,(4294967212u+r5),4626048u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4626051u);r4=p;}
r2=LD(u32,4,(4294967212u+r5),4626052u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4626055u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4626056u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4626057u);r4=p;}
r1=LD(u32,4,(12u+r5),4626058u);
ST(u32,4,(4294967200u+r5),r0,4626061u);
{u32 t=4678096u,p=r4-4;ST(u32,4,p,4626069u,4626064u);r4=p;pc=t;goto out;}
L469695:steps+=4;
r6=LD(u32,4,(4u+r3),4626069u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4696a3;
L46969f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4696bb;
L4696a3:steps+=9;
r1=LD(u32,4,(8u+r3),4626083u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4626093u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4626093u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4696bb:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(1u+r0);
if(zf)goto L4696dd;
L4696c2:steps+=6;
r0=LD(u32,4,(4294967212u+r5),4626114u);
r1=LD(u32,4,(8u+r3),4626117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4626120u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4626121u);r4=p;}
r0=r6;
{u32 t=4656624u,p=r4-4;ST(u32,4,p,4626129u,4626124u);r4=p;pc=t;goto out;}
L4696d1:steps+=3;
r2=LD(u32,4,(4u+r3),4626129u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4626132u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4626138u,4626133u);r4=p;pc=t;goto out;}
L4696da:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4696dd:steps+=14;
r0=LD(u32,4,(4294967208u+r5),4626141u);
r1=r0;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(4294967204u+r5),4626151u);
r2=(0u+r0+(r1<<2));
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r3),r2,4626164u);
r2=(0u+r0+(r1<<2));
ST(u32,4,(8u+r3),r2,4626170u);
ST(u32,4,(4u+r3),r0,4626173u);
goto L4697e6;
L469705:steps+=4;
r6=LD(u32,4,(4294967204u+r5),4626181u);
r1=LD(u32,4,(4294967200u+r5),4626184u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4626187u);r4=p;}
{u32 t=4625648u,p=r4-4;ST(u32,4,p,4626193u,4626188u);r4=p;pc=t;goto out;}
L469711:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4626193u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4626199u,4626194u);r4=p;pc=t;goto out;}
L469717:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4626202u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4626204u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4626211u,4626206u);r4=p;pc=t;goto out;}
L469723:steps+=14;
r7=LD(u32,4,(8u+r3),4626211u);
r6=LD(u32,4,(12u+r5),4626214u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4626226u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4626226u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4626243u);r4=p;}
if(!cf)goto L4697bd;
L469746:steps+=3;
r2=(60u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4626249u);r4=p;}
{u32 t=4648912u,p=r4-4;ST(u32,4,p,4626255u,4626250u);r4=p;pc=t;goto out;}
L46974f:steps+=16;
ST(u8,1,(4294967292u+r5),3u,4626255u);
r7=LD(u32,4,(8u+r3),4626259u);
r1=(4294967216u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4626265u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4626275u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4626275u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4618512u,p=r4-4;ST(u32,4,p,4626301u,4626296u);r4=p;pc=t;goto out;}
L46977d:steps+=8;
r0=LD(u32,4,(12u+r5),4626301u);
ST(u32,4,(4294967292u+r5),0u,4626304u);
{u32 x=LD(u32,4,(8u+r3),4626311u),y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4626311u);}
r3=LD(u32,4,(8u+r3),4626315u);
{u32 x=r3,y=(4294967236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4626321u);r4=p;}
r7=(4294967216u+r5);
{u32 t=4656768u,p=r4-4;ST(u32,4,p,4626330u,4626325u);r4=p;pc=t;goto out;}
L46979a:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4697e6;
L46979f:steps+=7;
r1=LD(u32,4,(4294967212u+r5),4626335u);
r2=LD(u32,4,(12u+r5),4626338u);
r1=LD(u32,4,(8u+r1),4626341u);
{u32 x=r2,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4626350u);r4=p;}
{u32 t=4625648u,p=r4-4;ST(u32,4,p,4626356u,4626351u);r4=p;pc=t;goto out;}
L4697b4:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4626356u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4626358u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4626365u,4626360u);r4=p;pc=t;goto out;}
L4697bd:steps+=4;
r0=(4294967236u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4626368u);r4=p;}
r2=r7;
{u32 t=4648912u,p=r4-4;ST(u32,4,p,4626376u,4626371u);r4=p;pc=t;goto out;}
L4697c8:steps+=5;
ST(u32,4,(8u+r3),r0,4626376u);
r0=(4294967236u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4626382u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4626383u);r4=p;}
{u32 t=4648976u,p=r4-4;ST(u32,4,p,4626389u,4626384u);r4=p;pc=t;goto out;}
L4697d5:steps+=5;
r0=(60u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4626392u);r4=p;}
r7=(4294967216u+r5);
r0=r6;
{u32 t=4656768u,p=r4-4;ST(u32,4,p,4626403u,4626398u);r4=p;pc=t;goto out;}
L4697e3:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4697e6:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(4294967268u+r5),4626411u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4697fc;
L4697f0:steps+=3;
r1=LD(u32,4,(4294967248u+r5),4626416u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4626419u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4626425u,4626420u);r4=p;pc=t;goto out;}
L4697f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4697fc:steps+=5;
{u32 x=LD(u32,4,(4294967240u+r5),4626428u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),15u,4626431u);
ST(u32,4,(4294967264u+r5),0u,4626438u);
ST(u8,1,(4294967248u+r5),0u,4626445u);
if(cf)goto L46981f;
L469813:steps+=3;
r2=LD(u32,4,(4294967220u+r5),4626451u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4626454u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4626460u,4626455u);r4=p;pc=t;goto out;}
L46981c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46981f:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4626463u);
ST(u32,4,(0u+X->fs),r1,4626466u);
{u32 x=LD(u32,4,r4,4626473u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4626474u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4626475u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4626476u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4626477u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4626487u,4626482u);r4=p;pc=t;goto out;}
L469837:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4626489u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4626490u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f469840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4626496u:goto L469840;
case 4626574u:goto L46988e;
case 4626596u:goto L4698a4;
case 4626619u:goto L4698bb;
case 4626671u:goto L4698ef;
default:goto out_flags;}
L469840:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4626496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4626502u);r4=p;}
{u32 x=7835992u,p=r4-4;ST(u32,4,p,x,4626504u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4626509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4626515u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4626519u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4626526u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4626531u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4626537u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4626539u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4626548u);
ST(u32,4,(36u+r4),0u,4626556u);
ST(u8,1,(20u+r4),0u,4626564u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4626574u,4626569u);r4=p;pc=t;goto out;}
L46988e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4626578u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4626583u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4626596u,4626591u);r4=p;pc=t;goto out;}
L4698a4:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4626596u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4626605u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4626606u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4626619u,4626614u);r4=p;pc=t;goto out;}
L4698bb:steps+=1;
X->fpc=4626619u;X->fault=2;goto fault;
L4698ef:steps+=1;
{pc=4649024u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f469900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4626688u:goto L469900;
default:goto out_flags;}
L469900:steps+=2;
r0=119304647u;
{pc=LD(u32,4,r4,4626693u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f469930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4626736u:goto L469930;
case 4626817u:goto L469981;
case 4626839u:goto L469997;
case 4626843u:goto L46999b;
case 4626867u:goto L4699b3;
case 4626871u:goto L4699b7;
case 4626875u:goto L4699bb;
case 4626897u:goto L4699d1;
case 4626909u:goto L4699dd;
case 4626914u:goto L4699e2;
case 4626918u:goto L4699e6;
case 4626922u:goto L4699ea;
case 4626944u:goto L469a00;
case 4626955u:goto L469a0b;
case 4626970u:goto L469a1a;
case 4626977u:goto L469a21;
case 4626982u:goto L469a26;
case 4626986u:goto L469a2a;
case 4626990u:goto L469a2e;
case 4627012u:goto L469a44;
case 4627019u:goto L469a4b;
case 4627026u:goto L469a52;
case 4627034u:goto L469a5a;
case 4627038u:goto L469a5e;
case 4627044u:goto L469a64;
case 4627052u:goto L469a6c;
case 4627059u:goto L469a73;
case 4627062u:goto L469a76;
case 4627095u:goto L469a97;
case 4627129u:goto L469ab9;
case 4627161u:goto L469ad9;
case 4627171u:goto L469ae3;
case 4627175u:goto L469ae7;
case 4627197u:goto L469afd;
case 4627201u:goto L469b01;
case 4627215u:goto L469b0f;
case 4627224u:goto L469b18;
case 4627227u:goto L469b1b;
case 4627260u:goto L469b3c;
case 4627277u:goto L469b4d;
case 4627283u:goto L469b53;
case 4627295u:goto L469b5f;
case 4627328u:goto L469b80;
case 4627337u:goto L469b89;
case 4627381u:goto L469bb5;
case 4627403u:goto L469bcb;
case 4627427u:goto L469be3;
case 4627439u:goto L469bef;
case 4627450u:goto L469bfa;
case 4627463u:goto L469c07;
case 4627471u:goto L469c0f;
case 4627479u:goto L469c17;
case 4627485u:goto L469c1d;
case 4627494u:goto L469c26;
case 4627497u:goto L469c29;
case 4627521u:goto L469c41;
default:goto out_flags;}
L469930:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4626736u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4626739u);r4=p;}
{u32 x=7835944u,p=r4-4;ST(u32,4,p,x,4626741u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4626746u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4626752u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4626756u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4626763u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4626766u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4626767u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4626768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4626769u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4626773u);
ST(u32,4,(4294967280u+r5),r4,4626779u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4626782u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4626790u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4626791u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967236u+r5),r3,4626795u);
ST(u32,4,(4294967264u+r5),15u,4626798u);
ST(u32,4,(4294967260u+r5),r7,4626805u);
ST(u8,1,(4294967244u+r5),0u,4626808u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4626817u,4626812u);r4=p;pc=t;goto out;}
L469981:steps+=8;
r0=LD(u32,4,(28u+r6),4626817u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4626820u)))<<0)&255u);
ST(u32,4,(4294967268u+r5),r0,4626823u);
ST(u8,1,(4294967272u+r5),((r1>>0)&255u),4626826u);
ST(u32,4,(4294967292u+r5),r7,4626829u);
r1=LD(u32,4,(4u+r3),4626832u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46999b;
L469997:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4699b3;
L46999b:steps+=9;
r2=LD(u32,4,(12u+r3),4626843u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4626853u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4626853u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L4699b3:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4699bb;
L4699b7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4699d1;
L4699bb:steps+=8;
r2=LD(u32,4,(8u+r3),4626875u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4626885u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4626885u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4699d1:steps+=4;
r2=119304647u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4699e2;
L4699dd:steps+=1;
{u32 t=4627536u,p=r4-4;ST(u32,4,p,4626914u,4626909u);r4=p;pc=t;goto out;}
L4699e2:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4699ea;
L4699e6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L469a00;
L4699ea:steps+=8;
r2=LD(u32,4,(8u+r3),4626922u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4626932u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4626932u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L469a00:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L469b5f;
L469a0b:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=119304647u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L469a21;
L469a1a:steps+=3;
ST(u32,4,(4294967232u+r5),r7,4626970u);
r6=r7;
goto L469a26;
L469a21:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967232u+r5),r6,4626979u);
L469a26:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L469a2e;
L469a2a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L469a44;
L469a2e:steps+=8;
r2=LD(u32,4,(8u+r3),4626990u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4627000u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4627000u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L469a44:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L469a5a;
L469a4b:steps+=2;
r1=r3;
{u32 t=4613584u,p=r4-4;ST(u32,4,p,4627026u,4627021u);r4=p;pc=t;goto out;}
L469a52:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967232u+r5),r0,4627029u);
r6=r0;
L469a5a:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L469a6c;
L469a5e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4627038u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4627044u,4627039u);r4=p;pc=t;goto out;}
L469a64:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967228u+r5),r0,4627047u);
goto L469a76;
L469a6c:steps+=2;
r1=r6;
{u32 t=4649296u,p=r4-4;ST(u32,4,p,4627059u,4627054u);r4=p;pc=t;goto out;}
L469a73:steps+=1;
ST(u32,4,(4294967228u+r5),r0,4627059u);
L469a76:steps+=12;
r7=LD(u32,4,(12u+r5),4627062u);
ST(u8,1,(4294967292u+r5),1u,4627065u);
r2=LD(u32,4,(4u+r3),4627069u);
ST(u8,1,(4294967236u+r5),0u,4627072u);
r1=LD(u32,4,(4294967236u+r5),4627076u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4627079u);r4=p;}
r1=LD(u32,4,(4294967236u+r5),4627080u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4627083u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627084u);r4=p;}
r1=r7;
ST(u32,4,(4294967224u+r5),r0,4627087u);
{u32 t=4678256u,p=r4-4;ST(u32,4,p,4627095u,4627090u);r4=p;pc=t;goto out;}
L469a97:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(4294967236u+r5),0u,4627100u);
r2=LD(u32,4,(4294967236u+r5),4627104u);
r0=LD(u32,4,(4294967236u+r5),4627107u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4627110u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627111u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4627112u);r4=p;}
r1=(4294967240u+r5);
r2=1u;
ST(u32,4,(4294967224u+r5),r6,4627121u);
{u32 t=4654416u,p=r4-4;ST(u32,4,p,4627129u,4627124u);r4=p;pc=t;goto out;}
L469ab9:steps+=12;
r1=LD(u32,4,(8u+r3),4627129u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967236u+r5),0u,4627135u);
r2=LD(u32,4,(4294967236u+r5),4627139u);
r0=LD(u32,4,(4294967236u+r5),4627142u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4627145u);r4=p;}
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627149u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4627150u);r4=p;}
r2=r7;
ST(u32,4,(4294967224u+r5),r6,4627153u);
{u32 t=4678256u,p=r4-4;ST(u32,4,p,4627161u,4627156u);r4=p;pc=t;goto out;}
L469ad9:steps+=4;
r1=LD(u32,4,(4u+r3),4627161u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L469ae7;
L469ae3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L469afd;
L469ae7:steps+=8;
r2=LD(u32,4,(8u+r3),4627175u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4627185u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4627185u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L469afd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469b1b;
L469b01:steps+=5;
r2=LD(u32,4,(4294967236u+r5),4627201u);
r7=LD(u32,4,(8u+r3),4627204u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4627207u);r4=p;}
r0=r1;
{u32 t=4656896u,p=r4-4;ST(u32,4,p,4627215u,4627210u);r4=p;pc=t;goto out;}
L469b0f:steps+=3;
r0=LD(u32,4,(4u+r3),4627215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627218u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4627224u,4627219u);r4=p;pc=t;goto out;}
L469b18:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L469b1b:steps+=10;
r0=LD(u32,4,(4294967232u+r5),4627227u);
r1=(0u+r0+(r0<<3));
r0=LD(u32,4,(4294967228u+r5),4627233u);
r2=(0u+r0+(r1<<2));
r1=(9u+r6+(r6<<3));
ST(u32,4,(12u+r3),r2,4627243u);
r2=(0u+r0+(r1<<2));
ST(u32,4,(8u+r3),r2,4627249u);
ST(u32,4,(4u+r3),r0,4627252u);
goto L469c17;
L469b3c:steps+=6;
r0=LD(u32,4,(4294967236u+r5),4627260u);
r6=LD(u32,4,(4294967228u+r5),4627263u);
r7=LD(u32,4,(4294967224u+r5),4627266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627269u);r4=p;}
r0=r6;
{u32 t=4656896u,p=r4-4;ST(u32,4,p,4627277u,4627272u);r4=p;pc=t;goto out;}
L469b4d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4627277u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4627283u,4627278u);r4=p;pc=t;goto out;}
L469b53:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4627286u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4627288u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4627295u,4627290u);r4=p;pc=t;goto out;}
L469b5f:steps+=13;
r7=LD(u32,4,(8u+r3),4627295u);
r6=LD(u32,4,(12u+r5),4627298u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4627310u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4627310u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4627325u);r4=p;}
if(!cf)goto L469bef;
L469b80:steps+=3;
r2=(36u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4627331u);r4=p;}
{u32 t=4649152u,p=r4-4;ST(u32,4,p,4627337u,4627332u);r4=p;pc=t;goto out;}
L469b89:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4627337u);
r7=LD(u32,4,(8u+r3),4627341u);
r2=(4294967240u+r5);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4627351u);r4=p;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4627357u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4627357u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4619104u,p=r4-4;ST(u32,4,p,4627381u,4627376u);r4=p;pc=t;goto out;}
L469bb5:steps+=6;
r0=LD(u32,4,(12u+r5),4627381u);
ST(u32,4,(4294967292u+r5),0u,4627384u);
{u32 x=LD(u32,4,(8u+r3),4627391u),y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4627391u);}
r3=LD(u32,4,(8u+r3),4627395u);
{u32 x=r3,y=(4294967260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L469c0f;
L469bcb:steps+=8;
r2=LD(u32,4,(4294967236u+r5),4627403u);
r1=LD(u32,4,(4294967236u+r5),4627406u);
r7=LD(u32,4,(8u+r2),4627409u);
r0=LD(u32,4,(12u+r5),4627412u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4627415u);r4=p;}
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4656896u,p=r4-4;ST(u32,4,p,4627427u,4627422u);r4=p;pc=t;goto out;}
L469be3:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4627430u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4627432u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4627439u,4627434u);r4=p;pc=t;goto out;}
L469bef:steps+=4;
r0=(4294967260u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627442u);r4=p;}
r2=r7;
{u32 t=4649152u,p=r4-4;ST(u32,4,p,4627450u,4627445u);r4=p;pc=t;goto out;}
L469bfa:steps+=5;
ST(u32,4,(8u+r3),r0,4627450u);
r0=(4294967260u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627456u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4627457u);r4=p;}
{u32 t=4649248u,p=r4-4;ST(u32,4,p,4627463u,4627458u);r4=p;pc=t;goto out;}
L469c07:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(36u+r6);
r0=r6;
L469c0f:steps+=2;
r7=(4294967240u+r5);
{u32 t=4649200u,p=r4-4;ST(u32,4,p,4627479u,4627474u);r4=p;pc=t;goto out;}
L469c17:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),4627479u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L469c29;
L469c1d:steps+=3;
r0=LD(u32,4,(4294967244u+r5),4627485u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627488u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4627494u,4627489u);r4=p;pc=t;goto out;}
L469c26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L469c29:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4627497u);
ST(u32,4,(0u+X->fs),r1,4627500u);
{u32 x=LD(u32,4,r4,4627507u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4627508u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4627509u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4627510u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4627511u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4627521u,4627516u);r4=p;pc=t;goto out;}
L469c41:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4627523u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4627524u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f469c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4627536u:goto L469c50;
case 4627614u:goto L469c9e;
case 4627636u:goto L469cb4;
case 4627659u:goto L469ccb;
case 4627711u:goto L469cff;
default:goto out_flags;}
L469c50:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4627536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4627542u);r4=p;}
{u32 x=7835896u,p=r4-4;ST(u32,4,p,x,4627544u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4627549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627555u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4627559u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627566u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4627571u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4627577u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4627579u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4627588u);
ST(u32,4,(36u+r4),0u,4627596u);
ST(u8,1,(20u+r4),0u,4627604u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4627614u,4627609u);r4=p;pc=t;goto out;}
L469c9e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627618u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4627623u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4627636u,4627631u);r4=p;pc=t;goto out;}
L469cb4:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4627636u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4627645u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4627646u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4627659u,4627654u);r4=p;pc=t;goto out;}
L469ccb:steps+=1;
X->fpc=4627659u;X->fault=2;goto fault;
L469cff:steps+=1;
{pc=4649296u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f469d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4627728u:goto L469d10;
default:goto out_flags;}
L469d10:steps+=2;
r0=44739242u;
{pc=LD(u32,4,r4,4627733u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f469d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4627744u:goto L469d20;
case 4627751u:goto L469d27;
case 4627756u:goto L469d2c;
case 4627763u:goto L469d33;
default:goto out_flags;}
L469d20:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4627744u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469d33;
L469d27:steps+=1;
{u32 t=4605088u,p=r4-4;ST(u32,4,p,4627756u,4627751u);r4=p;pc=t;goto out;}
L469d2c:steps+=3;
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4627751u;goto out_flags;}goto L469d27;}
L469d33:steps+=2;
{u32 x=LD(u32,4,r4,4627763u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4627764u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f469d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4627776u:goto L469d40;
case 4627838u:goto L469d7e;
case 4627850u:goto L469d8a;
case 4627854u:goto L469d8e;
case 4627878u:goto L469da6;
case 4627882u:goto L469daa;
case 4627886u:goto L469dae;
case 4627908u:goto L469dc4;
case 4627920u:goto L469dd0;
case 4627925u:goto L469dd5;
case 4627929u:goto L469dd9;
case 4627933u:goto L469ddd;
case 4627955u:goto L469df3;
case 4627966u:goto L469dfe;
case 4627981u:goto L469e0d;
case 4627988u:goto L469e14;
case 4627993u:goto L469e19;
case 4627997u:goto L469e1d;
case 4628001u:goto L469e21;
case 4628023u:goto L469e37;
case 4628030u:goto L469e3e;
case 4628037u:goto L469e45;
case 4628045u:goto L469e4d;
case 4628049u:goto L469e51;
case 4628055u:goto L469e57;
case 4628066u:goto L469e62;
case 4628073u:goto L469e69;
case 4628079u:goto L469e6f;
case 4628114u:goto L469e92;
case 4628151u:goto L469eb7;
case 4628187u:goto L469edb;
case 4628197u:goto L469ee5;
case 4628201u:goto L469ee9;
case 4628223u:goto L469eff;
case 4628227u:goto L469f03;
case 4628237u:goto L469f0d;
case 4628246u:goto L469f16;
case 4628249u:goto L469f19;
case 4628289u:goto L469f41;
case 4628308u:goto L469f54;
case 4628314u:goto L469f5a;
case 4628326u:goto L469f66;
case 4628359u:goto L469f87;
case 4628368u:goto L469f90;
case 4628412u:goto L469fbc;
case 4628441u:goto L469fd9;
case 4628446u:goto L469fde;
case 4628466u:goto L469ff2;
case 4628475u:goto L469ffb;
case 4628486u:goto L46a006;
case 4628499u:goto L46a013;
case 4628513u:goto L46a021;
case 4628516u:goto L46a024;
case 4628524u:goto L46a02c;
case 4628548u:goto L46a044;
default:goto out_flags;}
L469d40:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4627776u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4627779u);r4=p;}
{u32 x=7835848u,p=r4-4;ST(u32,4,p,x,4627781u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4627786u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627792u);r4=p;}
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4627796u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4627803u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4627806u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4627807u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4627808u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627809u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4627813u);
ST(u32,4,(4294967280u+r5),r4,4627819u);
r0=(4294967176u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4627829u);r4=p;}
ST(u32,4,(4294967172u+r5),r3,4627830u);
{u32 t=4641808u,p=r4-4;ST(u32,4,p,4627838u,4627833u);r4=p;pc=t;goto out;}
L469d7e:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,4627840u);
r1=LD(u32,4,(4u+r3),4627843u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L469d8e;
L469d8a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L469da6;
L469d8e:steps+=9;
r2=LD(u32,4,(12u+r3),4627854u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4627864u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4627864u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L469da6:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L469dae;
L469daa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L469dc4;
L469dae:steps+=8;
r2=LD(u32,4,(8u+r3),4627886u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4627896u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4627896u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L469dc4:steps+=4;
r2=44739242u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L469dd5;
L469dd0:steps+=1;
{u32 t=4628560u,p=r4-4;ST(u32,4,p,4627925u,4627920u);r4=p;pc=t;goto out;}
L469dd5:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L469ddd;
L469dd9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L469df3;
L469ddd:steps+=8;
r2=LD(u32,4,(8u+r3),4627933u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4627943u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4627943u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L469df3:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L469f66;
L469dfe:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=44739242u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L469e14;
L469e0d:steps+=3;
ST(u32,4,(4294967168u+r5),r7,4627981u);
r6=r7;
goto L469e19;
L469e14:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967168u+r5),r6,4627990u);
L469e19:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L469e21;
L469e1d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L469e37;
L469e21:steps+=8;
r2=LD(u32,4,(8u+r3),4628001u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4628011u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4628011u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L469e37:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L469e4d;
L469e3e:steps+=2;
r1=r3;
{u32 t=4613920u,p=r4-4;ST(u32,4,p,4628037u,4628032u);r4=p;pc=t;goto out;}
L469e45:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967168u+r5),r0,4628040u);
r6=r0;
L469e4d:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L469e62;
L469e51:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4628049u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4628055u,4628050u);r4=p;pc=t;goto out;}
L469e57:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967164u+r5),r0,4628058u);
goto L469e6f;
L469e62:steps+=2;
r1=r6;
{u32 t=4649520u,p=r4-4;ST(u32,4,p,4628073u,4628068u);r4=p;pc=t;goto out;}
L469e69:steps+=1;
ST(u32,4,(4294967164u+r5),r0,4628073u);
L469e6f:steps+=12;
r7=LD(u32,4,(12u+r5),4628079u);
ST(u8,1,(4294967292u+r5),1u,4628082u);
r1=LD(u32,4,(4u+r3),4628086u);
ST(u8,1,(4294967172u+r5),0u,4628089u);
r2=LD(u32,4,(4294967172u+r5),4628093u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4628096u);r4=p;}
r2=LD(u32,4,(4294967172u+r5),4628097u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4628100u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4628101u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4628102u);r4=p;}
ST(u32,4,(4294967160u+r5),r0,4628103u);
{u32 t=4678400u,p=r4-4;ST(u32,4,p,4628114u,4628109u);r4=p;pc=t;goto out;}
L469e92:steps+=12;
r6=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967172u+r5),0u,4628119u);
r0=LD(u32,4,(4294967172u+r5),4628123u);
r1=LD(u32,4,(4294967172u+r5),4628126u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4628129u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4628130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4628131u);r4=p;}
r1=(4294967176u+r5);
r2=1u;
ST(u32,4,(4294967160u+r5),r6,4628140u);
{u32 t=4654688u,p=r4-4;ST(u32,4,p,4628151u,4628146u);r4=p;pc=t;goto out;}
L469eb7:steps+=13;
r0=LD(u32,4,(8u+r3),4628151u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967172u+r5),0u,4628157u);
r2=LD(u32,4,(4294967172u+r5),4628161u);
r1=LD(u32,4,(4294967172u+r5),4628164u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4628167u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4628168u);r4=p;}
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4628172u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4628173u);r4=p;}
r1=r7;
ST(u32,4,(4294967160u+r5),r6,4628176u);
{u32 t=4678400u,p=r4-4;ST(u32,4,p,4628187u,4628182u);r4=p;pc=t;goto out;}
L469edb:steps+=4;
r1=LD(u32,4,(4u+r3),4628187u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L469ee9;
L469ee5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L469eff;
L469ee9:steps+=8;
r2=LD(u32,4,(8u+r3),4628201u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4628211u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4628211u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L469eff:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L469f19;
L469f03:steps+=3;
r7=LD(u32,4,(8u+r3),4628227u);
r0=r1;
{u32 t=4627744u,p=r4-4;ST(u32,4,p,4628237u,4628232u);r4=p;pc=t;goto out;}
L469f0d:steps+=3;
r2=LD(u32,4,(4u+r3),4628237u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4628240u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4628246u,4628241u);r4=p;pc=t;goto out;}
L469f16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L469f19:steps+=12;
r0=LD(u32,4,(4294967168u+r5),4628249u);
r1=(0u+r0+(r0<<1));
r0=LD(u32,4,(4294967164u+r5),4628255u);
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(3u+r6+(r6<<1));
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r3),r1,4628275u);
ST(u32,4,(8u+r3),r2,4628278u);
ST(u32,4,(4u+r3),r0,4628281u);
goto L46a024;
L469f41:steps+=4;
r6=LD(u32,4,(4294967164u+r5),4628289u);
r7=LD(u32,4,(4294967160u+r5),4628295u);
r0=r6;
{u32 t=4627744u,p=r4-4;ST(u32,4,p,4628308u,4628303u);r4=p;pc=t;goto out;}
L469f54:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4628308u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4628314u,4628309u);r4=p;pc=t;goto out;}
L469f5a:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4628317u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4628319u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4628326u,4628321u);r4=p;pc=t;goto out;}
L469f66:steps+=13;
r7=LD(u32,4,(8u+r3),4628326u);
r6=LD(u32,4,(12u+r5),4628329u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4628341u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4628341u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4628356u);r4=p;}
if(!cf)goto L469ffb;
L469f87:steps+=3;
r2=(96u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4628362u);r4=p;}
{u32 t=4649408u,p=r4-4;ST(u32,4,p,4628368u,4628363u);r4=p;pc=t;goto out;}
L469f90:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4628368u);
r7=LD(u32,4,(8u+r3),4628372u);
r1=(4294967176u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4628378u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4628388u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4628388u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4619712u,p=r4-4;ST(u32,4,p,4628412u,4628407u);r4=p;pc=t;goto out;}
L469fbc:steps+=8;
r0=LD(u32,4,(12u+r5),4628412u);
ST(u32,4,(4294967292u+r5),0u,4628415u);
{u32 x=LD(u32,4,(8u+r3),4628422u),y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4628422u);}
r3=LD(u32,4,(8u+r3),4628426u);
{u32 x=r3,y=(4294967200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4628432u);r4=p;}
r7=(4294967176u+r5);
{u32 t=4657184u,p=r4-4;ST(u32,4,p,4628441u,4628436u);r4=p;pc=t;goto out;}
L469fd9:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L46a024;
L469fde:steps+=6;
r1=LD(u32,4,(4294967172u+r5),4628446u);
r7=LD(u32,4,(8u+r1),4628449u);
r0=LD(u32,4,(12u+r5),4628452u);
{u32 x=r7,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4627744u,p=r4-4;ST(u32,4,p,4628466u,4628461u);r4=p;pc=t;goto out;}
L469ff2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4628466u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4628468u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4628475u,4628470u);r4=p;pc=t;goto out;}
L469ffb:steps+=4;
r0=(4294967200u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4628478u);r4=p;}
r2=r7;
{u32 t=4649408u,p=r4-4;ST(u32,4,p,4628486u,4628481u);r4=p;pc=t;goto out;}
L46a006:steps+=5;
ST(u32,4,(8u+r3),r0,4628486u);
r0=(4294967200u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4628492u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4628493u);r4=p;}
{u32 t=4649472u,p=r4-4;ST(u32,4,p,4628499u,4628494u);r4=p;pc=t;goto out;}
L46a013:steps+=5;
r2=(96u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4628502u);r4=p;}
r7=(4294967176u+r5);
r0=r6;
{u32 t=4657184u,p=r4-4;ST(u32,4,p,4628513u,4628508u);r4=p;pc=t;goto out;}
L46a021:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46a024:steps+=2;
r6=(4294967176u+r5);
{u32 t=4605088u,p=r4-4;ST(u32,4,p,4628524u,4628519u);r4=p;pc=t;goto out;}
L46a02c:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4628524u);
ST(u32,4,(0u+X->fs),r1,4628527u);
{u32 x=LD(u32,4,r4,4628534u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4628535u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4628536u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4628537u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4628538u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4628548u,4628543u);r4=p;pc=t;goto out;}
L46a044:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4628550u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4628551u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46a050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4628560u:goto L46a050;
case 4628638u:goto L46a09e;
case 4628660u:goto L46a0b4;
case 4628683u:goto L46a0cb;
case 4628735u:goto L46a0ff;
default:goto out_flags;}
L46a050:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4628560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4628566u);r4=p;}
{u32 x=7835800u,p=r4-4;ST(u32,4,p,x,4628568u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4628573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4628579u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4628583u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4628590u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4628595u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4628601u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4628603u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4628612u);
ST(u32,4,(36u+r4),0u,4628620u);
ST(u8,1,(20u+r4),0u,4628628u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4628638u,4628633u);r4=p;pc=t;goto out;}
L46a09e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4628642u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4628647u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4628660u,4628655u);r4=p;pc=t;goto out;}
L46a0b4:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4628660u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4628669u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4628670u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4628683u,4628678u);r4=p;pc=t;goto out;}
L46a0cb:steps+=1;
X->fpc=4628683u;X->fault=2;goto fault;
L46a0ff:steps+=1;
{pc=4649520u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46a110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4628752u:goto L46a110;
default:goto out_flags;}
L46a110:steps+=2;
r0=48806446u;
{pc=LD(u32,4,r4,4628757u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46a120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4628768u:goto L46a120;
case 4628775u:goto L46a127;
case 4628780u:goto L46a12c;
case 4628787u:goto L46a133;
default:goto out_flags;}
L46a120:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4628768u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a133;
L46a127:steps+=1;
{u32 t=4608608u,p=r4-4;ST(u32,4,p,4628780u,4628775u);r4=p;pc=t;goto out;}
L46a12c:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4628775u;goto out_flags;}goto L46a127;}
L46a133:steps+=2;
{u32 x=LD(u32,4,r4,4628787u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4628788u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46a140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4628800u:goto L46a140;
case 4628862u:goto L46a17e;
case 4628876u:goto L46a18c;
case 4628880u:goto L46a190;
case 4628902u:goto L46a1a6;
case 4628906u:goto L46a1aa;
case 4628910u:goto L46a1ae;
case 4628932u:goto L46a1c4;
case 4628944u:goto L46a1d0;
case 4628949u:goto L46a1d5;
case 4628953u:goto L46a1d9;
case 4628957u:goto L46a1dd;
case 4628979u:goto L46a1f3;
case 4628990u:goto L46a1fe;
case 4629005u:goto L46a20d;
case 4629009u:goto L46a211;
case 4629011u:goto L46a213;
case 4629015u:goto L46a217;
case 4629019u:goto L46a21b;
case 4629041u:goto L46a231;
case 4629048u:goto L46a238;
case 4629055u:goto L46a23f;
case 4629060u:goto L46a244;
case 4629064u:goto L46a248;
case 4629071u:goto L46a24f;
case 4629079u:goto L46a257;
case 4629086u:goto L46a25e;
case 4629089u:goto L46a261;
case 4629121u:goto L46a281;
case 4629155u:goto L46a2a3;
case 4629189u:goto L46a2c5;
case 4629199u:goto L46a2cf;
case 4629203u:goto L46a2d3;
case 4629225u:goto L46a2e9;
case 4629235u:goto L46a2f3;
case 4629245u:goto L46a2fd;
case 4629254u:goto L46a306;
case 4629260u:goto L46a30c;
case 4629287u:goto L46a327;
case 4629300u:goto L46a334;
case 4629306u:goto L46a33a;
case 4629318u:goto L46a346;
case 4629351u:goto L46a367;
case 4629360u:goto L46a370;
case 4629404u:goto L46a39c;
case 4629433u:goto L46a3b9;
case 4629438u:goto L46a3be;
case 4629458u:goto L46a3d2;
case 4629467u:goto L46a3db;
case 4629478u:goto L46a3e6;
case 4629491u:goto L46a3f3;
case 4629505u:goto L46a401;
case 4629508u:goto L46a404;
case 4629516u:goto L46a40c;
case 4629540u:goto L46a424;
default:goto out_flags;}
L46a140:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4628800u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4628803u);r4=p;}
{u32 x=7835752u,p=r4-4;ST(u32,4,p,x,4628805u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4628810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4628816u);r4=p;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4628820u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4628827u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4628830u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4628831u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4628832u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4628833u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4628837u);
ST(u32,4,(4294967280u+r5),r4,4628843u);
r0=(4294967184u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4628853u);r4=p;}
ST(u32,4,(4294967180u+r5),r3,4628854u);
{u32 t=4641984u,p=r4-4;ST(u32,4,p,4628862u,4628857u);r4=p;pc=t;goto out;}
L46a17e:steps+=4;
ST(u32,4,(4294967292u+r5),0u,4628862u);
r1=LD(u32,4,(4u+r3),4628869u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a190;
L46a18c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46a1a6;
L46a190:steps+=8;
r2=LD(u32,4,(12u+r3),4628880u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4628890u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4628890u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L46a1a6:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a1ae;
L46a1aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46a1c4;
L46a1ae:steps+=8;
r2=LD(u32,4,(8u+r3),4628910u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4628920u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4628920u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46a1c4:steps+=4;
r2=48806446u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46a1d5;
L46a1d0:steps+=1;
{u32 t=4629552u,p=r4-4;ST(u32,4,p,4628949u,4628944u);r4=p;pc=t;goto out;}
L46a1d5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a1dd;
L46a1d9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46a1f3;
L46a1dd:steps+=8;
r2=LD(u32,4,(8u+r3),4628957u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4628967u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4628967u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46a1f3:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46a346;
L46a1fe:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=48806446u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46a211;
L46a20d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46a213;
L46a211:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L46a213:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a21b;
L46a217:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46a231;
L46a21b:steps+=8;
r2=LD(u32,4,(8u+r3),4629019u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4629029u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4629029u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46a231:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46a244;
L46a238:steps+=2;
r1=r3;
{u32 t=4614256u,p=r4-4;ST(u32,4,p,4629055u,4629050u);r4=p;pc=t;goto out;}
L46a23f:steps+=2;
r6=r0;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L46a244:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46a257;
L46a248:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4629064u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4629071u,4629066u);r4=p;pc=t;goto out;}
L46a24f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967176u+r5),r0,4629074u);
goto L46a261;
L46a257:steps+=2;
r1=r6;
{u32 t=4649744u,p=r4-4;ST(u32,4,p,4629086u,4629081u);r4=p;pc=t;goto out;}
L46a25e:steps+=1;
ST(u32,4,(4294967176u+r5),r0,4629086u);
L46a261:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4629089u);
r1=LD(u32,4,(4u+r3),4629093u);
ST(u8,1,(4294967180u+r5),0u,4629096u);
r2=LD(u32,4,(4294967180u+r5),4629100u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4629103u);r4=p;}
r2=LD(u32,4,(4294967180u+r5),4629104u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4629107u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4629108u);r4=p;}
ST(u32,4,(4294967172u+r5),r0,4629109u);
r0=LD(u32,4,(12u+r5),4629112u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4629115u);r4=p;}
{u32 t=4678560u,p=r4-4;ST(u32,4,p,4629121u,4629116u);r4=p;pc=t;goto out;}
L46a281:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967180u+r5),0u,4629124u);
r1=LD(u32,4,(4294967180u+r5),4629128u);
r2=LD(u32,4,(4294967180u+r5),4629131u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4629134u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4629137u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4629138u);r4=p;}
r1=(4294967184u+r5);
r2=1u;
ST(u32,4,(4294967172u+r5),r7,4629147u);
{u32 t=4654976u,p=r4-4;ST(u32,4,p,4629155u,4629150u);r4=p;pc=t;goto out;}
L46a2a3:steps+=13;
r0=LD(u32,4,(8u+r3),4629155u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967180u+r5),0u,4629161u);
r1=LD(u32,4,(4294967180u+r5),4629165u);
r2=LD(u32,4,(4294967180u+r5),4629168u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4629171u);r4=p;}
r1=LD(u32,4,(12u+r5),4629172u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4629175u);r4=p;}
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4629179u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4629180u);r4=p;}
ST(u32,4,(4294967172u+r5),r7,4629181u);
{u32 t=4678560u,p=r4-4;ST(u32,4,p,4629189u,4629184u);r4=p;pc=t;goto out;}
L46a2c5:steps+=4;
r1=LD(u32,4,(4u+r3),4629189u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a2d3;
L46a2cf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46a2e9;
L46a2d3:steps+=8;
r2=LD(u32,4,(8u+r3),4629203u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4629213u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4629213u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46a2e9:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967180u+r5),r0,4629230u);
if(zf)goto L46a30c;
L46a2f3:steps+=3;
r7=LD(u32,4,(8u+r3),4629235u);
r0=r1;
{u32 t=4628768u,p=r4-4;ST(u32,4,p,4629245u,4629240u);r4=p;pc=t;goto out;}
L46a2fd:steps+=3;
r0=LD(u32,4,(4u+r3),4629245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4629248u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4629254u,4629249u);r4=p;pc=t;goto out;}
L46a306:steps+=2;
r0=LD(u32,4,(4294967180u+r5),4629254u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46a30c:steps+=9;
r1=LD(u32,4,(4294967176u+r5),4629260u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r3),r6,4629273u);
ST(u32,4,(8u+r3),r0,4629276u);
ST(u32,4,(4u+r3),r1,4629279u);
goto L46a404;
L46a327:steps+=4;
r6=LD(u32,4,(4294967176u+r5),4629287u);
r7=LD(u32,4,(4294967172u+r5),4629290u);
r0=r6;
{u32 t=4628768u,p=r4-4;ST(u32,4,p,4629300u,4629295u);r4=p;pc=t;goto out;}
L46a334:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4629300u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4629306u,4629301u);r4=p;pc=t;goto out;}
L46a33a:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4629309u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4629311u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4629318u,4629313u);r4=p;pc=t;goto out;}
L46a346:steps+=13;
r7=LD(u32,4,(8u+r3),4629318u);
r6=LD(u32,4,(12u+r5),4629321u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4629333u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4629333u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4629348u);r4=p;}
if(!cf)goto L46a3db;
L46a367:steps+=3;
r2=(88u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4629354u);r4=p;}
{u32 t=4649632u,p=r4-4;ST(u32,4,p,4629360u,4629355u);r4=p;pc=t;goto out;}
L46a370:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4629360u);
r7=LD(u32,4,(8u+r3),4629364u);
r2=(4294967184u+r5);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4629374u);r4=p;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4629380u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4629380u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4620320u,p=r4-4;ST(u32,4,p,4629404u,4629399u);r4=p;pc=t;goto out;}
L46a39c:steps+=8;
r0=LD(u32,4,(12u+r5),4629404u);
ST(u32,4,(4294967292u+r5),0u,4629407u);
{u32 x=LD(u32,4,(8u+r3),4629414u),y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4629414u);}
r3=LD(u32,4,(8u+r3),4629418u);
{u32 x=r3,y=(4294967208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4629424u);r4=p;}
r7=(4294967184u+r5);
{u32 t=4657424u,p=r4-4;ST(u32,4,p,4629433u,4629428u);r4=p;pc=t;goto out;}
L46a3b9:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L46a404;
L46a3be:steps+=6;
r1=LD(u32,4,(4294967180u+r5),4629438u);
r7=LD(u32,4,(8u+r1),4629441u);
r0=LD(u32,4,(12u+r5),4629444u);
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4628768u,p=r4-4;ST(u32,4,p,4629458u,4629453u);r4=p;pc=t;goto out;}
L46a3d2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4629458u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4629460u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4629467u,4629462u);r4=p;pc=t;goto out;}
L46a3db:steps+=4;
r0=(4294967208u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4629470u);r4=p;}
r2=r7;
{u32 t=4649632u,p=r4-4;ST(u32,4,p,4629478u,4629473u);r4=p;pc=t;goto out;}
L46a3e6:steps+=5;
ST(u32,4,(8u+r3),r0,4629478u);
r0=(4294967208u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4629484u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4629485u);r4=p;}
{u32 t=4649696u,p=r4-4;ST(u32,4,p,4629491u,4629486u);r4=p;pc=t;goto out;}
L46a3f3:steps+=5;
r2=(88u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4629494u);r4=p;}
r7=(4294967184u+r5);
r0=r6;
{u32 t=4657424u,p=r4-4;ST(u32,4,p,4629505u,4629500u);r4=p;pc=t;goto out;}
L46a401:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46a404:steps+=2;
r6=(4294967184u+r5);
{u32 t=4608608u,p=r4-4;ST(u32,4,p,4629516u,4629511u);r4=p;pc=t;goto out;}
L46a40c:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4629516u);
ST(u32,4,(0u+X->fs),r1,4629519u);
{u32 x=LD(u32,4,r4,4629526u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4629527u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4629528u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4629529u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4629530u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4629540u,4629535u);r4=p;pc=t;goto out;}
L46a424:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4629542u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4629543u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46a430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4629552u:goto L46a430;
case 4629630u:goto L46a47e;
case 4629652u:goto L46a494;
case 4629675u:goto L46a4ab;
case 4629727u:goto L46a4df;
default:goto out_flags;}
L46a430:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4629552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4629558u);r4=p;}
{u32 x=7835704u,p=r4-4;ST(u32,4,p,x,4629560u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4629565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4629571u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4629575u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4629582u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4629587u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4629593u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4629595u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4629604u);
ST(u32,4,(36u+r4),0u,4629612u);
ST(u8,1,(20u+r4),0u,4629620u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4629630u,4629625u);r4=p;pc=t;goto out;}
L46a47e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4629634u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4629639u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4629652u,4629647u);r4=p;pc=t;goto out;}
L46a494:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4629652u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4629661u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4629662u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4629675u,4629670u);r4=p;pc=t;goto out;}
L46a4ab:steps+=1;
X->fpc=4629675u;X->fault=2;goto fault;
L46a4df:steps+=1;
{pc=4649744u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46a4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4629744u:goto L46a4f0;
default:goto out_flags;}
L46a4f0:steps+=2;
r0=268435455u;
{pc=LD(u32,4,r4,4629749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46a500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4629760u:goto L46a500;
case 4629775u:goto L46a50f;
default:goto out_flags;}
L46a500:steps+=5;
r0=LD(u32,4,(4u+r4),4629760u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4629764u);r4=p;}
r0=LD(u32,4,(8u+r4),4629765u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4629769u);r4=p;}
{u32 t=4657568u,p=r4-4;ST(u32,4,p,4629775u,4629770u);r4=p;pc=t;goto out;}
L46a50f:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4629778u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46a520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4629792u:goto L46a520;
case 4629847u:goto L46a557;
case 4629861u:goto L46a565;
case 4629865u:goto L46a569;
case 4629873u:goto L46a571;
case 4629877u:goto L46a575;
case 4629881u:goto L46a579;
case 4629889u:goto L46a581;
case 4629901u:goto L46a58d;
case 4629906u:goto L46a592;
case 4629910u:goto L46a596;
case 4629914u:goto L46a59a;
case 4629922u:goto L46a5a2;
case 4629933u:goto L46a5ad;
case 4629948u:goto L46a5bc;
case 4629952u:goto L46a5c0;
case 4629954u:goto L46a5c2;
case 4629958u:goto L46a5c6;
case 4629962u:goto L46a5ca;
case 4629970u:goto L46a5d2;
case 4629977u:goto L46a5d9;
case 4629981u:goto L46a5dd;
case 4629985u:goto L46a5e1;
case 4629993u:goto L46a5e9;
case 4629996u:goto L46a5ec;
case 4630000u:goto L46a5f0;
case 4630007u:goto L46a5f7;
case 4630015u:goto L46a5ff;
case 4630022u:goto L46a606;
case 4630025u:goto L46a609;
case 4630057u:goto L46a629;
case 4630092u:goto L46a64c;
case 4630126u:goto L46a66e;
case 4630136u:goto L46a678;
case 4630140u:goto L46a67c;
case 4630148u:goto L46a684;
case 4630155u:goto L46a68b;
case 4630168u:goto L46a698;
case 4630177u:goto L46a6a1;
case 4630180u:goto L46a6a4;
case 4630207u:goto L46a6bf;
case 4630219u:goto L46a6cb;
case 4630225u:goto L46a6d1;
case 4630237u:goto L46a6dd;
case 4630256u:goto L46a6f0;
case 4630265u:goto L46a6f9;
case 4630294u:goto L46a716;
case 4630318u:goto L46a72e;
case 4630320u:goto L46a730;
case 4630330u:goto L46a73a;
case 4630337u:goto L46a741;
case 4630339u:goto L46a743;
case 4630360u:goto L46a758;
case 4630369u:goto L46a761;
case 4630383u:goto L46a76f;
case 4630398u:goto L46a77e;
case 4630405u:goto L46a785;
case 4630415u:goto L46a78f;
case 4630422u:goto L46a796;
case 4630430u:goto L46a79e;
default:goto out_flags;}
L46a520:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4629792u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4629795u);r4=p;}
{u32 x=7872168u,p=r4-4;ST(u32,4,p,x,4629797u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4629802u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4629808u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4629812u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4629813u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4629814u);r4=p;}
r0=LD(u32,4,(8474856u),4629815u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4629822u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4629826u);
ST(u32,4,(4294967280u+r5),r4,4629832u);
r3=LD(u32,4,(8u+r5),4629835u);
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4629841u);r4=p;}
{u32 t=4642992u,p=r4-4;ST(u32,4,p,4629847u,4629842u);r4=p;pc=t;goto out;}
L46a557:steps+=4;
ST(u32,4,(4294967292u+r5),0u,4629847u);
r0=LD(u32,4,(4u+r3),4629854u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a569;
L46a565:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46a571;
L46a569:steps+=3;
r6=LD(u32,4,(12u+r3),4629865u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L46a571:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a579;
L46a575:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46a581;
L46a579:steps+=3;
r1=LD(u32,4,(8u+r3),4629881u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46a581:steps+=4;
r2=268435455u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46a592;
L46a58d:steps+=1;
{u32 t=4630464u,p=r4-4;ST(u32,4,p,4629906u,4629901u);r4=p;pc=t;goto out;}
L46a592:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a59a;
L46a596:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46a5a2;
L46a59a:steps+=3;
r1=LD(u32,4,(8u+r3),4629914u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46a5a2:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46a6dd;
L46a5ad:steps+=6;
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=268435455u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46a5c0;
L46a5bc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46a5c2;
L46a5c0:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L46a5c2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a5ca;
L46a5c6:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46a5d2;
L46a5ca:steps+=3;
r1=LD(u32,4,(8u+r3),4629962u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46a5d2:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46a5ec;
L46a5d9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a5e1;
L46a5dd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46a5e9;
L46a5e1:steps+=3;
r6=LD(u32,4,(8u+r3),4629985u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L46a5e9:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L46a5ec:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46a5ff;
L46a5f0:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4630000u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4630007u,4630002u);r4=p;pc=t;goto out;}
L46a5f7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r0,4630010u);
goto L46a609;
L46a5ff:steps+=2;
r1=r6;
{u32 t=4650000u,p=r4-4;ST(u32,4,p,4630022u,4630017u);r4=p;pc=t;goto out;}
L46a606:steps+=1;
ST(u32,4,(8u+r5),r0,4630022u);
L46a609:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4630025u);
r1=LD(u32,4,(4u+r3),4630029u);
ST(u8,1,(4294967268u+r5),0u,4630032u);
r2=LD(u32,4,(4294967268u+r5),4630036u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4630039u);r4=p;}
r2=LD(u32,4,(8u+r5),4630040u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4630043u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630044u);r4=p;}
ST(u32,4,(4294967272u+r5),r0,4630045u);
r0=LD(u32,4,(16u+r5),4630048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630051u);r4=p;}
{u32 t=4666176u,p=r4-4;ST(u32,4,p,4630057u,4630052u);r4=p;pc=t;goto out;}
L46a629:steps+=13;
r2=LD(u32,4,(8u+r5),4630057u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967268u+r5),0u,4630063u);
r1=LD(u32,4,(4294967268u+r5),4630067u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4630070u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4630073u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630077u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4630078u);r4=p;}
r1=1u;
ST(u32,4,(4294967272u+r5),r7,4630084u);
{u32 t=4655248u,p=r4-4;ST(u32,4,p,4630092u,4630087u);r4=p;pc=t;goto out;}
L46a64c:steps+=13;
r2=LD(u32,4,(8u+r5),4630092u);
r0=LD(u32,4,(8u+r3),4630095u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967268u+r5),0u,4630101u);
r1=LD(u32,4,(4294967268u+r5),4630105u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4630108u);r4=p;}
r1=LD(u32,4,(16u+r5),4630109u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4630112u);r4=p;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4630116u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630117u);r4=p;}
ST(u32,4,(4294967272u+r5),r7,4630118u);
{u32 t=4666176u,p=r4-4;ST(u32,4,p,4630126u,4630121u);r4=p;pc=t;goto out;}
L46a66e:steps+=4;
r0=LD(u32,4,(4u+r3),4630126u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a67c;
L46a678:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46a684;
L46a67c:steps+=3;
r1=LD(u32,4,(8u+r3),4630140u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46a684:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(1u+r1);
if(zf)goto L46a6a4;
L46a68b:steps+=5;
r1=LD(u32,4,(8u+r5),4630155u);
r2=LD(u32,4,(8u+r3),4630158u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4630161u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4630162u);r4=p;}
{u32 t=4657568u,p=r4-4;ST(u32,4,p,4630168u,4630163u);r4=p;pc=t;goto out;}
L46a698:steps+=3;
r0=LD(u32,4,(4u+r3),4630168u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630171u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4630177u,4630172u);r4=p;pc=t;goto out;}
L46a6a1:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46a6a4:steps+=9;
r0=LD(u32,4,(8u+r5),4630180u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r3),r6,4630193u);
ST(u32,4,(8u+r3),r7,4630196u);
ST(u32,4,(4u+r3),r0,4630199u);
goto L46a796;
L46a6bf:steps+=4;
r6=LD(u32,4,(8u+r5),4630207u);
r1=LD(u32,4,(4294967272u+r5),4630210u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4630213u);r4=p;}
{u32 t=4629760u,p=r4-4;ST(u32,4,p,4630219u,4630214u);r4=p;pc=t;goto out;}
L46a6cb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4630219u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4630225u,4630220u);r4=p;pc=t;goto out;}
L46a6d1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4630228u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4630230u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4630237u,4630232u);r4=p;pc=t;goto out;}
L46a6dd:steps+=8;
r7=LD(u32,4,(8u+r3),4630237u);
r6=LD(u32,4,(16u+r5),4630240u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4630253u);r4=p;}
if(!cf)goto L46a761;
L46a6f0:steps+=3;
r2=(16u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4630259u);r4=p;}
{u32 t=4649856u,p=r4-4;ST(u32,4,p,4630265u,4630260u);r4=p;pc=t;goto out;}
L46a6f9:steps+=9;
ST(u8,1,(4294967292u+r5),3u,4630265u);
r7=LD(u32,4,(8u+r3),4630269u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=1u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967252u+r5);
{u32 t=4620896u,p=r4-4;ST(u32,4,p,4630294u,4630289u);r4=p;pc=t;goto out;}
L46a716:steps+=7;
r6=LD(u32,4,(16u+r5),4630294u);
ST(u32,4,(4294967292u+r5),0u,4630297u);
{u32 x=LD(u32,4,(8u+r3),4630304u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4630304u);}
r3=LD(u32,4,(8u+r3),4630308u);
r7=(4294967280u+r3);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a796;
L46a72e:steps+=1;
r7=r7;
L46a730:steps+=4;
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630323u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4630324u);r4=p;}
{u32 t=4660672u,p=r4-4;ST(u32,4,p,4630330u,4630325u);r4=p;pc=t;goto out;}
L46a73a:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4630320u;goto out_flags;}goto L46a730;}
L46a741:steps+=1;
goto L46a796;
L46a743:steps+=7;
r1=LD(u32,4,(8u+r5),4630339u);
r2=LD(u32,4,(16u+r5),4630342u);
r1=LD(u32,4,(8u+r1),4630345u);
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4630354u);r4=p;}
{u32 t=4629760u,p=r4-4;ST(u32,4,p,4630360u,4630355u);r4=p;pc=t;goto out;}
L46a758:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4630360u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4630362u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4630369u,4630364u);r4=p;pc=t;goto out;}
L46a761:steps+=5;
r0=(4294967280u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630372u);r4=p;}
r2=r7;
ST(u32,4,(8u+r5),r0,4630375u);
{u32 t=4649856u,p=r4-4;ST(u32,4,p,4630383u,4630378u);r4=p;pc=t;goto out;}
L46a76f:steps+=5;
ST(u32,4,(8u+r3),r0,4630383u);
r0=LD(u32,4,(8u+r5),4630386u);
r3=r7;
r1=r6;
{u32 t=4649936u,p=r4-4;ST(u32,4,p,4630398u,4630393u);r4=p;pc=t;goto out;}
L46a77e:steps+=3;
r7=(16u+r6);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46a796;
L46a785:steps+=4;
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630408u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4630409u);r4=p;}
{u32 t=4660672u,p=r4-4;ST(u32,4,p,4630415u,4630410u);r4=p;pc=t;goto out;}
L46a78f:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4630405u;goto out_flags;}goto L46a785;}
L46a796:steps+=2;
r3=(4294967252u+r5);
{u32 t=4622160u,p=r4-4;ST(u32,4,p,4630430u,4630425u);r4=p;pc=t;goto out;}
L46a79e:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4630430u);
ST(u32,4,(0u+X->fs),r1,4630433u);
{u32 x=LD(u32,4,r4,4630440u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4630441u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4630442u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4630443u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4630446u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4630447u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46a7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4630464u:goto L46a7c0;
case 4630542u:goto L46a80e;
case 4630564u:goto L46a824;
case 4630587u:goto L46a83b;
case 4630639u:goto L46a86f;
default:goto out_flags;}
L46a7c0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4630464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4630470u);r4=p;}
{u32 x=7835656u,p=r4-4;ST(u32,4,p,x,4630472u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4630477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630483u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4630487u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630494u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4630499u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4630505u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4630507u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4630516u);
ST(u32,4,(36u+r4),0u,4630524u);
ST(u8,1,(20u+r4),0u,4630532u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4630542u,4630537u);r4=p;pc=t;goto out;}
L46a80e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630546u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4630551u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4630564u,4630559u);r4=p;pc=t;goto out;}
L46a824:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4630564u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4630573u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4630574u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4630587u,4630582u);r4=p;pc=t;goto out;}
L46a83b:steps+=1;
X->fpc=4630587u;X->fault=2;goto fault;
L46a86f:steps+=1;
{pc=4650000u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46a880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4630656u:goto L46a880;
case 4630671u:goto L46a88f;
case 4630676u:goto L46a894;
default:goto out_flags;}
L46a880:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4630656u);r4=p;}
r3=LD(u32,4,(4u+r7),4630657u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4630660u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4630663u);
if((cf|zf))goto L46a894;
L46a88f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4630676u,4630671u);r4=p;pc=t;goto out;}
L46a894:steps+=5;
ST(u32,4,(4u+r6),r3,4630676u);
ST(u32,4,(0u+r6),r7,4630679u);
r0=r6;
{u32 x=LD(u32,4,r4,4630683u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4630684u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46a8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4630688u:goto L46a8a0;
default:goto out_flags;}
L46a8a0:steps+=2;
r0=67108863u;
{pc=LD(u32,4,r4,4630693u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46a8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4630704u:goto L46a8b0;
case 4630719u:goto L46a8bf;
default:goto out_flags;}
L46a8b0:steps+=5;
r0=LD(u32,4,(4u+r4),4630704u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630708u);r4=p;}
r0=LD(u32,4,(8u+r4),4630709u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4630713u);r4=p;}
{u32 t=4657808u,p=r4-4;ST(u32,4,p,4630719u,4630714u);r4=p;pc=t;goto out;}
L46a8bf:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4630722u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46a8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4630736u:goto L46a8d0;
case 4630798u:goto L46a90e;
case 4630812u:goto L46a91c;
case 4630816u:goto L46a920;
case 4630824u:goto L46a928;
case 4630828u:goto L46a92c;
case 4630832u:goto L46a930;
case 4630840u:goto L46a938;
case 4630852u:goto L46a944;
case 4630857u:goto L46a949;
case 4630861u:goto L46a94d;
case 4630865u:goto L46a951;
case 4630873u:goto L46a959;
case 4630884u:goto L46a964;
case 4630899u:goto L46a973;
case 4630903u:goto L46a977;
case 4630905u:goto L46a979;
case 4630909u:goto L46a97d;
case 4630913u:goto L46a981;
case 4630921u:goto L46a989;
case 4630928u:goto L46a990;
case 4630932u:goto L46a994;
case 4630936u:goto L46a998;
case 4630944u:goto L46a9a0;
case 4630947u:goto L46a9a3;
case 4630951u:goto L46a9a7;
case 4630958u:goto L46a9ae;
case 4630966u:goto L46a9b6;
case 4630973u:goto L46a9bd;
case 4630976u:goto L46a9c0;
case 4631008u:goto L46a9e0;
case 4631042u:goto L46aa02;
case 4631076u:goto L46aa24;
case 4631086u:goto L46aa2e;
case 4631090u:goto L46aa32;
case 4631098u:goto L46aa3a;
case 4631105u:goto L46aa41;
case 4631118u:goto L46aa4e;
case 4631127u:goto L46aa57;
case 4631130u:goto L46aa5a;
case 4631157u:goto L46aa75;
case 4631169u:goto L46aa81;
case 4631175u:goto L46aa87;
case 4631187u:goto L46aa93;
case 4631206u:goto L46aaa6;
case 4631215u:goto L46aaaf;
case 4631245u:goto L46aacd;
case 4631268u:goto L46aae4;
case 4631289u:goto L46aaf9;
case 4631298u:goto L46ab02;
case 4631312u:goto L46ab10;
case 4631325u:goto L46ab1d;
case 4631331u:goto L46ab23;
case 4631339u:goto L46ab2b;
case 4631342u:goto L46ab2e;
case 4631352u:goto L46ab38;
case 4631361u:goto L46ab41;
case 4631364u:goto L46ab44;
case 4631387u:goto L46ab5b;
case 4631396u:goto L46ab64;
case 4631399u:goto L46ab67;
case 4631423u:goto L46ab7f;
default:goto out_flags;}
L46a8d0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4630736u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4630739u);r4=p;}
{u32 x=7835608u,p=r4-4;ST(u32,4,p,x,4630741u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4630746u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630752u);r4=p;}
{u32 x=r4,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4630756u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4630763u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4630766u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4630767u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4630768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630769u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4630773u);
ST(u32,4,(4294967280u+r5),r4,4630779u);
r0=(4294967208u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630789u);r4=p;}
ST(u32,4,(4294967204u+r5),r3,4630790u);
{u32 t=4642144u,p=r4-4;ST(u32,4,p,4630798u,4630793u);r4=p;pc=t;goto out;}
L46a90e:steps+=4;
ST(u32,4,(4294967292u+r5),0u,4630798u);
r0=LD(u32,4,(4u+r3),4630805u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a920;
L46a91c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46a928;
L46a920:steps+=3;
r6=LD(u32,4,(12u+r3),4630816u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L46a928:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a930;
L46a92c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46a938;
L46a930:steps+=3;
r1=LD(u32,4,(8u+r3),4630832u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46a938:steps+=4;
r2=67108863u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46a949;
L46a944:steps+=1;
{u32 t=4631440u,p=r4-4;ST(u32,4,p,4630857u,4630852u);r4=p;pc=t;goto out;}
L46a949:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a951;
L46a94d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46a959;
L46a951:steps+=3;
r1=LD(u32,4,(8u+r3),4630865u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46a959:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46aa93;
L46a964:steps+=6;
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=67108863u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46a977;
L46a973:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46a979;
L46a977:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L46a979:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a981;
L46a97d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46a989;
L46a981:steps+=3;
r1=LD(u32,4,(8u+r3),4630913u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46a989:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46a9a3;
L46a990:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46a998;
L46a994:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46a9a0;
L46a998:steps+=3;
r1=LD(u32,4,(8u+r3),4630936u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46a9a0:steps+=1;
r6=(1u+r1);
L46a9a3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46a9b6;
L46a9a7:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4630951u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4630958u,4630953u);r4=p;pc=t;goto out;}
L46a9ae:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967200u+r5),r0,4630961u);
goto L46a9c0;
L46a9b6:steps+=2;
r1=r6;
{u32 t=4650240u,p=r4-4;ST(u32,4,p,4630973u,4630968u);r4=p;pc=t;goto out;}
L46a9bd:steps+=1;
ST(u32,4,(4294967200u+r5),r0,4630973u);
L46a9c0:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4630976u);
r1=LD(u32,4,(4u+r3),4630980u);
ST(u8,1,(4294967204u+r5),0u,4630983u);
r2=LD(u32,4,(4294967204u+r5),4630987u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4630990u);r4=p;}
r2=LD(u32,4,(4294967204u+r5),4630991u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4630994u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4630995u);r4=p;}
ST(u32,4,(4294967196u+r5),r0,4630996u);
r0=LD(u32,4,(12u+r5),4630999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4631002u);r4=p;}
{u32 t=4678720u,p=r4-4;ST(u32,4,p,4631008u,4631003u);r4=p;pc=t;goto out;}
L46a9e0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967204u+r5),0u,4631011u);
r1=LD(u32,4,(4294967204u+r5),4631015u);
r2=LD(u32,4,(4294967204u+r5),4631018u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4631021u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4631024u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4631025u);r4=p;}
r1=(4294967208u+r5);
r2=1u;
ST(u32,4,(4294967196u+r5),r7,4631034u);
{u32 t=4655424u,p=r4-4;ST(u32,4,p,4631042u,4631037u);r4=p;pc=t;goto out;}
L46aa02:steps+=13;
r0=LD(u32,4,(8u+r3),4631042u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967204u+r5),0u,4631048u);
r1=LD(u32,4,(4294967204u+r5),4631052u);
r2=LD(u32,4,(4294967204u+r5),4631055u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4631058u);r4=p;}
r1=LD(u32,4,(12u+r5),4631059u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4631062u);r4=p;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4631066u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4631067u);r4=p;}
ST(u32,4,(4294967196u+r5),r7,4631068u);
{u32 t=4678720u,p=r4-4;ST(u32,4,p,4631076u,4631071u);r4=p;pc=t;goto out;}
L46aa24:steps+=4;
r0=LD(u32,4,(4u+r3),4631076u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46aa32;
L46aa2e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L46aa3a;
L46aa32:steps+=3;
r7=LD(u32,4,(8u+r3),4631090u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L46aa3a:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46aa5a;
L46aa41:steps+=5;
r1=LD(u32,4,(4294967204u+r5),4631105u);
r2=LD(u32,4,(8u+r3),4631108u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4631111u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4631112u);r4=p;}
{u32 t=4657808u,p=r4-4;ST(u32,4,p,4631118u,4631113u);r4=p;pc=t;goto out;}
L46aa4e:steps+=3;
r0=LD(u32,4,(4u+r3),4631118u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4631121u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4631127u,4631122u);r4=p;pc=t;goto out;}
L46aa57:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46aa5a:steps+=9;
r0=LD(u32,4,(4294967200u+r5),4631130u);
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r3),r6,4631143u);
ST(u32,4,(8u+r3),r7,4631146u);
ST(u32,4,(4u+r3),r0,4631149u);
goto L46ab2e;
L46aa75:steps+=4;
r6=LD(u32,4,(4294967200u+r5),4631157u);
r1=LD(u32,4,(4294967196u+r5),4631160u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4631163u);r4=p;}
{u32 t=4630704u,p=r4-4;ST(u32,4,p,4631169u,4631164u);r4=p;pc=t;goto out;}
L46aa81:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4631169u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4631175u,4631170u);r4=p;pc=t;goto out;}
L46aa87:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4631178u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4631180u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4631187u,4631182u);r4=p;pc=t;goto out;}
L46aa93:steps+=8;
r7=LD(u32,4,(8u+r3),4631187u);
r6=LD(u32,4,(12u+r5),4631190u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4631203u);r4=p;}
if(!cf)goto L46ab02;
L46aaa6:steps+=3;
r2=(64u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4631209u);r4=p;}
{u32 t=4650112u,p=r4-4;ST(u32,4,p,4631215u,4631210u);r4=p;pc=t;goto out;}
L46aaaf:steps+=10;
ST(u8,1,(4294967292u+r5),3u,4631215u);
r7=LD(u32,4,(8u+r3),4631219u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4294967208u+r5);
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=1u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4631237u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4621360u,p=r4-4;ST(u32,4,p,4631245u,4631240u);r4=p;pc=t;goto out;}
L46aacd:steps+=7;
r0=LD(u32,4,(12u+r5),4631245u);
ST(u32,4,(4294967292u+r5),0u,4631248u);
{u32 x=LD(u32,4,(8u+r3),4631255u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4631255u);}
r3=LD(u32,4,(8u+r3),4631259u);
{u32 x=r3,y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4631265u);r4=p;}
goto L46ab23;
L46aae4:steps+=7;
r1=LD(u32,4,(4294967204u+r5),4631268u);
r2=LD(u32,4,(12u+r5),4631271u);
r1=LD(u32,4,(8u+r1),4631274u);
{u32 x=r2,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4631283u);r4=p;}
{u32 t=4630704u,p=r4-4;ST(u32,4,p,4631289u,4631284u);r4=p;pc=t;goto out;}
L46aaf9:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4631289u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4631291u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4631298u,4631293u);r4=p;pc=t;goto out;}
L46ab02:steps+=5;
r0=(4294967232u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4631301u);r4=p;}
r2=r7;
ST(u32,4,(4294967204u+r5),r0,4631304u);
{u32 t=4650112u,p=r4-4;ST(u32,4,p,4631312u,4631307u);r4=p;pc=t;goto out;}
L46ab10:steps+=4;
ST(u32,4,(8u+r3),r0,4631312u);
r0=LD(u32,4,(4294967204u+r5),4631315u);
r1=r6;
{u32 t=4650176u,p=r4-4;ST(u32,4,p,4631325u,4631320u);r4=p;pc=t;goto out;}
L46ab1d:steps+=3;
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4631328u);r4=p;}
r0=r6;
L46ab23:steps+=2;
r7=(4294967208u+r5);
{u32 t=4657968u,p=r4-4;ST(u32,4,p,4631339u,4631334u);r4=p;pc=t;goto out;}
L46ab2b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46ab2e:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(4294967260u+r5),4631347u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46ab44;
L46ab38:steps+=3;
r1=LD(u32,4,(4294967240u+r5),4631352u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4631355u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4631361u,4631356u);r4=p;pc=t;goto out;}
L46ab41:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46ab44:steps+=5;
{u32 x=LD(u32,4,(4294967232u+r5),4631364u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),15u,4631367u);
ST(u32,4,(4294967256u+r5),0u,4631374u);
ST(u8,1,(4294967240u+r5),0u,4631381u);
if(cf)goto L46ab67;
L46ab5b:steps+=3;
r2=LD(u32,4,(4294967212u+r5),4631387u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4631390u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4631396u,4631391u);r4=p;pc=t;goto out;}
L46ab64:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46ab67:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4631399u);
ST(u32,4,(0u+X->fs),r1,4631402u);
{u32 x=LD(u32,4,r4,4631409u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4631410u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4631411u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4631412u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4631413u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4631423u,4631418u);r4=p;pc=t;goto out;}
L46ab7f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4631425u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4631426u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ab90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4631440u:goto L46ab90;
case 4631518u:goto L46abde;
case 4631540u:goto L46abf4;
case 4631563u:goto L46ac0b;
case 4631615u:goto L46ac3f;
default:goto out_flags;}
L46ab90:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4631440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4631446u);r4=p;}
{u32 x=7835560u,p=r4-4;ST(u32,4,p,x,4631448u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4631453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4631459u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4631463u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4631470u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4631475u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4631481u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4631483u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4631492u);
ST(u32,4,(36u+r4),0u,4631500u);
ST(u8,1,(20u+r4),0u,4631508u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4631518u,4631513u);r4=p;pc=t;goto out;}
L46abde:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4631522u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4631527u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4631540u,4631535u);r4=p;pc=t;goto out;}
L46abf4:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4631540u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4631549u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4631550u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4631563u,4631558u);r4=p;pc=t;goto out;}
L46ac0b:steps+=1;
X->fpc=4631563u;X->fault=2;goto fault;
L46ac3f:steps+=1;
{pc=4650240u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ac50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4631632u:goto L46ac50;
case 4631647u:goto L46ac5f;
case 4631652u:goto L46ac64;
default:goto out_flags;}
L46ac50:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4631632u);r4=p;}
r3=LD(u32,4,(4u+r7),4631633u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4631636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4631639u);
if((cf|zf))goto L46ac64;
L46ac5f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4631652u,4631647u);r4=p;pc=t;goto out;}
L46ac64:steps+=5;
ST(u32,4,(4u+r6),r3,4631652u);
ST(u32,4,(0u+r6),r7,4631655u);
r0=r6;
{u32 x=LD(u32,4,r4,4631659u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4631660u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ac70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4631664u:goto L46ac70;
default:goto out_flags;}
L46ac70:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4631669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ac90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4631696u:goto L46ac90;
case 4631720u:goto L46aca8;
case 4631724u:goto L46acac;
case 4631734u:goto L46acb6;
case 4631738u:goto L46acba;
case 4631742u:goto L46acbe;
case 4631750u:goto L46acc6;
case 4631762u:goto L46acd2;
case 4631767u:goto L46acd7;
case 4631771u:goto L46acdb;
case 4631775u:goto L46acdf;
case 4631783u:goto L46ace7;
case 4631794u:goto L46acf2;
case 4631809u:goto L46ad01;
case 4631823u:goto L46ad0f;
case 4631829u:goto L46ad15;
case 4631833u:goto L46ad19;
case 4631837u:goto L46ad1d;
case 4631845u:goto L46ad25;
case 4631852u:goto L46ad2c;
case 4631856u:goto L46ad30;
case 4631860u:goto L46ad34;
case 4631868u:goto L46ad3c;
case 4631877u:goto L46ad45;
case 4631881u:goto L46ad49;
case 4631888u:goto L46ad50;
case 4631899u:goto L46ad5b;
case 4631906u:goto L46ad62;
case 4631912u:goto L46ad68;
case 4631938u:goto L46ad82;
case 4631947u:goto L46ad8b;
case 4631950u:goto L46ad8e;
case 4631964u:goto L46ad9c;
case 4631974u:goto L46ada6;
case 4631987u:goto L46adb3;
case 4631990u:goto L46adb6;
case 4631997u:goto L46adbd;
case 4632001u:goto L46adc1;
case 4632009u:goto L46adc9;
case 4632013u:goto L46adcd;
case 4632019u:goto L46add3;
case 4632022u:goto L46add6;
case 4632056u:goto L46adf8;
case 4632077u:goto L46ae0d;
case 4632087u:goto L46ae17;
case 4632113u:goto L46ae31;
case 4632129u:goto L46ae41;
case 4632142u:goto L46ae4e;
case 4632152u:goto L46ae58;
case 4632164u:goto L46ae64;
case 4632178u:goto L46ae72;
case 4632185u:goto L46ae79;
case 4632192u:goto L46ae80;
case 4632205u:goto L46ae8d;
default:goto out_flags;}
L46ac90:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),4631699u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4631701u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4631702u);r4=p;}
r5=LD(u32,4,(20u+r4),4631703u);
r0=LD(u32,4,(4u+r5),4631707u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4631712u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4631713u);r4=p;}
ST(u32,4,(16u+r4),r1,4631714u);
if(!zf)goto L46acac;
L46aca8:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L46acb6;
L46acac:steps+=4;
r1=LD(u32,4,(12u+r5),4631724u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L46acb6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46acbe;
L46acba:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46acc6;
L46acbe:steps+=3;
r1=LD(u32,4,(8u+r5),4631742u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46acc6:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46acd7;
L46acd2:steps+=1;
{u32 t=4632224u,p=r4-4;ST(u32,4,p,4631767u,4631762u);r4=p;pc=t;goto out;}
L46acd7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46acdf;
L46acdb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46ace7;
L46acdf:steps+=3;
r1=LD(u32,4,(8u+r5),4631775u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46ace7:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46adf8;
L46acf2:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46ad0f;
L46ad01:steps+=3;
ST(u32,4,(28u+r4),0u,4631809u);
r2=LD(u32,4,(28u+r4),4631817u);
goto L46ad15;
L46ad0f:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,4631825u);
L46ad15:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ad1d;
L46ad19:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46ad25;
L46ad1d:steps+=3;
r1=LD(u32,4,(8u+r5),4631837u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46ad25:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46ad45;
L46ad2c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ad34;
L46ad30:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L46ad3c;
L46ad34:steps+=3;
r1=LD(u32,4,(8u+r5),4631860u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L46ad3c:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,4631871u);
r2=r1;
L46ad45:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46ad5b;
L46ad49:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4631881u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4631888u,4631883u);r4=p;pc=t;goto out;}
L46ad50:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,4631893u);
goto L46ad68;
L46ad5b:steps+=2;
r1=r2;
{u32 t=4650448u,p=r4-4;ST(u32,4,p,4631906u,4631901u);r4=p;pc=t;goto out;}
L46ad62:steps+=2;
ST(u32,4,(20u+r4),r0,4631906u);
r2=r0;
L46ad68:steps+=8;
r3=LD(u32,4,(36u+r4),4631912u);
r1=LD(u32,4,(4u+r5),4631916u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L46ad8e;
L46ad82:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4631938u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4631939u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4631940u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4631941u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4631947u,4631942u);r4=p;pc=t;goto out;}
L46ad8b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46ad8e:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=4621760u,p=r4-4;ST(u32,4,p,4631964u,4631959u);r4=p;pc=t;goto out;}
L46ad9c:steps+=4;
r1=LD(u32,4,(8u+r5),4631964u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L46adb6;
L46ada6:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4631978u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4631979u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4631980u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4631981u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4631987u,4631982u);r4=p;pc=t;goto out;}
L46adb3:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46adb6:steps+=3;
r0=LD(u32,4,(4u+r5),4631990u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46adc1;
L46adbd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46adc9;
L46adc1:steps+=3;
r6=LD(u32,4,(8u+r5),4632001u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L46adc9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46add6;
L46adcd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4632013u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4632019u,4632014u);r4=p;pc=t;goto out;}
L46add3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46add6:steps+=13;
r0=LD(u32,4,(20u+r4),4632022u);
r2=LD(u32,4,(28u+r4),4632026u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,4632037u);
ST(u32,4,(8u+r5),r2,4632040u);
ST(u32,4,(4u+r5),r0,4632043u);
{u32 x=LD(u32,4,r4,4632046u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4632047u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4632048u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4632049u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4632053u);r4+=16;goto out;}
L46adf8:steps+=8;
r7=LD(u32,4,(8u+r5),4632056u);
r3=LD(u32,4,(36u+r4),4632059u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L46ae58;
L46ae0d:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=4650336u,p=r4-4;ST(u32,4,p,4632087u,4632082u);r4=p;pc=t;goto out;}
L46ae17:steps+=8;
r7=LD(u32,4,(8u+r5),4632087u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=4621760u,p=r4-4;ST(u32,4,p,4632113u,4632108u);r4=p;pc=t;goto out;}
L46ae31:steps+=6;
{u32 x=LD(u32,4,(8u+r5),4632113u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4632113u);}
r5=LD(u32,4,(8u+r5),4632117u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L46ae8d;
L46ae41:steps+=5;
r2=LD(u32,4,(16u+r4),4632129u);
ST(u32,4,(0u+r0),r2,4632133u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4632129u;goto out_flags;}goto L46ae41;}
L46ae4e:steps+=6;
{u32 x=LD(u32,4,r4,4632142u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4632143u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4632144u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4632145u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4632149u);r4+=16;goto out;}
L46ae58:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=4650336u,p=r4-4;ST(u32,4,p,4632164u,4632159u);r4=p;pc=t;goto out;}
L46ae64:steps+=5;
ST(u32,4,(8u+r5),r0,4632164u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=4650400u,p=r4-4;ST(u32,4,p,4632178u,4632173u);r4=p;pc=t;goto out;}
L46ae72:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ae8d;
L46ae79:steps+=1;
r4=(0u+r4);
L46ae80:steps+=5;
r1=LD(u32,4,(16u+r4),4632192u);
ST(u32,4,(0u+r3),r1,4632196u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4632192u;goto out_flags;}goto L46ae80;}
L46ae8d:steps+=6;
{u32 x=LD(u32,4,r4,4632205u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4632206u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4632207u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4632208u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4632212u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46aea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4632224u:goto L46aea0;
case 4632302u:goto L46aeee;
case 4632324u:goto L46af04;
case 4632347u:goto L46af1b;
case 4632399u:goto L46af4f;
default:goto out_flags;}
L46aea0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4632224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4632230u);r4=p;}
{u32 x=7835512u,p=r4-4;ST(u32,4,p,x,4632232u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4632237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4632243u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4632247u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4632254u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4632259u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4632265u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4632267u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4632276u);
ST(u32,4,(36u+r4),0u,4632284u);
ST(u8,1,(20u+r4),0u,4632292u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4632302u,4632297u);r4=p;pc=t;goto out;}
L46aeee:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4632306u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4632311u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4632324u,4632319u);r4=p;pc=t;goto out;}
L46af04:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4632324u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4632333u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4632334u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4632347u,4632342u);r4=p;pc=t;goto out;}
L46af1b:steps+=1;
X->fpc=4632347u;X->fault=2;goto fault;
L46af4f:steps+=1;
{pc=4650448u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46af60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4632416u:goto L46af60;
case 4632431u:goto L46af6f;
case 4632436u:goto L46af74;
default:goto out_flags;}
L46af60:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4632416u);r4=p;}
r3=LD(u32,4,(4u+r7),4632417u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4632420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4632423u);
if((cf|zf))goto L46af74;
L46af6f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4632436u,4632431u);r4=p;pc=t;goto out;}
L46af74:steps+=5;
ST(u32,4,(4u+r6),r3,4632436u);
ST(u32,4,(0u+r6),r7,4632439u);
r0=r6;
{u32 x=LD(u32,4,r4,4632443u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4632444u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46af80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4632448u:goto L46af80;
default:goto out_flags;}
L46af80:steps+=2;
r0=48806446u;
{pc=LD(u32,4,r4,4632453u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46af90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4632464u:goto L46af90;
case 4632471u:goto L46af97;
case 4632476u:goto L46af9c;
case 4632483u:goto L46afa3;
default:goto out_flags;}
L46af90:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4632464u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46afa3;
L46af97:steps+=1;
{u32 t=4612880u,p=r4-4;ST(u32,4,p,4632476u,4632471u);r4=p;pc=t;goto out;}
L46af9c:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4632471u;goto out_flags;}goto L46af97;}
L46afa3:steps+=2;
{u32 x=LD(u32,4,r4,4632483u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4632484u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46afb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4632496u:goto L46afb0;
case 4632558u:goto L46afee;
case 4632572u:goto L46affc;
case 4632576u:goto L46b000;
case 4632598u:goto L46b016;
case 4632602u:goto L46b01a;
case 4632606u:goto L46b01e;
case 4632628u:goto L46b034;
case 4632640u:goto L46b040;
case 4632645u:goto L46b045;
case 4632649u:goto L46b049;
case 4632653u:goto L46b04d;
case 4632675u:goto L46b063;
case 4632686u:goto L46b06e;
case 4632701u:goto L46b07d;
case 4632705u:goto L46b081;
case 4632707u:goto L46b083;
case 4632711u:goto L46b087;
case 4632715u:goto L46b08b;
case 4632737u:goto L46b0a1;
case 4632744u:goto L46b0a8;
case 4632751u:goto L46b0af;
case 4632756u:goto L46b0b4;
case 4632760u:goto L46b0b8;
case 4632767u:goto L46b0bf;
case 4632775u:goto L46b0c7;
case 4632782u:goto L46b0ce;
case 4632785u:goto L46b0d1;
case 4632817u:goto L46b0f1;
case 4632851u:goto L46b113;
case 4632885u:goto L46b135;
case 4632895u:goto L46b13f;
case 4632899u:goto L46b143;
case 4632921u:goto L46b159;
case 4632931u:goto L46b163;
case 4632941u:goto L46b16d;
case 4632950u:goto L46b176;
case 4632956u:goto L46b17c;
case 4632983u:goto L46b197;
case 4632996u:goto L46b1a4;
case 4633002u:goto L46b1aa;
case 4633014u:goto L46b1b6;
case 4633047u:goto L46b1d7;
case 4633056u:goto L46b1e0;
case 4633100u:goto L46b20c;
case 4633129u:goto L46b229;
case 4633134u:goto L46b22e;
case 4633154u:goto L46b242;
case 4633163u:goto L46b24b;
case 4633174u:goto L46b256;
case 4633187u:goto L46b263;
case 4633201u:goto L46b271;
case 4633204u:goto L46b274;
case 4633212u:goto L46b27c;
case 4633236u:goto L46b294;
default:goto out_flags;}
L46afb0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4632496u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4632499u);r4=p;}
{u32 x=7835464u,p=r4-4;ST(u32,4,p,x,4632501u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4632506u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4632512u);r4=p;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4632516u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4632523u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4632526u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4632527u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4632528u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4632529u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4632533u);
ST(u32,4,(4294967280u+r5),r4,4632539u);
r0=(4294967184u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4632549u);r4=p;}
ST(u32,4,(4294967180u+r5),r3,4632550u);
{u32 t=4642288u,p=r4-4;ST(u32,4,p,4632558u,4632553u);r4=p;pc=t;goto out;}
L46afee:steps+=4;
ST(u32,4,(4294967292u+r5),0u,4632558u);
r1=LD(u32,4,(4u+r3),4632565u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b000;
L46affc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46b016;
L46b000:steps+=8;
r2=LD(u32,4,(12u+r3),4632576u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4632586u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4632586u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L46b016:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b01e;
L46b01a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46b034;
L46b01e:steps+=8;
r2=LD(u32,4,(8u+r3),4632606u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4632616u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4632616u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46b034:steps+=4;
r2=48806446u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46b045;
L46b040:steps+=1;
{u32 t=4633248u,p=r4-4;ST(u32,4,p,4632645u,4632640u);r4=p;pc=t;goto out;}
L46b045:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b04d;
L46b049:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46b063;
L46b04d:steps+=8;
r2=LD(u32,4,(8u+r3),4632653u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4632663u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4632663u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46b063:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46b1b6;
L46b06e:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=48806446u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46b081;
L46b07d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46b083;
L46b081:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L46b083:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b08b;
L46b087:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46b0a1;
L46b08b:steps+=8;
r2=LD(u32,4,(8u+r3),4632715u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4632725u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4632725u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46b0a1:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46b0b4;
L46b0a8:steps+=2;
r1=r3;
{u32 t=4615424u,p=r4-4;ST(u32,4,p,4632751u,4632746u);r4=p;pc=t;goto out;}
L46b0af:steps+=2;
r6=r0;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L46b0b4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L46b0c7;
L46b0b8:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4632760u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4632767u,4632762u);r4=p;pc=t;goto out;}
L46b0bf:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967176u+r5),r0,4632770u);
goto L46b0d1;
L46b0c7:steps+=2;
r1=r6;
{u32 t=4650672u,p=r4-4;ST(u32,4,p,4632782u,4632777u);r4=p;pc=t;goto out;}
L46b0ce:steps+=1;
ST(u32,4,(4294967176u+r5),r0,4632782u);
L46b0d1:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4632785u);
r1=LD(u32,4,(4u+r3),4632789u);
ST(u8,1,(4294967180u+r5),0u,4632792u);
r2=LD(u32,4,(4294967180u+r5),4632796u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4632799u);r4=p;}
r2=LD(u32,4,(4294967180u+r5),4632800u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4632803u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4632804u);r4=p;}
ST(u32,4,(4294967172u+r5),r0,4632805u);
r0=LD(u32,4,(12u+r5),4632808u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4632811u);r4=p;}
{u32 t=4678912u,p=r4-4;ST(u32,4,p,4632817u,4632812u);r4=p;pc=t;goto out;}
L46b0f1:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967180u+r5),0u,4632820u);
r1=LD(u32,4,(4294967180u+r5),4632824u);
r2=LD(u32,4,(4294967180u+r5),4632827u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4632830u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4632833u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4632834u);r4=p;}
r1=(4294967184u+r5);
r2=1u;
ST(u32,4,(4294967172u+r5),r7,4632843u);
{u32 t=4655648u,p=r4-4;ST(u32,4,p,4632851u,4632846u);r4=p;pc=t;goto out;}
L46b113:steps+=13;
r0=LD(u32,4,(8u+r3),4632851u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967180u+r5),0u,4632857u);
r1=LD(u32,4,(4294967180u+r5),4632861u);
r2=LD(u32,4,(4294967180u+r5),4632864u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4632867u);r4=p;}
r1=LD(u32,4,(12u+r5),4632868u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4632871u);r4=p;}
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4632875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4632876u);r4=p;}
ST(u32,4,(4294967172u+r5),r7,4632877u);
{u32 t=4678912u,p=r4-4;ST(u32,4,p,4632885u,4632880u);r4=p;pc=t;goto out;}
L46b135:steps+=4;
r1=LD(u32,4,(4u+r3),4632885u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46b143;
L46b13f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L46b159;
L46b143:steps+=8;
r2=LD(u32,4,(8u+r3),4632899u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4632909u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4632909u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L46b159:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967180u+r5),r0,4632926u);
if(zf)goto L46b17c;
L46b163:steps+=3;
r7=LD(u32,4,(8u+r3),4632931u);
r0=r1;
{u32 t=4632464u,p=r4-4;ST(u32,4,p,4632941u,4632936u);r4=p;pc=t;goto out;}
L46b16d:steps+=3;
r0=LD(u32,4,(4u+r3),4632941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4632944u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4632950u,4632945u);r4=p;pc=t;goto out;}
L46b176:steps+=2;
r0=LD(u32,4,(4294967180u+r5),4632950u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46b17c:steps+=9;
r1=LD(u32,4,(4294967176u+r5),4632956u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r3),r6,4632969u);
ST(u32,4,(8u+r3),r0,4632972u);
ST(u32,4,(4u+r3),r1,4632975u);
goto L46b274;
L46b197:steps+=4;
r6=LD(u32,4,(4294967176u+r5),4632983u);
r7=LD(u32,4,(4294967172u+r5),4632986u);
r0=r6;
{u32 t=4632464u,p=r4-4;ST(u32,4,p,4632996u,4632991u);r4=p;pc=t;goto out;}
L46b1a4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4632996u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4633002u,4632997u);r4=p;pc=t;goto out;}
L46b1aa:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633005u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633007u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4633014u,4633009u);r4=p;pc=t;goto out;}
L46b1b6:steps+=13;
r7=LD(u32,4,(8u+r3),4633014u);
r6=LD(u32,4,(12u+r5),4633017u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4633029u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4633029u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4633044u);r4=p;}
if(!cf)goto L46b24b;
L46b1d7:steps+=3;
r2=(88u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4633050u);r4=p;}
{u32 t=4650560u,p=r4-4;ST(u32,4,p,4633056u,4633051u);r4=p;pc=t;goto out;}
L46b1e0:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4633056u);
r7=LD(u32,4,(8u+r3),4633060u);
r2=(4294967184u+r5);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4633070u);r4=p;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4633076u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4633076u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4622224u,p=r4-4;ST(u32,4,p,4633100u,4633095u);r4=p;pc=t;goto out;}
L46b20c:steps+=8;
r0=LD(u32,4,(12u+r5),4633100u);
ST(u32,4,(4294967292u+r5),0u,4633103u);
{u32 x=LD(u32,4,(8u+r3),4633110u),y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4633110u);}
r3=LD(u32,4,(8u+r3),4633114u);
{u32 x=r3,y=(4294967208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4633120u);r4=p;}
r7=(4294967184u+r5);
{u32 t=4658400u,p=r4-4;ST(u32,4,p,4633129u,4633124u);r4=p;pc=t;goto out;}
L46b229:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L46b274;
L46b22e:steps+=6;
r1=LD(u32,4,(4294967180u+r5),4633134u);
r7=LD(u32,4,(8u+r1),4633137u);
r0=LD(u32,4,(12u+r5),4633140u);
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4632464u,p=r4-4;ST(u32,4,p,4633154u,4633149u);r4=p;pc=t;goto out;}
L46b242:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633154u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4633156u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4633163u,4633158u);r4=p;pc=t;goto out;}
L46b24b:steps+=4;
r0=(4294967208u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4633166u);r4=p;}
r2=r7;
{u32 t=4650560u,p=r4-4;ST(u32,4,p,4633174u,4633169u);r4=p;pc=t;goto out;}
L46b256:steps+=5;
ST(u32,4,(8u+r3),r0,4633174u);
r0=(4294967208u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4633180u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4633181u);r4=p;}
{u32 t=4650624u,p=r4-4;ST(u32,4,p,4633187u,4633182u);r4=p;pc=t;goto out;}
L46b263:steps+=5;
r2=(88u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4633190u);r4=p;}
r7=(4294967184u+r5);
r0=r6;
{u32 t=4658400u,p=r4-4;ST(u32,4,p,4633201u,4633196u);r4=p;pc=t;goto out;}
L46b271:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46b274:steps+=2;
r6=(4294967184u+r5);
{u32 t=4612880u,p=r4-4;ST(u32,4,p,4633212u,4633207u);r4=p;pc=t;goto out;}
L46b27c:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4633212u);
ST(u32,4,(0u+X->fs),r1,4633215u);
{u32 x=LD(u32,4,r4,4633222u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4633223u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4633224u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4633225u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4633226u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4633236u,4633231u);r4=p;pc=t;goto out;}
L46b294:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4633238u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4633239u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
