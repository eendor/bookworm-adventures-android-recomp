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
u32 a1_f719f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7446368u:goto L719f60;
case 7446387u:goto L719f73;
case 7446391u:goto L719f77;
case 7446396u:goto L719f7c;
case 7446407u:goto L719f87;
case 7446410u:goto L719f8a;
case 7446414u:goto L719f8e;
case 7446420u:goto L719f94;
case 7446422u:goto L719f96;
case 7446483u:goto L719fd3;
case 7446494u:goto L719fde;
case 7446503u:goto L719fe7;
case 7446507u:goto L719feb;
default:goto out_flags;}
L719f60:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7446368u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7446369u);r4=p;}
r6=LD(u32,4,(12u+r4),7446370u);
r6=(36u+(r6<<2));
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L719f77;
L719f73:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L719f96;
L719f77:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L719fd3;
L719f7c:steps+=3;
{u32 x=8168000u,p=r4-4;ST(u32,4,p,x,7446396u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7446401u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7446407u,7446402u);r4=p;pc=t;goto out;}
L719f87:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L719f8a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L719f94;
L719f8e:steps+=2;
r0=LD(u32,4,(16u+r3),7446414u);
{u32 x=LD(u32,4,(60u+r0),7446417u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7446417u);}
L719f94:steps+=1;
r0=r5;
L719f96:steps+=22;
r1=LD(u32,4,(16u+r3),7446422u);
r2=LD(u32,4,(20u+r1),7446425u);
ST(u32,4,(0u+r0),r2,7446428u);
ST(u32,4,(20u+r1),r0,7446430u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r1),7446433u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r0),((r1>>0)&255u),7446439u);
ST(u8,1,(4u+r0),7u,7446442u);
ST(u8,1,(6u+r0),0u,7446446u);
r2=LD(u32,4,(0u+r7),7446450u);
ST(u32,4,(16u+r0),r2,7446452u);
r1=LD(u32,4,(4u+r7),7446455u);
ST(u32,4,(20u+r0),r1,7446458u);
r2=LD(u32,4,(8u+r7),7446461u);
ST(u32,4,(24u+r0),r2,7446464u);
r1=LD(u32,4,(12u+r7),7446467u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(12u+r4),7446470u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7446474u);r4+=4;r6=x;}
ST(u32,4,(28u+r0),r1,7446475u);
ST(u8,1,(7u+r0),((r2>>0)&255u),7446478u);
{u32 x=LD(u32,4,r4,7446481u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7446482u);r4+=4;goto out;}
L719fd3:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7446483u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7446485u);r4=p;}
r0=r6;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7446494u,7446489u);r4=p;pc=t;goto out;}
L719fde:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7446410u;goto out_flags;}goto L719f8a;}
L719fe7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7446387u;goto out_flags;}goto L719f73;}
L719feb:steps+=3;
r2=4u;
r1=r3;
{pc=7378624u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71a000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7446528u:goto L71a000;
case 7446550u:goto L71a016;
case 7446557u:goto L71a01d;
case 7446559u:goto L71a01f;
case 7446567u:goto L71a027;
case 7446581u:goto L71a035;
case 7446588u:goto L71a03c;
case 7446600u:goto L71a048;
case 7446619u:goto L71a05b;
case 7446630u:goto L71a066;
case 7446683u:goto L71a09b;
default:goto out_flags;}
L71a000:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7446528u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7446529u);r4=p;}
r5=LD(u32,4,(12u+r4),7446530u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7446534u);r4=p;}
r6=LD(u32,4,(16u+r5),7446535u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7446538u);r4=p;}
r7=(80u+r5);
r3=r0;
r0=LD(u32,4,(0u+r7),7446544u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a027;
L71a016:steps+=3;
r1=LD(u32,4,(8u+r0),7446550u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L71a027;
L71a01d:steps+=1;
if(zf)goto L71a048;
L71a01f:steps+=4;
r7=r0;
r0=LD(u32,4,(0u+r0),7446561u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7446550u;goto out_flags;}goto L71a016;}
L71a027:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7446567u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7446569u);r4=p;}
r0=32u;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7446581u,7446576u);r4=p;pc=t;goto out;}
L71a035:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71a066;
L71a03c:steps+=3;
r2=4u;
r1=r5;
{pc=7378624u;goto out_flags;}
L71a048:steps+=7;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r0),7446600u)))<<0)&255u);
r3=LD(u8,1,(16u+r6),7446603u);
r2=((r1>>0)&255u);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=~(r3);
{u32 x=((r3>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a09b;
L71a05b:steps+=7;
{u32 x=LD(u32,4,r4,7446619u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7446620u);r4+=4;r6=x;}
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,7446624u);r4+=4;r5=x;}
ST(u8,1,(5u+r0),((r1>>0)&255u),7446625u);
{u32 x=LD(u32,4,r4,7446628u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7446629u);r4+=4;goto out;}
L71a066:steps+=16;
r1=LD(u32,4,(16u+r5),7446630u);
{u32 x=LD(u32,4,(60u+r1),7446633u),y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,7446633u);}
ST(u8,1,(4u+r0),11u,7446637u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r6),7446641u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r0),((r1>>0)&255u),7446647u);
ST(u32,4,(8u+r0),r3,7446650u);
r2=LD(u32,4,(0u+r7),7446653u);
ST(u32,4,(0u+r0),r2,7446655u);
ST(u32,4,(0u+r7),r0,7446657u);
r1=(112u+r6);
ST(u32,4,(16u+r0),r1,7446662u);
r1=LD(u32,4,(132u+r6),7446665u);
ST(u32,4,(20u+r0),r1,7446671u);
ST(u32,4,(16u+r1),r0,7446674u);
ST(u32,4,(132u+r6),r0,7446677u);
L71a09b:steps+=5;
{u32 x=LD(u32,4,r4,7446683u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7446684u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7446685u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7446686u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7446687u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71a0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7446688u:goto L71a0a0;
default:goto out_flags;}
L71a0a0:steps+=7;
r1=LD(u32,4,(20u+r0),7446688u);
r2=LD(u32,4,(16u+r0),7446691u);
ST(u32,4,(16u+r1),r2,7446694u);
r1=LD(u32,4,(16u+r0),7446697u);
r2=LD(u32,4,(20u+r0),7446700u);
ST(u32,4,(20u+r1),r2,7446703u);
{pc=LD(u32,4,r4,7446706u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71a0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7446720u:goto L71a0c0;
case 7446731u:goto L71a0cb;
case 7446747u:goto L71a0db;
case 7446757u:goto L71a0e5;
case 7446763u:goto L71a0eb;
case 7446775u:goto L71a0f7;
case 7446780u:goto L71a0fc;
case 7446795u:goto L71a10b;
case 7446800u:goto L71a110;
case 7446807u:goto L71a117;
default:goto out_flags;}
L71a0c0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7446720u);r4=p;}
r6=r0;
r0=(16u+r6);
{u32 x=LD(u32,4,(8u+r6),7446726u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a0db;
L71a0cb:steps+=6;
r1=LD(u32,4,(20u+r6),7446731u);
r2=LD(u32,4,(0u+r0),7446734u);
ST(u32,4,(16u+r1),r2,7446736u);
r0=LD(u32,4,(0u+r0),7446739u);
r1=LD(u32,4,(20u+r6),7446741u);
ST(u32,4,(20u+r0),r1,7446744u);
L71a0db:steps+=2;
r0=32u;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7446757u,7446752u);r4=p;pc=t;goto out;}
L71a0e5:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7446760u);r4=p;}
if(!zf)goto L71a0fc;
L71a0eb:steps+=2;
{u32 x=LD(u32,4,(8547876u),7446763u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7446763u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7446775u,7446770u);r4=p;pc=t;goto out;}
L71a0f7:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L71a10b;
L71a0fc:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7446795u,7446790u);r4=p;pc=t;goto out;}
L71a10b:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7446797u);r4+=4;r6=x;}
if(zf)goto L71a117;
L71a110:steps+=2;
r0=LD(u32,4,(16u+r7),7446800u);
{u32 x=LD(u32,4,(60u+r0),7446803u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7446803u);}
L71a117:steps+=1;
{pc=LD(u32,4,r4,7446807u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71a120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7446816u:goto L71a120;
case 7446832u:goto L71a130;
case 7446845u:goto L71a13d;
case 7446870u:goto L71a156;
case 7446875u:goto L71a15b;
case 7446891u:goto L71a16b;
case 7446901u:goto L71a175;
case 7446907u:goto L71a17b;
case 7446919u:goto L71a187;
case 7446934u:goto L71a196;
case 7446949u:goto L71a1a5;
case 7446958u:goto L71a1ae;
case 7447014u:goto L71a1e6;
case 7447020u:goto L71a1ec;
case 7447033u:goto L71a1f9;
case 7447042u:goto L71a202;
case 7447046u:goto L71a206;
case 7447056u:goto L71a210;
case 7447061u:goto L71a215;
case 7447074u:goto L71a222;
case 7447085u:goto L71a22d;
default:goto out_flags;}
L71a120:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7446816u);r4=p;}
r5=LD(u32,4,(16u+r7),7446817u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7446820u);r4=p;}
r6=LD(u32,4,(80u+r7),7446821u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a22d;
L71a130:steps+=3;
r0=LD(u32,4,(12u+r4),7446832u);
{u32 x=LD(u32,4,(8u+r6),7446836u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L71a22d;
L71a13d:steps+=9;
r1=LD(u32,4,(0u+r6),7446845u);
ST(u32,4,(80u+r7),r1,7446847u);
r2=LD(u8,1,(5u+r6),7446850u);
r0=LD(u8,1,(16u+r5),7446854u);
r0=~(r0);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(16u+r6);
if(zf)goto L71a1ae;
L71a156:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7446870u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a16b;
L71a15b:steps+=6;
r1=LD(u32,4,(20u+r6),7446875u);
r2=LD(u32,4,(0u+r0),7446878u);
ST(u32,4,(16u+r1),r2,7446880u);
r0=LD(u32,4,(0u+r0),7446883u);
r1=LD(u32,4,(20u+r6),7446885u);
ST(u32,4,(20u+r0),r1,7446888u);
L71a16b:steps+=2;
r0=32u;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7446901u,7446896u);r4=p;pc=t;goto out;}
L71a175:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7446904u);r4=p;}
if(!zf)goto L71a196;
L71a17b:steps+=2;
{u32 x=LD(u32,4,(8547876u),7446907u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7446907u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7446919u,7446914u);r4=p;pc=t;goto out;}
L71a187:steps+=4;
r0=LD(u32,4,(16u+r7),7446919u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r0),7446925u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7446925u);}
goto L71a222;
L71a196:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7446949u,7446944u);r4=p;pc=t;goto out;}
L71a1a5:steps+=3;
r0=LD(u32,4,(16u+r7),7446949u);
{u32 x=LD(u32,4,(60u+r0),7446952u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7446952u);}
goto L71a222;
L71a1ae:steps+=21;
r1=LD(u32,4,(0u+r0),7446958u);
r2=LD(u32,4,(20u+r6),7446960u);
ST(u32,4,(16u+r2),r1,7446963u);
r2=LD(u32,4,(0u+r0),7446966u);
r1=LD(u32,4,(20u+r6),7446968u);
ST(u32,4,(20u+r2),r1,7446971u);
r1=LD(u32,4,(8u+r6),7446974u);
r2=LD(u32,4,(0u+r1),7446977u);
ST(u32,4,(0u+r0),r2,7446979u);
r2=LD(u32,4,(8u+r1),7446981u);
ST(u32,4,(8u+r0),r2,7446984u);
r1=LD(u32,4,(12u+r1),7446987u);
ST(u32,4,(12u+r0),r1,7446990u);
ST(u32,4,(8u+r6),r0,7446993u);
r1=LD(u32,4,(16u+r7),7446996u);
r2=LD(u32,4,(20u+r1),7446999u);
ST(u32,4,(0u+r6),r2,7447002u);
ST(u32,4,(20u+r1),r6,7447004u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),7447007u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71a222;
L71a1e6:steps+=2;
{u32 x=LD(u8,1,(17u+r1),7447014u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71a215;
L71a1ec:steps+=5;
r1=LD(u32,4,(8u+r6),7447020u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r0>>0)&255u),7447025u);
{u32 x=LD(u32,4,(0u+r1),7447028u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71a222;
L71a1f9:steps+=3;
r1=LD(u32,4,(8u+r1),7447033u);
{u32 x=LD(u8,1,(5u+r1),7447036u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a222;
L71a202:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a222;
L71a206:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7447046u);r4=p;}
r1=r6;
r0=r7;
{u32 t=7336720u,p=r4-4;ST(u32,4,p,7447056u,7447051u);r4=p;pc=t;goto out;}
L71a210:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L71a222;
L71a215:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r1),7447061u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r1>>0)&255u),7447071u);
L71a222:steps+=3;
r6=LD(u32,4,(80u+r7),7447074u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7446832u;goto out_flags;}goto L71a130;}
L71a22d:steps+=3;
{u32 x=LD(u32,4,r4,7447085u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7447086u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7447087u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71a230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7447088u:goto L71a230;
case 7447106u:goto L71a242;
case 7447113u:goto L71a249;
case 7447117u:goto L71a24d;
case 7447129u:goto L71a259;
case 7447133u:goto L71a25d;
case 7447137u:goto L71a261;
case 7447144u:goto L71a268;
default:goto out_flags;}
L71a230:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7447088u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7447089u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7447094u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7447095u);r4=p;}
r0=100u;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7447106u,7447101u);r4=p;pc=t;goto out;}
L71a242:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71a25d;
L71a249:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a259;
L71a24d:steps+=3;
r2=4u;
r1=r6;
{pc=7378624u;goto out_flags;}
L71a259:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L71a268;
L71a25d:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a268;
L71a261:steps+=2;
r1=LD(u32,4,(16u+r6),7447137u);
{u32 x=LD(u32,4,(60u+r1),7447140u),y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,7447140u);}
L71a268:steps+=39;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7447144u);r4=p;}
r7=LD(u32,4,(16u+r6),7447145u);
r1=LD(u32,4,(20u+r7),7447148u);
ST(u32,4,(0u+r0),r1,7447151u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r7),7447153u)))<<0)&255u);
ST(u32,4,(20u+r7),r0,7447156u);
ST(u32,4,(8u+r0),r3,7447159u);
ST(u32,4,(44u+r0),r3,7447162u);
ST(u32,4,(16u+r0),r3,7447165u);
ST(u32,4,(56u+r0),r3,7447168u);
ST(u32,4,(12u+r0),r3,7447171u);
ST(u32,4,(80u+r0),r3,7447174u);
ST(u32,4,(48u+r0),r3,7447177u);
ST(u32,4,(52u+r0),r3,7447180u);
ST(u32,4,(40u+r0),r3,7447183u);
ST(u8,1,(76u+r0),((r3>>0)&255u),7447186u);
ST(u32,4,(28u+r0),r3,7447189u);
ST(u8,1,(77u+r0),((r3>>0)&255u),7447192u);
ST(u8,1,(78u+r0),((r3>>0)&255u),7447195u);
ST(u8,1,(79u+r0),((r3>>0)&255u),7447198u);
ST(u32,4,(20u+r0),r3,7447201u);
ST(u32,4,(60u+r0),r3,7447204u);
ST(u32,4,(24u+r0),r3,7447207u);
ST(u32,4,(64u+r0),r3,7447210u);
ST(u32,4,(32u+r0),r3,7447213u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r0),((r2>>0)&255u),7447219u);
ST(u8,1,(4u+r0),10u,7447222u);
ST(u32,4,(84u+r0),4294967295u,7447226u);
r1=LD(u32,4,(16u+r6),7447233u);
r2=LD(u32,4,(248u+r1),7447236u);
ST(u32,4,(36u+r0),r2,7447242u);
r6=LD(u32,4,(16u+r6),7447245u);
{u32 x=LD(u32,4,(248u+r6),7447248u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(248u+r6),z,7447248u);}
{u32 x=LD(u32,4,r4,7447255u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7447256u);r4+=4;r6=x;}
ST(u32,4,(68u+r0),r3,7447257u);
{u32 x=LD(u32,4,r4,7447260u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7447261u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71a2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7447264u:goto L71a2e0;
case 7447285u:goto L71a2f5;
case 7447292u:goto L71a2fc;
case 7447298u:goto L71a302;
case 7447310u:goto L71a30e;
case 7447315u:goto L71a313;
case 7447330u:goto L71a322;
case 7447334u:goto L71a326;
case 7447340u:goto L71a32c;
case 7447356u:goto L71a33c;
case 7447363u:goto L71a343;
case 7447369u:goto L71a349;
case 7447381u:goto L71a355;
case 7447386u:goto L71a35a;
case 7447401u:goto L71a369;
case 7447405u:goto L71a36d;
case 7447411u:goto L71a373;
case 7447425u:goto L71a381;
case 7447432u:goto L71a388;
case 7447438u:goto L71a38e;
case 7447450u:goto L71a39a;
case 7447455u:goto L71a39f;
case 7447470u:goto L71a3ae;
case 7447474u:goto L71a3b2;
case 7447480u:goto L71a3b8;
case 7447493u:goto L71a3c5;
case 7447500u:goto L71a3cc;
case 7447506u:goto L71a3d2;
case 7447518u:goto L71a3de;
case 7447523u:goto L71a3e3;
case 7447538u:goto L71a3f2;
case 7447542u:goto L71a3f6;
case 7447548u:goto L71a3fc;
case 7447562u:goto L71a40a;
case 7447569u:goto L71a411;
case 7447575u:goto L71a417;
case 7447587u:goto L71a423;
case 7447592u:goto L71a428;
case 7447607u:goto L71a437;
case 7447611u:goto L71a43b;
case 7447617u:goto L71a441;
case 7447634u:goto L71a452;
case 7447641u:goto L71a459;
case 7447647u:goto L71a45f;
case 7447659u:goto L71a46b;
case 7447664u:goto L71a470;
case 7447679u:goto L71a47f;
case 7447683u:goto L71a483;
case 7447689u:goto L71a489;
case 7447703u:goto L71a497;
case 7447710u:goto L71a49e;
case 7447716u:goto L71a4a4;
case 7447728u:goto L71a4b0;
case 7447733u:goto L71a4b5;
case 7447748u:goto L71a4c4;
case 7447752u:goto L71a4c8;
case 7447758u:goto L71a4ce;
case 7447768u:goto L71a4d8;
case 7447774u:goto L71a4de;
case 7447786u:goto L71a4ea;
case 7447791u:goto L71a4ef;
case 7447806u:goto L71a4fe;
case 7447810u:goto L71a502;
case 7447817u:goto L71a509;
default:goto out_flags;}
L71a2e0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7447264u);r4=p;}
r5=LD(u32,4,(8u+r4),7447265u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7447269u);r4=p;}
r6=LD(u32,4,(12u+r3),7447270u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7447273u);r4=p;}
r7=LD(u32,4,(48u+r3),7447274u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a32c;
L71a2f5:steps+=2;
r0=r7;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7447292u,7447287u);r4=p;pc=t;goto out;}
L71a2fc:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7447295u);r4=p;}
if(!zf)goto L71a313;
L71a302:steps+=2;
{u32 x=LD(u32,4,(8547876u),7447298u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7447298u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7447310u,7447305u);r4=p;pc=t;goto out;}
L71a30e:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L71a322;
L71a313:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7447330u,7447325u);r4=p;pc=t;goto out;}
L71a322:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a32c;
L71a326:steps+=2;
r0=LD(u32,4,(16u+r5),7447334u);
{u32 x=LD(u32,4,(60u+r0),7447337u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7447337u);}
L71a32c:steps+=7;
r7=LD(u32,4,(48u+r3),7447340u);
r6=LD(u32,4,(80u+r3),7447343u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a373;
L71a33c:steps+=2;
r0=r7;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7447363u,7447358u);r4=p;pc=t;goto out;}
L71a343:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7447366u);r4=p;}
if(!zf)goto L71a35a;
L71a349:steps+=2;
{u32 x=LD(u32,4,(8547876u),7447369u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7447369u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7447381u,7447376u);r4=p;pc=t;goto out;}
L71a355:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L71a369;
L71a35a:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7447401u,7447396u);r4=p;pc=t;goto out;}
L71a369:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a373;
L71a36d:steps+=2;
r0=LD(u32,4,(16u+r5),7447405u);
{u32 x=LD(u32,4,(60u+r0),7447408u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7447408u);}
L71a373:steps+=6;
r7=LD(u32,4,(56u+r3),7447411u);
r6=LD(u32,4,(16u+r3),7447414u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a3b8;
L71a381:steps+=2;
r0=r7;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7447432u,7447427u);r4=p;pc=t;goto out;}
L71a388:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7447435u);r4=p;}
if(!zf)goto L71a39f;
L71a38e:steps+=2;
{u32 x=LD(u32,4,(8547876u),7447438u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7447438u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7447450u,7447445u);r4=p;pc=t;goto out;}
L71a39a:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L71a3ae;
L71a39f:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7447470u,7447465u);r4=p;pc=t;goto out;}
L71a3ae:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a3b8;
L71a3b2:steps+=2;
r0=LD(u32,4,(16u+r5),7447474u);
{u32 x=LD(u32,4,(60u+r0),7447477u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7447477u);}
L71a3b8:steps+=5;
r7=LD(u32,4,(44u+r3),7447480u);
r6=LD(u32,4,(8u+r3),7447483u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a3fc;
L71a3c5:steps+=2;
r0=r7;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7447500u,7447495u);r4=p;pc=t;goto out;}
L71a3cc:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7447503u);r4=p;}
if(!zf)goto L71a3e3;
L71a3d2:steps+=2;
{u32 x=LD(u32,4,(8547876u),7447506u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7447506u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7447518u,7447513u);r4=p;pc=t;goto out;}
L71a3de:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L71a3f2;
L71a3e3:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7447538u,7447533u);r4=p;pc=t;goto out;}
L71a3f2:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a3fc;
L71a3f6:steps+=2;
r0=LD(u32,4,(16u+r5),7447542u);
{u32 x=LD(u32,4,(60u+r0),7447545u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7447545u);}
L71a3fc:steps+=6;
r7=LD(u32,4,(52u+r3),7447548u);
r6=LD(u32,4,(20u+r3),7447551u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a441;
L71a40a:steps+=2;
r0=r7;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7447569u,7447564u);r4=p;pc=t;goto out;}
L71a411:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7447572u);r4=p;}
if(!zf)goto L71a428;
L71a417:steps+=2;
{u32 x=LD(u32,4,(8547876u),7447575u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7447575u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7447587u,7447582u);r4=p;pc=t;goto out;}
L71a423:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L71a437;
L71a428:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7447607u,7447602u);r4=p;pc=t;goto out;}
L71a437:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a441;
L71a43b:steps+=2;
r0=LD(u32,4,(16u+r5),7447611u);
{u32 x=LD(u32,4,(60u+r0),7447614u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7447614u);}
L71a441:steps+=7;
r0=LD(u32,4,(60u+r3),7447617u);
r6=LD(u32,4,(24u+r3),7447620u);
r7=(0u+r0+(r0<<1));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a489;
L71a452:steps+=2;
r0=r7;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7447641u,7447636u);r4=p;pc=t;goto out;}
L71a459:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7447644u);r4=p;}
if(!zf)goto L71a470;
L71a45f:steps+=2;
{u32 x=LD(u32,4,(8547876u),7447647u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7447647u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7447659u,7447654u);r4=p;pc=t;goto out;}
L71a46b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L71a47f;
L71a470:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7447679u,7447674u);r4=p;pc=t;goto out;}
L71a47f:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a489;
L71a483:steps+=2;
r0=LD(u32,4,(16u+r5),7447683u);
{u32 x=LD(u32,4,(60u+r0),7447686u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7447686u);}
L71a489:steps+=6;
r7=LD(u32,4,(40u+r3),7447689u);
r6=LD(u32,4,(28u+r3),7447692u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a4ce;
L71a497:steps+=2;
r0=r7;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7447710u,7447705u);r4=p;pc=t;goto out;}
L71a49e:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7447713u);r4=p;}
if(!zf)goto L71a4b5;
L71a4a4:steps+=2;
{u32 x=LD(u32,4,(8547876u),7447716u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7447716u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7447728u,7447723u);r4=p;pc=t;goto out;}
L71a4b0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L71a4c4;
L71a4b5:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7447748u,7447743u);r4=p;pc=t;goto out;}
L71a4c4:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a4ce;
L71a4c8:steps+=2;
r0=LD(u32,4,(16u+r5),7447752u);
{u32 x=LD(u32,4,(60u+r0),7447755u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7447755u);}
L71a4ce:steps+=2;
r0=100u;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7447768u,7447763u);r4=p;pc=t;goto out;}
L71a4d8:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7447771u);r4=p;}
if(!zf)goto L71a4ef;
L71a4de:steps+=2;
{u32 x=LD(u32,4,(8547876u),7447774u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7447774u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7447786u,7447781u);r4=p;pc=t;goto out;}
L71a4ea:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L71a4fe;
L71a4ef:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7447806u,7447801u);r4=p;pc=t;goto out;}
L71a4fe:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a509;
L71a502:steps+=2;
r0=LD(u32,4,(16u+r5),7447810u);
{u32 x=LD(u32,4,(60u+r0),7447813u),y=(4294967196u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7447813u);}
L71a509:steps+=4;
{u32 x=LD(u32,4,r4,7447817u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7447818u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7447819u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7447820u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71a510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7447824u:goto L71a510;
case 7447838u:goto L71a51e;
case 7447846u:goto L71a526;
case 7447853u:goto L71a52d;
case 7447860u:goto L71a534;
case 7447866u:goto L71a53a;
case 7447878u:goto L71a546;
case 7447883u:goto L71a54b;
case 7447898u:goto L71a55a;
case 7447902u:goto L71a55e;
case 7447908u:goto L71a564;
default:goto out_flags;}
L71a510:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7447824u);r4=p;}
r6=r0;
{u32 x=LD(u8,1,(6u+r6),7447827u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7447831u);r4=p;}
r7=LD(u8,1,(7u+r6),7447832u);
if(zf)goto L71a526;
L71a51e:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
goto L71a52d;
L71a526:steps+=1;
r7=(36u+(r7<<2));
L71a52d:steps+=2;
r0=r7;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7447860u,7447855u);r4=p;pc=t;goto out;}
L71a534:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7447863u);r4=p;}
if(!zf)goto L71a54b;
L71a53a:steps+=2;
{u32 x=LD(u32,4,(8547876u),7447866u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7447866u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7447878u,7447873u);r4=p;pc=t;goto out;}
L71a546:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L71a55a;
L71a54b:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7447898u,7447893u);r4=p;pc=t;goto out;}
L71a55a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a564;
L71a55e:steps+=2;
r0=LD(u32,4,(16u+r3),7447902u);
{u32 x=LD(u32,4,(60u+r0),7447905u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7447905u);}
L71a564:steps+=3;
{u32 x=LD(u32,4,r4,7447908u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7447909u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7447910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71a570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7447920u:goto L71a570;
case 7447933u:goto L71a57d;
case 7447939u:goto L71a583;
case 7447944u:goto L71a588;
case 7447948u:goto L71a58c;
case 7447953u:goto L71a591;
case 7447963u:goto L71a59b;
case 7447968u:goto L71a5a0;
default:goto out_flags;}
L71a570:steps+=7;
r2=LD(u32,4,(60u+r1),7447920u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7447923u);r4=p;}
r3=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7447930u);r4=p;}
if(((sf^of)|zf))goto L71a59b;
L71a57d:steps+=2;
r7=LD(u32,4,(24u+r1),7447933u);
r1=(8u+r7);
L71a583:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r1),7447939u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71a59b;
L71a588:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7447944u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71a591;
L71a58c:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(zf)goto L71a5a0;
L71a591:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7447939u;goto out_flags;}goto L71a583;}
L71a59b:steps+=4;
{u32 x=LD(u32,4,r4,7447963u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7447966u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7447967u);r4+=4;goto out;}
L71a5a0:steps+=6;
r0=(0u+r0+(r0<<1));
r0=LD(u32,4,(0u+r7+(r0<<2)),7447971u);
{u32 x=LD(u32,4,r4,7447974u);r4+=4;r7=x;}
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7447978u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7447979u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71a5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7447984u:goto L71a5b0;
case 7448000u:goto L71a5c0;
case 7448005u:goto L71a5c5;
case 7448019u:goto L71a5d3;
case 7448035u:goto L71a5e3;
case 7448040u:goto L71a5e8;
default:goto out_flags;}
L71a5b0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7447984u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r6),7447987u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7447995u);
if((cf|zf))goto L71a5e3;
L71a5c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7448000u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a5d3;
L71a5c5:steps+=6;
r1=LD(u32,4,(8u+r6),7448005u);
r0=LD(u8,1,(0u+r1),7448008u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7448014u);
{u32 x=LD(u32,4,r4,7448017u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7448018u);r4+=4;goto out;}
L71a5d3:steps+=7;
r0=LD(u32,4,(8u+r6),7448019u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7448022u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7448027u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=LD(u32,4,r4,7448033u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7448034u);r4+=4;goto out;}
L71a5e3:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7448040u,7448035u);r4=p;pc=t;goto out;}
L71a5e8:steps+=2;
{u32 x=LD(u32,4,r4,7448040u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7448041u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71a5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7448048u:goto L71a5f0;
case 7448064u:goto L71a600;
case 7448071u:goto L71a607;
case 7448078u:goto L71a60e;
case 7448100u:goto L71a624;
case 7448105u:goto L71a629;
case 7448106u:goto L71a62a;
case 7448111u:goto L71a62f;
case 7448116u:goto L71a634;
case 7448153u:goto L71a659;
case 7448160u:goto L71a660;
case 7448165u:goto L71a665;
case 7448173u:goto L71a66d;
default:goto out_flags;}
L71a5f0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7448048u);r4=p;}
r1=LD(u32,4,(16u+r6),7448049u);
r2=LD(u32,4,(12u+r6),7448052u);
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7448058u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7448059u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7448060u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7448064u,7448062u);r4=p;pc=t;goto out;}
L71a600:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a634;
L71a607:steps+=3;
r1=LD(u32,4,(0u+r4),7448071u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a634;
L71a60e:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,7448081u);
ST(u32,4,(4u+r6),r1,7448084u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7448087u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),7448092u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7448095u);
if(zf)goto L71a62f;
L71a624:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71a62a;
L71a629:steps+=1;

L71a62a:steps+=3;
r0=((r1>>0)&255u);
{u32 x=LD(u32,4,r4,7448109u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7448110u);r4+=4;goto out;}
L71a62f:steps+=3;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=LD(u32,4,r4,7448114u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7448115u);r4+=4;goto out;}
L71a634:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7448119u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7448120u);r4+=4;goto out;}
L71a659:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7448153u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7448153u);}
{u32 x=LD(u32,4,(8u+r6),7448157u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7448157u);}
L71a660:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7448160u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a66d;
L71a665:steps+=4;
r0=LD(u32,4,(8u+r6),7448165u);
r0=LD(u8,1,(0u+r0),7448168u);
{u32 x=LD(u32,4,r4,7448171u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7448172u);r4+=4;goto out;}
L71a66d:steps+=4;
r1=LD(u32,4,(8u+r6),7448173u);
r0=LD(u8,1,(0u+r1),7448176u);
{u32 x=LD(u32,4,r4,7448179u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7448180u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71a680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7448192u:goto L71a680;
default:goto out_flags;}
L71a680:steps+=10;
ST(u32,4,(0u+r0),r1,7448192u);
r1=LD(u32,4,(4u+r4),7448194u);
ST(u32,4,(12u+r0),r2,7448198u);
r2=LD(u32,4,(8u+r4),7448201u);
ST(u32,4,(16u+r0),r1,7448205u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r0),r2,7448210u);
ST(u32,4,(4u+r0),r1,7448213u);
ST(u32,4,(8u+r0),r1,7448216u);
{pc=LD(u32,4,r4,7448219u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71a6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7448224u:goto L71a6a0;
case 7448237u:goto L71a6ad;
case 7448240u:goto L71a6b0;
case 7448246u:goto L71a6b6;
case 7448262u:goto L71a6c6;
case 7448269u:goto L71a6cd;
case 7448277u:goto L71a6d5;
case 7448299u:goto L71a6eb;
case 7448304u:goto L71a6f0;
case 7448305u:goto L71a6f1;
case 7448310u:goto L71a6f6;
case 7448313u:goto L71a6f9;
case 7448320u:goto L71a700;
case 7448327u:goto L71a707;
case 7448334u:goto L71a70e;
case 7448336u:goto L71a710;
case 7448347u:goto L71a71b;
case 7448362u:goto L71a72a;
case 7448368u:goto L71a730;
default:goto out_flags;}
L71a6a0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7448224u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7448225u);r4=p;}
r5=LD(u32,4,(12u+r4),7448226u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7448232u);r4=p;}
r3=r0;
if(zf)goto L71a72a;
L71a6ad:steps+=1;
r1=(0u+r1);
L71a6b0:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7448240u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71a707;
L71a6b6:steps+=7;
r1=LD(u32,4,(16u+r6),7448246u);
r2=LD(u32,4,(12u+r6),7448249u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7448256u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7448257u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7448258u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7448262u,7448260u);r4=p;pc=t;goto out;}
L71a6c6:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a730;
L71a6cd:steps+=3;
r1=LD(u32,4,(16u+r4),7448269u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a730;
L71a6d5:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,7448280u);
ST(u32,4,(4u+r6),r1,7448283u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7448286u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),7448291u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7448294u);
if(zf)goto L71a6f6;
L71a6eb:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71a6f1;
L71a6f0:steps+=1;

L71a6f1:steps+=2;
r0=((r1>>0)&255u);
goto L71a6f9;
L71a6f6:steps+=1;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
L71a6f9:steps+=3;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a730;
L71a700:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7448320u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7448320u);}
{u32 x=LD(u32,4,(8u+r6),7448324u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7448324u);}
L71a707:steps+=3;
r7=LD(u32,4,(4u+r6),7448327u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L71a710;
L71a70e:steps+=1;
r7=r5;
L71a710:steps+=5;
r0=LD(u32,4,(8u+r6),7448336u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7448339u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7448340u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7448341u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7448347u,7448342u);r4=p;pc=t;goto out;}
L71a71b:steps+=6;
{u32 x=LD(u32,4,(4u+r6),7448347u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7448347u);}
{u32 x=LD(u32,4,(8u+r6),7448350u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7448350u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=7448240u;goto out_flags;}goto L71a6b0;}
L71a72a:steps+=5;
{u32 x=LD(u32,4,r4,7448362u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7448363u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7448366u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7448367u);r4+=4;goto out;}
L71a730:steps+=5;
{u32 x=LD(u32,4,r4,7448368u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7448371u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7448372u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7448373u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71a740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7448384u:goto L71a740;
case 7448395u:goto L71a74b;
case 7448400u:goto L71a750;
case 7448405u:goto L71a755;
case 7448415u:goto L71a75f;
case 7448426u:goto L71a76a;
default:goto out_flags;}
L71a740:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7448384u);r4=p;}
r3=LD(u32,4,(4u+r6),7448385u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7448388u);r4=p;}
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L71a76a;
L71a74b:steps+=2;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L71a755;
L71a750:steps+=1;
r7=32u;
L71a755:steps+=4;
r1=LD(u32,4,(0u+r6),7448405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7448407u);r4=p;}
r0=r7;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7448415u,7448410u);r4=p;pc=t;goto out;}
L71a75f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r7,7448418u);
{u32 x=LD(u32,4,r4,7448421u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),r0,7448422u);
{u32 x=LD(u32,4,r4,7448424u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7448425u);r4+=4;goto out;}
L71a76a:steps+=4;
r0=LD(u32,4,(0u+r6),7448426u);
{u32 x=LD(u32,4,r4,7448428u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7448429u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7448430u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71a770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7448432u:goto L71a770;
case 7448448u:goto L71a780;
case 7448456u:goto L71a788;
case 7448465u:goto L71a791;
case 7448474u:goto L71a79a;
case 7448504u:goto L71a7b8;
default:goto out_flags;}
L71a770:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7448432u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7448433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7448434u);r4=p;}
r6=180u;
r3=7980696u;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}

L71a780:steps+=3;
r1=LD(u32,4,(0u+r3+(r6<<0)),7448448u);
r0=r1;
r5=(1u+r0);
L71a788:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7448456u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7448456u;goto out_flags;}goto L71a788;}
L71a791:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7448465u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7448468u);r4=p;}
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7448474u,7448469u);r4=p;pc=t;goto out;}
L71a79a:steps+=9;
r1=LD(u32,4,(16u+r7),7448474u);
ST(u32,4,(0u+r6+(r1<<0)),r0,7448477u);
r2=LD(u32,4,(16u+r7),7448480u);
r0=LD(u32,4,(0u+r2+(r6<<0)),7448483u);
{u32 x=LD(u8,1,(5u+r0),7448486u),y=(32u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7448486u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(248u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7448448u;goto out_flags;}goto L71a780;}
L71a7b8:steps+=4;
{u32 x=LD(u32,4,r4,7448504u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7448505u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7448506u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7448507u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71a7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7448512u:goto L71a7c0;
case 7448521u:goto L71a7c9;
case 7448529u:goto L71a7d1;
case 7448542u:goto L71a7de;
default:goto out_flags;}
L71a7c0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7448512u);r4=p;}
r3=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7448515u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7448521u,7448516u);r4=p;pc=t;goto out;}
L71a7c9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7448524u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71a7de;
L71a7d1:steps+=5;
r1=LD(u32,4,(8u+r4),7448529u);
r2=(r2&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=LD(u8,1,(6u+r3),7448537u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,7448537u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71a7de:steps+=2;
{u32 x=LD(u32,4,r4,7448542u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7448543u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71a7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7448544u:goto L71a7e0;
case 7448553u:goto L71a7e9;
case 7448558u:goto L71a7ee;
case 7448570u:goto L71a7fa;
case 7448578u:goto L71a802;
case 7448584u:goto L71a808;
case 7448588u:goto L71a80c;
case 7448611u:goto L71a823;
case 7448616u:goto L71a828;
case 7448679u:goto L71a867;
case 7448694u:goto L71a876;
case 7448700u:goto L71a87c;
default:goto out_flags;}
L71a7e0:steps+=4;
r0=LD(u32,4,(0u+r2),7448544u);
r1=r0;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L71a802;
L71a7e9:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L71a7fa;
L71a7ee:steps+=3;
r1=LD(u32,4,(16u+r6),7448558u);
r0=LD(u32,4,(144u+r1+(r0<<2)),7448561u);
goto L71a808;
L71a7fa:steps+=3;
r2=LD(u32,4,(8u+r2),7448570u);
r0=LD(u32,4,(8u+r2),7448573u);
goto L71a808;
L71a802:steps+=2;
r0=LD(u32,4,(8u+r2),7448578u);
r0=LD(u32,4,(12u+r0),7448581u);
L71a808:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a828;
L71a80c:steps+=7;
r1=LD(u32,4,(16u+r6),7448588u);
r2=LD(u32,4,(4u+r4),7448591u);
r1=LD(u32,4,(180u+r1+(r2<<2)),7448595u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7448602u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7448603u);r4=p;}
r3=r0;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7448611u,7448606u);r4=p;pc=t;goto out;}
L71a823:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7448614u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7448615u);r4+=4;goto out;}
L71a828:steps+=2;
r0=7982216u;
{pc=LD(u32,4,r4,7448621u);r4+=4;goto out;}
L71a867:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7448694u,7448689u);r4=p;pc=t;goto out;}
L71a876:steps+=2;
r0=LD(u32,4,(16u+r3),7448694u);
{u32 x=LD(u32,4,(60u+r0),7448697u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7448697u);}
L71a87c:steps+=3;
{u32 x=LD(u32,4,r4,7448700u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7448701u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7448702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71a880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7448704u:goto L71a880;
case 7448725u:goto L71a895;
case 7448729u:goto L71a899;
case 7448738u:goto L71a8a2;
case 7448753u:goto L71a8b1;
case 7448756u:goto L71a8b4;
case 7448764u:goto L71a8bc;
case 7448770u:goto L71a8c2;
case 7448785u:goto L71a8d1;
case 7448793u:goto L71a8d9;
case 7448801u:goto L71a8e1;
case 7448810u:goto L71a8ea;
case 7448817u:goto L71a8f1;
case 7448834u:goto L71a902;
case 7448835u:goto L71a903;
case 7448849u:goto L71a911;
case 7448853u:goto L71a915;
case 7448861u:goto L71a91d;
case 7448875u:goto L71a92b;
case 7448880u:goto L71a930;
case 7448882u:goto L71a932;
case 7448898u:goto L71a942;
case 7448902u:goto L71a946;
case 7448912u:goto L71a950;
case 7448926u:goto L71a95e;
case 7448937u:goto L71a969;
case 7448950u:goto L71a976;
case 7448962u:goto L71a982;
case 7448972u:goto L71a98c;
case 7448977u:goto L71a991;
case 7448984u:goto L71a998;
case 7448989u:goto L71a99d;
case 7448996u:goto L71a9a4;
case 7449004u:goto L71a9ac;
case 7449014u:goto L71a9b6;
case 7449022u:goto L71a9be;
case 7449032u:goto L71a9c8;
case 7449040u:goto L71a9d0;
case 7449050u:goto L71a9da;
case 7449063u:goto L71a9e7;
default:goto out_flags;}
L71a880:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7448704u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7448705u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7448706u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7448707u);r4=p;}
r7=LD(u32,4,(24u+r4),7448708u);
r6=(0u+(r7<<2));
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71a899;
L71a895:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L71a8c2;
L71a899:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L71a95e;
L71a8a2:steps+=4;
r0=LD(u32,4,(20u+r4),7448738u);
{u32 x=8168000u,p=r4-4;ST(u32,4,p,x,7448742u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7448747u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7448753u,7448748u);r4=p;pc=t;goto out;}
L71a8b1:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71a8b4:steps+=3;
r0=LD(u32,4,(20u+r4),7448756u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a8c2;
L71a8bc:steps+=2;
r0=LD(u32,4,(16u+r0),7448764u);
{u32 x=LD(u32,4,(60u+r0),7448767u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7448767u);}
L71a8c2:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r4),7448772u);
r6=LD(u32,4,(16u+r1),7448776u);
ST(u32,4,(12u+r4),r6,7448779u);
if(((sf^of)|zf))goto L71a8d9;
L71a8d1:steps+=4;
r1=r7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7448791u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7448791u;}LOAD_REGS;LOAD_FLAGS;
L71a8d9:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7448793u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(8u+r6),7448796u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L71a91d;
L71a8e1:steps+=4;
r2=LD(u32,4,(0u+r6),7448801u);
r0=LD(u32,4,(0u+r2+(r5<<2)),7448803u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71a915;
L71a8ea:steps+=2;
r7=LD(u32,4,(28u+r4),7448810u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L71a8f1:steps+=6;
r2=LD(u32,4,(8u+r0),7448817u);
r6=LD(u32,4,(0u+r0),7448820u);
r1=r7;
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(299148536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71a903;
L71a902:steps+=1;

L71a903:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r3+(r1<<2)),7448837u);
ST(u32,4,(0u+r0),r2,7448840u);
ST(u32,4,(0u+r3+(r1<<2)),r0,7448842u);
r0=r6;
if(!zf){if(steps>=X->end){pc=7448817u;goto out_flags;}goto L71a8f1;}
L71a911:steps+=1;
r6=LD(u32,4,(16u+r4),7448849u);
L71a915:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(8u+r6),7448856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7448801u;goto out_flags;}goto L71a8e1;}
L71a91d:steps+=7;
r7=LD(u32,4,(8u+r6),7448861u);
r1=LD(u32,4,(0u+r6),7448864u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7448872u);r4+=4;r5=x;}
if(zf)goto L71a950;
L71a92b:steps+=2;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71a98c;
L71a930:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71a932:steps+=4;
r6=(0u+r0+(r0<<2));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7448885u);r4=p;}
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7448898u,7448893u);r4=p;pc=t;goto out;}
L71a942:steps+=1;
r6=LD(u32,4,(12u+r4),7448898u);
L71a946:steps+=3;
r0=LD(u32,4,(20u+r4),7448902u);
r0=LD(u32,4,(16u+r0),7448906u);
{u32 x=LD(u32,4,(60u+r0),7448909u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7448909u);}
L71a950:steps+=8;
r1=LD(u32,4,(24u+r4),7448912u);
{u32 x=LD(u32,4,r4,7448916u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),r3,7448917u);
ST(u32,4,(8u+r6),r1,7448919u);
{u32 x=LD(u32,4,r4,7448922u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7448923u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7448924u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7448925u);r4+=4;goto out;}
L71a95e:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7448926u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7448928u);r4=p;}
r0=r6;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7448937u,7448932u);r4=p;pc=t;goto out;}
L71a969:steps+=4;
r3=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7448756u;goto out_flags;}goto L71a8b4;}
L71a976:steps+=3;
r1=LD(u32,4,(20u+r4),7448950u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7448725u;goto out_flags;}goto L71a895;}
L71a982:steps+=2;
r2=4u;
{pc=7378624u;goto out_flags;}
L71a98c:steps+=2;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71a998;
L71a991:steps+=2;
r0=1u;
{if(steps>=X->end){pc=7448882u;goto out_flags;}goto L71a932;}
L71a998:steps+=2;
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71a9a4;
L71a99d:steps+=2;
r0=2u;
{if(steps>=X->end){pc=7448882u;goto out_flags;}goto L71a932;}
L71a9a4:steps+=2;
{u32 x=r7,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71a9b6;
L71a9ac:steps+=2;
r0=3u;
{if(steps>=X->end){pc=7448882u;goto out_flags;}goto L71a932;}
L71a9b6:steps+=2;
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71a9c8;
L71a9be:steps+=2;
r0=4u;
{if(steps>=X->end){pc=7448882u;goto out_flags;}goto L71a932;}
L71a9c8:steps+=2;
{u32 x=r7,y=(384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71a9da;
L71a9d0:steps+=2;
r0=5u;
{if(steps>=X->end){pc=7448882u;goto out_flags;}goto L71a932;}
L71a9da:steps+=3;
{u32 x=LD(u32,4,(8547876u),7449050u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7449050u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7449057u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7449063u,7449058u);r4=p;pc=t;goto out;}
L71a9e7:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7448902u;goto out_flags;}goto L71a946;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71a9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7449072u:goto L71a9f0;
case 7449096u:goto L71aa08;
case 7449100u:goto L71aa0c;
case 7449109u:goto L71aa15;
case 7449120u:goto L71aa20;
case 7449127u:goto L71aa27;
case 7449131u:goto L71aa2b;
case 7449137u:goto L71aa31;
case 7449139u:goto L71aa33;
case 7449188u:goto L71aa64;
case 7449233u:goto L71aa91;
case 7449240u:goto L71aa98;
case 7449249u:goto L71aaa1;
case 7449252u:goto L71aaa4;
case 7449258u:goto L71aaaa;
case 7449269u:goto L71aab5;
case 7449280u:goto L71aac0;
case 7449288u:goto L71aac8;
default:goto out_flags;}
L71a9f0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7449072u);r4=p;}
r5=LD(u32,4,(12u+r4),7449073u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7449077u);r4=p;}
r6=(25u+r5);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7449083u);r4=p;}
r7=r0;
ST(u32,4,(20u+r4),0u,7449086u);
if(!zf)goto L71aa0c;
L71aa08:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L71aa33;
L71aa0c:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L71aaaa;
L71aa15:steps+=3;
{u32 x=8168000u,p=r4-4;ST(u32,4,p,x,7449109u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7449114u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7449120u,7449115u);r4=p;pc=t;goto out;}
L71aa20:steps+=2;
r0=LD(u32,4,(28u+r4),7449120u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71aa27:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71aa31;
L71aa2b:steps+=2;
r1=LD(u32,4,(16u+r3),7449131u);
{u32 x=LD(u32,4,(60u+r1),7449134u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,7449134u);}
L71aa31:steps+=1;
r6=r0;
L71aa33:steps+=17;
r2=LD(u32,4,(16u+r4),7449139u);
ST(u32,4,(12u+r6),r5,7449143u);
ST(u32,4,(8u+r6),r7,7449146u);
r0=LD(u32,4,(16u+r3),7449149u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r0),7449152u)))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7449157u);r4=p;}
ST(u32,4,(16u+r6),r0,7449158u);
ST(u32,4,(20u+r6),r0,7449161u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7449164u);r4=p;}
r0=(24u+r6);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7449171u);r4=p;}
ST(u8,1,(5u+r6),((r1>>0)&255u),7449172u);
ST(u8,1,(4u+r6),5u,7449175u);
ST(u8,1,(6u+r6),0u,7449179u);
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7449188u,7449183u);r4=p;pc=t;goto out;}
L71aa64:steps+=16;
ST(u8,1,(24u+r6+(r5<<0)),0u,7449188u);
r0=LD(u32,4,(16u+r3),7449193u);
r1=LD(u32,4,(8u+r0),7449196u);
r2=LD(u32,4,(0u+r0),7449199u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(0u+r2+(r7<<2)),7449206u);
ST(u32,4,(0u+r6),r1,7449209u);
r2=LD(u32,4,(0u+r0),7449211u);
ST(u32,4,(0u+r2+(r7<<2)),r6,7449213u);
{u32 x=LD(u32,4,(4u+r0),7449216u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7449216u);}
r1=LD(u32,4,(4u+r0),7449220u);
r0=LD(u32,4,(8u+r0),7449223u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L71aaa4;
L71aa91:steps+=2;
{u32 x=r0,y=(1073741822u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71aaa4;
L71aa98:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7449242u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7449243u);r4=p;}
{u32 t=7448704u,p=r4-4;ST(u32,4,p,7449249u,7449244u);r4=p;pc=t;goto out;}
L71aaa1:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71aaa4:steps+=5;
{u32 x=LD(u32,4,r4,7449252u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7449255u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7449256u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7449257u);r4+=4;goto out;}
L71aaaa:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7449258u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7449260u);r4=p;}
r0=r6;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7449269u,7449264u);r4=p;pc=t;goto out;}
L71aab5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7449127u;goto out_flags;}goto L71aa27;}
L71aac0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7449096u;goto out_flags;}goto L71aa08;}
L71aac8:steps+=3;
r2=4u;
r1=r3;
{pc=7378624u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71aae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7449312u:goto L71aae0;
case 7449335u:goto L71aaf7;
case 7449350u:goto L71ab06;
case 7449356u:goto L71ab0c;
case 7449361u:goto L71ab11;
case 7449371u:goto L71ab1b;
case 7449400u:goto L71ab38;
case 7449430u:goto L71ab56;
case 7449439u:goto L71ab5f;
case 7449453u:goto L71ab6d;
case 7449456u:goto L71ab70;
case 7449462u:goto L71ab76;
case 7449476u:goto L71ab84;
case 7449480u:goto L71ab88;
case 7449490u:goto L71ab92;
case 7449503u:goto L71ab9f;
case 7449513u:goto L71aba9;
case 7449526u:goto L71abb6;
case 7449536u:goto L71abc0;
case 7449549u:goto L71abcd;
case 7449559u:goto L71abd7;
case 7449568u:goto L71abe0;
case 7449573u:goto L71abe5;
case 7449575u:goto L71abe7;
case 7449579u:goto L71abeb;
case 7449590u:goto L71abf6;
case 7449609u:goto L71ac09;
case 7449618u:goto L71ac12;
case 7449644u:goto L71ac2c;
case 7449650u:goto L71ac32;
default:goto out_flags;}
L71aae0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7449312u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7449313u);r4=p;}
r3=r0;
r1=r3;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7449321u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7449327u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7449328u);r4=p;}
ST(u32,4,(16u+r4),r3,7449329u);
if(cf)goto L71ab38;
L71aaf7:steps+=4;
r0=LD(u32,4,(28u+r4),7449335u);
r6=1u;
r2=(4294967295u+r0+(r3<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L71ab06:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7449350u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L71ab11;
L71ab0c:steps+=2;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
goto L71ab1b;
L71ab11:steps+=2;
r0=((r0>>0)&255u);
r0=LD(u8,1,(7980400u+r0),7449364u);
L71ab1b:steps+=11;
r7=LD(u32,4,(16u+r4),7449371u);
r5=r7;
{u32 k=(5u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),7449389u),y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,7449389u);}
r0=(0u+r6+(r2<<0));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7449350u;goto out_flags;}goto L71ab06;}
L71ab38:steps+=9;
r1=LD(u32,4,(24u+r4),7449400u);
r0=LD(u32,4,(16u+r1),7449404u);
r2=LD(u32,4,(8u+r0),7449407u);
r0=LD(u32,4,(0u+r0),7449410u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(16u+r4),7449415u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(0u+r0+(r2<<2)),7449419u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71abf6;
L71ab56:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7449430u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71abeb;
L71ab5f:steps+=5;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(28u+r4),7449442u);
r1=r3;
r2=(24u+r5);
if(cf)goto L71ab84;
L71ab6d:steps+=1;
r1=(0u+r1);
L71ab70:steps+=3;
r0=LD(u32,4,(0u+r6),7449456u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),7449458u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71ab88;
L71ab76:steps+=5;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7449456u;goto out_flags;}goto L71ab70;}
L71ab84:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71abe5;
L71ab88:steps+=4;
r7=LD(u8,1,(0u+r6),7449480u);
r0=LD(u8,1,(0u+r2),7449483u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L71abd7;
L71ab92:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71abe5;
L71ab9f:steps+=4;
r7=LD(u8,1,(0u+r6),7449503u);
r0=LD(u8,1,(0u+r2),7449506u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L71abd7;
L71aba9:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71abe5;
L71abb6:steps+=4;
r7=LD(u8,1,(0u+r6),7449526u);
r0=LD(u8,1,(0u+r2),7449529u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L71abd7;
L71abc0:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71abe5;
L71abcd:steps+=4;
r7=LD(u8,1,(0u+r6),7449549u);
r1=LD(u8,1,(0u+r2),7449552u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L71abe5;
L71abd7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=1u;
if(!((sf^of)|zf))goto L71abe7;
L71abe0:steps+=2;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L71abe7;
L71abe5:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L71abe7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ac12;
L71abeb:steps+=3;
r5=LD(u32,4,(0u+r5),7449579u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7449430u;goto out_flags;}goto L71ab56;}
L71abf6:steps+=6;
r1=LD(u32,4,(28u+r4),7449590u);
r0=LD(u32,4,(16u+r4),7449594u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7449598u);r4=p;}
r3=LD(u32,4,(28u+r4),7449599u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7449603u);r4=p;}
{u32 t=7449072u,p=r4-4;ST(u32,4,p,7449609u,7449604u);r4=p;pc=t;goto out;}
L71ac09:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7449612u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7449613u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7449614u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7449615u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7449616u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7449617u);r4+=4;goto out;}
L71ac12:steps+=9;
r0=LD(u32,4,(24u+r4),7449618u);
r0=LD(u32,4,(16u+r0),7449622u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r5),7449625u)))<<0)&255u);
r0=LD(u8,1,(16u+r0),7449628u);
r2=((r1>>0)&255u);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ac32;
L71ac2c:steps+=2;
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r5),((r1>>0)&255u),7449647u);
L71ac32:steps+=7;
{u32 x=LD(u32,4,r4,7449650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7449651u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7449654u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7449655u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7449656u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7449657u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71ac40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7449664u:goto L71ac40;
case 7449680u:goto L71ac50;
case 7449684u:goto L71ac54;
case 7449689u:goto L71ac59;
case 7449700u:goto L71ac64;
case 7449703u:goto L71ac67;
case 7449707u:goto L71ac6b;
case 7449713u:goto L71ac71;
case 7449715u:goto L71ac73;
case 7449763u:goto L71aca3;
case 7449774u:goto L71acae;
case 7449783u:goto L71acb7;
case 7449787u:goto L71acbb;
default:goto out_flags;}
L71ac40:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7449664u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7449665u);r4=p;}
r5=LD(u32,4,(12u+r4),7449666u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7449670u);r4=p;}
r7=(16u+r5);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71ac54;
L71ac50:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L71ac73;
L71ac54:steps+=2;
{u32 x=r7,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L71aca3;
L71ac59:steps+=3;
{u32 x=8168000u,p=r4-4;ST(u32,4,p,x,7449689u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7449694u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7449700u,7449695u);r4=p;pc=t;goto out;}
L71ac64:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71ac67:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ac71;
L71ac6b:steps+=2;
r0=LD(u32,4,(16u+r6),7449707u);
{u32 x=LD(u32,4,(60u+r0),7449710u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7449710u);}
L71ac71:steps+=1;
r0=r3;
L71ac73:steps+=18;
r1=LD(u32,4,(16u+r6),7449715u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r1),7449718u)))<<0)&255u);
ST(u32,4,(12u+r0),r5,7449721u);
ST(u8,1,(4u+r0),8u,7449724u);
ST(u32,4,(8u+r0),0u,7449728u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r0),((r2>>0)&255u),7449738u);
r1=LD(u32,4,(16u+r6),7449741u);
r2=LD(u32,4,(104u+r1),7449744u);
r1=LD(u32,4,(0u+r2),7449747u);
ST(u32,4,(0u+r0),r1,7449749u);
r2=LD(u32,4,(16u+r6),7449751u);
r1=LD(u32,4,(104u+r2),7449754u);
{u32 x=LD(u32,4,r4,7449757u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7449758u);r4+=4;r5=x;}
ST(u32,4,(0u+r1),r0,7449759u);
{u32 x=LD(u32,4,r4,7449761u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7449762u);r4+=4;goto out;}
L71aca3:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7449763u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7449765u);r4=p;}
r0=r7;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7449774u,7449769u);r4=p;pc=t;goto out;}
L71acae:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7449703u;goto out_flags;}goto L71ac67;}
L71acb7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7449680u;goto out_flags;}goto L71ac50;}
L71acbb:steps+=3;
r2=4u;
r1=r6;
{pc=7378624u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71acd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7449808u:goto L71acd0;
case 7449837u:goto L71aced;
case 7449843u:goto L71acf3;
case 7449859u:goto L71ad03;
case 7449882u:goto L71ad1a;
case 7449905u:goto L71ad31;
case 7449926u:goto L71ad46;
case 7449933u:goto L71ad4d;
case 7449955u:goto L71ad63;
default:goto out_flags;}
L71acd0:steps+=6;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7449814u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,7449821u);
{u32 x=LD(u32,4,(8547828u),7449828u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71ad4d;
L71aced:steps+=1;
{u32 t=LD(u32,4,(7962816u),7449837u),p=r4-4;ST(u32,4,p,7449843u,7449837u);r4=p;pc=t;goto out;}
L71acf3:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7449843u);r4=p;}
r0=(4u+r4);
{u32 x=8084252u,p=r4-4;ST(u32,4,p,x,7449848u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7449853u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7449859u,7449854u);r4=p;pc=t;goto out;}
L71ad03:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7449865u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7449866u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7449868u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7449870u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7449872u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7449874u);r4=p;}
{u32 t=LD(u32,4,(7962820u),7449876u),p=r4-4;ST(u32,4,p,7449882u,7449876u);r4=p;pc=t;goto out;}
L71ad1a:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7449882u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7449884u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7449886u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,7449888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7449893u);r4=p;}
ST(u32,4,(8547828u),r0,7449894u);
{u32 t=LD(u32,4,(7962828u),7449899u),p=r4-4;ST(u32,4,p,7449905u,7449899u);r4=p;pc=t;goto out;}
L71ad31:steps+=5;
ST(u32,4,(8547832u),r0,7449905u);
r0=LD(u32,4,(0u+r0),7449910u);
r1=LD(u32,4,(256u+r4),7449912u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7449926u,7449921u);r4=p;pc=t;goto out;}
L71ad46:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7449932u);r4+=4;goto out;}
L71ad4d:steps+=5;
r1=LD(u32,4,(256u+r4),7449933u);
r2=LD(u32,4,(8547832u),7449940u);
r0=LD(u32,4,(0u+r2),7449946u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7449955u,7449950u);r4=p;pc=t;goto out;}
L71ad63:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7449961u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71ad70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7449968u:goto L71ad70;
case 7449976u:goto L71ad78;
case 7449982u:goto L71ad7e;
case 7449996u:goto L71ad8c;
case 7449998u:goto L71ad8e;
case 7450003u:goto L71ad93;
case 7450012u:goto L71ad9c;
case 7450014u:goto L71ad9e;
case 7450021u:goto L71ada5;
case 7450028u:goto L71adac;
case 7450048u:goto L71adc0;
case 7450064u:goto L71add0;
case 7450072u:goto L71add8;
case 7450078u:goto L71adde;
case 7450091u:goto L71adeb;
case 7450093u:goto L71aded;
case 7450098u:goto L71adf2;
case 7450107u:goto L71adfb;
case 7450109u:goto L71adfd;
case 7450116u:goto L71ae04;
case 7450123u:goto L71ae0b;
case 7450143u:goto L71ae1f;
case 7450185u:goto L71ae49;
case 7450195u:goto L71ae53;
case 7450203u:goto L71ae5b;
case 7450251u:goto L71ae8b;
case 7450260u:goto L71ae94;
case 7450297u:goto L71aeb9;
case 7450306u:goto L71aec2;
case 7450349u:goto L71aeed;
case 7450362u:goto L71aefa;
case 7450376u:goto L71af08;
case 7450386u:goto L71af12;
case 7450425u:goto L71af39;
case 7450434u:goto L71af42;
case 7450474u:goto L71af6a;
case 7450484u:goto L71af74;
case 7450527u:goto L71af9f;
case 7450542u:goto L71afae;
case 7450587u:goto L71afdb;
case 7450598u:goto L71afe6;
case 7450633u:goto L71b009;
case 7450642u:goto L71b012;
case 7450682u:goto L71b03a;
case 7450688u:goto L71b040;
case 7450730u:goto L71b06a;
case 7450736u:goto L71b070;
case 7450777u:goto L71b099;
case 7450783u:goto L71b09f;
default:goto out_flags;}
L71ad70:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7449968u);r4=p;}
r6=r0;
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7449976u,7449971u);r4=p;pc=t;goto out;}
L71ad78:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7449978u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7449979u);r4=p;}
if(zf)goto L71ad8e;
L71ad7e:steps+=5;
r0=LD(u32,4,(8547832u),7449982u);
r1=LD(u32,4,(0u+r0),7449987u);
r2=LD(u32,4,(0u+r1),7449989u);
r0=LD(u32,4,(4u+r2),7449991u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7449996u,7449994u);r4=p;pc=t;goto out;}
L71ad8c:steps+=2;
{u32 x=LD(u32,4,r4,7449996u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7449997u);r4+=4;goto out;}
L71ad8e:steps+=1;
{u32 t=7560181u,p=r4-4;ST(u32,4,p,7450003u,7449998u);r4=p;pc=t;goto out;}
L71ad93:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71ad9e;
L71ad9c:steps+=2;
{u32 x=LD(u32,4,r4,7450012u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7450013u);r4+=4;goto out;}
L71ad9e:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7450014u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7450021u,7450016u);r4=p;pc=t;goto out;}
L71ada5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71adc0;
L71adac:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,7450030u);
ST(u32,4,(4u+r0),r1,7450032u);
ST(u32,4,(8u+r0),r1,7450035u);
ST(u32,4,(8u+r0),r6,7450038u);
ST(u32,4,(0u+r0),r1,7450041u);
ST(u32,4,(4u+r0),r1,7450043u);
{u32 x=LD(u32,4,r4,7450046u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7450047u);r4+=4;goto out;}
L71adc0:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r6,7450050u);
ST(u32,4,(0u+r0),r0,7450053u);
ST(u32,4,(4u+r0),r0,7450055u);
{u32 x=LD(u32,4,r4,7450058u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7450059u);r4+=4;goto out;}
L71add0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7450064u);r4=p;}
r6=r0;
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7450072u,7450067u);r4=p;pc=t;goto out;}
L71add8:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7450074u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7450075u);r4=p;}
if(zf)goto L71aded;
L71adde:steps+=5;
r0=LD(u32,4,(8547832u),7450078u);
r1=LD(u32,4,(0u+r0),7450083u);
r2=LD(u32,4,(0u+r1),7450085u);
r0=LD(u32,4,(0u+r2),7450087u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7450091u,7450089u);r4=p;pc=t;goto out;}
L71adeb:steps+=2;
{u32 x=LD(u32,4,r4,7450091u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7450092u);r4+=4;goto out;}
L71aded:steps+=1;
{u32 t=7602307u,p=r4-4;ST(u32,4,p,7450098u,7450093u);r4=p;pc=t;goto out;}
L71adf2:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71adfd;
L71adfb:steps+=2;
{u32 x=LD(u32,4,r4,7450107u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7450108u);r4+=4;goto out;}
L71adfd:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7450109u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7450116u,7450111u);r4=p;pc=t;goto out;}
L71ae04:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ae1f;
L71ae0b:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,7450125u);
ST(u32,4,(4u+r0),r1,7450127u);
ST(u32,4,(8u+r0),r1,7450130u);
ST(u32,4,(8u+r0),r6,7450133u);
ST(u32,4,(0u+r0),r1,7450136u);
ST(u32,4,(4u+r0),r1,7450138u);
{u32 x=LD(u32,4,r4,7450141u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7450142u);r4+=4;goto out;}
L71ae1f:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r6,7450145u);
ST(u32,4,(0u+r0),r0,7450148u);
ST(u32,4,(4u+r0),r0,7450150u);
{u32 x=LD(u32,4,r4,7450153u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7450154u);r4+=4;goto out;}
L71ae49:steps+=4;
r1=LD(u32,4,(8u+r6),7450185u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7450188u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7450189u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,7450195u,7450190u);r4=p;pc=t;goto out;}
L71ae53:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7450195u);r4=p;}
r7=r0;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7450203u,7450198u);r4=p;pc=t;goto out;}
L71ae5b:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,7450208u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7450209u);r4+=4;goto out;}
L71ae8b:steps+=3;
r1=LD(u32,4,(8u+r3),7450251u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7450254u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,7450260u,7450255u);r4=p;pc=t;goto out;}
L71ae94:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7450263u);r4+=4;goto out;}
L71aeb9:steps+=3;
r1=LD(u32,4,(8u+r6),7450297u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7450300u);r4=p;}
{u32 t=7575684u,p=r4-4;ST(u32,4,p,7450306u,7450301u);r4=p;pc=t;goto out;}
L71aec2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7450309u);r4+=4;goto out;}
L71aeed:steps+=6;
r1=LD(u32,4,(8u+r6),7450349u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7450352u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7450353u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7450354u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7450356u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,7450362u,7450357u);r4=p;pc=t;goto out;}
L71aefa:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7450365u);r4+=4;goto out;}
L71af08:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7450376u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7450377u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7450378u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7450380u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,7450386u,7450381u);r4=p;pc=t;goto out;}
L71af12:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7450389u);r4+=4;goto out;}
L71af39:steps+=3;
r1=LD(u32,4,(8u+r6),7450425u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7450428u);r4=p;}
{u32 t=7563652u,p=r4-4;ST(u32,4,p,7450434u,7450429u);r4=p;pc=t;goto out;}
L71af42:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7450437u);r4+=4;goto out;}
L71af6a:steps+=4;
r1=LD(u32,4,(8u+r6),7450474u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7450477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7450478u);r4=p;}
{u32 t=7570396u,p=r4-4;ST(u32,4,p,7450484u,7450479u);r4=p;pc=t;goto out;}
L71af74:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7450487u);r4+=4;goto out;}
L71af9f:steps+=5;
r1=LD(u32,4,(8u+r6),7450527u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7450530u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,7450531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7450536u);r4=p;}
{u32 t=7559594u,p=r4-4;ST(u32,4,p,7450542u,7450537u);r4=p;pc=t;goto out;}
L71afae:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7450545u);r4+=4;goto out;}
L71afdb:steps+=5;
r1=LD(u32,4,(8u+r6),7450587u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7450590u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7450591u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7450592u);r4=p;}
{u32 t=7602406u,p=r4-4;ST(u32,4,p,7450598u,7450593u);r4=p;pc=t;goto out;}
L71afe6:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7450601u);r4+=4;goto out;}
L71b009:steps+=3;
r1=LD(u32,4,(8u+r6),7450633u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7450636u);r4=p;}
{u32 t=7557972u,p=r4-4;ST(u32,4,p,7450642u,7450637u);r4=p;pc=t;goto out;}
L71b012:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7450645u);r4+=4;goto out;}
L71b03a:steps+=1;
{u32 t=LD(u32,4,(7962844u),7450682u),p=r4-4;ST(u32,4,p,7450688u,7450682u);r4=p;pc=t;goto out;}
L71b040:steps+=1;
{pc=LD(u32,4,r4,7450688u);r4+=4;goto out;}
L71b06a:steps+=1;
{u32 t=LD(u32,4,(7962960u),7450730u),p=r4-4;ST(u32,4,p,7450736u,7450730u);r4=p;pc=t;goto out;}
L71b070:steps+=1;
{pc=LD(u32,4,r4,7450736u);r4+=4;goto out;}
L71b099:steps+=1;
{u32 t=LD(u32,4,(7962956u),7450777u),p=r4-4;ST(u32,4,p,7450783u,7450777u);r4=p;pc=t;goto out;}
L71b09f:steps+=1;
{pc=LD(u32,4,r4,7450783u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71b0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7450784u:goto L71b0a0;
default:goto out_flags;}
L71b0a0:steps+=1;
{pc=7449968u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71b0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7450816u:goto L71b0c0;
case 7450821u:goto L71b0c5;
case 7450825u:goto L71b0c9;
case 7450840u:goto L71b0d8;
case 7450841u:goto L71b0d9;
case 7450851u:goto L71b0e3;
case 7450859u:goto L71b0eb;
case 7450907u:goto L71b11b;
case 7450916u:goto L71b124;
case 7450953u:goto L71b149;
case 7450962u:goto L71b152;
case 7451005u:goto L71b17d;
case 7451018u:goto L71b18a;
case 7451032u:goto L71b198;
case 7451042u:goto L71b1a2;
case 7451081u:goto L71b1c9;
case 7451090u:goto L71b1d2;
case 7451135u:goto L71b1ff;
case 7451150u:goto L71b20e;
case 7451195u:goto L71b23b;
case 7451206u:goto L71b246;
case 7451242u:goto L71b26a;
case 7451252u:goto L71b274;
case 7451289u:goto L71b299;
case 7451298u:goto L71b2a2;
case 7451338u:goto L71b2ca;
case 7451344u:goto L71b2d0;
case 7451386u:goto L71b2fa;
case 7451392u:goto L71b300;
case 7451433u:goto L71b329;
case 7451439u:goto L71b32f;
default:goto out_flags;}
L71b0c0:steps+=1;
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7450821u,7450816u);r4=p;pc=t;goto out;}
L71b0c5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71b0d9;
L71b0c9:steps+=6;
r0=LD(u32,4,(8547832u),7450825u);
r1=LD(u32,4,(0u+r0),7450830u);
r2=LD(u32,4,(0u+r1),7450832u);
r0=LD(u32,4,(8u+r2),7450834u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7450837u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7450840u,7450838u);r4=p;pc=t;goto out;}
L71b0d8:steps+=1;
{pc=LD(u32,4,r4,7450840u);r4+=4;goto out;}
L71b0d9:steps+=4;
r1=LD(u32,4,(8u+r6),7450841u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7450844u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7450845u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,7450851u,7450846u);r4=p;pc=t;goto out;}
L71b0e3:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7450851u);r4=p;}
r7=r0;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7450859u,7450854u);r4=p;pc=t;goto out;}
L71b0eb:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,7450864u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7450865u);r4+=4;goto out;}
L71b11b:steps+=3;
r1=LD(u32,4,(8u+r3),7450907u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7450910u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,7450916u,7450911u);r4=p;pc=t;goto out;}
L71b124:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7450919u);r4+=4;goto out;}
L71b149:steps+=3;
r1=LD(u32,4,(8u+r6),7450953u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7450956u);r4=p;}
{u32 t=7575684u,p=r4-4;ST(u32,4,p,7450962u,7450957u);r4=p;pc=t;goto out;}
L71b152:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7450965u);r4+=4;goto out;}
L71b17d:steps+=6;
r1=LD(u32,4,(8u+r6),7451005u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7451008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7451009u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7451010u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7451012u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,7451018u,7451013u);r4=p;pc=t;goto out;}
L71b18a:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7451021u);r4+=4;goto out;}
L71b198:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7451032u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7451033u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7451034u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7451036u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,7451042u,7451037u);r4=p;pc=t;goto out;}
L71b1a2:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7451045u);r4+=4;goto out;}
L71b1c9:steps+=3;
r1=LD(u32,4,(8u+r6),7451081u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7451084u);r4=p;}
{u32 t=7563652u,p=r4-4;ST(u32,4,p,7451090u,7451085u);r4=p;pc=t;goto out;}
L71b1d2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7451093u);r4+=4;goto out;}
L71b1ff:steps+=5;
r1=LD(u32,4,(8u+r6),7451135u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7451138u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,7451139u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7451144u);r4=p;}
{u32 t=7559594u,p=r4-4;ST(u32,4,p,7451150u,7451145u);r4=p;pc=t;goto out;}
L71b20e:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7451153u);r4+=4;goto out;}
L71b23b:steps+=5;
r1=LD(u32,4,(8u+r6),7451195u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7451198u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7451199u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7451200u);r4=p;}
{u32 t=7602406u,p=r4-4;ST(u32,4,p,7451206u,7451201u);r4=p;pc=t;goto out;}
L71b246:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7451209u);r4+=4;goto out;}
L71b26a:steps+=4;
r1=LD(u32,4,(8u+r6),7451242u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7451245u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7451246u);r4=p;}
{u32 t=7570396u,p=r4-4;ST(u32,4,p,7451252u,7451247u);r4=p;pc=t;goto out;}
L71b274:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7451255u);r4+=4;goto out;}
L71b299:steps+=3;
r1=LD(u32,4,(8u+r6),7451289u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7451292u);r4=p;}
{u32 t=7557972u,p=r4-4;ST(u32,4,p,7451298u,7451293u);r4=p;pc=t;goto out;}
L71b2a2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7451301u);r4+=4;goto out;}
L71b2ca:steps+=1;
{u32 t=LD(u32,4,(7962844u),7451338u),p=r4-4;ST(u32,4,p,7451344u,7451338u);r4=p;pc=t;goto out;}
L71b2d0:steps+=1;
{pc=LD(u32,4,r4,7451344u);r4+=4;goto out;}
L71b2fa:steps+=1;
{u32 t=LD(u32,4,(7962960u),7451386u),p=r4-4;ST(u32,4,p,7451392u,7451386u);r4=p;pc=t;goto out;}
L71b300:steps+=1;
{pc=LD(u32,4,r4,7451392u);r4+=4;goto out;}
L71b329:steps+=1;
{u32 t=LD(u32,4,(7962956u),7451433u),p=r4-4;ST(u32,4,p,7451439u,7451433u);r4=p;pc=t;goto out;}
L71b32f:steps+=1;
{pc=LD(u32,4,r4,7451439u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71b330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7451440u:goto L71b330;
case 7451457u:goto L71b341;
case 7451462u:goto L71b346;
case 7451484u:goto L71b35c;
case 7451493u:goto L71b365;
case 7451504u:goto L71b370;
case 7451511u:goto L71b377;
case 7451515u:goto L71b37b;
case 7451530u:goto L71b38a;
default:goto out_flags;}
L71b330:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7451440u);r4=p;}
r3=LD(u32,4,(0u+r7),7451441u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7451443u);r4=p;}
r5=LD(u32,4,(20u+r4),7451444u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7451448u);r4=p;}
r6=(0u+r3+(r3<<0));
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71b365;
L71b341:steps+=1;
r6=4u;
L71b346:steps+=7;
r0=r6;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),7451470u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7451474u);r4=p;}
r1=LD(u32,4,(24u+r4),7451475u);
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7451484u,7451479u);r4=p;pc=t;goto out;}
L71b35c:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,7451487u);
{u32 x=LD(u32,4,r4,7451489u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7451490u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7451491u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7451492u);r4+=4;goto out;}
L71b365:steps+=6;
r0=r5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7451462u;goto out_flags;}goto L71b346;}
L71b370:steps+=3;
r0=(4294967292u+r5);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71b37b;
L71b377:steps+=2;
r6=r5;
{if(steps>=X->end){pc=7451462u;goto out_flags;}goto L71b346;}
L71b37b:steps+=5;
r1=LD(u32,4,(28u+r4),7451515u);
r2=LD(u32,4,(16u+r4),7451519u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7451523u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7451524u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7451530u,7451525u);r4=p;pc=t;goto out;}
L71b38a:steps+=1;
X->fpc=7451530u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71b390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7451536u:goto L71b390;
case 7451551u:goto L71b39f;
case 7451555u:goto L71b3a3;
case 7451562u:goto L71b3aa;
case 7451568u:goto L71b3b0;
case 7451580u:goto L71b3bc;
case 7451585u:goto L71b3c1;
case 7451600u:goto L71b3d0;
case 7451602u:goto L71b3d2;
case 7451606u:goto L71b3d6;
case 7451614u:goto L71b3de;
case 7451620u:goto L71b3e4;
case 7451626u:goto L71b3ea;
case 7451631u:goto L71b3ef;
case 7451642u:goto L71b3fa;
case 7451647u:goto L71b3ff;
case 7451654u:goto L71b406;
case 7451663u:goto L71b40f;
case 7451667u:goto L71b413;
default:goto out_flags;}
L71b390:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7451536u);r4=p;}
r5=LD(u32,4,(8u+r4),7451537u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7451541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7451542u);r4=p;}
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!zf)goto L71b3ea;
L71b39f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71b3e4;
L71b3a3:steps+=2;
r0=r3;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7451562u,7451557u);r4=p;pc=t;goto out;}
L71b3aa:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7451565u);r4=p;}
if(!zf)goto L71b3c1;
L71b3b0:steps+=2;
{u32 x=LD(u32,4,(8547876u),7451568u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7451568u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7451580u,7451575u);r4=p;pc=t;goto out;}
L71b3bc:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L71b3d0;
L71b3c1:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7451600u,7451595u);r4=p;pc=t;goto out;}
L71b3d0:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L71b3d2:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71b3de;
L71b3d6:steps+=3;
r0=LD(u32,4,(16u+r5),7451606u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(60u+r0),7451611u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7451611u);}
L71b3de:steps+=5;
{u32 x=LD(u32,4,r4,7451614u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7451617u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7451618u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7451619u);r4+=4;goto out;}
L71b3e4:steps+=5;
{u32 x=LD(u32,4,r4,7451620u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7451621u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7451624u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7451625u);r4+=4;goto out;}
L71b3ea:steps+=2;
{u32 x=r7,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L71b3ff;
L71b3ef:steps+=3;
{u32 x=8168000u,p=r4-4;ST(u32,4,p,x,7451631u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7451636u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7451642u,7451637u);r4=p;pc=t;goto out;}
L71b3fa:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7451602u;goto out_flags;}goto L71b3d2;}
L71b3ff:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7451647u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7451648u);r4=p;}
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7451654u,7451649u);r4=p;pc=t;goto out;}
L71b406:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7451602u;goto out_flags;}goto L71b3d2;}
L71b40f:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7451620u;goto out_flags;}goto L71b3e4;}
L71b413:steps+=3;
r2=4u;
r1=r5;
{pc=7378624u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71b420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7451680u:goto L71b420;
case 7451684u:goto L71b424;
case 7451696u:goto L71b430;
case 7451705u:goto L71b439;
case 7451714u:goto L71b442;
case 7451737u:goto L71b459;
default:goto out_flags;}
L71b420:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7451680u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7451681u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L71b424:steps+=3;
r6=LD(u32,4,(7980192u+(r3<<2)),7451684u);
r0=r6;
r2=(1u+r0);
L71b430:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7451696u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7451696u;goto out_flags;}goto L71b430;}
L71b439:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7451705u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7451708u);r4=p;}
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7451714u,7451709u);r4=p;pc=t;goto out;}
L71b442:steps+=8;
{u32 x=LD(u8,1,(5u+r0),7451714u),y=(32u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7451714u);}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(6u+r0),((r1>>0)&255u),7451732u);
if((sf^of)){if(steps>=X->end){pc=7451684u;goto out_flags;}goto L71b424;}
L71b459:steps+=3;
{u32 x=LD(u32,4,r4,7451737u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7451738u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7451739u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71b460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7451744u:goto L71b460;
case 7451764u:goto L71b474;
default:goto out_flags;}
L71b460:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7451744u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7451745u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7451746u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7451747u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7451748u);r4=p;}
r6=r2;
r1=LD(u32,4,(52u+r6),7451751u);
{u32 x=8168264u,p=r4-4;ST(u32,4,p,x,7451754u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7451764u,7451759u);r4=p;pc=t;goto out;}
L71b474:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71b480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7451776u:goto L71b480;
case 7451818u:goto L71b4aa;
case 7451842u:goto L71b4c2;
case 7451888u:goto L71b4f0;
case 7451899u:goto L71b4fb;
case 7451910u:goto L71b506;
case 7451917u:goto L71b50d;
case 7451924u:goto L71b514;
case 7451938u:goto L71b522;
case 7451943u:goto L71b527;
case 7451952u:goto L71b530;
case 7451958u:goto L71b536;
case 7451970u:goto L71b542;
case 7452013u:goto L71b56d;
case 7452062u:goto L71b59e;
case 7452077u:goto L71b5ad;
default:goto out_flags;}
L71b480:steps+=12;
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7451779u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,7451786u);
r0=LD(u32,4,(100u+r4),7451790u);
r1=LD(u32,4,(64u+r0),7451794u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7451797u);r4=p;}
r6=LD(u32,4,(52u+r0),7451798u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=80u;
r2=(8u+r4);
{u32 t=7306656u,p=r4-4;ST(u32,4,p,7451818u,7451813u);r4=p;pc=t;goto out;}
L71b4aa:steps+=9;
r0=LD(u32,4,(108u+r4),7451818u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7451822u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7451823u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7451824u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7451829u);r4=p;}
{u32 x=8168288u,p=r4-4;ST(u32,4,p,x,7451830u);r4=p;}
r1=r6;
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7451842u,7451837u);r4=p;pc=t;goto out;}
L71b4c2:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=3u;
r1=r6;
{pc=7378624u;goto out_flags;}
L71b4f0:steps+=4;
r0=LD(u32,4,(16u+r6),7451888u);
{u32 x=r0,y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7451896u);r4=p;}
if(zf)goto L71b530;
L71b4fb:steps+=3;
r1=(4294966999u+r0);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L71b50d;
L71b506:steps+=3;
r2=LD(u32,4,(60u+r6),7451910u);
r0=LD(u32,4,(0u+r2),7451913u);
goto L71b536;
L71b50d:steps+=2;
{u32 x=r0,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71b527;
L71b514:steps+=4;
r1=LD(u32,4,(52u+r6),7451924u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7451927u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7451928u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7451938u,7451933u);r4=p;pc=t;goto out;}
L71b522:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L71b536;
L71b527:steps+=2;
r0=LD(u32,4,(7979164u+(r0<<2)),7451943u);
goto L71b536;
L71b530:steps+=2;
r0=LD(u32,4,(24u+r6),7451952u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71b536:steps+=5;
r1=LD(u32,4,(4u+r6),7451958u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7451961u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7451962u);r4=p;}
r3=r0;
{u32 t=7451776u,p=r4-4;ST(u32,4,p,7451970u,7451965u);r4=p;pc=t;goto out;}
L71b542:steps+=1;
X->fpc=7451970u;X->fault=2;goto fault;
L71b56d:steps+=2;
r0=LD(u32,4,(7979164u+(r0<<2)),7452013u);
{pc=LD(u32,4,r4,7452020u);r4+=4;goto out;}
L71b59e:steps+=6;
r2=LD(u32,4,(4u+r0),7452062u);
r1=LD(u32,4,(60u+r0),7452065u);
r3=LD(u32,4,(0u+r1),7452068u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7452070u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7452071u);r4=p;}
{u32 t=7451776u,p=r4-4;ST(u32,4,p,7452077u,7452072u);r4=p;pc=t;goto out;}
L71b5ad:steps+=1;
X->fpc=7452077u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71b5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7452080u:goto L71b5b0;
case 7452099u:goto L71b5c3;
case 7452104u:goto L71b5c8;
case 7452118u:goto L71b5d6;
case 7452134u:goto L71b5e6;
case 7452139u:goto L71b5eb;
case 7452155u:goto L71b5fb;
case 7452178u:goto L71b612;
case 7452190u:goto L71b61e;
default:goto out_flags;}
L71b5b0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7452080u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7452081u);r4=p;}
r6=LD(u32,4,(56u+r3),7452082u);
r0=LD(u32,4,(4u+r6),7452085u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7452093u);r4=p;}
ST(u32,4,(4u+r6),r1,7452094u);
if((cf|zf))goto L71b5e6;
L71b5c3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7452099u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71b5d6;
L71b5c8:steps+=5;
r1=LD(u32,4,(8u+r6),7452104u);
r0=LD(u8,1,(0u+r1),7452107u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7452113u);
goto L71b5eb;
L71b5d6:steps+=6;
r0=LD(u32,4,(8u+r6),7452118u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7452121u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7452126u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71b5eb;
L71b5e6:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7452139u,7452134u);r4=p;pc=t;goto out;}
L71b5eb:steps+=5;
{u32 x=LD(u32,4,(4u+r3),7452139u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r3),z,7452139u);}
ST(u32,4,(0u+r3),r0,7452143u);
r0=LD(u32,4,(4u+r3),7452145u);
{u32 x=r0,y=(2147483645u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L71b61e;
L71b5fb:steps+=5;
r1=LD(u32,4,(52u+r3),7452155u);
{u32 x=2147483645u,p=r4-4;ST(u32,4,p,x,7452158u);r4=p;}
{u32 x=8168308u,p=r4-4;ST(u32,4,p,x,7452163u);r4=p;}
{u32 x=8168264u,p=r4-4;ST(u32,4,p,x,7452168u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7452178u,7452173u);r4=p;pc=t;goto out;}
L71b612:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r3;
{pc=7451888u;goto out_flags;}
L71b61e:steps+=4;
{u32 x=LD(u32,4,r4,7452190u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7452191u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7452192u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7452193u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71b630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7452208u:goto L71b630;
case 7452263u:goto L71b667;
case 7452268u:goto L71b66c;
case 7452282u:goto L71b67a;
case 7452298u:goto L71b68a;
case 7452303u:goto L71b68f;
case 7452314u:goto L71b69a;
case 7452320u:goto L71b6a0;
case 7452336u:goto L71b6b0;
case 7452341u:goto L71b6b5;
case 7452355u:goto L71b6c3;
case 7452366u:goto L71b6ce;
case 7452371u:goto L71b6d3;
case 7452387u:goto L71b6e3;
case 7452394u:goto L71b6ea;
case 7452402u:goto L71b6f2;
case 7452424u:goto L71b708;
case 7452429u:goto L71b70d;
case 7452430u:goto L71b70e;
case 7452435u:goto L71b713;
case 7452438u:goto L71b716;
case 7452445u:goto L71b71d;
case 7452454u:goto L71b726;
default:goto out_flags;}
L71b630:steps+=17;
ST(u32,4,(52u+r7),r0,7452208u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7452211u);r4=p;}
r6=r1;
ST(u32,4,(32u+r7),300u,7452214u);
ST(u32,4,(56u+r7),r6,7452221u);
ST(u32,4,(48u+r7),0u,7452224u);
r0=LD(u32,4,(96u+r0),7452231u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7452237u);
ST(u32,4,(8u+r7),r0,7452240u);
r0=LD(u32,4,(8u+r4),7452243u);
ST(u32,4,(64u+r7),r0,7452247u);
r0=LD(u32,4,(4u+r6),7452250u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7452258u);
if((cf|zf))goto L71b68a;
L71b667:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7452263u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71b67a;
L71b66c:steps+=5;
r1=LD(u32,4,(8u+r6),7452268u);
r0=LD(u8,1,(0u+r1),7452271u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7452277u);
goto L71b68f;
L71b67a:steps+=6;
r0=LD(u32,4,(8u+r6),7452282u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7452285u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7452290u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71b68f;
L71b68a:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7452303u,7452298u);r4=p;pc=t;goto out;}
L71b68f:steps+=3;
{u32 x=r0,y=(35u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7452306u);
if(!zf)goto L71b726;
L71b69a:steps+=1;
r3=(0u+r3);
L71b6a0:steps+=6;
r6=LD(u32,4,(56u+r7),7452320u);
r0=LD(u32,4,(4u+r6),7452323u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,7452331u);
if((cf|zf))goto L71b6d3;
L71b6b0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7452336u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71b6c3;
L71b6b5:steps+=5;
r1=LD(u32,4,(8u+r6),7452341u);
r0=LD(u8,1,(0u+r1),7452344u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7452350u);
goto L71b716;
L71b6c3:steps+=4;
r0=LD(u32,4,(8u+r6),7452355u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7452358u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7452363u);
L71b6ce:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71b716;
L71b6d3:steps+=7;
r1=LD(u32,4,(16u+r6),7452371u);
r2=LD(u32,4,(12u+r6),7452374u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7452381u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7452382u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7452383u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7452387u,7452385u);r4=p;pc=t;goto out;}
L71b6e3:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71b713;
L71b6ea:steps+=3;
r1=LD(u32,4,(8u+r4),7452394u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71b713;
L71b6f2:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,7452405u);
ST(u32,4,(4u+r6),r1,7452408u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7452411u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),7452416u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7452419u);
if(zf){if(steps>=X->end){pc=7452366u;goto out_flags;}goto L71b6ce;}
L71b708:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71b70e;
L71b70d:steps+=1;

L71b70e:steps+=2;
r0=((r1>>0)&255u);
goto L71b716;
L71b713:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71b716:steps+=3;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7452441u);
if(zf)goto L71b726;
L71b71d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7452320u;goto out_flags;}goto L71b6a0;}
L71b726:steps+=2;
{u32 x=LD(u32,4,r4,7452454u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7452455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71b730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7452464u:goto L71b730;
case 7452487u:goto L71b747;
case 7452498u:goto L71b752;
case 7452511u:goto L71b75f;
case 7452523u:goto L71b76b;
case 7452532u:goto L71b774;
case 7452543u:goto L71b77f;
case 7452553u:goto L71b789;
case 7452558u:goto L71b78e;
case 7452563u:goto L71b793;
case 7452573u:goto L71b79d;
case 7452585u:goto L71b7a9;
case 7452629u:goto L71b7d5;
case 7452634u:goto L71b7da;
case 7452648u:goto L71b7e8;
case 7452659u:goto L71b7f3;
case 7452664u:goto L71b7f8;
case 7452680u:goto L71b808;
case 7452687u:goto L71b80f;
case 7452695u:goto L71b817;
case 7452717u:goto L71b82d;
case 7452722u:goto L71b832;
case 7452723u:goto L71b833;
case 7452728u:goto L71b838;
case 7452731u:goto L71b83b;
case 7452739u:goto L71b843;
case 7452750u:goto L71b84e;
case 7452759u:goto L71b857;
default:goto out_flags;}
L71b730:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7452467u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7452468u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7452469u);r4=p;}
r6=LD(u32,4,(60u+r7),7452470u);
{u32 x=LD(u32,4,(4u+r6),7452473u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,7452477u);
if(!cf)goto L71b76b;
L71b747:steps+=4;
r3=LD(u32,4,(4u+r6),7452487u);
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),7452493u);
if(!cf)goto L71b76b;
L71b752:steps+=4;
r1=LD(u32,4,(0u+r6),7452498u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7452500u);r4=p;}
r0=32u;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7452511u,7452506u);r4=p;pc=t;goto out;}
L71b75f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,7452514u);
ST(u32,4,(4u+r6),32u,7452516u);
L71b76b:steps+=2;
r5=32u;
ST(u32,4,(20u+r4),r5,7452528u);
L71b774:steps+=4;
r6=LD(u32,4,(60u+r7),7452532u);
r0=(4294967269u+r5);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7452538u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L71b7a9;
L71b77f:steps+=4;
r3=LD(u32,4,(4u+r6),7452543u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),7452548u);
if((cf|zf))goto L71b7a9;
L71b789:steps+=2;
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L71b793;
L71b78e:steps+=1;
r5=32u;
L71b793:steps+=4;
r1=LD(u32,4,(0u+r6),7452563u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7452565u);r4=p;}
r0=r5;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7452573u,7452568u);r4=p;pc=t;goto out;}
L71b79d:steps+=4;
ST(u32,4,(4u+r6),r5,7452573u);
r5=LD(u32,4,(24u+r4),7452576u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,7452583u);
L71b7a9:steps+=15;
r1=LD(u32,4,(60u+r7),7452585u);
r2=LD(u32,4,(0u+r1),7452588u);
r0=LD(u32,4,(16u+r4),7452590u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7452594u)))<<0)&255u);
ST(u8,1,(0u+r0+(r2<<0)),((r1>>0)&255u),7452596u);
r6=LD(u32,4,(56u+r7),7452599u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,7452605u);
r0=LD(u32,4,(4u+r6),7452609u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(20u+r4),r5,7452620u);
ST(u32,4,(4u+r6),r2,7452624u);
if((cf|zf))goto L71b7f8;
L71b7d5:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7452629u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71b7e8;
L71b7da:steps+=5;
r1=LD(u32,4,(8u+r6),7452634u);
r0=LD(u8,1,(0u+r1),7452637u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7452643u);
goto L71b83b;
L71b7e8:steps+=4;
r0=LD(u32,4,(8u+r6),7452648u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7452651u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7452656u);
L71b7f3:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71b83b;
L71b7f8:steps+=7;
r1=LD(u32,4,(16u+r6),7452664u);
r2=LD(u32,4,(12u+r6),7452667u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7452674u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7452675u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7452676u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7452680u,7452678u);r4=p;pc=t;goto out;}
L71b808:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71b838;
L71b80f:steps+=3;
r1=LD(u32,4,(12u+r4),7452687u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71b838;
L71b817:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,7452698u);
ST(u32,4,(4u+r6),r1,7452701u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7452704u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),7452709u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7452712u);
if(zf){if(steps>=X->end){pc=7452659u;goto out_flags;}goto L71b7f3;}
L71b82d:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71b833;
L71b832:steps+=1;

L71b833:steps+=2;
r0=((r1>>0)&255u);
goto L71b83b;
L71b838:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71b83b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7452731u);r4=p;}
ST(u32,4,(0u+r7),r0,7452732u);
{u32 t=7569556u,p=r4-4;ST(u32,4,p,7452739u,7452734u);r4=p;pc=t;goto out;}
L71b843:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7452532u;goto out_flags;}goto L71b774;}
L71b84e:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7452750u),y=(95u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7452532u;goto out_flags;}goto L71b774;}
L71b857:steps+=9;
r0=LD(u32,4,(60u+r7),7452759u);
r1=LD(u32,4,(0u+r0),7452762u);
r0=LD(u32,4,(16u+r4),7452764u);
{u32 x=LD(u32,4,r4,7452768u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7452769u);r4+=4;r5=x;}
ST(u8,1,(0u+r0+(r1<<0)),0u,7452770u);
{u32 x=LD(u32,4,r4,7452774u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7452778u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71b870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7452784u:goto L71b870;
case 7452799u:goto L71b87f;
case 7452812u:goto L71b88c;
case 7452817u:goto L71b891;
case 7452826u:goto L71b89a;
case 7452833u:goto L71b8a1;
case 7452853u:goto L71b8b5;
case 7452860u:goto L71b8bc;
case 7452869u:goto L71b8c5;
default:goto out_flags;}
L71b870:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7452784u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7452785u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7452786u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7452792u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7452793u);r4=p;}
{u32 t=7587540u,p=r4-4;ST(u32,4,p,7452799u,7452794u);r4=p;pc=t;goto out;}
L71b87f:steps+=5;
r7=r0;
r0=LD(u32,4,(16u+r4),7452801u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71b891;
L71b88c:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7452814u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7452815u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7452816u);r4+=4;goto out;}
L71b891:steps+=3;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7452817u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7452820u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7452826u,7452821u);r4=p;pc=t;goto out;}
L71b89a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71b8bc;
L71b8a1:steps+=6;
r0=LD(u32,4,(4u+r4),7452833u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,7452840u);
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7452844u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7452847u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7452853u,7452848u);r4=p;pc=t;goto out;}
L71b8b5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7452833u;goto out_flags;}goto L71b8a1;}
L71b8bc:steps+=3;
r0=LD(u32,4,(4u+r4),7452860u);
{u32 x=LD(u8,1,(0u+r0),7452864u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7452812u;goto out_flags;}goto L71b88c;}
L71b8c5:steps+=6;
r1=LD(u32,4,(12u+r4),7452869u);
ST(u32,4,(0u+r1),r7,7452873u);
r0=1u;
{u32 x=LD(u32,4,r4,7452880u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7452881u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7452882u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71b8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7452896u:goto L71b8e0;
case 7452914u:goto L71b8f2;
case 7452925u:goto L71b8fd;
case 7452938u:goto L71b90a;
case 7452950u:goto L71b916;
case 7452967u:goto L71b927;
case 7452978u:goto L71b932;
case 7452991u:goto L71b93f;
case 7453003u:goto L71b94b;
case 7453040u:goto L71b970;
case 7453045u:goto L71b975;
case 7453059u:goto L71b983;
case 7453075u:goto L71b993;
case 7453080u:goto L71b998;
case 7453088u:goto L71b9a0;
case 7453099u:goto L71b9ab;
case 7453108u:goto L71b9b4;
case 7453119u:goto L71b9bf;
case 7453129u:goto L71b9c9;
case 7453134u:goto L71b9ce;
case 7453139u:goto L71b9d3;
case 7453151u:goto L71b9df;
case 7453167u:goto L71b9ef;
case 7453207u:goto L71ba17;
case 7453212u:goto L71ba1c;
case 7453226u:goto L71ba2a;
case 7453237u:goto L71ba35;
case 7453242u:goto L71ba3a;
case 7453258u:goto L71ba4a;
case 7453265u:goto L71ba51;
case 7453273u:goto L71ba59;
case 7453295u:goto L71ba6f;
case 7453300u:goto L71ba74;
case 7453301u:goto L71ba75;
case 7453306u:goto L71ba7a;
case 7453309u:goto L71ba7d;
case 7453319u:goto L71ba87;
case 7453330u:goto L71ba92;
case 7453354u:goto L71baaa;
case 7453361u:goto L71bab1;
case 7453381u:goto L71bac5;
default:goto out_flags;}
L71b8e0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7452899u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7452900u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7452901u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7452902u);r4=p;}
r7=r0;
r6=LD(u32,4,(60u+r7),7452905u);
{u32 x=LD(u32,4,(4u+r6),7452908u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L71b916;
L71b8f2:steps+=4;
r3=LD(u32,4,(4u+r6),7452914u);
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),7452920u);
if(!cf)goto L71b916;
L71b8fd:steps+=4;
r1=LD(u32,4,(0u+r6),7452925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7452927u);r4=p;}
r0=32u;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7452938u,7452933u);r4=p;pc=t;goto out;}
L71b90a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,7452941u);
ST(u32,4,(4u+r6),32u,7452943u);
L71b916:steps+=6;
r0=LD(u32,4,(60u+r7),7452950u);
r1=LD(u32,4,(0u+r0),7452953u);
ST(u8,1,(0u+r1),48u,7452955u);
r6=LD(u32,4,(60u+r7),7452958u);
{u32 x=LD(u32,4,(4u+r6),7452961u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L71b94b;
L71b927:steps+=4;
r3=LD(u32,4,(4u+r6),7452967u);
{u32 x=r3,y=(33u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),7452973u);
if(!cf)goto L71b94b;
L71b932:steps+=4;
r1=LD(u32,4,(0u+r6),7452978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7452980u);r4=p;}
r0=33u;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7452991u,7452986u);r4=p;pc=t;goto out;}
L71b93f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,7452994u);
ST(u32,4,(4u+r6),33u,7452996u);
L71b94b:steps+=12;
r2=LD(u32,4,(60u+r7),7453003u);
r0=LD(u32,4,(0u+r2),7453006u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r4),7453008u)))<<0)&255u);
ST(u8,1,(1u+r0),((r1>>0)&255u),7453012u);
r6=LD(u32,4,(56u+r7),7453015u);
r0=LD(u32,4,(4u+r6),7453018u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=2u;
r2=(4294967295u+r0);
ST(u32,4,(20u+r4),r3,7453031u);
ST(u32,4,(4u+r6),r2,7453035u);
if((cf|zf))goto L71b993;
L71b970:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7453040u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71b983;
L71b975:steps+=5;
r1=LD(u32,4,(8u+r6),7453045u);
r0=LD(u8,1,(0u+r1),7453048u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7453054u);
goto L71b998;
L71b983:steps+=6;
r0=LD(u32,4,(8u+r6),7453059u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7453062u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7453067u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71b998;
L71b993:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7453080u,7453075u);r4=p;pc=t;goto out;}
L71b998:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7453080u);r4=p;}
ST(u32,4,(0u+r7),r0,7453081u);
{u32 t=7569189u,p=r4-4;ST(u32,4,p,7453088u,7453083u);r4=p;pc=t;goto out;}
L71b9a0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ba92;
L71b9ab:steps+=2;
r5=34u;
ST(u32,4,(24u+r4),r5,7453104u);
L71b9b4:steps+=4;
r6=LD(u32,4,(60u+r7),7453108u);
r0=(4294967269u+r5);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7453114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L71b9ef;
L71b9bf:steps+=4;
r1=LD(u32,4,(4u+r6),7453119u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),7453124u);
if((cf|zf))goto L71b9ef;
L71b9c9:steps+=2;
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L71b9d3;
L71b9ce:steps+=1;
r5=32u;
L71b9d3:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7453139u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r6),7453142u);
r0=r5;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7453151u,7453146u);r4=p;pc=t;goto out;}
L71b9df:steps+=5;
r3=LD(u32,4,(24u+r4),7453151u);
ST(u32,4,(4u+r6),r5,7453155u);
r5=LD(u32,4,(28u+r4),7453158u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,7453165u);
L71b9ef:steps+=14;
r1=LD(u32,4,(60u+r7),7453167u);
r2=LD(u32,4,(0u+r1),7453170u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7453172u)))<<0)&255u);
ST(u8,1,(0u+r3+(r2<<0)),((r0>>0)&255u),7453174u);
r6=LD(u32,4,(56u+r7),7453177u);
r0=LD(u32,4,(4u+r6),7453180u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(20u+r4),r3,7453194u);
ST(u32,4,(24u+r4),r5,7453198u);
ST(u32,4,(4u+r6),r1,7453202u);
if((cf|zf))goto L71ba3a;
L71ba17:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7453207u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ba2a;
L71ba1c:steps+=5;
r1=LD(u32,4,(8u+r6),7453212u);
r0=LD(u8,1,(0u+r1),7453215u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7453221u);
goto L71ba7d;
L71ba2a:steps+=4;
r0=LD(u32,4,(8u+r6),7453226u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7453229u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7453234u);
L71ba35:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71ba7d;
L71ba3a:steps+=7;
r0=LD(u32,4,(16u+r6),7453242u);
r1=LD(u32,4,(12u+r6),7453245u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7453252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7453253u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7453254u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7453258u,7453256u);r4=p;pc=t;goto out;}
L71ba4a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ba7a;
L71ba51:steps+=3;
r1=LD(u32,4,(32u+r4),7453265u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ba7a;
L71ba59:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,7453276u);
ST(u32,4,(4u+r6),r1,7453279u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7453282u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),7453287u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7453290u);
if(zf){if(steps>=X->end){pc=7453237u;goto out_flags;}goto L71ba35;}
L71ba6f:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71ba75;
L71ba74:steps+=1;

L71ba75:steps+=2;
r0=((r1>>0)&255u);
goto L71ba7d;
L71ba7a:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71ba7d:steps+=4;
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7453311u);r4=p;}
ST(u32,4,(0u+r7),r0,7453312u);
{u32 t=7569189u,p=r4-4;ST(u32,4,p,7453319u,7453314u);r4=p;pc=t;goto out;}
L71ba87:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7453108u;goto out_flags;}goto L71b9b4;}
L71ba92:steps+=8;
r0=LD(u32,4,(60u+r7),7453330u);
r1=LD(u32,4,(0u+r0),7453333u);
r2=LD(u32,4,(36u+r4),7453335u);
ST(u8,1,(0u+r3+(r1<<0)),0u,7453339u);
r0=LD(u32,4,(60u+r7),7453343u);
r6=LD(u32,4,(0u+r0),7453346u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7453348u);r4=p;}
{u32 t=7452784u,p=r4-4;ST(u32,4,p,7453354u,7453349u);r4=p;pc=t;goto out;}
L71baaa:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71bac5;
L71bab1:steps+=7;
r1=LD(u32,4,(4u+r7),7453361u);
r2=LD(u32,4,(60u+r7),7453364u);
r3=LD(u32,4,(0u+r2),7453367u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7453369u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7453370u);r4=p;}
r7=8168328u;
{u32 t=7451776u,p=r4-4;ST(u32,4,p,7453381u,7453376u);r4=p;pc=t;goto out;}
L71bac5:steps+=6;
{u32 x=LD(u32,4,r4,7453381u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7453382u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7453383u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7453384u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7453388u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71bad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7453392u:goto L71bad0;
case 7453440u:goto L71bb00;
case 7453451u:goto L71bb0b;
case 7453464u:goto L71bb18;
case 7453480u:goto L71bb28;
case 7453484u:goto L71bb2c;
case 7453499u:goto L71bb3b;
case 7453507u:goto L71bb43;
case 7453518u:goto L71bb4e;
case 7453536u:goto L71bb60;
case 7453551u:goto L71bb6f;
case 7453565u:goto L71bb7d;
case 7453570u:goto L71bb82;
case 7453575u:goto L71bb87;
case 7453585u:goto L71bb91;
case 7453593u:goto L71bb99;
case 7453635u:goto L71bbc3;
case 7453640u:goto L71bbc8;
case 7453654u:goto L71bbd6;
case 7453665u:goto L71bbe1;
case 7453670u:goto L71bbe6;
case 7453686u:goto L71bbf6;
case 7453693u:goto L71bbfd;
case 7453701u:goto L71bc05;
case 7453723u:goto L71bc1b;
case 7453728u:goto L71bc20;
case 7453729u:goto L71bc21;
case 7453734u:goto L71bc26;
case 7453737u:goto L71bc29;
case 7453747u:goto L71bc33;
case 7453758u:goto L71bc3e;
case 7453767u:goto L71bc47;
case 7453812u:goto L71bc74;
case 7453817u:goto L71bc79;
case 7453831u:goto L71bc87;
case 7453847u:goto L71bc97;
case 7453852u:goto L71bc9c;
case 7453859u:goto L71bca3;
case 7453881u:goto L71bcb9;
case 7453913u:goto L71bcd9;
case 7453921u:goto L71bce1;
case 7453932u:goto L71bcec;
case 7453952u:goto L71bd00;
case 7453967u:goto L71bd0f;
case 7453981u:goto L71bd1d;
case 7453986u:goto L71bd22;
case 7453991u:goto L71bd27;
case 7454001u:goto L71bd31;
case 7454009u:goto L71bd39;
case 7454051u:goto L71bd63;
case 7454056u:goto L71bd68;
case 7454070u:goto L71bd76;
case 7454081u:goto L71bd81;
case 7454086u:goto L71bd86;
case 7454102u:goto L71bd96;
case 7454109u:goto L71bd9d;
case 7454117u:goto L71bda5;
case 7454139u:goto L71bdbb;
case 7454144u:goto L71bdc0;
case 7454145u:goto L71bdc1;
case 7454150u:goto L71bdc6;
case 7454153u:goto L71bdc9;
case 7454163u:goto L71bdd3;
case 7454174u:goto L71bdde;
case 7454181u:goto L71bde5;
case 7454190u:goto L71bdee;
case 7454235u:goto L71be1b;
case 7454240u:goto L71be20;
case 7454254u:goto L71be2e;
case 7454270u:goto L71be3e;
case 7454275u:goto L71be43;
case 7454282u:goto L71be4a;
case 7454287u:goto L71be4f;
case 7454312u:goto L71be68;
case 7454314u:goto L71be6a;
case 7454322u:goto L71be72;
case 7454333u:goto L71be7d;
case 7454352u:goto L71be90;
case 7454367u:goto L71be9f;
case 7454381u:goto L71bead;
case 7454386u:goto L71beb2;
case 7454391u:goto L71beb7;
case 7454401u:goto L71bec1;
case 7454409u:goto L71bec9;
case 7454451u:goto L71bef3;
case 7454456u:goto L71bef8;
case 7454470u:goto L71bf06;
case 7454481u:goto L71bf11;
case 7454486u:goto L71bf16;
case 7454502u:goto L71bf26;
case 7454509u:goto L71bf2d;
case 7454517u:goto L71bf35;
case 7454539u:goto L71bf4b;
case 7454544u:goto L71bf50;
case 7454545u:goto L71bf51;
case 7454550u:goto L71bf56;
case 7454553u:goto L71bf59;
case 7454563u:goto L71bf63;
case 7454574u:goto L71bf6e;
case 7454599u:goto L71bf87;
case 7454614u:goto L71bf96;
case 7454623u:goto L71bf9f;
case 7454633u:goto L71bfa9;
case 7454648u:goto L71bfb8;
case 7454655u:goto L71bfbf;
case 7454675u:goto L71bfd3;
default:goto out_flags;}
L71bad0:steps+=16;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7453395u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7453396u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7453397u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7453398u);r4=p;}
r7=r0;
r0=LD(u32,4,(32u+r4),7453401u);
r6=LD(u32,4,(60u+r7),7453405u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(16u+r4),0u,7453416u);
{u32 x=r1,y=(297u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r6),7453430u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,7453434u);
if(!cf)goto L71bb28;
L71bb00:steps+=4;
r3=LD(u32,4,(4u+r6),7453440u);
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r7),7453446u);
if(!cf)goto L71bb28;
L71bb0b:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7453451u);r4=p;}
r1=LD(u32,4,(0u+r6),7453452u);
r0=32u;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7453464u,7453459u);r4=p;pc=t;goto out;}
L71bb18:steps+=4;
ST(u32,4,(0u+r6),r0,7453464u);
r0=LD(u32,4,(36u+r4),7453466u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),32u,7453473u);
L71bb28:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71bb3b;
L71bb2c:steps+=4;
r2=LD(u32,4,(60u+r7),7453484u);
r1=LD(u32,4,(0u+r2),7453487u);
ST(u8,1,(0u+r1),((r0>>0)&255u),7453489u);
ST(u32,4,(16u+r4),1u,7453491u);
L71bb3b:steps+=3;
r2=LD(u32,4,(0u+r7),7453499u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7453501u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7453507u,7453502u);r4=p;pc=t;goto out;}
L71bb43:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71bc3e;
L71bb4e:steps+=4;
r0=LD(u32,4,(16u+r4),7453518u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,7453525u);
r4=(0u+r4);
L71bb60:steps+=5;
r1=LD(u32,4,(32u+r4),7453536u);
r6=LD(u32,4,(60u+r7),7453540u);
{u32 x=r1,y=(4294967269u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(4u+r6),7453546u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L71bb99;
L71bb6f:steps+=5;
r5=LD(u32,4,(32u+r4),7453551u);
r3=LD(u32,4,(4u+r6),7453555u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),7453560u);
if((cf|zf))goto L71bb99;
L71bb7d:steps+=2;
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L71bb87;
L71bb82:steps+=1;
r5=32u;
L71bb87:steps+=4;
r1=LD(u32,4,(0u+r6),7453575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7453577u);r4=p;}
r0=r5;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7453585u,7453580u);r4=p;pc=t;goto out;}
L71bb91:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,7453588u);
ST(u32,4,(4u+r6),r5,7453590u);
L71bb99:steps+=14;
r2=LD(u32,4,(60u+r7),7453593u);
r1=LD(u32,4,(0u+r2),7453596u);
r0=LD(u32,4,(16u+r4),7453598u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7453602u)))<<0)&255u);
{u32 x=LD(u32,4,(32u+r4),7453604u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,7453604u);}
ST(u8,1,(0u+r0+(r1<<0)),((r2>>0)&255u),7453609u);
r6=LD(u32,4,(56u+r7),7453612u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,7453618u);
r0=LD(u32,4,(4u+r6),7453622u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7453630u);
if((cf|zf))goto L71bbe6;
L71bbc3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7453635u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71bbd6;
L71bbc8:steps+=5;
r1=LD(u32,4,(8u+r6),7453640u);
r0=LD(u8,1,(0u+r1),7453643u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7453649u);
goto L71bc29;
L71bbd6:steps+=4;
r0=LD(u32,4,(8u+r6),7453654u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7453657u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7453662u);
L71bbe1:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71bc29;
L71bbe6:steps+=7;
r0=LD(u32,4,(16u+r6),7453670u);
r1=LD(u32,4,(12u+r6),7453673u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7453680u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7453681u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7453682u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7453686u,7453684u);r4=p;pc=t;goto out;}
L71bbf6:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71bc26;
L71bbfd:steps+=3;
r1=LD(u32,4,(20u+r4),7453693u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71bc26;
L71bc05:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,7453704u);
ST(u32,4,(4u+r6),r1,7453707u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7453710u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),7453715u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7453718u);
if(zf){if(steps>=X->end){pc=7453665u;goto out_flags;}goto L71bbe1;}
L71bc1b:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71bc21;
L71bc20:steps+=1;

L71bc21:steps+=2;
r0=((r1>>0)&255u);
goto L71bc29;
L71bc26:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71bc29:steps+=4;
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7453739u);r4=p;}
ST(u32,4,(0u+r7),r0,7453740u);
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7453747u,7453742u);r4=p;pc=t;goto out;}
L71bc33:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7453536u;goto out_flags;}goto L71bb60;}
L71bc3e:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7453758u),y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71bcd9;
L71bc47:steps+=14;
r0=LD(u32,4,(60u+r7),7453767u);
r1=LD(u32,4,(0u+r0),7453770u);
r0=LD(u32,4,(16u+r4),7453772u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7453776u)))<<0)&255u);
ST(u8,1,(0u+r0+(r1<<0)),((r2>>0)&255u),7453778u);
r6=LD(u32,4,(56u+r7),7453781u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,7453787u);
r0=LD(u32,4,(4u+r6),7453791u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(24u+r4),297u,7453799u);
ST(u32,4,(4u+r6),r1,7453807u);
if((cf|zf))goto L71bc97;
L71bc74:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7453812u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71bc87;
L71bc79:steps+=5;
r1=LD(u32,4,(8u+r6),7453817u);
r0=LD(u8,1,(0u+r1),7453820u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7453826u);
goto L71bc9c;
L71bc87:steps+=6;
r0=LD(u32,4,(8u+r6),7453831u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7453834u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7453839u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71bc9c;
L71bc97:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7453852u,7453847u);r4=p;pc=t;goto out;}
L71bc9c:steps+=3;
{u32 x=r0,y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7453855u);
if(!zf)goto L71bcd9;
L71bca3:steps+=7;
r2=LD(u32,4,(60u+r7),7453859u);
r0=LD(u32,4,(0u+r2),7453862u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7453864u)))<<0)&255u);
r6=LD(u32,4,(16u+r4),7453866u);
ST(u8,1,(0u+r6+(r0<<0)),((r1>>0)&255u),7453870u);
r0=LD(u32,4,(56u+r7),7453873u);
{u32 t=7447984u,p=r4-4;ST(u32,4,p,7453881u,7453876u);r4=p;pc=t;goto out;}
L71bcb9:steps+=11;
r2=LD(u32,4,(60u+r7),7453881u);
ST(u32,4,(0u+r7),r0,7453884u);
r0=LD(u32,4,(0u+r2),7453886u);
ST(u8,1,(1u+r0+(r6<<0)),0u,7453888u);
r1=LD(u32,4,(4u+r7),7453893u);
r2=LD(u32,4,(60u+r7),7453896u);
r3=LD(u32,4,(0u+r2),7453899u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7453901u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7453902u);r4=p;}
r7=8168360u;
{u32 t=7451776u,p=r4-4;ST(u32,4,p,7453913u,7453908u);r4=p;pc=t;goto out;}
L71bcd9:steps+=3;
r0=LD(u32,4,(0u+r7),7453913u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7453915u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7453921u,7453916u);r4=p;pc=t;goto out;}
L71bce1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71bdde;
L71bcec:steps+=4;
r1=LD(u32,4,(16u+r4),7453932u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,7453939u);
goto L71bd00;
L71bd00:steps+=5;
r2=LD(u32,4,(32u+r4),7453952u);
r6=LD(u32,4,(60u+r7),7453956u);
{u32 x=r2,y=(4294967269u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(4u+r6),7453962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L71bd39;
L71bd0f:steps+=5;
r5=LD(u32,4,(32u+r4),7453967u);
r3=LD(u32,4,(4u+r6),7453971u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),7453976u);
if((cf|zf))goto L71bd39;
L71bd1d:steps+=2;
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L71bd27;
L71bd22:steps+=1;
r5=32u;
L71bd27:steps+=4;
r1=LD(u32,4,(0u+r6),7453991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7453993u);r4=p;}
r0=r5;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7454001u,7453996u);r4=p;pc=t;goto out;}
L71bd31:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,7454004u);
ST(u32,4,(4u+r6),r5,7454006u);
L71bd39:steps+=14;
r0=LD(u32,4,(60u+r7),7454009u);
r1=LD(u32,4,(0u+r0),7454012u);
r0=LD(u32,4,(16u+r4),7454014u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7454018u)))<<0)&255u);
{u32 x=LD(u32,4,(32u+r4),7454020u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,7454020u);}
ST(u8,1,(0u+r0+(r1<<0)),((r2>>0)&255u),7454025u);
r6=LD(u32,4,(56u+r7),7454028u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,7454034u);
r0=LD(u32,4,(4u+r6),7454038u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7454046u);
if((cf|zf))goto L71bd86;
L71bd63:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7454051u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71bd76;
L71bd68:steps+=5;
r1=LD(u32,4,(8u+r6),7454056u);
r0=LD(u8,1,(0u+r1),7454059u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7454065u);
goto L71bdc9;
L71bd76:steps+=4;
r0=LD(u32,4,(8u+r6),7454070u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7454073u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7454078u);
L71bd81:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71bdc9;
L71bd86:steps+=7;
r0=LD(u32,4,(16u+r6),7454086u);
r1=LD(u32,4,(12u+r6),7454089u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7454096u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7454097u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7454098u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7454102u,7454100u);r4=p;pc=t;goto out;}
L71bd96:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71bdc6;
L71bd9d:steps+=3;
r1=LD(u32,4,(20u+r4),7454109u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71bdc6;
L71bda5:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,7454120u);
ST(u32,4,(4u+r6),r1,7454123u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7454126u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),7454131u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7454134u);
if(zf){if(steps>=X->end){pc=7454081u;goto out_flags;}goto L71bd81;}
L71bdbb:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71bdc1;
L71bdc0:steps+=1;

L71bdc1:steps+=2;
r0=((r1>>0)&255u);
goto L71bdc9;
L71bdc6:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71bdc9:steps+=4;
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7454155u);r4=p;}
ST(u32,4,(0u+r7),r0,7454156u);
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7454163u,7454158u);r4=p;pc=t;goto out;}
L71bdd3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7453952u;goto out_flags;}goto L71bd00;}
L71bdde:steps+=3;
r0=LD(u32,4,(0u+r7),7454174u);
{u32 x=r0,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71bdee;
L71bde5:steps+=2;
{u32 x=r0,y=(69u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71bf6e;
L71bdee:steps+=14;
r0=LD(u32,4,(60u+r7),7454190u);
r1=LD(u32,4,(0u+r0),7454193u);
r3=LD(u32,4,(16u+r4),7454195u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7454199u)))<<0)&255u);
ST(u8,1,(0u+r3+(r1<<0)),((r2>>0)&255u),7454201u);
r6=LD(u32,4,(56u+r7),7454204u);
r0=LD(u32,4,(4u+r6),7454207u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(24u+r4),297u,7454218u);
ST(u32,4,(16u+r4),r3,7454226u);
ST(u32,4,(4u+r6),r1,7454230u);
if((cf|zf))goto L71be3e;
L71be1b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7454235u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71be2e;
L71be20:steps+=5;
r1=LD(u32,4,(8u+r6),7454240u);
r0=LD(u8,1,(0u+r1),7454243u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7454249u);
goto L71be43;
L71be2e:steps+=6;
r0=LD(u32,4,(8u+r6),7454254u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7454257u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7454262u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71be43;
L71be3e:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7454275u,7454270u);r4=p;pc=t;goto out;}
L71be43:steps+=3;
{u32 x=r0,y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7454278u);
if(zf)goto L71be4f;
L71be4a:steps+=2;
{u32 x=r0,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71be6a;
L71be4f:steps+=8;
r2=LD(u32,4,(60u+r7),7454287u);
r0=LD(u32,4,(0u+r2),7454290u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7454292u)))<<0)&255u);
ST(u8,1,(0u+r3+(r0<<0)),((r1>>0)&255u),7454294u);
r0=LD(u32,4,(56u+r7),7454297u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,7454303u);
{u32 t=7447984u,p=r4-4;ST(u32,4,p,7454312u,7454307u);r4=p;pc=t;goto out;}
L71be68:steps+=1;
ST(u32,4,(0u+r7),r0,7454312u);
L71be6a:steps+=3;
r2=LD(u32,4,(0u+r7),7454314u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7454316u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7454322u,7454317u);r4=p;pc=t;goto out;}
L71be72:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71bf6e;
L71be7d:steps+=4;
r0=LD(u32,4,(16u+r4),7454333u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,7454340u);
goto L71be90;
L71be90:steps+=5;
r1=LD(u32,4,(32u+r4),7454352u);
r6=LD(u32,4,(60u+r7),7454356u);
{u32 x=r1,y=(4294967269u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(4u+r6),7454362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L71bec9;
L71be9f:steps+=5;
r5=LD(u32,4,(32u+r4),7454367u);
r3=LD(u32,4,(4u+r6),7454371u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),7454376u);
if((cf|zf))goto L71bec9;
L71bead:steps+=2;
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L71beb7;
L71beb2:steps+=1;
r5=32u;
L71beb7:steps+=4;
r1=LD(u32,4,(0u+r6),7454391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7454393u);r4=p;}
r0=r5;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7454401u,7454396u);r4=p;pc=t;goto out;}
L71bec1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,7454404u);
ST(u32,4,(4u+r6),r5,7454406u);
L71bec9:steps+=14;
r2=LD(u32,4,(60u+r7),7454409u);
r1=LD(u32,4,(0u+r2),7454412u);
r0=LD(u32,4,(16u+r4),7454414u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7454418u)))<<0)&255u);
{u32 x=LD(u32,4,(32u+r4),7454420u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,7454420u);}
ST(u8,1,(0u+r0+(r1<<0)),((r2>>0)&255u),7454425u);
r6=LD(u32,4,(56u+r7),7454428u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,7454434u);
r0=LD(u32,4,(4u+r6),7454438u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7454446u);
if((cf|zf))goto L71bf16;
L71bef3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7454451u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71bf06;
L71bef8:steps+=5;
r1=LD(u32,4,(8u+r6),7454456u);
r0=LD(u8,1,(0u+r1),7454459u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7454465u);
goto L71bf59;
L71bf06:steps+=4;
r0=LD(u32,4,(8u+r6),7454470u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7454473u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7454478u);
L71bf11:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71bf59;
L71bf16:steps+=7;
r0=LD(u32,4,(16u+r6),7454486u);
r1=LD(u32,4,(12u+r6),7454489u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7454496u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7454497u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7454498u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7454502u,7454500u);r4=p;pc=t;goto out;}
L71bf26:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71bf56;
L71bf2d:steps+=3;
r1=LD(u32,4,(20u+r4),7454509u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71bf56;
L71bf35:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,7454520u);
ST(u32,4,(4u+r6),r1,7454523u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7454526u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),7454531u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7454534u);
if(zf){if(steps>=X->end){pc=7454481u;goto out_flags;}goto L71bf11;}
L71bf4b:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71bf51;
L71bf50:steps+=1;

L71bf51:steps+=2;
r0=((r1>>0)&255u);
goto L71bf59;
L71bf56:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71bf59:steps+=4;
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7454555u);r4=p;}
ST(u32,4,(0u+r7),r0,7454556u);
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7454563u,7454558u);r4=p;pc=t;goto out;}
L71bf63:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7454352u;goto out_flags;}goto L71be90;}
L71bf6e:steps+=7;
r0=LD(u32,4,(60u+r7),7454574u);
r3=LD(u32,4,(24u+r4),7454577u);
{u32 x=r3,y=(298u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r0),7454587u);
r2=LD(u32,4,(16u+r4),7454589u);
ST(u8,1,(0u+r2+(r1<<0)),0u,7454593u);
if(!zf)goto L71bfa9;
L71bf87:steps+=6;
r0=LD(u32,4,(60u+r7),7454599u);
r1=LD(u32,4,(0u+r0),7454602u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7454604u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7454606u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7454608u);r4=p;}
{u32 t=7587472u,p=r4-4;ST(u32,4,p,7454614u,7454609u);r4=p;pc=t;goto out;}
L71bf96:steps+=3;
r2=LD(u32,4,(48u+r4),7454614u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r2),r0,7454621u);
L71bf9f:steps+=7;
{u32 x=LD(u32,4,r4,7454623u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7454624u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7454625u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7454628u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7454632u);r4+=4;goto out;}
L71bfa9:steps+=5;
r0=LD(u32,4,(36u+r4),7454633u);
r1=LD(u32,4,(60u+r7),7454637u);
r6=LD(u32,4,(0u+r1),7454640u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7454642u);r4=p;}
{u32 t=7305760u,p=r4-4;ST(u32,4,p,7454648u,7454643u);r4=p;pc=t;goto out;}
L71bfb8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7454623u;goto out_flags;}goto L71bf9f;}
L71bfbf:steps+=7;
r2=LD(u32,4,(4u+r7),7454655u);
r0=LD(u32,4,(60u+r7),7454658u);
r3=LD(u32,4,(0u+r0),7454661u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7454663u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7454664u);r4=p;}
r7=8168416u;
{u32 t=7451776u,p=r4-4;ST(u32,4,p,7454675u,7454670u);r4=p;pc=t;goto out;}
L71bfd3:steps+=1;
X->fpc=7454675u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71bfe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7454688u:goto L71bfe0;
case 7454714u:goto L71bffa;
case 7454725u:goto L71c005;
case 7454738u:goto L71c012;
case 7454750u:goto L71c01e;
case 7454780u:goto L71c03c;
case 7454785u:goto L71c041;
case 7454798u:goto L71c04e;
case 7454814u:goto L71c05e;
case 7454819u:goto L71c063;
case 7454826u:goto L71c06a;
case 7454833u:goto L71c071;
case 7454848u:goto L71c080;
case 7454861u:goto L71c08d;
case 7454866u:goto L71c092;
case 7454871u:goto L71c097;
case 7454881u:goto L71c0a1;
case 7454893u:goto L71c0ad;
case 7454904u:goto L71c0b8;
case 7454913u:goto L71c0c1;
case 7454918u:goto L71c0c6;
case 7454947u:goto L71c0e3;
case 7454952u:goto L71c0e8;
case 7454966u:goto L71c0f6;
case 7454982u:goto L71c106;
case 7454987u:goto L71c10b;
case 7454998u:goto L71c116;
case 7455005u:goto L71c11d;
case 7455010u:goto L71c122;
case 7455039u:goto L71c13f;
case 7455044u:goto L71c144;
case 7455063u:goto L71c157;
case 7455084u:goto L71c16c;
case 7455089u:goto L71c171;
case 7455096u:goto L71c178;
case 7455112u:goto L71c188;
case 7455119u:goto L71c18f;
case 7455146u:goto L71c1aa;
case 7455151u:goto L71c1af;
case 7455182u:goto L71c1ce;
case 7455215u:goto L71c1ef;
case 7455220u:goto L71c1f4;
case 7455239u:goto L71c207;
case 7455269u:goto L71c225;
default:goto out_flags;}
L71bfe0:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7454691u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7454692u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7454693u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7454694u);r4=p;}
r7=r0;
r6=LD(u32,4,(60u+r7),7454697u);
{u32 x=LD(u32,4,(4u+r6),7454700u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,7454704u);
if(!cf)goto L71c01e;
L71bffa:steps+=4;
r3=LD(u32,4,(4u+r6),7454714u);
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),7454720u);
if(!cf)goto L71c01e;
L71c005:steps+=4;
r1=LD(u32,4,(0u+r6),7454725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7454727u);r4=p;}
r0=32u;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7454738u,7454733u);r4=p;pc=t;goto out;}
L71c012:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,7454741u);
ST(u32,4,(4u+r6),32u,7454743u);
L71c01e:steps+=11;
r0=LD(u32,4,(60u+r7),7454750u);
r1=LD(u32,4,(0u+r0),7454753u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7454755u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),7454757u);
r6=LD(u32,4,(56u+r7),7454759u);
r0=LD(u32,4,(4u+r6),7454762u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
r5=1u;
ST(u32,4,(4u+r6),r1,7454775u);
if((cf|zf))goto L71c05e;
L71c03c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7454780u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c04e;
L71c041:steps+=5;
r1=LD(u32,4,(8u+r6),7454785u);
r0=LD(u8,1,(0u+r1),7454788u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7454793u);
goto L71c063;
L71c04e:steps+=6;
r0=LD(u32,4,(8u+r6),7454798u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7454801u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7454806u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71c063;
L71c05e:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7454819u,7454814u);r4=p;pc=t;goto out;}
L71c063:steps+=3;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7454822u);
if(!zf)goto L71c071;
L71c06a:steps+=2;
r3=r7;
{u32 t=7452080u,p=r4-4;ST(u32,4,p,7454833u,7454828u);r4=p;pc=t;goto out;}
L71c071:steps+=5;
r1=LD(u32,4,(60u+r7),7454833u);
r2=(5u+r5);
{u32 x=r2,y=(LD(u32,4,(4u+r1),7454839u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,7454842u);
if((cf|zf))goto L71c0ad;
L71c080:steps+=5;
r3=LD(u32,4,(4u+r1),7454848u);
r0=LD(u32,4,(52u+r7),7454851u);
r6=(32u+r5);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L71c0ad;
L71c08d:steps+=2;
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L71c097;
L71c092:steps+=1;
r6=32u;
L71c097:steps+=4;
r1=LD(u32,4,(0u+r1),7454871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7454873u);r4=p;}
r0=r6;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7454881u,7454876u);r4=p;pc=t;goto out;}
L71c0a1:steps+=4;
r1=LD(u32,4,(28u+r4),7454881u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r1),r0,7454888u);
ST(u32,4,(4u+r1),r6,7454890u);
L71c0ad:steps+=3;
r0=LD(u32,4,(0u+r7),7454893u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c207;
L71c0b8:steps+=2;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c178;
L71c0c1:steps+=2;
{u32 x=r0,y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71c122;
L71c0c6:steps+=11;
r2=LD(u32,4,(60u+r7),7454918u);
r0=LD(u32,4,(0u+r2),7454921u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7454923u)))<<0)&255u);
ST(u8,1,(0u+r0+(r5<<0)),((r1>>0)&255u),7454925u);
r6=LD(u32,4,(56u+r7),7454928u);
r0=LD(u32,4,(4u+r6),7454931u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,7454942u);
if((cf|zf))goto L71c106;
L71c0e3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7454947u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c0f6;
L71c0e8:steps+=5;
r1=LD(u32,4,(8u+r6),7454952u);
r0=LD(u8,1,(0u+r1),7454955u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7454961u);
goto L71c10b;
L71c0f6:steps+=6;
r0=LD(u32,4,(8u+r6),7454966u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7454969u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7454974u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71c10b;
L71c106:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7454987u,7454982u);r4=p;pc=t;goto out;}
L71c10b:steps+=3;
{u32 x=r0,y=(47u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7454990u);
if(!zf){if(steps>=X->end){pc=7454833u;goto out_flags;}goto L71c071;}
L71c116:steps+=2;
{u32 x=LD(u32,4,(20u+r4),7454998u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c18f;
L71c11d:steps+=1;
{u32 x=LD(u32,4,(20u+r4),7455005u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7455005u);}
L71c122:steps+=11;
r0=LD(u32,4,(60u+r7),7455010u);
r1=LD(u32,4,(0u+r0),7455013u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7455015u)))<<0)&255u);
ST(u8,1,(0u+r1+(r5<<0)),((r2>>0)&255u),7455017u);
r6=LD(u32,4,(56u+r7),7455020u);
r0=LD(u32,4,(4u+r6),7455023u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7455034u);
if((cf|zf))goto L71c16c;
L71c13f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7455039u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c157;
L71c144:steps+=6;
r1=LD(u32,4,(8u+r6),7455044u);
r0=LD(u8,1,(0u+r1),7455047u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7455053u);
ST(u32,4,(0u+r7),r0,7455056u);
{if(steps>=X->end){pc=7454833u;goto out_flags;}goto L71c071;}
L71c157:steps+=7;
r0=LD(u32,4,(8u+r6),7455063u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7455066u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7455071u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,7455077u);
{if(steps>=X->end){pc=7454833u;goto out_flags;}goto L71c071;}
L71c16c:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7455089u,7455084u);r4=p;pc=t;goto out;}
L71c171:steps+=2;
ST(u32,4,(0u+r7),r0,7455089u);
{if(steps>=X->end){pc=7454833u;goto out_flags;}goto L71c071;}
L71c178:steps+=5;
r2=LD(u32,4,(60u+r7),7455096u);
r0=LD(u32,4,(0u+r2),7455099u);
r3=r7;
ST(u8,1,(0u+r0+(r5<<0)),10u,7455103u);
{u32 t=7452080u,p=r4-4;ST(u32,4,p,7455112u,7455107u);r4=p;pc=t;goto out;}
L71c188:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=7454833u;goto out_flags;}goto L71c071;}
L71c18f:steps+=10;
r1=LD(u32,4,(60u+r7),7455119u);
r2=LD(u32,4,(0u+r1),7455122u);
ST(u8,1,(0u+r2+(r5<<0)),((r0>>0)&255u),7455124u);
r6=LD(u32,4,(56u+r7),7455127u);
r0=LD(u32,4,(4u+r6),7455130u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7455141u);
if((cf|zf))goto L71c1ef;
L71c1aa:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7455146u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c1ce;
L71c1af:steps+=14;
r1=LD(u32,4,(8u+r6),7455151u);
r0=LD(u8,1,(0u+r1),7455154u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7455160u);
r2=LD(u32,4,(60u+r7),7455163u);
ST(u32,4,(0u+r7),r0,7455166u);
r0=LD(u32,4,(0u+r2),7455168u);
ST(u8,1,(0u+r0+(r5<<0)),0u,7455170u);
{u32 x=LD(u32,4,r4,7455174u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7455175u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7455176u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7455177u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7455181u);r4+=4;goto out;}
L71c1ce:steps+=15;
r0=LD(u32,4,(8u+r6),7455182u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7455185u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7455190u);
r2=LD(u32,4,(60u+r7),7455193u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,7455199u);
r0=LD(u32,4,(0u+r2),7455201u);
ST(u8,1,(0u+r0+(r5<<0)),0u,7455203u);
{u32 x=LD(u32,4,r4,7455207u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7455208u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7455209u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7455210u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7455214u);r4+=4;goto out;}
L71c1ef:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7455220u,7455215u);r4=p;pc=t;goto out;}
L71c1f4:steps+=10;
r2=LD(u32,4,(60u+r7),7455220u);
ST(u32,4,(0u+r7),r0,7455223u);
r0=LD(u32,4,(0u+r2),7455225u);
{u32 x=LD(u32,4,r4,7455227u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7455228u);r4+=4;r6=x;}
ST(u8,1,(0u+r0+(r5<<0)),0u,7455229u);
{u32 x=LD(u32,4,r4,7455233u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7455234u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7455238u);r4+=4;goto out;}
L71c207:steps+=9;
r1=LD(u32,4,(60u+r7),7455239u);
r2=LD(u32,4,(0u+r1),7455242u);
ST(u8,1,(0u+r2+(r5<<0)),0u,7455244u);
r0=LD(u32,4,(4u+r7),7455248u);
r3=LD(u32,4,(7980364u),7455251u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7455257u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7455258u);r4=p;}
r7=8168460u;
{u32 t=7451776u,p=r4-4;ST(u32,4,p,7455269u,7455264u);r4=p;pc=t;goto out;}
L71c225:steps+=1;
X->fpc=7455269u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71c230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7455280u:goto L71c230;
case 7455298u:goto L71c242;
case 7455309u:goto L71c24d;
case 7455322u:goto L71c25a;
case 7455334u:goto L71c266;
case 7455366u:goto L71c286;
case 7455371u:goto L71c28b;
case 7455384u:goto L71c298;
case 7455400u:goto L71c2a8;
case 7455405u:goto L71c2ad;
case 7455417u:goto L71c2b9;
case 7455440u:goto L71c2d0;
case 7455444u:goto L71c2d4;
case 7455456u:goto L71c2e0;
case 7455470u:goto L71c2ee;
case 7455475u:goto L71c2f3;
case 7455483u:goto L71c2fb;
case 7455495u:goto L71c307;
case 7455511u:goto L71c317;
case 7455516u:goto L71c31c;
case 7455527u:goto L71c327;
case 7455536u:goto L71c330;
case 7455545u:goto L71c339;
case 7455583u:goto L71c35f;
case 7455588u:goto L71c364;
case 7455607u:goto L71c377;
case 7455618u:goto L71c382;
case 7455628u:goto L71c38c;
case 7455644u:goto L71c39c;
case 7455651u:goto L71c3a3;
case 7455659u:goto L71c3ab;
case 7455681u:goto L71c3c1;
case 7455686u:goto L71c3c6;
case 7455687u:goto L71c3c7;
case 7455697u:goto L71c3d1;
case 7455707u:goto L71c3db;
case 7455723u:goto L71c3eb;
case 7455728u:goto L71c3f0;
case 7455742u:goto L71c3fe;
case 7455753u:goto L71c409;
case 7455758u:goto L71c40e;
case 7455774u:goto L71c41e;
case 7455781u:goto L71c425;
case 7455789u:goto L71c42d;
case 7455811u:goto L71c443;
case 7455816u:goto L71c448;
case 7455817u:goto L71c449;
case 7455822u:goto L71c44e;
case 7455825u:goto L71c451;
case 7455839u:goto L71c45f;
case 7455853u:goto L71c46d;
case 7455862u:goto L71c476;
case 7455880u:goto L71c488;
case 7455887u:goto L71c48f;
case 7455898u:goto L71c49a;
case 7455909u:goto L71c4a5;
case 7455920u:goto L71c4b0;
case 7455931u:goto L71c4bb;
case 7455942u:goto L71c4c6;
case 7455953u:goto L71c4d1;
case 7455979u:goto L71c4eb;
case 7455989u:goto L71c4f5;
case 7455995u:goto L71c4fb;
case 7456002u:goto L71c502;
case 7456038u:goto L71c526;
case 7456043u:goto L71c52b;
case 7456062u:goto L71c53e;
case 7456083u:goto L71c553;
case 7456088u:goto L71c558;
case 7456095u:goto L71c55f;
case 7456101u:goto L71c565;
case 7456126u:goto L71c57e;
case 7456131u:goto L71c583;
case 7456145u:goto L71c591;
case 7456156u:goto L71c59c;
case 7456161u:goto L71c5a1;
case 7456177u:goto L71c5b1;
case 7456184u:goto L71c5b8;
case 7456192u:goto L71c5c0;
case 7456214u:goto L71c5d6;
case 7456219u:goto L71c5db;
case 7456220u:goto L71c5dc;
case 7456225u:goto L71c5e1;
case 7456228u:goto L71c5e4;
case 7456246u:goto L71c5f6;
case 7456252u:goto L71c5fc;
case 7456263u:goto L71c607;
case 7456276u:goto L71c614;
case 7456296u:goto L71c628;
case 7456308u:goto L71c634;
case 7456328u:goto L71c648;
case 7456359u:goto L71c667;
case 7456376u:goto L71c678;
case 7456400u:goto L71c690;
case 7456429u:goto L71c6ad;
case 7456459u:goto L71c6cb;
case 7456464u:goto L71c6d0;
case 7456468u:goto L71c6d4;
case 7456469u:goto L71c6d5;
case 7456472u:goto L71c6d8;
case 7456476u:goto L71c6dc;
case 7456483u:goto L71c6e3;
case 7456492u:goto L71c6ec;
case 7456500u:goto L71c6f4;
default:goto out_flags;}
L71c230:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7455283u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7455284u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7455285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7455286u);r4=p;}
r7=r0;
r6=LD(u32,4,(60u+r7),7455289u);
{u32 x=LD(u32,4,(4u+r6),7455292u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L71c266;
L71c242:steps+=4;
r3=LD(u32,4,(4u+r6),7455298u);
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),7455304u);
if(!cf)goto L71c266;
L71c24d:steps+=4;
r1=LD(u32,4,(0u+r6),7455309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7455311u);r4=p;}
r0=32u;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7455322u,7455317u);r4=p;pc=t;goto out;}
L71c25a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,7455325u);
ST(u32,4,(4u+r6),32u,7455327u);
L71c266:steps+=12;
r0=LD(u32,4,(60u+r7),7455334u);
r1=LD(u32,4,(0u+r0),7455337u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7455339u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),7455341u);
r6=LD(u32,4,(56u+r7),7455343u);
r0=LD(u32,4,(4u+r6),7455346u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=1u;
r1=(4294967295u+r0);
r5=r3;
ST(u32,4,(4u+r6),r1,7455361u);
if((cf|zf))goto L71c2a8;
L71c286:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7455366u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c298;
L71c28b:steps+=5;
r1=LD(u32,4,(8u+r6),7455371u);
r0=LD(u8,1,(0u+r1),7455374u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7455379u);
goto L71c2ad;
L71c298:steps+=6;
r0=LD(u32,4,(8u+r6),7455384u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7455387u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7455392u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71c2ad;
L71c2a8:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7455405u,7455400u);r4=p;pc=t;goto out;}
L71c2ad:steps+=3;
{u32 x=r0,y=(LD(u32,4,(48u+r4),7455405u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7455409u);
if(zf)goto L71c634;
L71c2b9:steps+=4;
r0=33u;
ST(u32,4,(24u+r4),r0,7455422u);
ST(u32,4,(20u+r4),6u,7455426u);
goto L71c2d4;
L71c2d0:steps+=1;
r0=LD(u32,4,(24u+r4),7455440u);
L71c2d4:steps+=4;
r6=LD(u32,4,(60u+r7),7455444u);
r2=LD(u32,4,(20u+r4),7455447u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),7455451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L71c31c;
L71c2e0:steps+=5;
r3=LD(u32,4,(4u+r6),7455456u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r7),7455461u);
ST(u32,4,(28u+r4),r0,7455464u);
if((cf|zf))goto L71c317;
L71c2ee:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L71c2fb;
L71c2f3:steps+=1;
ST(u32,4,(28u+r4),32u,7455475u);
L71c2fb:steps+=4;
r0=LD(u32,4,(28u+r4),7455483u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7455487u);r4=p;}
r1=LD(u32,4,(0u+r6),7455488u);
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7455495u,7455490u);r4=p;pc=t;goto out;}
L71c307:steps+=5;
ST(u32,4,(0u+r6),r0,7455495u);
r0=LD(u32,4,(32u+r4),7455497u);
ST(u32,4,(4u+r6),r0,7455501u);
r0=LD(u32,4,(28u+r4),7455504u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71c317:steps+=1;
r3=1u;
L71c31c:steps+=3;
r1=LD(u32,4,(0u+r7),7455516u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c6ad;
L71c327:steps+=2;
{u32 x=r1,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c690;
L71c330:steps+=2;
{u32 x=r1,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c3db;
L71c339:steps+=14;
r1=LD(u32,4,(60u+r7),7455545u);
r2=LD(u32,4,(0u+r1),7455548u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7455550u)))<<0)&255u);
{u32 x=LD(u32,4,(20u+r4),7455552u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7455552u);}
ST(u8,1,(0u+r2+(r5<<0)),((r1>>0)&255u),7455556u);
r6=LD(u32,4,(56u+r7),7455559u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,7455564u);
r0=LD(u32,4,(4u+r6),7455568u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,7455578u);
if((cf|zf))goto L71c38c;
L71c35f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7455583u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c377;
L71c364:steps+=6;
r1=LD(u32,4,(8u+r6),7455588u);
r0=LD(u8,1,(0u+r1),7455591u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7455597u);
ST(u32,4,(0u+r7),r0,7455600u);
goto L71c628;
L71c377:steps+=4;
r0=LD(u32,4,(8u+r6),7455607u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7455610u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7455615u);
L71c382:steps+=3;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,7455621u);
goto L71c628;
L71c38c:steps+=7;
r1=LD(u32,4,(16u+r6),7455628u);
r2=LD(u32,4,(12u+r6),7455631u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7455638u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7455639u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7455640u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7455644u,7455642u);r4=p;pc=t;goto out;}
L71c39c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c3d1;
L71c3a3:steps+=3;
r1=LD(u32,4,(32u+r4),7455651u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c3d1;
L71c3ab:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,7455662u);
ST(u32,4,(4u+r6),r1,7455665u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7455668u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),7455673u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7455676u);
if(zf){if(steps>=X->end){pc=7455618u;goto out_flags;}goto L71c382;}
L71c3c1:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71c3c7;
L71c3c6:steps+=1;

L71c3c7:steps+=3;
r0=((r1>>0)&255u);
ST(u32,4,(0u+r7),r0,7455690u);
goto L71c628;
L71c3d1:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),r0,7455700u);
goto L71c628;
L71c3db:steps+=6;
r6=LD(u32,4,(56u+r7),7455707u);
r0=LD(u32,4,(4u+r6),7455710u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7455718u);
if((cf|zf))goto L71c40e;
L71c3eb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7455723u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c3fe;
L71c3f0:steps+=5;
r1=LD(u32,4,(8u+r6),7455728u);
r0=LD(u8,1,(0u+r1),7455731u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7455737u);
goto L71c451;
L71c3fe:steps+=4;
r0=LD(u32,4,(8u+r6),7455742u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7455745u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7455750u);
L71c409:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71c451;
L71c40e:steps+=7;
r0=LD(u32,4,(16u+r6),7455758u);
r1=LD(u32,4,(12u+r6),7455761u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7455768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7455769u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7455770u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7455774u,7455772u);r4=p;pc=t;goto out;}
L71c41e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c44e;
L71c425:steps+=3;
r1=LD(u32,4,(36u+r4),7455781u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c44e;
L71c42d:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,7455792u);
ST(u32,4,(4u+r6),r1,7455795u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7455798u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),7455803u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7455806u);
if(zf){if(steps>=X->end){pc=7455753u;goto out_flags;}goto L71c409;}
L71c443:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71c449;
L71c448:steps+=1;

L71c449:steps+=2;
r0=((r1>>0)&255u);
goto L71c451;
L71c44e:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71c451:steps+=4;
r1=(1u+r0);
{u32 x=r1,y=(119u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7455831u);
if(!(cf|zf))goto L71c4f5;
L71c45f:steps+=2;
r2=LD(u8,1,(7456500u+r1),7455839u);
{pc=LD(u32,4,(7456460u+(r2<<2)),7455846u);if(steps>=X->end)goto out_flags;goto dispatch;}
L71c46d:steps+=3;
r0=LD(u32,4,(60u+r7),7455853u);
r1=LD(u32,4,(0u+r0),7455856u);
ST(u8,1,(0u+r1+(r5<<0)),7u,7455858u);
L71c476:steps+=5;
r0=LD(u32,4,(56u+r7),7455862u);
{u32 x=LD(u32,4,(20u+r4),7455865u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7455865u);}
{u32 x=LD(u32,4,(24u+r4),7455869u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7455869u);}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=7447984u,p=r4-4;ST(u32,4,p,7455880u,7455875u);r4=p;pc=t;goto out;}
L71c488:steps+=2;
ST(u32,4,(0u+r7),r0,7455880u);
goto L71c628;
L71c48f:steps+=4;
r2=LD(u32,4,(60u+r7),7455887u);
r0=LD(u32,4,(0u+r2),7455890u);
ST(u8,1,(0u+r0+(r5<<0)),8u,7455892u);
{if(steps>=X->end){pc=7455862u;goto out_flags;}goto L71c476;}
L71c49a:steps+=4;
r1=LD(u32,4,(60u+r7),7455898u);
r2=LD(u32,4,(0u+r1),7455901u);
ST(u8,1,(0u+r2+(r5<<0)),12u,7455903u);
{if(steps>=X->end){pc=7455862u;goto out_flags;}goto L71c476;}
L71c4a5:steps+=4;
r0=LD(u32,4,(60u+r7),7455909u);
r1=LD(u32,4,(0u+r0),7455912u);
ST(u8,1,(0u+r1+(r5<<0)),10u,7455914u);
{if(steps>=X->end){pc=7455862u;goto out_flags;}goto L71c476;}
L71c4b0:steps+=4;
r2=LD(u32,4,(60u+r7),7455920u);
r0=LD(u32,4,(0u+r2),7455923u);
ST(u8,1,(0u+r0+(r5<<0)),13u,7455925u);
{if(steps>=X->end){pc=7455862u;goto out_flags;}goto L71c476;}
L71c4bb:steps+=4;
r1=LD(u32,4,(60u+r7),7455931u);
r2=LD(u32,4,(0u+r1),7455934u);
ST(u8,1,(0u+r2+(r5<<0)),9u,7455936u);
{if(steps>=X->end){pc=7455862u;goto out_flags;}goto L71c476;}
L71c4c6:steps+=4;
r0=LD(u32,4,(60u+r7),7455942u);
r1=LD(u32,4,(0u+r0),7455945u);
ST(u8,1,(0u+r1+(r5<<0)),11u,7455947u);
{if(steps>=X->end){pc=7455862u;goto out_flags;}goto L71c476;}
L71c4d1:steps+=8;
r2=LD(u32,4,(60u+r7),7455953u);
r0=LD(u32,4,(0u+r2),7455956u);
{u32 x=LD(u32,4,(20u+r4),7455958u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7455958u);}
{u32 x=LD(u32,4,(24u+r4),7455962u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7455962u);}
ST(u8,1,(0u+r0+(r5<<0)),10u,7455966u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=r7;
{u32 t=7452080u,p=r4-4;ST(u32,4,p,7455979u,7455974u);r4=p;pc=t;goto out;}
L71c4eb:steps+=2;
r3=1u;
goto L71c628;
L71c4f5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7455989u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7455995u,7455990u);r4=p;pc=t;goto out;}
L71c4fb:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71c55f;
L71c502:steps+=13;
r1=LD(u32,4,(60u+r7),7456002u);
r2=LD(u32,4,(0u+r1),7456005u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7456007u)))<<0)&255u);
{u32 x=LD(u32,4,(20u+r4),7456009u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7456009u);}
{u32 x=LD(u32,4,(24u+r4),7456013u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7456013u);}
ST(u8,1,(0u+r2+(r5<<0)),((r0>>0)&255u),7456017u);
r6=LD(u32,4,(56u+r7),7456020u);
r0=LD(u32,4,(4u+r6),7456023u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7456033u);
if((cf|zf))goto L71c553;
L71c526:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7456038u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c53e;
L71c52b:steps+=6;
r1=LD(u32,4,(8u+r6),7456043u);
r0=LD(u8,1,(0u+r1),7456046u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7456052u);
ST(u32,4,(0u+r7),r0,7456055u);
goto L71c628;
L71c53e:steps+=7;
r0=LD(u32,4,(8u+r6),7456062u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7456065u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7456070u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,7456076u);
goto L71c628;
L71c553:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7456088u,7456083u);r4=p;pc=t;goto out;}
L71c558:steps+=2;
ST(u32,4,(0u+r7),r0,7456088u);
goto L71c628;
L71c55f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,7456097u);
L71c565:steps+=9;
r0=LD(u32,4,(0u+r7),7456101u);
r6=LD(u32,4,(56u+r7),7456103u);
r2=(0u+r3+(r3<<2));
r3=(4294967248u+r0+(r2<<1));
r0=LD(u32,4,(4u+r6),7456113u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7456121u);
if((cf|zf))goto L71c5a1;
L71c57e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7456126u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c591;
L71c583:steps+=5;
r1=LD(u32,4,(8u+r6),7456131u);
r0=LD(u8,1,(0u+r1),7456134u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7456140u);
goto L71c5e4;
L71c591:steps+=4;
r0=LD(u32,4,(8u+r6),7456145u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7456148u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7456153u);
L71c59c:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71c5e4;
L71c5a1:steps+=7;
r0=LD(u32,4,(16u+r6),7456161u);
r1=LD(u32,4,(12u+r6),7456164u);
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7456171u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7456172u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7456173u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7456177u,7456175u);r4=p;pc=t;goto out;}
L71c5b1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c5e1;
L71c5b8:steps+=3;
r1=LD(u32,4,(40u+r4),7456184u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c5e1;
L71c5c0:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,7456195u);
ST(u32,4,(4u+r6),r1,7456198u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7456201u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),7456206u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7456209u);
if(zf){if(steps>=X->end){pc=7456156u;goto out_flags;}goto L71c59c;}
L71c5d6:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71c5dc;
L71c5db:steps+=1;

L71c5dc:steps+=2;
r0=((r1>>0)&255u);
goto L71c5e4;
L71c5e1:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71c5e4:steps+=6;
r1=LD(u32,4,(28u+r4),7456228u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7456238u);
ST(u32,4,(28u+r4),r1,7456240u);
if(!(sf^of))goto L71c607;
L71c5f6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7456246u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7456252u,7456247u);r4=p;pc=t;goto out;}
L71c5fc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7456101u;goto out_flags;}goto L71c565;}
L71c607:steps+=4;
{u32 x=r3,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(60u+r7),7456269u);
r0=LD(u32,4,(0u+r2),7456272u);
if(!((sf^of)|zf))goto L71c678;
L71c614:steps+=6;
ST(u8,1,(0u+r0+(r5<<0)),((r3>>0)&255u),7456276u);
r0=1u;
{u32 x=LD(u32,4,(20u+r4),7456284u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7456284u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(24u+r4),7456290u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7456290u);}
r3=r0;
L71c628:steps+=3;
r1=LD(u32,4,(48u+r4),7456296u);
{u32 x=LD(u32,4,(0u+r7),7456300u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7455440u;goto out_flags;}goto L71c2d0;}
L71c634:steps+=7;
r1=LD(u32,4,(60u+r7),7456308u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7456311u)))<<0)&255u);
r2=LD(u32,4,(0u+r1),7456313u);
ST(u8,1,(0u+r2+(r5<<0)),((r0>>0)&255u),7456315u);
r0=LD(u32,4,(56u+r7),7456318u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=7447984u,p=r4-4;ST(u32,4,p,7456328u,7456323u);r4=p;pc=t;goto out;}
L71c648:steps+=12;
r1=LD(u32,4,(60u+r7),7456328u);
ST(u32,4,(0u+r7),r0,7456331u);
r2=LD(u32,4,(0u+r1),7456333u);
ST(u8,1,(0u+r2+(r5<<0)),0u,7456335u);
r1=LD(u32,4,(60u+r7),7456339u);
r2=LD(u32,4,(0u+r1),7456342u);
r1=LD(u32,4,(52u+r7),7456344u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7456349u);r4=p;}
r0=(4294967294u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7456353u);r4=p;}
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7456359u,7456354u);r4=p;pc=t;goto out;}
L71c667:steps+=9;
r2=LD(u32,4,(60u+r4),7456359u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7456366u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7456367u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7456368u);r4+=4;r5=x;}
ST(u32,4,(0u+r2),r0,7456369u);
{u32 x=LD(u32,4,r4,7456371u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7456375u);r4+=4;goto out;}
L71c678:steps+=8;
ST(u8,1,(0u+r0+(r5<<0)),0u,7456376u);
r1=LD(u32,4,(4u+r7),7456380u);
r2=LD(u32,4,(60u+r7),7456383u);
r3=LD(u32,4,(0u+r2),7456386u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7456388u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7456389u);r4=p;}
r7=8168504u;
{u32 t=7451776u,p=r4-4;ST(u32,4,p,7456400u,7456395u);r4=p;pc=t;goto out;}
L71c690:steps+=10;
r0=LD(u32,4,(60u+r7),7456400u);
r1=LD(u32,4,(0u+r0),7456403u);
ST(u8,1,(0u+r1+(r5<<0)),0u,7456405u);
r2=LD(u32,4,(4u+r7),7456409u);
r0=LD(u32,4,(60u+r7),7456412u);
r3=LD(u32,4,(0u+r0),7456415u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7456417u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7456418u);r4=p;}
r7=8168484u;
{u32 t=7451776u,p=r4-4;ST(u32,4,p,7456429u,7456424u);r4=p;pc=t;goto out;}
L71c6ad:steps+=9;
r1=LD(u32,4,(60u+r7),7456429u);
r2=LD(u32,4,(0u+r1),7456432u);
ST(u8,1,(0u+r2+(r5<<0)),0u,7456434u);
r0=LD(u32,4,(4u+r7),7456438u);
r3=LD(u32,4,(7980364u),7456441u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7456447u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7456448u);r4=p;}
r7=8168484u;
{u32 t=7451776u,p=r4-4;ST(u32,4,p,7456459u,7456454u);r4=p;pc=t;goto out;}
L71c6cb:steps+=3;

{u32 x=((r2>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
if(!of)goto L71c6d0;
L71c6d0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7456464u;if(X->exec(X->cpu,3,1172526071808ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 7456464u;}LOAD_REGS;LOAD_FLAGS;
if(!of)goto L71c6d4;
L71c6d4:steps+=1;
X->fpc=7456468u;X->fault=2;goto fault;
L71c6d5:steps+=1;
X->fpc=7456469u;X->fault=2;goto fault;
L71c6d8:steps+=2;
{u32 x=LD(u32,4,r4,7456472u);r4+=4;r4=x;}
if(!of)goto L71c6dc;
L71c6dc:steps+=1;
X->fpc=7456476u;X->fault=2;goto fault;
L71c6e3:steps+=2;
{u32 x=LD(u8,1,(3137368516u+r0),7456483u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3137368516u+r0),z,7456483u);}
X->fpc=7456489u;X->fault=2;goto fault;
L71c6ec:steps+=3;
r0=(r0&4294902015u)|((((u32)(113u))<<8)&65280u);
{u32 x=((r1>>8)&255u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294902015u)|((((u32)(z))<<8)&65280u);}
X->fpc=7456497u;X->fault=2;goto fault;
L71c6f4:steps+=59;
{u32 x=LD(u8,1,(0u+r1),7456500u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,7456500u);}
{u32 x=LD(u32,4,(0u+r1),7456502u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456502u);}
{u32 x=LD(u32,4,(0u+r1),7456504u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456504u);}
{u32 x=LD(u32,4,(0u+r1),7456506u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456506u);}
{u32 x=LD(u32,4,(0u+r1),7456508u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456508u);}
{u32 x=LD(u32,4,(0u+r1),7456510u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456510u);}
{u32 x=LD(u32,4,(0u+r1),7456512u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456512u);}
{u32 x=LD(u32,4,(0u+r1),7456514u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456514u);}
{u32 x=LD(u32,4,(0u+r1),7456516u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456516u);}
{u32 x=LD(u32,4,(0u+r1),7456518u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456518u);}
{u32 x=LD(u32,4,(0u+r1),7456520u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456520u);}
{u32 x=LD(u32,4,(0u+r1),7456522u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456522u);}
{u32 x=LD(u32,4,(0u+r1),7456524u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456524u);}
{u32 x=LD(u32,4,(0u+r1),7456526u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456526u);}
{u32 x=LD(u32,4,(0u+r1),7456528u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456528u);}
{u32 x=LD(u32,4,(0u+r1),7456530u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456530u);}
{u32 x=LD(u32,4,(0u+r1),7456532u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456532u);}
{u32 x=LD(u32,4,(0u+r1),7456534u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456534u);}
{u32 x=LD(u32,4,(0u+r1),7456536u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456536u);}
{u32 x=LD(u32,4,(0u+r1),7456538u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456538u);}
{u32 x=LD(u32,4,(0u+r1),7456540u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456540u);}
{u32 x=LD(u32,4,(0u+r1),7456542u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456542u);}
{u32 x=LD(u32,4,(0u+r1),7456544u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456544u);}
{u32 x=LD(u32,4,(0u+r1),7456546u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456546u);}
{u32 x=LD(u32,4,(0u+r1),7456548u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456548u);}
{u32 x=LD(u32,4,(0u+r1),7456550u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456550u);}
{u32 x=LD(u32,4,(0u+r1),7456552u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456552u);}
{u32 x=LD(u32,4,(0u+r1),7456554u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456554u);}
{u32 x=LD(u32,4,(0u+r1),7456556u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456556u);}
{u32 x=LD(u32,4,(0u+r1),7456558u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456558u);}
{u32 x=LD(u32,4,(0u+r1),7456560u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456560u);}
{u32 x=LD(u32,4,(0u+r1),7456562u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456562u);}
{u32 x=LD(u32,4,(0u+r1),7456564u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456564u);}
{u32 x=LD(u32,4,(0u+r1),7456566u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456566u);}
{u32 x=LD(u32,4,(0u+r1),7456568u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456568u);}
{u32 x=LD(u32,4,(0u+r1),7456570u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456570u);}
{u32 x=LD(u32,4,(0u+r1),7456572u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456572u);}
{u32 x=LD(u32,4,(0u+r1),7456574u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456574u);}
{u32 x=LD(u32,4,(0u+r1),7456576u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456576u);}
{u32 x=LD(u32,4,(0u+r1),7456578u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456578u);}
{u32 x=LD(u32,4,(0u+r1),7456580u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456580u);}
{u32 x=LD(u32,4,(0u+r1),7456582u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456582u);}
{u32 x=LD(u32,4,(0u+r1),7456584u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456584u);}
{u32 x=LD(u32,4,(0u+r1),7456586u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456586u);}
{u32 x=LD(u32,4,(0u+r1),7456588u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456588u);}
{u32 x=LD(u32,4,(0u+r1),7456590u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456590u);}
{u32 x=LD(u32,4,(0u+r1),7456592u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456592u);}
{u32 x=LD(u32,4,(0u+r1),7456594u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456594u);}
{u32 x=LD(u32,4,(0u+r1),7456596u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456596u);}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r3),7456598u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(0u+r1),7456600u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456600u);}
{u32 x=LD(u32,4,(0u+r1+(r1<<0)),7456602u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1+(r1<<0)),z,7456602u);}
{u32 x=LD(u32,4,(0u+r1),7456605u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456605u);}
{u32 x=LD(u32,4,(0u+r1),7456607u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456607u);}
{u32 x=LD(u32,4,(0u+r1),7456609u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7456609u);}
{u32 x=r0,y=(101255433u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r7),7456616u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7456616u);}
{u32 x=LD(u32,4,(0u+r0),7456618u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7456618u);}
X->fpc=7456620u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71c770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7456624u:goto L71c770;
case 7456640u:goto L71c780;
case 7456650u:goto L71c78a;
case 7456664u:goto L71c798;
case 7456671u:goto L71c79f;
case 7456673u:goto L71c7a1;
case 7456689u:goto L71c7b1;
case 7456694u:goto L71c7b6;
case 7456708u:goto L71c7c4;
case 7456724u:goto L71c7d4;
case 7456729u:goto L71c7d9;
case 7456736u:goto L71c7e0;
case 7456741u:goto L71c7e5;
case 7456748u:goto L71c7ec;
case 7456752u:goto L71c7f0;
case 7456757u:goto L71c7f5;
case 7456765u:goto L71c7fd;
case 7456772u:goto L71c804;
case 7456777u:goto L71c809;
case 7456783u:goto L71c80f;
case 7456794u:goto L71c81a;
case 7456810u:goto L71c82a;
case 7456815u:goto L71c82f;
case 7456834u:goto L71c842;
case 7456855u:goto L71c857;
case 7456860u:goto L71c85c;
case 7456867u:goto L71c863;
case 7456877u:goto L71c86d;
case 7456893u:goto L71c87d;
case 7456898u:goto L71c882;
case 7456912u:goto L71c890;
case 7456928u:goto L71c8a0;
case 7456933u:goto L71c8a5;
case 7456940u:goto L71c8ac;
case 7456950u:goto L71c8b6;
case 7456966u:goto L71c8c6;
case 7456971u:goto L71c8cb;
case 7456995u:goto L71c8e3;
case 7457021u:goto L71c8fd;
case 7457026u:goto L71c902;
case 7457038u:goto L71c90e;
case 7457054u:goto L71c91e;
case 7457059u:goto L71c923;
case 7457073u:goto L71c931;
case 7457089u:goto L71c941;
case 7457094u:goto L71c946;
case 7457101u:goto L71c94d;
case 7457111u:goto L71c957;
case 7457127u:goto L71c967;
case 7457132u:goto L71c96c;
case 7457156u:goto L71c984;
case 7457182u:goto L71c99e;
case 7457187u:goto L71c9a3;
case 7457199u:goto L71c9af;
case 7457215u:goto L71c9bf;
case 7457220u:goto L71c9c4;
case 7457234u:goto L71c9d2;
case 7457250u:goto L71c9e2;
case 7457255u:goto L71c9e7;
case 7457262u:goto L71c9ee;
case 7457272u:goto L71c9f8;
case 7457288u:goto L71ca08;
case 7457293u:goto L71ca0d;
case 7457317u:goto L71ca25;
case 7457343u:goto L71ca3f;
case 7457348u:goto L71ca44;
case 7457360u:goto L71ca50;
case 7457376u:goto L71ca60;
case 7457381u:goto L71ca65;
case 7457395u:goto L71ca73;
case 7457411u:goto L71ca83;
case 7457416u:goto L71ca88;
case 7457423u:goto L71ca8f;
case 7457433u:goto L71ca99;
case 7457449u:goto L71caa9;
case 7457454u:goto L71caae;
case 7457478u:goto L71cac6;
case 7457504u:goto L71cae0;
case 7457509u:goto L71cae5;
case 7457521u:goto L71caf1;
case 7457537u:goto L71cb01;
case 7457542u:goto L71cb06;
case 7457556u:goto L71cb14;
case 7457572u:goto L71cb24;
case 7457577u:goto L71cb29;
case 7457584u:goto L71cb30;
case 7457594u:goto L71cb3a;
case 7457610u:goto L71cb4a;
case 7457615u:goto L71cb4f;
case 7457639u:goto L71cb67;
case 7457665u:goto L71cb81;
case 7457670u:goto L71cb86;
case 7457682u:goto L71cb92;
case 7457693u:goto L71cb9d;
case 7457706u:goto L71cbaa;
case 7457722u:goto L71cbba;
case 7457727u:goto L71cbbf;
case 7457741u:goto L71cbcd;
case 7457757u:goto L71cbdd;
case 7457762u:goto L71cbe2;
case 7457769u:goto L71cbe9;
case 7457779u:goto L71cbf3;
case 7457795u:goto L71cc03;
case 7457800u:goto L71cc08;
case 7457824u:goto L71cc20;
case 7457850u:goto L71cc3a;
case 7457855u:goto L71cc3f;
case 7457867u:goto L71cc4b;
case 7457883u:goto L71cc5b;
case 7457888u:goto L71cc60;
case 7457902u:goto L71cc6e;
case 7457918u:goto L71cc7e;
case 7457923u:goto L71cc83;
case 7457930u:goto L71cc8a;
case 7457940u:goto L71cc94;
case 7457956u:goto L71cca4;
case 7457961u:goto L71cca9;
case 7457985u:goto L71ccc1;
case 7458011u:goto L71ccdb;
case 7458016u:goto L71cce0;
case 7458028u:goto L71ccec;
case 7458044u:goto L71ccfc;
case 7458049u:goto L71cd01;
case 7458063u:goto L71cd0f;
case 7458079u:goto L71cd1f;
case 7458084u:goto L71cd24;
case 7458095u:goto L71cd2f;
case 7458111u:goto L71cd3f;
case 7458116u:goto L71cd44;
case 7458130u:goto L71cd52;
case 7458146u:goto L71cd62;
case 7458151u:goto L71cd67;
case 7458158u:goto L71cd6e;
case 7458174u:goto L71cd7e;
case 7458179u:goto L71cd83;
case 7458203u:goto L71cd9b;
case 7458229u:goto L71cdb5;
case 7458234u:goto L71cdba;
case 7458246u:goto L71cdc6;
case 7458256u:goto L71cdd0;
case 7458262u:goto L71cdd6;
case 7458269u:goto L71cddd;
case 7458279u:goto L71cde7;
case 7458289u:goto L71cdf1;
case 7458297u:goto L71cdf9;
case 7458307u:goto L71ce03;
case 7458323u:goto L71ce13;
case 7458328u:goto L71ce18;
case 7458342u:goto L71ce26;
case 7458358u:goto L71ce36;
case 7458363u:goto L71ce3b;
case 7458370u:goto L71ce42;
case 7458375u:goto L71ce47;
case 7458385u:goto L71ce51;
case 7458393u:goto L71ce59;
case 7458405u:goto L71ce65;
case 7458418u:goto L71ce72;
case 7458426u:goto L71ce7a;
case 7458433u:goto L71ce81;
case 7458443u:goto L71ce8b;
case 7458451u:goto L71ce93;
case 7458459u:goto L71ce9b;
case 7458470u:goto L71cea6;
case 7458477u:goto L71cead;
case 7458483u:goto L71ceb3;
case 7458490u:goto L71ceba;
case 7458504u:goto L71cec8;
case 7458524u:goto L71cedc;
case 7458540u:goto L71ceec;
case 7458545u:goto L71cef1;
case 7458566u:goto L71cf06;
case 7458589u:goto L71cf1d;
case 7458594u:goto L71cf22;
case 7458603u:goto L71cf2b;
case 7458608u:goto L71cf30;
case 7458623u:goto L71cf3f;
case 7458633u:goto L71cf49;
case 7458646u:goto L71cf56;
case 7458848u:goto L71d020;
case 7458865u:goto L71d031;
default:goto out_flags;}
L71c770:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7456624u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7456625u);r4=p;}
r5=LD(u32,4,(12u+r4),7456626u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7456630u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7456631u);r4=p;}
r7=r0;
r3=(0u+r3);
L71c780:steps+=4;
r1=LD(u32,4,(0u+r7),7456640u);
r0=(1u+r1);
{u32 x=r0,y=(127u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L71c809;
L71c78a:steps+=2;
r0=LD(u8,1,(7458716u+r0),7456650u);
{pc=LD(u32,4,(7458660u+(r0<<2)),7456657u);if(steps>=X->end)goto out_flags;goto dispatch;}
L71c798:steps+=2;
r3=r7;
{u32 t=7452080u,p=r4-4;ST(u32,4,p,7456671u,7456666u);r4=p;pc=t;goto out;}
L71c79f:steps+=1;
{if(steps>=X->end){pc=7456640u;goto out_flags;}goto L71c780;}
L71c7a1:steps+=6;
r6=LD(u32,4,(56u+r7),7456673u);
r0=LD(u32,4,(4u+r6),7456676u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7456684u);
if((cf|zf))goto L71c7d4;
L71c7b1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7456689u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c7c4;
L71c7b6:steps+=5;
r1=LD(u32,4,(8u+r6),7456694u);
r0=LD(u8,1,(0u+r1),7456697u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7456703u);
goto L71c7d9;
L71c7c4:steps+=6;
r0=LD(u32,4,(8u+r6),7456708u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7456711u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7456716u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71c7d9;
L71c7d4:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7456729u,7456724u);r4=p;pc=t;goto out;}
L71c7d9:steps+=3;
{u32 x=r0,y=(47u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7456732u);
if(zf)goto L71c7f0;
L71c7e0:steps+=2;
{u32 x=r0,y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71c863;
L71c7e5:steps+=2;
r0=r7;
{u32 t=7454688u,p=r4-4;ST(u32,4,p,7456748u,7456743u);r4=p;pc=t;goto out;}
L71c7ec:steps+=1;
{if(steps>=X->end){pc=7456640u;goto out_flags;}goto L71c780;}
L71c7f0:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7456752u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7456640u;goto out_flags;}goto L71c780;}
L71c7f5:steps+=2;
r0=LD(u32,4,(56u+r7),7456757u);
{u32 t=7447984u,p=r4-4;ST(u32,4,p,7456765u,7456760u);r4=p;pc=t;goto out;}
L71c7fd:steps+=3;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7456768u);
if(!zf){if(steps>=X->end){pc=7456752u;goto out_flags;}goto L71c7f0;}
L71c804:steps+=1;
{if(steps>=X->end){pc=7456640u;goto out_flags;}goto L71c780;}
L71c809:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7456777u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7456783u,7456778u);r4=p;pc=t;goto out;}
L71c80f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ce72;
L71c81a:steps+=6;
r6=LD(u32,4,(56u+r7),7456794u);
r0=LD(u32,4,(4u+r6),7456797u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,7456805u);
if((cf|zf))goto L71c857;
L71c82a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7456810u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c842;
L71c82f:steps+=6;
r1=LD(u32,4,(8u+r6),7456815u);
r0=LD(u8,1,(0u+r1),7456818u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7456824u);
ST(u32,4,(0u+r7),r0,7456827u);
{if(steps>=X->end){pc=7456640u;goto out_flags;}goto L71c780;}
L71c842:steps+=7;
r0=LD(u32,4,(8u+r6),7456834u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7456837u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7456842u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,7456848u);
{if(steps>=X->end){pc=7456640u;goto out_flags;}goto L71c780;}
L71c857:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7456860u,7456855u);r4=p;pc=t;goto out;}
L71c85c:steps+=2;
ST(u32,4,(0u+r7),r0,7456860u);
{if(steps>=X->end){pc=7456640u;goto out_flags;}goto L71c780;}
L71c863:steps+=6;
r0=47u;
{u32 x=LD(u32,4,r4,7456872u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7456873u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7456874u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7456875u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7456876u);r4+=4;goto out;}
L71c86d:steps+=6;
r6=LD(u32,4,(56u+r7),7456877u);
r0=LD(u32,4,(4u+r6),7456880u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7456888u);
if((cf|zf))goto L71c8a0;
L71c87d:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7456893u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c890;
L71c882:steps+=5;
r1=LD(u32,4,(8u+r6),7456898u);
r0=LD(u8,1,(0u+r1),7456901u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7456907u);
goto L71c8a5;
L71c890:steps+=6;
r0=LD(u32,4,(8u+r6),7456912u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7456915u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7456920u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71c8a5;
L71c8a0:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7456933u,7456928u);r4=p;pc=t;goto out;}
L71c8a5:steps+=3;
{u32 x=r0,y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7456936u);
if(zf)goto L71c8b6;
L71c8ac:steps+=6;
r0=61u;
{u32 x=LD(u32,4,r4,7456945u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7456946u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7456947u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7456948u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7456949u);r4+=4;goto out;}
L71c8b6:steps+=6;
r6=LD(u32,4,(56u+r7),7456950u);
r0=LD(u32,4,(4u+r6),7456953u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,7456961u);
if((cf|zf))goto L71c8fd;
L71c8c6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7456966u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c8e3;
L71c8cb:steps+=11;
r1=LD(u32,4,(8u+r6),7456971u);
r0=LD(u8,1,(0u+r1),7456974u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7456980u);
ST(u32,4,(0u+r7),r0,7456983u);
r0=292u;
{u32 x=LD(u32,4,r4,7456990u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7456991u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7456992u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7456993u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7456994u);r4+=4;goto out;}
L71c8e3:steps+=12;
r0=LD(u32,4,(8u+r6),7456995u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7456998u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7457003u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,7457009u);
r0=292u;
{u32 x=LD(u32,4,r4,7457016u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457017u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457018u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457019u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457020u);r4+=4;goto out;}
L71c8fd:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7457026u,7457021u);r4=p;pc=t;goto out;}
L71c902:steps+=7;
ST(u32,4,(0u+r7),r0,7457026u);
r0=292u;
{u32 x=LD(u32,4,r4,7457033u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457034u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457035u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457036u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457037u);r4+=4;goto out;}
L71c90e:steps+=6;
r6=LD(u32,4,(56u+r7),7457038u);
r0=LD(u32,4,(4u+r6),7457041u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7457049u);
if((cf|zf))goto L71c941;
L71c91e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7457054u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c931;
L71c923:steps+=5;
r1=LD(u32,4,(8u+r6),7457059u);
r0=LD(u8,1,(0u+r1),7457062u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7457068u);
goto L71c946;
L71c931:steps+=6;
r0=LD(u32,4,(8u+r6),7457073u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7457076u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7457081u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71c946;
L71c941:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7457094u,7457089u);r4=p;pc=t;goto out;}
L71c946:steps+=3;
{u32 x=r0,y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7457097u);
if(zf)goto L71c957;
L71c94d:steps+=6;
r0=60u;
{u32 x=LD(u32,4,r4,7457106u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457107u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457108u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457109u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457110u);r4+=4;goto out;}
L71c957:steps+=6;
r6=LD(u32,4,(56u+r7),7457111u);
r0=LD(u32,4,(4u+r6),7457114u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,7457122u);
if((cf|zf))goto L71c99e;
L71c967:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7457127u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c984;
L71c96c:steps+=11;
r1=LD(u32,4,(8u+r6),7457132u);
r0=LD(u8,1,(0u+r1),7457135u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7457141u);
ST(u32,4,(0u+r7),r0,7457144u);
r0=294u;
{u32 x=LD(u32,4,r4,7457151u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457152u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457153u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457154u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457155u);r4+=4;goto out;}
L71c984:steps+=12;
r0=LD(u32,4,(8u+r6),7457156u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7457159u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7457164u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,7457170u);
r0=294u;
{u32 x=LD(u32,4,r4,7457177u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457178u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457179u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457180u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457181u);r4+=4;goto out;}
L71c99e:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7457187u,7457182u);r4=p;pc=t;goto out;}
L71c9a3:steps+=7;
ST(u32,4,(0u+r7),r0,7457187u);
r0=294u;
{u32 x=LD(u32,4,r4,7457194u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457195u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457196u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457197u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457198u);r4+=4;goto out;}
L71c9af:steps+=6;
r6=LD(u32,4,(56u+r7),7457199u);
r0=LD(u32,4,(4u+r6),7457202u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7457210u);
if((cf|zf))goto L71c9e2;
L71c9bf:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7457215u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71c9d2;
L71c9c4:steps+=5;
r1=LD(u32,4,(8u+r6),7457220u);
r0=LD(u8,1,(0u+r1),7457223u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7457229u);
goto L71c9e7;
L71c9d2:steps+=6;
r0=LD(u32,4,(8u+r6),7457234u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7457237u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7457242u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71c9e7;
L71c9e2:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7457255u,7457250u);r4=p;pc=t;goto out;}
L71c9e7:steps+=3;
{u32 x=r0,y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7457258u);
if(zf)goto L71c9f8;
L71c9ee:steps+=6;
r0=62u;
{u32 x=LD(u32,4,r4,7457267u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457268u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457269u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457270u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457271u);r4+=4;goto out;}
L71c9f8:steps+=6;
r6=LD(u32,4,(56u+r7),7457272u);
r0=LD(u32,4,(4u+r6),7457275u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,7457283u);
if((cf|zf))goto L71ca3f;
L71ca08:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7457288u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ca25;
L71ca0d:steps+=11;
r1=LD(u32,4,(8u+r6),7457293u);
r0=LD(u8,1,(0u+r1),7457296u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7457302u);
ST(u32,4,(0u+r7),r0,7457305u);
r0=293u;
{u32 x=LD(u32,4,r4,7457312u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457313u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457314u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457315u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457316u);r4+=4;goto out;}
L71ca25:steps+=12;
r0=LD(u32,4,(8u+r6),7457317u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7457320u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7457325u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,7457331u);
r0=293u;
{u32 x=LD(u32,4,r4,7457338u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457339u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457340u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457341u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457342u);r4+=4;goto out;}
L71ca3f:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7457348u,7457343u);r4=p;pc=t;goto out;}
L71ca44:steps+=7;
ST(u32,4,(0u+r7),r0,7457348u);
r0=293u;
{u32 x=LD(u32,4,r4,7457355u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457356u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457357u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457358u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457359u);r4+=4;goto out;}
L71ca50:steps+=6;
r6=LD(u32,4,(56u+r7),7457360u);
r0=LD(u32,4,(4u+r6),7457363u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7457371u);
if((cf|zf))goto L71ca83;
L71ca60:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7457376u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ca73;
L71ca65:steps+=5;
r1=LD(u32,4,(8u+r6),7457381u);
r0=LD(u8,1,(0u+r1),7457384u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7457390u);
goto L71ca88;
L71ca73:steps+=6;
r0=LD(u32,4,(8u+r6),7457395u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7457398u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7457403u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71ca88;
L71ca83:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7457416u,7457411u);r4=p;pc=t;goto out;}
L71ca88:steps+=3;
{u32 x=r0,y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7457419u);
if(zf)goto L71ca99;
L71ca8f:steps+=6;
r0=126u;
{u32 x=LD(u32,4,r4,7457428u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457429u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457430u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457431u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457432u);r4+=4;goto out;}
L71ca99:steps+=6;
r6=LD(u32,4,(56u+r7),7457433u);
r0=LD(u32,4,(4u+r6),7457436u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,7457444u);
if((cf|zf))goto L71cae0;
L71caa9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7457449u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71cac6;
L71caae:steps+=11;
r1=LD(u32,4,(8u+r6),7457454u);
r0=LD(u8,1,(0u+r1),7457457u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7457463u);
ST(u32,4,(0u+r7),r0,7457466u);
r0=295u;
{u32 x=LD(u32,4,r4,7457473u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457474u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457475u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457476u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457477u);r4+=4;goto out;}
L71cac6:steps+=12;
r0=LD(u32,4,(8u+r6),7457478u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7457481u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7457486u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,7457492u);
r0=295u;
{u32 x=LD(u32,4,r4,7457499u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457500u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457501u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457502u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457503u);r4+=4;goto out;}
L71cae0:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7457509u,7457504u);r4=p;pc=t;goto out;}
L71cae5:steps+=7;
ST(u32,4,(0u+r7),r0,7457509u);
r0=295u;
{u32 x=LD(u32,4,r4,7457516u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457517u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457518u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457519u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457520u);r4+=4;goto out;}
L71caf1:steps+=6;
r6=LD(u32,4,(56u+r7),7457521u);
r0=LD(u32,4,(4u+r6),7457524u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7457532u);
if((cf|zf))goto L71cb24;
L71cb01:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7457537u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71cb14;
L71cb06:steps+=5;
r1=LD(u32,4,(8u+r6),7457542u);
r0=LD(u8,1,(0u+r1),7457545u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7457551u);
goto L71cb29;
L71cb14:steps+=6;
r0=LD(u32,4,(8u+r6),7457556u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7457559u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7457564u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71cb29;
L71cb24:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7457577u,7457572u);r4=p;pc=t;goto out;}
L71cb29:steps+=3;
{u32 x=r0,y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7457580u);
if(zf)goto L71cb3a;
L71cb30:steps+=6;
r0=33u;
{u32 x=LD(u32,4,r4,7457589u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457590u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457591u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457592u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457593u);r4+=4;goto out;}
L71cb3a:steps+=6;
r6=LD(u32,4,(56u+r7),7457594u);
r0=LD(u32,4,(4u+r6),7457597u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,7457605u);
if((cf|zf))goto L71cb81;
L71cb4a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7457610u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71cb67;
L71cb4f:steps+=11;
r1=LD(u32,4,(8u+r6),7457615u);
r0=LD(u8,1,(0u+r1),7457618u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7457624u);
ST(u32,4,(0u+r7),r0,7457627u);
r0=296u;
{u32 x=LD(u32,4,r4,7457634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457636u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457637u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457638u);r4+=4;goto out;}
L71cb67:steps+=12;
r0=LD(u32,4,(8u+r6),7457639u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7457642u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7457647u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,7457653u);
r0=296u;
{u32 x=LD(u32,4,r4,7457660u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457661u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457662u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457663u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457664u);r4+=4;goto out;}
L71cb81:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7457670u,7457665u);r4=p;pc=t;goto out;}
L71cb86:steps+=7;
ST(u32,4,(0u+r7),r0,7457670u);
r0=296u;
{u32 x=LD(u32,4,r4,7457677u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457678u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457679u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457680u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457681u);r4+=4;goto out;}
L71cb92:steps+=5;
r0=r1;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7457684u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7457685u);r4=p;}
r0=r7;
{u32 t=7455280u,p=r4-4;ST(u32,4,p,7457693u,7457688u);r4=p;pc=t;goto out;}
L71cb9d:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=299u;
{u32 x=LD(u32,4,r4,7457701u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457702u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457703u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457704u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457705u);r4+=4;goto out;}
L71cbaa:steps+=6;
r6=LD(u32,4,(56u+r7),7457706u);
r0=LD(u32,4,(4u+r6),7457709u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7457717u);
if((cf|zf))goto L71cbdd;
L71cbba:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7457722u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71cbcd;
L71cbbf:steps+=5;
r1=LD(u32,4,(8u+r6),7457727u);
r0=LD(u8,1,(0u+r1),7457730u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7457736u);
goto L71cbe2;
L71cbcd:steps+=6;
r0=LD(u32,4,(8u+r6),7457741u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7457744u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7457749u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71cbe2;
L71cbdd:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7457762u,7457757u);r4=p;pc=t;goto out;}
L71cbe2:steps+=3;
{u32 x=r0,y=(38u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7457765u);
if(zf)goto L71cbf3;
L71cbe9:steps+=6;
r0=38u;
{u32 x=LD(u32,4,r4,7457774u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457775u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457776u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457777u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457778u);r4+=4;goto out;}
L71cbf3:steps+=6;
r6=LD(u32,4,(56u+r7),7457779u);
r0=LD(u32,4,(4u+r6),7457782u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,7457790u);
if((cf|zf))goto L71cc3a;
L71cc03:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7457795u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71cc20;
L71cc08:steps+=11;
r1=LD(u32,4,(8u+r6),7457800u);
r0=LD(u8,1,(0u+r1),7457803u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7457809u);
ST(u32,4,(0u+r7),r0,7457812u);
r0=257u;
{u32 x=LD(u32,4,r4,7457819u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457820u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457821u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457822u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457823u);r4+=4;goto out;}
L71cc20:steps+=12;
r0=LD(u32,4,(8u+r6),7457824u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7457827u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7457832u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,7457838u);
r0=257u;
{u32 x=LD(u32,4,r4,7457845u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457846u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457847u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457848u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457849u);r4+=4;goto out;}
L71cc3a:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7457855u,7457850u);r4=p;pc=t;goto out;}
L71cc3f:steps+=7;
ST(u32,4,(0u+r7),r0,7457855u);
r0=257u;
{u32 x=LD(u32,4,r4,7457862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457863u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457864u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457865u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457866u);r4+=4;goto out;}
L71cc4b:steps+=6;
r6=LD(u32,4,(56u+r7),7457867u);
r0=LD(u32,4,(4u+r6),7457870u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7457878u);
if((cf|zf))goto L71cc7e;
L71cc5b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7457883u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71cc6e;
L71cc60:steps+=5;
r1=LD(u32,4,(8u+r6),7457888u);
r0=LD(u8,1,(0u+r1),7457891u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7457897u);
goto L71cc83;
L71cc6e:steps+=6;
r0=LD(u32,4,(8u+r6),7457902u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7457905u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7457910u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71cc83;
L71cc7e:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7457923u,7457918u);r4=p;pc=t;goto out;}
L71cc83:steps+=3;
{u32 x=r0,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7457926u);
if(zf)goto L71cc94;
L71cc8a:steps+=6;
r0=124u;
{u32 x=LD(u32,4,r4,7457935u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457936u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457937u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457938u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457939u);r4+=4;goto out;}
L71cc94:steps+=6;
r6=LD(u32,4,(56u+r7),7457940u);
r0=LD(u32,4,(4u+r6),7457943u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,7457951u);
if((cf|zf))goto L71ccdb;
L71cca4:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7457956u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ccc1;
L71cca9:steps+=11;
r1=LD(u32,4,(8u+r6),7457961u);
r0=LD(u8,1,(0u+r1),7457964u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7457970u);
ST(u32,4,(0u+r7),r0,7457973u);
r0=279u;
{u32 x=LD(u32,4,r4,7457980u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7457981u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7457982u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7457983u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7457984u);r4+=4;goto out;}
L71ccc1:steps+=12;
r0=LD(u32,4,(8u+r6),7457985u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7457988u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7457993u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,7457999u);
r0=279u;
{u32 x=LD(u32,4,r4,7458006u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7458007u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7458008u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7458009u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7458010u);r4+=4;goto out;}
L71ccdb:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7458016u,7458011u);r4=p;pc=t;goto out;}
L71cce0:steps+=7;
ST(u32,4,(0u+r7),r0,7458016u);
r0=279u;
{u32 x=LD(u32,4,r4,7458023u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7458024u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7458025u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7458026u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7458027u);r4+=4;goto out;}
L71ccec:steps+=6;
r6=LD(u32,4,(56u+r7),7458028u);
r0=LD(u32,4,(4u+r6),7458031u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7458039u);
if((cf|zf))goto L71cd1f;
L71ccfc:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7458044u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71cd0f;
L71cd01:steps+=5;
r1=LD(u32,4,(8u+r6),7458049u);
r0=LD(u8,1,(0u+r1),7458052u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7458058u);
goto L71cd24;
L71cd0f:steps+=6;
r0=LD(u32,4,(8u+r6),7458063u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7458066u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7458071u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71cd24;
L71cd1f:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7458084u,7458079u);r4=p;pc=t;goto out;}
L71cd24:steps+=3;
{u32 x=r0,y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7458087u);
if(!zf)goto L71cdd0;
L71cd2f:steps+=6;
r6=LD(u32,4,(56u+r7),7458095u);
r0=LD(u32,4,(4u+r6),7458098u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,7458106u);
if((cf|zf))goto L71cd62;
L71cd3f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7458111u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71cd52;
L71cd44:steps+=5;
r1=LD(u32,4,(8u+r6),7458116u);
r0=LD(u8,1,(0u+r1),7458119u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7458125u);
goto L71cd67;
L71cd52:steps+=6;
r0=LD(u32,4,(8u+r6),7458130u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7458133u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7458138u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71cd67;
L71cd62:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7458151u,7458146u);r4=p;pc=t;goto out;}
L71cd67:steps+=3;
{u32 x=r0,y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7458154u);
if(!zf)goto L71cdc6;
L71cd6e:steps+=6;
r6=LD(u32,4,(56u+r7),7458158u);
r0=LD(u32,4,(4u+r6),7458161u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7458169u);
if((cf|zf))goto L71cdb5;
L71cd7e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7458174u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71cd9b;
L71cd83:steps+=11;
r1=LD(u32,4,(8u+r6),7458179u);
r0=LD(u8,1,(0u+r1),7458182u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7458188u);
ST(u32,4,(0u+r7),r0,7458191u);
r0=291u;
{u32 x=LD(u32,4,r4,7458198u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7458199u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7458200u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7458201u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7458202u);r4+=4;goto out;}
L71cd9b:steps+=12;
r0=LD(u32,4,(8u+r6),7458203u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7458206u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7458211u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,7458217u);
r0=291u;
{u32 x=LD(u32,4,r4,7458224u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7458225u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7458226u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7458227u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7458228u);r4+=4;goto out;}
L71cdb5:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7458234u,7458229u);r4=p;pc=t;goto out;}
L71cdba:steps+=7;
ST(u32,4,(0u+r7),r0,7458234u);
r0=291u;
{u32 x=LD(u32,4,r4,7458241u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7458242u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7458243u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7458244u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7458245u);r4+=4;goto out;}
L71cdc6:steps+=6;
r0=290u;
{u32 x=LD(u32,4,r4,7458251u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7458252u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7458253u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7458254u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7458255u);r4+=4;goto out;}
L71cdd0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7458256u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7458262u,7458257u);r4=p;pc=t;goto out;}
L71cdd6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71cde7;
L71cddd:steps+=6;
r0=46u;
{u32 x=LD(u32,4,r4,7458274u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7458275u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7458276u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7458277u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7458278u);r4+=4;goto out;}
L71cde7:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7458279u);r4=p;}
{u32 x=46u,p=r4-4;ST(u32,4,p,x,7458280u);r4=p;}
r0=r7;
{u32 t=7453392u,p=r4-4;ST(u32,4,p,7458289u,7458284u);r4=p;pc=t;goto out;}
L71cdf1:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7458292u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7458293u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7458294u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7458295u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7458296u);r4+=4;goto out;}
L71cdf9:steps+=6;
r0=300u;
{u32 x=LD(u32,4,r4,7458302u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7458303u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7458304u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7458305u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7458306u);r4+=4;goto out;}
L71ce03:steps+=6;
r6=LD(u32,4,(56u+r7),7458307u);
r0=LD(u32,4,(4u+r6),7458310u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,7458318u);
if((cf|zf))goto L71ce36;
L71ce13:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7458323u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ce26;
L71ce18:steps+=5;
r1=LD(u32,4,(8u+r6),7458328u);
r0=LD(u8,1,(0u+r1),7458331u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7458337u);
goto L71ce3b;
L71ce26:steps+=6;
r0=LD(u32,4,(8u+r6),7458342u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7458345u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7458350u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71ce3b;
L71ce36:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7458363u,7458358u);r4=p;pc=t;goto out;}
L71ce3b:steps+=3;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7458366u);
if(zf)goto L71ce59;
L71ce42:steps+=2;
{u32 x=r0,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ce59;
L71ce47:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7458375u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7458376u);r4=p;}
r0=r7;
{u32 t=7453392u,p=r4-4;ST(u32,4,p,7458385u,7458380u);r4=p;pc=t;goto out;}
L71ce51:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7458388u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7458389u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7458390u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7458391u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7458392u);r4+=4;goto out;}
L71ce59:steps+=5;
r0=((r0>>0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7458396u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7458397u);r4=p;}
r0=r7;
{u32 t=7452896u,p=r4-4;ST(u32,4,p,7458405u,7458400u);r4=p;pc=t;goto out;}
L71ce65:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=298u;
{u32 x=LD(u32,4,r4,7458413u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7458414u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7458415u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7458416u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7458417u);r4+=4;goto out;}
L71ce72:steps+=3;
r1=LD(u32,4,(0u+r7),7458418u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7458420u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7458426u,7458421u);r4=p;pc=t;goto out;}
L71ce7a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71ce93;
L71ce81:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7458433u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7458434u);r4=p;}
r0=r7;
{u32 t=7453392u,p=r4-4;ST(u32,4,p,7458443u,7458438u);r4=p;pc=t;goto out;}
L71ce8b:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7458446u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7458447u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7458448u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7458449u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7458450u);r4+=4;goto out;}
L71ce93:steps+=3;
r2=LD(u32,4,(0u+r7),7458451u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7458453u);r4=p;}
{u32 t=7568702u,p=r4-4;ST(u32,4,p,7458459u,7458454u);r4=p;pc=t;goto out;}
L71ce9b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71cf2b;
L71cea6:steps+=3;
r3=LD(u32,4,(0u+r7),7458470u);
{u32 x=r3,y=(95u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71cf2b;
L71cead:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7458477u);r4=p;}
{u32 t=7569932u,p=r4-4;ST(u32,4,p,7458483u,7458478u);r4=p;pc=t;goto out;}
L71ceb3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71cedc;
L71ceba:steps+=4;
r1=LD(u32,4,(52u+r7),7458490u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7458493u);r4=p;}
{u32 x=8168532u,p=r4-4;ST(u32,4,p,x,7458494u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7458504u,7458499u);r4=p;pc=t;goto out;}
L71cec8:steps+=7;
r1=LD(u32,4,(4u+r7),7458504u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7458510u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7458511u);r4=p;}
r3=r0;
r7=8168544u;
{u32 t=7451776u,p=r4-4;ST(u32,4,p,7458524u,7458519u);r4=p;pc=t;goto out;}
L71cedc:steps+=6;
r6=LD(u32,4,(56u+r7),7458524u);
r0=LD(u32,4,(4u+r6),7458527u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,7458535u);
if((cf|zf))goto L71cf1d;
L71ceec:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7458540u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71cf06;
L71cef1:steps+=11;
r1=LD(u32,4,(8u+r6),7458545u);
r0=LD(u8,1,(0u+r1),7458548u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7458554u);
ST(u32,4,(0u+r7),r0,7458557u);
r0=r3;
{u32 x=LD(u32,4,r4,7458561u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7458562u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7458563u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7458564u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7458565u);r4+=4;goto out;}
L71cf06:steps+=12;
r0=LD(u32,4,(8u+r6),7458566u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7458569u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7458574u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,7458580u);
r0=r3;
{u32 x=LD(u32,4,r4,7458584u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7458585u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7458586u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7458587u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7458588u);r4+=4;goto out;}
L71cf1d:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7458594u,7458589u);r4=p;pc=t;goto out;}
L71cf22:steps+=7;
ST(u32,4,(0u+r7),r0,7458594u);
r0=r3;
{u32 x=LD(u32,4,r4,7458598u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7458599u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7458600u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7458601u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7458602u);r4+=4;goto out;}
L71cf2b:steps+=1;
{u32 t=7452464u,p=r4-4;ST(u32,4,p,7458608u,7458603u);r4=p;pc=t;goto out;}
L71cf30:steps+=6;
r1=LD(u32,4,(60u+r7),7458608u);
r2=LD(u32,4,(0u+r1),7458611u);
r1=LD(u32,4,(52u+r7),7458613u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7458616u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7458617u);r4=p;}
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7458623u,7458618u);r4=p;pc=t;goto out;}
L71cf3f:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(6u+r0),7458623u)))<<0)&255u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L71cf56;
L71cf49:steps+=7;
r0=((r1>>0)&255u);
{u32 x=r0,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7458641u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7458642u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7458643u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7458644u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7458645u);r4+=4;goto out;}
L71cf56:steps+=7;
{u32 x=LD(u32,4,r4,7458646u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7458647u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r0,7458648u);
{u32 x=LD(u32,4,r4,7458651u);r4+=4;r5=x;}
r0=289u;
{u32 x=LD(u32,4,r4,7458657u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7458658u);r4+=4;goto out;}
L71d020:steps+=6;
r1=LD(u32,4,(16u+r0),7458848u);
r2=LD(u32,4,(0u+r0),7458851u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7458853u);r4=p;}
{u32 x=8168568u,p=r4-4;ST(u32,4,p,x,7458854u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7458859u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7458865u,7458860u);r4=p;pc=t;goto out;}
L71d031:steps+=1;
X->fpc=7458865u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71d040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7458880u:goto L71d040;
case 7458897u:goto L71d051;
case 7458902u:goto L71d056;
case 7458916u:goto L71d064;
case 7458932u:goto L71d074;
case 7458937u:goto L71d079;
case 7458942u:goto L71d07e;
case 7458949u:goto L71d085;
default:goto out_flags;}
L71d040:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7458880u);r4=p;}
r6=LD(u32,4,(4u+r7),7458881u);
r0=LD(u32,4,(4u+r6),7458884u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7458892u);
if((cf|zf))goto L71d074;
L71d051:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7458897u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d064;
L71d056:steps+=5;
r1=LD(u32,4,(8u+r6),7458902u);
r0=LD(u8,1,(0u+r1),7458905u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7458911u);
goto L71d079;
L71d064:steps+=6;
r0=LD(u32,4,(8u+r6),7458916u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7458919u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7458924u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71d079;
L71d074:steps+=1;
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7458937u,7458932u);r4=p;pc=t;goto out;}
L71d079:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71d085;
L71d07e:steps+=2;
r0=r7;
{pc=7458848u;goto out_flags;}
L71d085:steps+=2;
{u32 x=LD(u32,4,r4,7458949u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7458950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71d090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7458960u:goto L71d090;
case 7458975u:goto L71d09f;
case 7458982u:goto L71d0a6;
case 7458989u:goto L71d0ad;
default:goto out_flags;}
L71d090:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7458960u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7458961u);r4=p;}
r6=LD(u32,4,(4u+r7),7458962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7458965u);r4=p;}
r0=LD(u32,4,(16u+r4),7458966u);
{u32 t=7448224u,p=r4-4;ST(u32,4,p,7458975u,7458970u);r4=p;pc=t;goto out;}
L71d09f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d0ad;
L71d0a6:steps+=2;
r0=r7;
{pc=7458848u;goto out_flags;}
L71d0ad:steps+=3;
{u32 x=LD(u32,4,r4,7458989u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7458990u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7458991u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71d0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7458992u:goto L71d0b0;
case 7459010u:goto L71d0c2;
case 7459024u:goto L71d0d0;
case 7459043u:goto L71d0e3;
case 7459048u:goto L71d0e8;
case 7459062u:goto L71d0f6;
case 7459073u:goto L71d101;
case 7459078u:goto L71d106;
case 7459094u:goto L71d116;
case 7459101u:goto L71d11d;
case 7459109u:goto L71d125;
case 7459131u:goto L71d13b;
case 7459136u:goto L71d140;
case 7459137u:goto L71d141;
case 7459142u:goto L71d146;
case 7459145u:goto L71d149;
case 7459150u:goto L71d14e;
case 7459163u:goto L71d15b;
case 7459168u:goto L71d160;
case 7459177u:goto L71d169;
case 7459184u:goto L71d170;
default:goto out_flags;}
L71d0b0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7458992u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7458993u);r4=p;}
r5=LD(u32,4,(12u+r4),7458994u);
{u32 x=LD(u32,4,(12u+r5),7458998u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7459002u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7459003u);r4=p;}
if(zf)goto L71d160;
L71d0c2:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4294967295u+r0+(r1<<0));
r7=r1;
if(zf)goto L71d15b;
L71d0d0:steps+=7;
r6=LD(u32,4,(4u+r5),7459024u);
r0=LD(u32,4,(4u+r6),7459027u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7459038u);
if((cf|zf))goto L71d106;
L71d0e3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7459043u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d0f6;
L71d0e8:steps+=5;
r1=LD(u32,4,(8u+r6),7459048u);
r0=LD(u8,1,(0u+r1),7459051u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7459057u);
goto L71d149;
L71d0f6:steps+=4;
r0=LD(u32,4,(8u+r6),7459062u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7459065u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7459070u);
L71d101:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71d149;
L71d106:steps+=7;
r0=LD(u32,4,(16u+r6),7459078u);
r1=LD(u32,4,(12u+r6),7459081u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7459088u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7459089u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7459090u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7459094u,7459092u);r4=p;pc=t;goto out;}
L71d116:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d146;
L71d11d:steps+=3;
r1=LD(u32,4,(20u+r4),7459101u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d146;
L71d125:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,7459112u);
ST(u32,4,(4u+r6),r1,7459115u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7459118u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),7459123u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7459126u);
if(zf){if(steps>=X->end){pc=7459073u;goto out_flags;}goto L71d101;}
L71d13b:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71d141;
L71d140:steps+=1;

L71d141:steps+=2;
r0=((r1>>0)&255u);
goto L71d149;
L71d146:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71d149:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d170;
L71d14e:steps+=4;
ST(u8,1,(0u+r3),((r0>>0)&255u),7459150u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7459024u;goto out_flags;}goto L71d0d0;}
L71d15b:steps+=5;
{u32 x=LD(u32,4,r4,7459163u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7459164u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7459165u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7459166u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7459167u);r4+=4;goto out;}
L71d160:steps+=3;
r6=LD(u32,4,(4u+r5),7459168u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7459171u);r4=p;}
{u32 t=7448224u,p=r4-4;ST(u32,4,p,7459177u,7459172u);r4=p;pc=t;goto out;}
L71d169:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7459163u;goto out_flags;}goto L71d15b;}
L71d170:steps+=2;
r0=r5;
{pc=7458848u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71d180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7459200u:goto L71d180;
case 7459219u:goto L71d193;
case 7459230u:goto L71d19e;
case 7459248u:goto L71d1b0;
case 7459264u:goto L71d1c0;
case 7459283u:goto L71d1d3;
case 7459288u:goto L71d1d8;
case 7459302u:goto L71d1e6;
case 7459313u:goto L71d1f1;
case 7459318u:goto L71d1f6;
case 7459334u:goto L71d206;
case 7459341u:goto L71d20d;
case 7459349u:goto L71d215;
case 7459371u:goto L71d22b;
case 7459376u:goto L71d230;
case 7459377u:goto L71d231;
case 7459382u:goto L71d236;
case 7459385u:goto L71d239;
case 7459390u:goto L71d23e;
case 7459403u:goto L71d24b;
case 7459424u:goto L71d260;
case 7459430u:goto L71d266;
case 7459450u:goto L71d27a;
case 7459457u:goto L71d281;
case 7459500u:goto L71d2ac;
default:goto out_flags;}
L71d180:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7459200u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7459201u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7459202u);r4=p;}
r5=LD(u32,4,(16u+r4),7459203u);
{u32 x=LD(u32,4,(12u+r5),7459207u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7459211u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7459212u);r4=p;}
if(zf)goto L71d266;
L71d193:steps+=2;
{u32 x=LD(u32,4,(28u+r4),7459219u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d260;
L71d19e:steps+=3;
r3=(3u+r0);
ST(u32,4,(16u+r4),r3,7459233u);
goto L71d1b0;
L71d1b0:steps+=3;
{u32 x=LD(u32,4,(28u+r4),7459248u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7459248u);}
r7=4u;
r3=(0u+r3);
L71d1c0:steps+=7;
r6=LD(u32,4,(4u+r5),7459264u);
r0=LD(u32,4,(4u+r6),7459267u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7459278u);
if((cf|zf))goto L71d1f6;
L71d1d3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7459283u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d1e6;
L71d1d8:steps+=5;
r1=LD(u32,4,(8u+r6),7459288u);
r0=LD(u8,1,(0u+r1),7459291u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7459297u);
goto L71d239;
L71d1e6:steps+=4;
r0=LD(u32,4,(8u+r6),7459302u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7459305u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7459310u);
L71d1f1:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71d239;
L71d1f6:steps+=7;
r0=LD(u32,4,(16u+r6),7459318u);
r1=LD(u32,4,(12u+r6),7459321u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7459328u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7459329u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7459330u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7459334u,7459332u);r4=p;pc=t;goto out;}
L71d206:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d236;
L71d20d:steps+=3;
r1=LD(u32,4,(24u+r4),7459341u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d236;
L71d215:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,7459352u);
ST(u32,4,(4u+r6),r1,7459355u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7459358u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),7459363u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7459366u);
if(zf){if(steps>=X->end){pc=7459313u;goto out_flags;}goto L71d1f1;}
L71d22b:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71d231;
L71d230:steps+=1;

L71d231:steps+=2;
r0=((r1>>0)&255u);
goto L71d239;
L71d236:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71d239:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d281;
L71d23e:steps+=4;
ST(u8,1,(0u+r3),((r0>>0)&255u),7459390u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7459264u;goto out_flags;}goto L71d1c0;}
L71d24b:steps+=5;
r3=LD(u32,4,(16u+r4),7459403u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(28u+r4),7459410u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,7459414u);
if(!zf){if(steps>=X->end){pc=7459248u;goto out_flags;}goto L71d1b0;}
L71d260:steps+=6;
{u32 x=LD(u32,4,r4,7459424u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7459425u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7459426u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7459427u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7459428u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7459429u);r4+=4;goto out;}
L71d266:steps+=5;
r2=LD(u32,4,(28u+r4),7459430u);
r6=LD(u32,4,(4u+r5),7459434u);
r1=(0u+(r2<<2));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7459444u);r4=p;}
{u32 t=7448224u,p=r4-4;ST(u32,4,p,7459450u,7459445u);r4=p;pc=t;goto out;}
L71d27a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7459424u;goto out_flags;}goto L71d260;}
L71d281:steps+=2;
r0=r5;
{pc=7458848u;goto out_flags;}
L71d2ac:steps+=2;
{u32 x=LD(u32,4,r4,7459500u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7459501u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71d2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7459536u:goto L71d2d0;
case 7459554u:goto L71d2e2;
default:goto out_flags;}
L71d2d0:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7459539u);r4=p;}
r1=8u;
r0=(4u+r4);
{u32 t=7458992u,p=r4-4;ST(u32,4,p,7459554u,7459549u);r4=p;pc=t;goto out;}
L71d2e2:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7459554u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7459554u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7459561u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71d2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7459568u:goto L71d2f0;
case 7459594u:goto L71d30a;
case 7459605u:goto L71d315;
case 7459615u:goto L71d31f;
case 7459632u:goto L71d330;
case 7459637u:goto L71d335;
case 7459645u:goto L71d33d;
case 7459657u:goto L71d349;
case 7459669u:goto L71d355;
case 7459682u:goto L71d362;
case 7459689u:goto L71d369;
case 7459696u:goto L71d370;
case 7459709u:goto L71d37d;
default:goto out_flags;}
L71d2f0:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7459571u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7459572u);r4=p;}
r5=LD(u32,4,(20u+r4),7459573u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7459577u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7459578u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7459579u);r4=p;}
r1=4u;
r0=(24u+r4);
{u32 t=7458992u,p=r4-4;ST(u32,4,p,7459594u,7459589u);r4=p;pc=t;goto out;}
L71d30a:steps+=4;
r7=LD(u32,4,(24u+r4),7459594u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71d31f;
L71d315:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7459607u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7459608u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7459609u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7459610u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7459614u);r4+=4;goto out;}
L71d31f:steps+=6;
r6=LD(u32,4,(8u+r5),7459615u);
r3=LD(u32,4,(4u+r6),7459618u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r5),7459623u);
ST(u32,4,(20u+r4),r7,7459626u);
if((cf|zf))goto L71d355;
L71d330:steps+=2;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L71d33d;
L71d335:steps+=1;
ST(u32,4,(20u+r4),32u,7459637u);
L71d33d:steps+=4;
r1=LD(u32,4,(0u+r6),7459645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7459647u);r4=p;}
r0=LD(u32,4,(24u+r4),7459648u);
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7459657u,7459652u);r4=p;pc=t;goto out;}
L71d349:steps+=4;
ST(u32,4,(0u+r6),r0,7459657u);
r0=LD(u32,4,(24u+r4),7459659u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r0,7459666u);
L71d355:steps+=5;
r3=LD(u32,4,(0u+r6),7459669u);
r6=LD(u32,4,(4u+r5),7459671u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7459674u);r4=p;}
r0=r3;
{u32 t=7448224u,p=r4-4;ST(u32,4,p,7459682u,7459677u);r4=p;pc=t;goto out;}
L71d362:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d370;
L71d369:steps+=2;
r0=r5;
{pc=7458848u;goto out_flags;}
L71d370:steps+=5;
r1=LD(u32,4,(0u+r5),7459696u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7459699u);r4=p;}
r0=(4294967295u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7459703u);r4=p;}
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7459709u,7459704u);r4=p;pc=t;goto out;}
L71d37d:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7459712u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7459713u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7459714u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7459715u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7459719u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71d390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7459728u:goto L71d390;
case 7459752u:goto L71d3a8;
case 7459763u:goto L71d3b3;
case 7459764u:goto L71d3b4;
case 7459778u:goto L71d3c2;
case 7459782u:goto L71d3c6;
case 7459787u:goto L71d3cb;
case 7459798u:goto L71d3d6;
case 7459809u:goto L71d3e1;
case 7459816u:goto L71d3e8;
case 7459820u:goto L71d3ec;
case 7459832u:goto L71d3f8;
case 7459836u:goto L71d3fc;
case 7459842u:goto L71d402;
case 7459859u:goto L71d413;
default:goto out_flags;}
L71d390:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7459728u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7459729u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7459730u);r4=p;}
r5=LD(u32,4,(16u+r4),7459731u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7459735u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7459736u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7459737u);r4=p;}
r1=4u;
r0=(28u+r4);
{u32 t=7458992u,p=r4-4;ST(u32,4,p,7459752u,7459747u);r4=p;pc=t;goto out;}
L71d3a8:steps+=4;
r3=LD(u32,4,(28u+r4),7459752u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71d3b4;
L71d3b3:steps+=1;

L71d3b4:steps+=4;
r7=LD(u32,4,(0u+r5),7459764u);
r6=(0u+(r3<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71d3c6;
L71d3c2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L71d402;
L71d3c6:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L71d3d6;
L71d3cb:steps+=3;
{u32 x=8168000u,p=r4-4;ST(u32,4,p,x,7459787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7459792u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7459798u,7459793u);r4=p;pc=t;goto out;}
L71d3d6:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7459798u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7459800u);r4=p;}
r0=r6;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7459809u,7459804u);r4=p;pc=t;goto out;}
L71d3e1:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71d3f8;
L71d3e8:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7459778u;goto out_flags;}goto L71d3c2;}
L71d3ec:steps+=3;
r2=4u;
r1=r7;
{pc=7378624u;goto out_flags;}
L71d3f8:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d402;
L71d3fc:steps+=2;
r7=LD(u32,4,(16u+r7),7459836u);
{u32 x=LD(u32,4,(60u+r7),7459839u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r7),z,7459839u);}
L71d402:steps+=6;
r1=LD(u32,4,(28u+r4),7459842u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7459846u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7459847u);r4=p;}
ST(u32,4,(12u+r1),r0,7459848u);
ST(u32,4,(48u+r1),r3,7459851u);
{u32 t=7459200u,p=r4-4;ST(u32,4,p,7459859u,7459854u);r4=p;pc=t;goto out;}
L71d413:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7459862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7459863u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7459864u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7459865u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7459866u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7459867u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71d420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7459872u:goto L71d420;
case 7459892u:goto L71d434;
case 7459903u:goto L71d43f;
case 7459904u:goto L71d440;
case 7459920u:goto L71d450;
case 7459924u:goto L71d454;
case 7459929u:goto L71d459;
case 7459940u:goto L71d464;
case 7459951u:goto L71d46f;
case 7459962u:goto L71d47a;
case 7459966u:goto L71d47e;
case 7459976u:goto L71d488;
case 7459980u:goto L71d48c;
case 7459986u:goto L71d492;
case 7459996u:goto L71d49c;
case 7460000u:goto L71d4a0;
case 7460006u:goto L71d4a6;
case 7460030u:goto L71d4be;
case 7460041u:goto L71d4c9;
case 7460042u:goto L71d4ca;
case 7460064u:goto L71d4e0;
case 7460075u:goto L71d4eb;
case 7460076u:goto L71d4ec;
case 7460091u:goto L71d4fb;
default:goto out_flags;}
L71d420:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7459875u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7459876u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7459877u);r4=p;}
r1=4u;
r0=(16u+r4);
{u32 t=7458992u,p=r4-4;ST(u32,4,p,7459892u,7459887u);r4=p;pc=t;goto out;}
L71d434:steps+=4;
r5=LD(u32,4,(16u+r4),7459892u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71d440;
L71d43f:steps+=1;

L71d440:steps+=6;
r0=LD(u32,4,(0u+r3),7459904u);
r6=(0u+r5+(r5<<1));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r4),r0,7459914u);
if(!zf)goto L71d454;
L71d450:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L71d492;
L71d454:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L71d464;
L71d459:steps+=3;
{u32 x=8168000u,p=r4-4;ST(u32,4,p,x,7459929u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7459934u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7459940u,7459935u);r4=p;pc=t;goto out;}
L71d464:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7459940u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7459942u);r4=p;}
r0=r6;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7459951u,7459946u);r4=p;pc=t;goto out;}
L71d46f:steps+=4;
r1=LD(u32,4,(20u+r4),7459951u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71d488;
L71d47a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7459920u;goto out_flags;}goto L71d450;}
L71d47e:steps+=2;
r2=4u;
{pc=7378624u;goto out_flags;}
L71d488:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d492;
L71d48c:steps+=2;
r1=LD(u32,4,(16u+r1),7459980u);
{u32 x=LD(u32,4,(60u+r1),7459983u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,7459983u);}
L71d492:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r7),r0,7459988u);
ST(u32,4,(60u+r7),r5,7459991u);
if(((sf^of)|zf))goto L71d4fb;
L71d49c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r7;
L71d4a0:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7460000u);r4=p;}
{u32 t=7459568u,p=r4-4;ST(u32,4,p,7460006u,7460001u);r4=p;pc=t;goto out;}
L71d4a6:steps+=7;
r1=LD(u32,4,(24u+r7),7460006u);
ST(u32,4,(0u+r6+(r1<<0)),r0,7460009u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7460015u);r4=p;}
r1=4u;
r0=(16u+r4);
{u32 t=7458992u,p=r4-4;ST(u32,4,p,7460030u,7460025u);r4=p;pc=t;goto out;}
L71d4be:steps+=4;
r0=LD(u32,4,(16u+r4),7460030u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71d4ca;
L71d4c9:steps+=1;

L71d4ca:steps+=6;
r2=LD(u32,4,(24u+r7),7460042u);
ST(u32,4,(4u+r6+(r2<<0)),r0,7460045u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7460049u);r4=p;}
r1=4u;
r0=(20u+r4);
{u32 t=7458992u,p=r4-4;ST(u32,4,p,7460064u,7460059u);r4=p;pc=t;goto out;}
L71d4e0:steps+=4;
r0=LD(u32,4,(20u+r4),7460064u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71d4ec;
L71d4eb:steps+=1;

L71d4ec:steps+=5;
r1=LD(u32,4,(24u+r7),7460076u);
ST(u32,4,(8u+r6+(r1<<0)),r0,7460079u);
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=7460000u;goto out_flags;}goto L71d4a0;}
L71d4fb:steps+=4;
{u32 x=LD(u32,4,r4,7460091u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7460092u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7460096u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71d510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7460112u:goto L71d510;
case 7460136u:goto L71d528;
case 7460147u:goto L71d533;
case 7460148u:goto L71d534;
case 7460162u:goto L71d542;
case 7460166u:goto L71d546;
case 7460171u:goto L71d54b;
case 7460182u:goto L71d556;
case 7460193u:goto L71d561;
case 7460200u:goto L71d568;
case 7460204u:goto L71d56c;
case 7460216u:goto L71d578;
case 7460220u:goto L71d57c;
case 7460226u:goto L71d582;
case 7460243u:goto L71d593;
default:goto out_flags;}
L71d510:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7460112u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7460113u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7460114u);r4=p;}
r5=LD(u32,4,(16u+r4),7460115u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7460119u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7460120u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7460121u);r4=p;}
r1=4u;
r0=(28u+r4);
{u32 t=7458992u,p=r4-4;ST(u32,4,p,7460136u,7460131u);r4=p;pc=t;goto out;}
L71d528:steps+=4;
r3=LD(u32,4,(28u+r4),7460136u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71d534;
L71d533:steps+=1;

L71d534:steps+=4;
r7=LD(u32,4,(0u+r5),7460148u);
r6=(0u+(r3<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71d546;
L71d542:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L71d582;
L71d546:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L71d556;
L71d54b:steps+=3;
{u32 x=8168000u,p=r4-4;ST(u32,4,p,x,7460171u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7460176u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7460182u,7460177u);r4=p;pc=t;goto out;}
L71d556:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7460182u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7460184u);r4=p;}
r0=r6;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7460193u,7460188u);r4=p;pc=t;goto out;}
L71d561:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71d578;
L71d568:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7460162u;goto out_flags;}goto L71d542;}
L71d56c:steps+=3;
r2=4u;
r1=r7;
{pc=7378624u;goto out_flags;}
L71d578:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d582;
L71d57c:steps+=2;
r7=LD(u32,4,(16u+r7),7460220u);
{u32 x=LD(u32,4,(60u+r7),7460223u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r7),z,7460223u);}
L71d582:steps+=6;
r1=LD(u32,4,(28u+r4),7460226u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7460230u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7460231u);r4=p;}
ST(u32,4,(20u+r1),r0,7460232u);
ST(u32,4,(52u+r1),r3,7460235u);
{u32 t=7459200u,p=r4-4;ST(u32,4,p,7460243u,7460238u);r4=p;pc=t;goto out;}
L71d593:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7460246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7460247u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7460248u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7460249u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7460250u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7460251u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71d5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7460256u:goto L71d5a0;
case 7460280u:goto L71d5b8;
case 7460291u:goto L71d5c3;
case 7460292u:goto L71d5c4;
case 7460294u:goto L71d5c6;
case 7460306u:goto L71d5d2;
case 7460326u:goto L71d5e6;
case 7460340u:goto L71d5f4;
case 7460344u:goto L71d5f8;
case 7460349u:goto L71d5fd;
case 7460360u:goto L71d608;
case 7460371u:goto L71d613;
case 7460378u:goto L71d61a;
case 7460382u:goto L71d61e;
case 7460394u:goto L71d62a;
case 7460398u:goto L71d62e;
case 7460404u:goto L71d634;
case 7460420u:goto L71d644;
case 7460426u:goto L71d64a;
case 7460446u:goto L71d65e;
default:goto out_flags;}
L71d5a0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7460256u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7460257u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7460258u);r4=p;}
r5=LD(u32,4,(16u+r4),7460259u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7460263u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7460264u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7460265u);r4=p;}
r1=4u;
r0=(20u+r4);
{u32 t=7458992u,p=r4-4;ST(u32,4,p,7460280u,7460275u);r4=p;pc=t;goto out;}
L71d5b8:steps+=4;
r7=LD(u32,4,(20u+r4),7460280u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71d5c4;
L71d5c3:steps+=1;

L71d5c4:steps+=1;
if(zf)goto L71d5e6;
L71d5c6:steps+=4;
r0=LD(u32,4,(28u+r4),7460294u);
r0=LD(u8,1,(76u+r0),7460298u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d5e6;
L71d5d2:steps+=8;
r1=LD(u32,4,(16u+r5),7460306u);
r2=LD(u32,4,(0u+r5),7460309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7460312u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7460313u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7460314u);r4=p;}
{u32 x=8168600u,p=r4-4;ST(u32,4,p,x,7460315u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7460320u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7460326u,7460321u);r4=p;pc=t;goto out;}
L71d5e6:steps+=4;
r3=LD(u32,4,(0u+r5),7460326u);
r6=(0u+(r7<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71d5f8;
L71d5f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L71d634;
L71d5f8:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L71d608;
L71d5fd:steps+=3;
{u32 x=8168000u,p=r4-4;ST(u32,4,p,x,7460349u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7460354u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7460360u,7460355u);r4=p;pc=t;goto out;}
L71d608:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7460360u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7460362u);r4=p;}
r0=r6;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7460371u,7460366u);r4=p;pc=t;goto out;}
L71d613:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71d62a;
L71d61a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7460340u;goto out_flags;}goto L71d5f4;}
L71d61e:steps+=3;
r2=4u;
r1=r3;
{pc=7378624u;goto out_flags;}
L71d62a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d634;
L71d62e:steps+=2;
r3=LD(u32,4,(16u+r3),7460398u);
{u32 x=LD(u32,4,(60u+r3),7460401u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r3),z,7460401u);}
L71d634:steps+=6;
r1=LD(u32,4,(28u+r4),7460404u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r1),r0,7460412u);
ST(u32,4,(40u+r1),r7,7460415u);
if(((sf^of)|zf))goto L71d65e;
L71d644:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7460420u);r4=p;}
{u32 t=7459568u,p=r4-4;ST(u32,4,p,7460426u,7460421u);r4=p;pc=t;goto out;}
L71d64a:steps+=7;
r1=LD(u32,4,(32u+r4),7460426u);
r2=LD(u32,4,(28u+r1),7460430u);
ST(u32,4,(0u+r2+(r6<<2)),r0,7460433u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7460420u;goto out_flags;}goto L71d644;}
L71d65e:steps+=6;
{u32 x=LD(u32,4,r4,7460446u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7460447u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7460448u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7460449u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7460450u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7460451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71d670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7460464u:goto L71d670;
case 7460490u:goto L71d68a;
case 7460501u:goto L71d695;
case 7460502u:goto L71d696;
case 7460512u:goto L71d6a0;
case 7460516u:goto L71d6a4;
case 7460521u:goto L71d6a9;
case 7460532u:goto L71d6b4;
case 7460543u:goto L71d6bf;
case 7460550u:goto L71d6c6;
case 7460554u:goto L71d6ca;
case 7460566u:goto L71d6d6;
case 7460570u:goto L71d6da;
case 7460576u:goto L71d6e0;
case 7460602u:goto L71d6fa;
case 7460608u:goto L71d700;
case 7460612u:goto L71d704;
case 7460633u:goto L71d719;
case 7460638u:goto L71d71e;
case 7460652u:goto L71d72c;
case 7460663u:goto L71d737;
case 7460668u:goto L71d73c;
case 7460684u:goto L71d74c;
case 7460691u:goto L71d753;
case 7460699u:goto L71d75b;
case 7460721u:goto L71d771;
case 7460726u:goto L71d776;
case 7460727u:goto L71d777;
case 7460732u:goto L71d77c;
case 7460735u:goto L71d77f;
case 7460744u:goto L71d788;
case 7460756u:goto L71d794;
case 7460763u:goto L71d79b;
case 7460784u:goto L71d7b0;
case 7460796u:goto L71d7bc;
case 7460817u:goto L71d7d1;
case 7460828u:goto L71d7dc;
case 7460829u:goto L71d7dd;
case 7460834u:goto L71d7e2;
case 7460846u:goto L71d7ee;
case 7460854u:goto L71d7f6;
case 7460860u:goto L71d7fc;
case 7460884u:goto L71d814;
case 7460899u:goto L71d823;
case 7460910u:goto L71d82e;
case 7460911u:goto L71d82f;
case 7460925u:goto L71d83d;
case 7460929u:goto L71d841;
case 7460936u:goto L71d848;
case 7460955u:goto L71d85b;
case 7460960u:goto L71d860;
case 7460971u:goto L71d86b;
case 7460982u:goto L71d876;
case 7460989u:goto L71d87d;
case 7460993u:goto L71d881;
case 7461005u:goto L71d88d;
case 7461009u:goto L71d891;
case 7461015u:goto L71d897;
case 7461031u:goto L71d8a7;
case 7461041u:goto L71d8b1;
case 7461057u:goto L71d8c1;
default:goto out_flags;}
L71d670:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7460467u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7460468u);r4=p;}
r5=LD(u32,4,(40u+r4),7460469u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7460473u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7460474u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7460475u);r4=p;}
r1=4u;
r0=(28u+r4);
{u32 t=7458992u,p=r4-4;ST(u32,4,p,7460490u,7460485u);r4=p;pc=t;goto out;}
L71d68a:steps+=4;
r3=LD(u32,4,(28u+r4),7460490u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71d696;
L71d695:steps+=1;

L71d696:steps+=4;
r7=LD(u32,4,(0u+r5),7460502u);
r6=r3;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
if(!zf)goto L71d6a4;
L71d6a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L71d6e0;
L71d6a4:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L71d6b4;
L71d6a9:steps+=3;
{u32 x=8168000u,p=r4-4;ST(u32,4,p,x,7460521u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7460526u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7460532u,7460527u);r4=p;pc=t;goto out;}
L71d6b4:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7460532u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7460534u);r4=p;}
r0=r6;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7460543u,7460538u);r4=p;pc=t;goto out;}
L71d6bf:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71d6d6;
L71d6c6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7460512u;goto out_flags;}goto L71d6a0;}
L71d6ca:steps+=3;
r2=4u;
r1=r7;
{pc=7378624u;goto out_flags;}
L71d6d6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d6e0;
L71d6da:steps+=2;
r7=LD(u32,4,(16u+r7),7460570u);
{u32 x=LD(u32,4,(60u+r7),7460573u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r7),z,7460573u);}
L71d6e0:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r4),7460578u);
ST(u32,4,(8u+r1),r0,7460582u);
ST(u32,4,(44u+r1),r3,7460585u);
ST(u32,4,(20u+r4),0u,7460588u);
if(((sf^of)|zf))goto L71d814;
L71d6fa:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L71d704;
L71d700:steps+=1;
r1=LD(u32,4,(52u+r4),7460608u);
L71d704:steps+=8;
r6=LD(u32,4,(4u+r5),7460612u);
r7=LD(u32,4,(8u+r1),7460615u);
r0=LD(u32,4,(4u+r6),7460618u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,7460628u);
if((cf|zf))goto L71d73c;
L71d719:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7460633u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d72c;
L71d71e:steps+=5;
r1=LD(u32,4,(8u+r6),7460638u);
r0=LD(u8,1,(0u+r1),7460641u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7460647u);
goto L71d77f;
L71d72c:steps+=4;
r0=LD(u32,4,(8u+r6),7460652u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7460655u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7460660u);
L71d737:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L71d77f;
L71d73c:steps+=7;
r0=LD(u32,4,(16u+r6),7460668u);
r1=LD(u32,4,(12u+r6),7460671u);
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7460678u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7460679u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7460680u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7460684u,7460682u);r4=p;pc=t;goto out;}
L71d74c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d77c;
L71d753:steps+=3;
r1=LD(u32,4,(48u+r4),7460691u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d77c;
L71d75b:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,7460702u);
ST(u32,4,(4u+r6),r1,7460705u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7460708u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),7460713u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7460716u);
if(zf){if(steps>=X->end){pc=7460663u;goto out_flags;}goto L71d737;}
L71d771:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71d777;
L71d776:steps+=1;

L71d777:steps+=2;
r0=((r1>>0)&255u);
goto L71d77f;
L71d77c:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71d77f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d841;
L71d788:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L71d848;
L71d794:steps+=1;
{pc=LD(u32,4,(7461068u+(r0<<2)),7460756u);if(steps>=X->end)goto out_flags;goto dispatch;}
L71d79b:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7460763u);r4=p;}
r1=8u;
r0=(36u+r4);
ST(u32,4,(0u+r7),3u,7460773u);
{u32 t=7458992u,p=r4-4;ST(u32,4,p,7460784u,7460779u);r4=p;pc=t;goto out;}
L71d7b0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7460784u;if(X->exec(X->cpu,4,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7460784u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7460788u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7460788u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L71d7fc;
L71d7bc:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7460796u);r4=p;}
r1=4u;
r0=(32u+r4);
ST(u32,4,(0u+r7),4u,7460806u);
{u32 t=7458992u,p=r4-4;ST(u32,4,p,7460817u,7460812u);r4=p;pc=t;goto out;}
L71d7d1:steps+=4;
r0=LD(u32,4,(32u+r4),7460817u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71d7dd;
L71d7dc:steps+=1;

L71d7dd:steps+=2;
ST(u32,4,(8u+r7),r0,7460829u);
goto L71d7fc;
L71d7e2:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7460834u);r4=p;}
ST(u32,4,(0u+r7),5u,7460835u);
{u32 t=7459568u,p=r4-4;ST(u32,4,p,7460846u,7460841u);r4=p;pc=t;goto out;}
L71d7ee:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,7460849u);
goto L71d7fc;
L71d7f6:steps+=1;
ST(u32,4,(0u+r7),0u,7460854u);
L71d7fc:steps+=6;
r0=LD(u32,4,(20u+r4),7460860u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),7460870u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7460874u);
if((sf^of)){if(steps>=X->end){pc=7460608u;goto out_flags;}goto L71d700;}
L71d814:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7460884u);r4=p;}
r1=4u;
r0=(52u+r4);
{u32 t=7458992u,p=r4-4;ST(u32,4,p,7460899u,7460894u);r4=p;pc=t;goto out;}
L71d823:steps+=4;
r7=LD(u32,4,(52u+r4),7460899u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71d82f;
L71d82e:steps+=1;

L71d82f:steps+=4;
r3=LD(u32,4,(0u+r5),7460911u);
r6=(0u+(r7<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71d85b;
L71d83d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L71d897;
L71d841:steps+=2;
r0=r5;
{pc=7458848u;goto out_flags;}
L71d848:steps+=7;
r2=LD(u32,4,(16u+r5),7460936u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7460939u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7460940u);r4=p;}
r0=LD(u32,4,(0u+r5),7460941u);
{u32 x=8168644u,p=r4-4;ST(u32,4,p,x,7460944u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7460949u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7460955u,7460950u);r4=p;pc=t;goto out;}
L71d85b:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L71d86b;
L71d860:steps+=3;
{u32 x=8168000u,p=r4-4;ST(u32,4,p,x,7460960u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7460965u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7460971u,7460966u);r4=p;pc=t;goto out;}
L71d86b:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7460971u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7460973u);r4=p;}
r0=r6;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7460982u,7460977u);r4=p;pc=t;goto out;}
L71d876:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71d88d;
L71d87d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7460925u;goto out_flags;}goto L71d83d;}
L71d881:steps+=3;
r2=4u;
r1=r3;
{pc=7378624u;goto out_flags;}
L71d88d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d897;
L71d891:steps+=2;
r3=LD(u32,4,(16u+r3),7461009u);
{u32 x=LD(u32,4,(60u+r3),7461012u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r3),z,7461012u);}
L71d897:steps+=6;
r3=LD(u32,4,(52u+r4),7461015u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r3),r0,7461023u);
ST(u32,4,(56u+r3),r7,7461026u);
if(((sf^of)|zf))goto L71d8c1;
L71d8a7:steps+=4;
r1=LD(u32,4,(32u+r3),7461031u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7461034u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7461035u);r4=p;}
{u32 t=7461104u,p=r4-4;ST(u32,4,p,7461041u,7461036u);r4=p;pc=t;goto out;}
L71d8b1:steps+=6;
r2=LD(u32,4,(16u+r3),7461041u);
ST(u32,4,(0u+r2+(r6<<2)),r0,7461044u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7461031u;goto out_flags;}goto L71d8a7;}
L71d8c1:steps+=6;
{u32 x=LD(u32,4,r4,7461057u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7461058u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7461059u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7461060u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7461064u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f71d8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7461104u:goto L71d8f0;
case 7461143u:goto L71d917;
case 7461151u:goto L71d91f;
case 7461161u:goto L71d929;
case 7461167u:goto L71d92f;
case 7461176u:goto L71d938;
case 7461184u:goto L71d940;
case 7461196u:goto L71d94c;
case 7461208u:goto L71d958;
case 7461217u:goto L71d961;
case 7461232u:goto L71d970;
case 7461238u:goto L71d976;
case 7461260u:goto L71d98c;
case 7461271u:goto L71d997;
case 7461272u:goto L71d998;
case 7461290u:goto L71d9aa;
case 7461301u:goto L71d9b5;
case 7461302u:goto L71d9b6;
case 7461312u:goto L71d9c0;
case 7461320u:goto L71d9c8;
case 7461328u:goto L71d9d0;
case 7461336u:goto L71d9d8;
case 7461346u:goto L71d9e2;
case 7461353u:goto L71d9e9;
case 7461360u:goto L71d9f0;
case 7461367u:goto L71d9f7;
case 7461374u:goto L71d9fe;
case 7461389u:goto L71da0d;
case 7461396u:goto L71da14;
case 7461413u:goto L71da25;
case 7461423u:goto L71da2f;
case 7461427u:goto L71da33;
case 7461432u:goto L71da38;
case 7461443u:goto L71da43;
case 7461454u:goto L71da4e;
case 7461461u:goto L71da55;
case 7461465u:goto L71da59;
case 7461477u:goto L71da65;
case 7461481u:goto L71da69;
case 7461487u:goto L71da6f;
case 7461508u:goto L71da84;
case 7461530u:goto L71da9a;
default:goto out_flags;}
L71d8f0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7461104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7461116u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(272u+r4),r0,7461123u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7461130u);r4=p;}
r3=LD(u32,4,(8u+r5),7461131u);
r0=LD(u32,4,(0u+r3),7461134u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7461136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7461137u);r4=p;}
{u32 t=7447088u,p=r4-4;ST(u32,4,p,7461143u,7461138u);r4=p;pc=t;goto out;}
L71d917:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7461143u);r4=p;}
r6=r0;
{u32 t=7459568u,p=r4-4;ST(u32,4,p,7461151u,7461146u);r4=p;pc=t;goto out;}
L71d91f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r6),r0,7461156u);
if(!zf)goto L71d92f;
L71d929:steps+=2;
r0=LD(u32,4,(12u+r5),7461161u);
ST(u32,4,(32u+r6),r0,7461164u);
L71d92f:steps+=3;
r0=LD(u32,4,(8547796u),7461167u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71d976;
L71d938:steps+=3;
r2=(17u+r4);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r7;
L71d940:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7461184u)))<<0)&255u);
ST(u8,1,(0u+r2+(r0<<0)),((r1>>0)&255u),7461186u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7461184u;goto out_flags;}goto L71d940;}
L71d94c:steps+=3;
r0=(16u+r4);
ST(u8,1,(16u+r4),64u,7461200u);
r2=(1u+r0);
L71d958:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7461208u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7461208u;goto out_flags;}goto L71d958;}
L71d961:steps+=6;
r1=(16u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r3),7461223u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7461225u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7461226u);r4=p;}
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7461232u,7461227u);r4=p;pc=t;goto out;}
L71d970:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r6),r0,7461235u);
L71d976:steps+=6;
r0=LD(u32,4,(32u+r6),7461238u);
{u32 x=LD(u8,1,(5u+r0),7461241u),y=(32u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7461241u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7461245u);r4=p;}
r1=4u;
r0=(16u+r4);
{u32 t=7458992u,p=r4-4;ST(u32,4,p,7461260u,7461255u);r4=p;pc=t;goto out;}
L71d98c:steps+=4;
r0=LD(u32,4,(16u+r4),7461260u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71d998;
L71d997:steps+=1;

L71d998:steps+=5;
ST(u32,4,(64u+r6),r0,7461272u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7461275u);r4=p;}
r1=4u;
r0=(16u+r4);
{u32 t=7458992u,p=r4-4;ST(u32,4,p,7461290u,7461285u);r4=p;pc=t;goto out;}
L71d9aa:steps+=4;
r0=LD(u32,4,(16u+r4),7461290u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71d9b6;
L71d9b5:steps+=1;

L71d9b6:steps+=3;
r7=r3;
ST(u32,4,(68u+r6),r0,7461304u);
{u32 t=7458880u,p=r4-4;ST(u32,4,p,7461312u,7461307u);r4=p;pc=t;goto out;}
L71d9c0:steps+=2;
ST(u8,1,(76u+r6),((r0>>0)&255u),7461312u);
{u32 t=7458880u,p=r4-4;ST(u32,4,p,7461320u,7461315u);r4=p;pc=t;goto out;}
L71d9c8:steps+=2;
ST(u8,1,(77u+r6),((r0>>0)&255u),7461320u);
{u32 t=7458880u,p=r4-4;ST(u32,4,p,7461328u,7461323u);r4=p;pc=t;goto out;}
L71d9d0:steps+=2;
ST(u8,1,(78u+r6),((r0>>0)&255u),7461328u);
{u32 t=7458880u,p=r4-4;ST(u32,4,p,7461336u,7461331u);r4=p;pc=t;goto out;}
L71d9d8:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7461336u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7461337u);r4=p;}
ST(u8,1,(79u+r6),((r0>>0)&255u),7461338u);
{u32 t=7460112u,p=r4-4;ST(u32,4,p,7461346u,7461341u);r4=p;pc=t;goto out;}
L71d9e2:steps+=2;
r7=r6;
{u32 t=7459872u,p=r4-4;ST(u32,4,p,7461353u,7461348u);r4=p;pc=t;goto out;}
L71d9e9:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7461353u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7461354u);r4=p;}
{u32 t=7460256u,p=r4-4;ST(u32,4,p,7461360u,7461355u);r4=p;pc=t;goto out;}
L71d9f0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7461360u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7461361u);r4=p;}
{u32 t=7460464u,p=r4-4;ST(u32,4,p,7461367u,7461362u);r4=p;pc=t;goto out;}
L71d9f7:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7461367u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7461368u);r4=p;}
{u32 t=7459728u,p=r4-4;ST(u32,4,p,7461374u,7461369u);r4=p;pc=t;goto out;}
L71d9fe:steps+=5;
r7=LD(u32,4,(48u+r6),7461374u);
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7461377u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7461382u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7461383u);r4=p;}
{u32 t=7281424u,p=r4-4;ST(u32,4,p,7461389u,7461384u);r4=p;pc=t;goto out;}
L71da0d:steps+=3;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71da25;
L71da14:steps+=6;
r0=LD(u32,4,(16u+r3),7461396u);
r1=LD(u32,4,(0u+r3),7461399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7461401u);r4=p;}
{u32 x=8168676u,p=r4-4;ST(u32,4,p,x,7461402u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7461407u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7461413u,7461408u);r4=p;pc=t;goto out;}
L71da25:steps+=5;
r3=LD(u32,4,(0u+r3),7461413u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L71da33;
L71da2f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L71da6f;
L71da33:steps+=2;
{u32 x=r7,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L71da43;
L71da38:steps+=3;
{u32 x=8168000u,p=r4-4;ST(u32,4,p,x,7461432u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7461437u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7461443u,7461438u);r4=p;pc=t;goto out;}
L71da43:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7461443u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7461445u);r4=p;}
r0=r7;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7461454u,7461449u);r4=p;pc=t;goto out;}
L71da4e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71da65;
L71da55:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7461423u;goto out_flags;}goto L71da2f;}
L71da59:steps+=3;
r2=4u;
r1=r3;
{pc=7378624u;goto out_flags;}
L71da65:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71da6f;
L71da69:steps+=2;
r3=LD(u32,4,(16u+r3),7461481u);
{u32 x=LD(u32,4,(60u+r3),7461484u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r3),z,7461484u);}
L71da6f:steps+=9;
r2=LD(u32,4,(48u+r6),7461487u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7461496u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7461497u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7461499u);r4=p;}
ST(u32,4,(80u+r6),r0,7461500u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7461508u,7461503u);r4=p;pc=t;goto out;}
L71da84:steps+=8;
r1=LD(u32,4,(296u+r4),7461508u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7461518u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7461521u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7461522u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7461530u,7461525u);r4=p;pc=t;goto out;}
L71da9a:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7461532u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7461533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
