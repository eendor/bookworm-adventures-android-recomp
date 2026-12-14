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
u32 a1_f653080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6631552u:goto L653080;
case 6631567u:goto L65308f;
case 6631574u:goto L653096;
case 6631584u:goto L6530a0;
case 6631613u:goto L6530bd;
case 6631623u:goto L6530c7;
case 6631624u:goto L6530c8;
default:goto out_flags;}
L653080:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6631552u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6631553u);r4=p;}
r5=LD(u32,4,(16u+r4),6631554u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6631558u);r4=p;}
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6530c8;
L65308f:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6631567u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6530c7;
L653096:steps+=1;
goto L6530a0;
L6530a0:steps+=10;
r0=LD(u32,4,(20u+r4),6631584u);
r0=LD(u32,4,(0u+r0+(r6<<2)),6631588u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0+(r3<<0)),6631591u)))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(12u+r4),((r1>>0)&255u),6631597u);
r2=LD(u32,4,(12u+r4),6631601u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6631605u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6631606u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6631607u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6631613u,6631608u);r4=p;pc=t;goto out;}
L6530bd:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6631584u;goto out_flags;}goto L6530a0;}
L6530c7:steps+=1;
{u32 x=LD(u32,4,r4,6631623u);r4+=4;r6=x;}
L6530c8:steps+=4;
{u32 x=LD(u32,4,r4,6631624u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6631625u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6631626u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6631627u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6530d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6631632u:goto L6530d0;
case 6631665u:goto L6530f1;
case 6631700u:goto L653114;
case 6631704u:goto L653118;
case 6631733u:goto L653135;
case 6631761u:goto L653151;
case 6631762u:goto L653152;
default:goto out_flags;}
L6530d0:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6631635u);r4=p;}
r3=LD(u32,4,(16u+r4),6631636u);
{u32 x=LD(u32,4,(60u+r3),6631640u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6631644u);r4=p;}
r5=LD(u32,4,(340u+r3),6631645u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6631651u);r4=p;}
r7=LD(u32,4,(68u+r3),6631652u);
ST(u32,4,(24u+r4),0u,6631655u);
if(((sf^of)|zf))goto L653152;
L6530f1:steps+=10;
r0=LD(u32,4,(32u+r4),6631665u);
r1=(0u+(r0<<2));
r0=LD(u32,4,(36u+r4),6631676u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6631680u);r4=p;}
r6=LD(u32,4,(32u+r4),6631681u);
{u32 x=r5,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,6631690u);
ST(u32,4,(16u+r4),r0,6631694u);
goto L653118;
L653114:steps+=1;
r0=LD(u32,4,(16u+r4),6631700u);
L653118:steps+=12;
r2=LD(u32,4,(12u+r7),6631704u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r4),6631707u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(0u+r0+(r6<<0)),6631712u);
r1=(0u+r0+(r2<<2));
r2=LD(u32,4,(0u+r6),6631718u);
{u32 x=r2,y=(LD(u32,4,(20u+r4),6631720u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r5),6631724u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6631727u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6631728u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6631729u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6631730u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6631733u,6631731u);r4=p;pc=t;goto out;}
L653135:steps+=9;
r0=LD(u32,4,(44u+r4),6631733u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r3),6631752u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6631755u);
if((sf^of)){if(steps>=X->end){pc=6631700u;goto out_flags;}goto L653114;}
L653151:steps+=1;
{u32 x=LD(u32,4,r4,6631761u);r4+=4;r6=x;}
L653152:steps+=5;
{u32 x=LD(u32,4,r4,6631762u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6631763u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6631764u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6631768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f653160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6631776u:goto L653160;
case 6631869u:goto L6531bd;
case 6631891u:goto L6531d3;
case 6631904u:goto L6531e0;
case 6631925u:goto L6531f5;
case 6631936u:goto L653200;
case 6631942u:goto L653206;
case 6631952u:goto L653210;
case 6631960u:goto L653218;
case 6631968u:goto L653220;
case 6631981u:goto L65322d;
case 6631985u:goto L653231;
case 6631995u:goto L65323b;
case 6632030u:goto L65325e;
case 6632034u:goto L653262;
case 6632065u:goto L653281;
default:goto out_flags;}
L653160:steps+=35;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(36u+r4),6631779u);
r0=LD(u32,4,(216u+r1),6631783u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6631789u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6631791u);r4=p;}
r5=LD(u32,4,(48u+r4),6631792u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6631796u;if(X->exec(X->cpu,31,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631796u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6631799u);r4=p;}
r6=LD(u32,4,(220u+r1),6631800u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6631806u);r4=p;}
r3=LD(u32,4,(28u+r5),6631807u);
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6631816u);r4=p;}
ST(u32,4,(36u+r4),r3,6631817u);
r7=r0;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6631826u;if(X->exec(X->cpu,31,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631826u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(64u+r4),6631829u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6631833u);r4=p;}
r5=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(52u+r4),r0,6631839u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(48u+r4),r0,6631848u);
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(28u+r1),6631857u);
ST(u32,4,(44u+r4),r5,6631860u);
{u32 t=6631552u,p=r4-4;ST(u32,4,p,6631869u,6631864u);r4=p;pc=t;goto out;}
L6531bd:steps+=6;
r0=LD(u32,4,(64u+r4),6631869u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r0),6631878u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6631881u);
if(((sf^of)|zf))goto L653281;
L6531d3:steps+=2;
ST(u32,4,(52u+r4),r6,6631891u);
goto L6531e0;
L6531e0:steps+=7;
r2=LD(u32,4,(64u+r4),6631904u);
r0=LD(u32,4,(0u+r2+(r1<<2)),6631908u);
ST(u32,4,(20u+r4),r0,6631911u);
r0=LD(u32,4,(32u+r4),6631915u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L653262;
L6531f5:steps+=2;
ST(u32,4,(24u+r4),r0,6631925u);
r4=(0u+r4);
L653200:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65323b;
L653206:steps+=3;
r6=LD(u32,4,(52u+r4),6631942u);
ST(u32,4,(16u+r4),r5,6631946u);
r7=r7;
L653210:steps+=4;
r0=LD(u32,4,(0u+r6),6631952u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L653231;
L653218:steps+=2;
r1=r7;
r3=(0u+r3);
L653220:steps+=5;
r5=LD(u8,1,(0u+r0),6631968u);
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6631968u;goto out_flags;}goto L653220;}
L65322d:steps+=1;
r5=LD(u32,4,(36u+r4),6631981u);
L653231:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),6631988u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6631988u);}
if(!zf){if(steps>=X->end){pc=6631952u;goto out_flags;}goto L653210;}
L65323b:steps+=11;
r1=LD(u32,4,(40u+r4),6631995u);
r0=(0u+r2+(r1<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6632003u;if(X->exec(X->cpu,31,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6632003u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r4),6632007u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(24u+r4),6632016u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6632016u);}
ST(u32,4,(20u+r4),r1,6632021u);
ST(u8,1,(4294967295u+r1),((r0>>0)&255u),6632025u);
if(!zf){if(steps>=X->end){pc=6631936u;goto out_flags;}goto L653200;}
L65325e:steps+=1;
r1=LD(u32,4,(28u+r4),6632030u);
L653262:steps+=7;
r2=LD(u32,4,(56u+r4),6632034u);
r0=(0u+(r5<<2));
{u32 x=LD(u32,4,(52u+r4),6632045u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6632045u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(12u+r2),6632052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6632055u);
if((sf^of)){if(steps>=X->end){pc=6631904u;goto out_flags;}goto L6531e0;}
L653281:steps+=6;
{u32 x=LD(u32,4,r4,6632065u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6632066u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6632067u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6632068u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6632072u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f653290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6632080u:goto L653290;
case 6632116u:goto L6532b4;
case 6632145u:goto L6532d1;
default:goto out_flags;}
L653290:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6632080u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6632081u);r4=p;}
r6=LD(u32,4,(12u+r4),6632082u);
r0=LD(u32,4,(28u+r6),6632086u);
r1=LD(u32,4,(220u+r6),6632089u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6632095u);r4=p;}
r7=LD(u32,4,(28u+r4),6632096u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6632100u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6632101u);r4=p;}
r1=LD(u32,4,(32u+r4),6632102u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6632106u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6574208u,p=r4-4;ST(u32,4,p,6632116u,6632111u);r4=p;pc=t;goto out;}
L6532b4:steps+=10;
r2=LD(u32,4,(32u+r4),6632116u);
r0=LD(u32,4,(28u+r2),6632120u);
r1=LD(u32,4,(220u+r6),6632123u);
r3=LD(u32,4,(28u+r6),6632129u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6632136u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6632139u);r4=p;}
{u32 t=6631552u,p=r4-4;ST(u32,4,p,6632145u,6632140u);r4=p;pc=t;goto out;}
L6532d1:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6632148u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6632149u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6632150u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6632151u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6532e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6632160u:goto L6532e0;
case 6632211u:goto L653313;
case 6632228u:goto L653324;
case 6632240u:goto L653330;
case 6632252u:goto L65333c;
case 6632256u:goto L653340;
case 6632285u:goto L65335d;
case 6632293u:goto L653365;
case 6632316u:goto L65337c;
default:goto out_flags;}
L6532e0:steps+=19;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r4),6632163u);
r2=LD(u32,4,(220u+r1),6632167u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6632173u);r4=p;}
r3=LD(u32,4,(28u+r1),6632174u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6632177u);r4=p;}
r5=LD(u32,4,(28u+r4),6632178u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6632182u);r4=p;}
r6=LD(u32,4,(28u+r4),6632183u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6632187u);r4=p;}
r7=LD(u32,4,(28u+r6),6632188u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6632197u);r4=p;}
r0=(0u+r7+(r7<<0));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6632201u);r4=p;}
ST(u32,4,(24u+r4),r7,6632202u);
{u32 t=6631552u,p=r4-4;ST(u32,4,p,6632211u,6632206u);r4=p;pc=t;goto out;}
L653313:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r6),6632214u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,6632218u);
if(((sf^of)|zf))goto L65337c;
L653324:steps+=4;
r2=LD(u32,4,(40u+r4),6632228u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,6632234u);
r7=r7;
L653330:steps+=5;
r1=LD(u32,4,(0u+r2+(r5<<0)),6632240u);
r0=LD(u32,4,(0u+r5),6632243u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L653365;
L65333c:steps+=1;
r4=(0u+r4);
L653340:steps+=11;
r2=LD(u8,1,(1u+r0),6632256u);
r3=LD(u8,1,(0u+r0),6632260u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u8,1,(0u+r1),((r3>>0)&255u),6632269u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6632256u;goto out_flags;}goto L653340;}
L65335d:steps+=2;
r7=LD(u32,4,(16u+r4),6632285u);
r2=LD(u32,4,(20u+r4),6632289u);
L653365:steps+=7;
r0=LD(u32,4,(28u+r4),6632293u);
r1=LD(u32,4,(32u+r4),6632297u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r1),6632307u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6632310u);
if((sf^of)){if(steps>=X->end){pc=6632240u;goto out_flags;}goto L653330;}
L65337c:steps+=6;
{u32 x=LD(u32,4,r4,6632316u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6632317u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6632318u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6632319u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6632323u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f653390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6632336u:goto L653390;
case 6632385u:goto L6533c1;
case 6632403u:goto L6533d3;
case 6632416u:goto L6533e0;
case 6632440u:goto L6533f8;
case 6632448u:goto L653400;
case 6632502u:goto L653436;
case 6632514u:goto L653442;
case 6632533u:goto L653455;
case 6632534u:goto L653456;
default:goto out_flags;}
L653390:steps+=18;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r4),6632339u);
r2=LD(u32,4,(220u+r1),6632343u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6632349u);r4=p;}
r3=LD(u32,4,(28u+r1),6632350u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6632353u);r4=p;}
r5=LD(u32,4,(32u+r4),6632354u);
r0=LD(u32,4,(28u+r5),6632358u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6632365u);r4=p;}
r6=LD(u32,4,(40u+r4),6632366u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6632372u);r4=p;}
ST(u32,4,(16u+r4),r0,6632373u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6632379u);r4=p;}
{u32 t=6631552u,p=r4-4;ST(u32,4,p,6632385u,6632380u);r4=p;pc=t;goto out;}
L6533c1:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),6632390u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,6632393u);
if(((sf^of)|zf))goto L653456;
L6533d3:steps+=4;
r2=r6;
ST(u32,4,(16u+r4),r2,6632405u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6632409u);r4=p;}
r3=(0u+r3);
L6533e0:steps+=7;
{u32 x=LD(u32,4,(16u+r4),6632416u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r4),6632421u);
r6=LD(u32,4,(0u+r0+(r3<<2)),6632425u);
r0=LD(u32,4,(0u+r2),6632428u);
r1=LD(u32,4,(4u+r2),6632430u);
r7=1u;
if((cf|zf))goto L653442;
L6533f8:steps+=2;
r2=LD(u32,4,(16u+r4),6632440u);
ST(u32,4,(36u+r4),r2,6632444u);
L653400:steps+=18;
r2=LD(u8,1,(1u+r1),6632448u);
r3=LD(u8,1,(1u+r0),6632452u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(0u+r1),6632458u);
ST(u32,4,(28u+r4),r1,6632461u);
r1=LD(u8,1,(0u+r0),6632465u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(0u+r6),((r1>>0)&255u),6632477u);
r1=LD(u32,4,(28u+r4),6632479u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(36u+r4),6632495u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6632495u);}
if(!zf){if(steps>=X->end){pc=6632448u;goto out_flags;}goto L653400;}
L653436:steps+=3;
r5=LD(u32,4,(40u+r4),6632502u);
r3=LD(u32,4,(24u+r4),6632506u);
r2=LD(u32,4,(20u+r4),6632510u);
L653442:steps+=6;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r5),6632520u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6632523u);
ST(u32,4,(24u+r4),r3,6632527u);
if((sf^of)){if(steps>=X->end){pc=6632416u;goto out_flags;}goto L6533e0;}
L653455:steps+=1;
{u32 x=LD(u32,4,r4,6632533u);r4+=4;r7=x;}
L653456:steps+=5;
{u32 x=LD(u32,4,r4,6632534u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6632535u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6632536u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6632540u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f653460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6632544u:goto L653460;
case 6632597u:goto L653495;
case 6632649u:goto L6534c9;
case 6632662u:goto L6534d6;
case 6632878u:goto L6535ae;
case 6632880u:goto L6535b0;
case 6633026u:goto L653642;
case 6633174u:goto L6536d6;
default:goto out_flags;}
L653460:steps+=20;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(48u+r4),6632547u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6632551u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6632552u);r4=p;}
r5=LD(u32,4,(60u+r4),6632553u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6632557u);r4=p;}
r6=LD(u32,4,(28u+r0),6632558u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6632561u);r4=p;}
r7=LD(u32,4,(60u+r4),6632562u);
r1=LD(u32,4,(220u+r7),6632566u);
r3=LD(u32,4,(28u+r7),6632572u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6632582u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=(0u+r6+(r6<<0));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6632591u);r4=p;}
{u32 t=6631552u,p=r4-4;ST(u32,4,p,6632597u,6632592u);r4=p;pc=t;goto out;}
L653495:steps+=14;
r0=LD(u32,4,(180u+r7),6632597u);
r2=(0u+r0+(r0<<2));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=16384u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(68u+r4),r1,6632619u);
ST(u32,4,(76u+r4),r0,6632623u);
r0=LD(u32,4,(72u+r4),6632627u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r0),6632636u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r1,6632639u);
if(((sf^of)|zf))goto L6536d6;
L6534c9:steps+=4;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(52u+r4),r6,6632652u);
r0=r5;
ST(u32,4,(40u+r4),r5,6632658u);
L6534d6:steps+=62;
r3=LD(u32,4,(8u+r0),6632662u);
r2=LD(u32,4,(72u+r4),6632665u);
r6=LD(u32,4,(0u+r2+(r1<<2)),6632669u);
r2=LD(u32,4,(4u+r0),6632672u);
r1=LD(u32,4,(0u+r0),6632675u);
r0=LD(u32,4,(12u+r0),6632677u);
r5=(2u+r2);
ST(u32,4,(28u+r4),r5,6632683u);
r5=LD(u8,1,(0u+r0),6632687u);
ST(u32,4,(16u+r4),r5,6632690u);
r5=LD(u8,1,(0u+r1),6632694u);
ST(u32,4,(48u+r4),r5,6632697u);
r5=LD(u8,1,(0u+r3),6632701u);
ST(u32,4,(24u+r4),r5,6632704u);
r5=LD(u8,1,(0u+r2),6632708u);
ST(u32,4,(20u+r4),r5,6632711u);
r5=(2u+r0);
r0=LD(u8,1,(1u+r0),6632718u);
ST(u32,4,(36u+r4),r5,6632722u);
r5=(2u+r1);
r1=LD(u8,1,(1u+r1),6632729u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(2u+r3),6632735u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),6632739u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(1u+r2),6632743u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6632749u);
ST(u32,4,(32u+r4),r5,6632753u);
r5=LD(u32,4,(28u+r4),6632757u);
r5=LD(u8,1,(0u+r5),6632761u);
r7=(2u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(32u+r4),6632770u);
r1=LD(u8,1,(0u+r1),6632774u);
{u32 x=r5,y=(LD(u32,4,(24u+r4),6632777u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(16u+r4),6632785u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=LD(u32,4,(36u+r4),6632789u);
r0=LD(u8,1,(0u+r0),6632793u);
r1=(0u+r1+(r5<<1));
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(1u+r3),6632801u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),6632805u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6632809u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(24u+r4),6632815u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(68u+r4),6632819u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(60u+r4),6632824u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=(32768u+r0+(r2<<0));
r2=LD(u32,4,(52u+r4),6632836u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u8,1,(0u+r6),((r0>>0)&255u),6632843u);
r0=LD(u32,4,(28u+r4),6632845u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
r7=LD(u32,4,(36u+r4),6632856u);
ST(u32,4,(16u+r4),r6,6632860u);
r6=LD(u32,4,(32u+r4),6632864u);
ST(u32,4,(36u+r4),r2,6632868u);
if((cf|zf))goto L653642;
L6535ae:steps+=1;
r7=r7;
L6535b0:steps+=44;
r3=LD(u8,1,(1u+r6),6632880u);
r2=LD(u8,1,(1u+r7),6632884u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(4294967295u+r1),6632890u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(4294967295u+r0),6632896u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(0u+r7),6632902u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(2u+r1),6632907u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(0u+r6),6632913u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(2u+r0),6632918u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(4294967295u+r7),6632924u);
r5=LD(u8,1,(1u+r0),6632928u);
r2=(0u+r3+(r2<<1));
r3=LD(u8,1,(4294967295u+r6),6632935u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(2u+r6),6632941u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(2u+r7),6632947u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(1u+r1),6632953u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(68u+r4),6632957u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=LD(u8,1,(0u+r1),6632964u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=LD(u8,1,(0u+r0),6632969u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(60u+r4),6632974u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r5=LD(u32,4,(16u+r4),6632979u);
r2=(32768u+r2+(r3<<0));
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r5),((r2>>0)&255u),6632993u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),6633011u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6633011u);}
ST(u32,4,(16u+r4),r5,6633016u);
if(!zf){if(steps>=X->end){pc=6632880u;goto out_flags;}goto L6535b0;}
L653642:steps+=44;
r3=LD(u8,1,(4294967295u+r1),6633026u);
r5=LD(u8,1,(4294967295u+r0),6633030u);
r2=LD(u8,1,(1u+r0),6633034u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=LD(u8,1,(0u+r7),6633040u);
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(36u+r4),r2,6633045u);
r2=LD(u8,1,(0u+r6),6633049u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u8,1,(1u+r6),6633054u);
r6=LD(u8,1,(4294967295u+r6),6633058u);
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r2;
r2=LD(u8,1,(1u+r1),6633066u);
r1=LD(u8,1,(0u+r1),6633070u);
{u32 x=r1,y=(LD(u32,4,(36u+r4),6633073u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(32u+r4),r2,6633079u);
r2=LD(u8,1,(1u+r7),6633083u);
r7=LD(u8,1,(4294967295u+r7),6633087u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=(0u+r7+(r5<<1));
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u8,1,(0u+r0),6633104u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(68u+r4),6633107u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(32u+r4),6633114u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6633118u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(60u+r4),6633122u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=(32768u+r6+(r2<<0));
r2=LD(u32,4,(64u+r4),6633134u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u8,1,(0u+r1),((r0>>0)&255u),6633141u);
r1=LD(u32,4,(44u+r4),6633143u);
r0=LD(u32,4,(40u+r4),6633147u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(12u+r2),6633157u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6633160u);
ST(u32,4,(44u+r4),r1,6633164u);
if((sf^of)){if(steps>=X->end){pc=6632662u;goto out_flags;}goto L6534d6;}
L6536d6:steps+=6;
{u32 x=LD(u32,4,r4,6633174u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6633175u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6633176u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6633177u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6633181u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6536e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6633184u:goto L6536e0;
case 6633236u:goto L653714;
case 6633281u:goto L653741;
case 6633299u:goto L653753;
case 6633420u:goto L6537cc;
case 6633424u:goto L6537d0;
case 6633507u:goto L653823;
case 6633573u:goto L653865;
default:goto out_flags;}
L6536e0:steps+=20;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(36u+r4),6633187u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6633191u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6633192u);r4=p;}
r5=LD(u32,4,(40u+r4),6633193u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6633197u);r4=p;}
r6=LD(u32,4,(28u+r5),6633198u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6633201u);r4=p;}
r7=LD(u32,4,(44u+r4),6633202u);
r0=LD(u32,4,(220u+r7),6633206u);
r3=LD(u32,4,(28u+r7),6633212u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6633222u);r4=p;}
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6633228u);r4=p;}
r0=r6;
{u32 t=6631552u,p=r4-4;ST(u32,4,p,6633236u,6633231u);r4=p;pc=t;goto out;}
L653714:steps+=12;
r0=LD(u32,4,(180u+r7),6633236u);
r1=128u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(28u+r4),r1,6633252u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),6633264u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6633267u);
ST(u32,4,(28u+r4),r1,6633271u);
if(((sf^of)|zf))goto L653865;
L653741:steps+=5;
r0=LD(u32,4,(52u+r4),6633281u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r6,6633291u);
ST(u32,4,(32u+r4),r0,6633295u);
L653753:steps+=37;
r2=LD(u32,4,(56u+r4),6633299u);
r1=LD(u32,4,(0u+r2+(r1<<2)),6633303u);
r7=LD(u32,4,(4294967288u+r0),6633306u);
r5=LD(u32,4,(0u+r0),6633309u);
r2=LD(u8,1,(0u+r7),6633311u);
r3=LD(u8,1,(1u+r7),6633314u);
ST(u32,4,(44u+r4),r1,6633318u);
r1=LD(u32,4,(4294967292u+r0),6633322u);
r6=LD(u8,1,(0u+r1),6633325u);
r0=LD(u8,1,(0u+r5),6633328u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u8,1,(1u+r5),6633336u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(52u+r4),r2,6633346u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(1u+r1),6633352u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),6633360u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(36u+r4),6633370u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),6633376u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r2=(32768u+r2+(r6<<0));
r6=LD(u32,4,(44u+r4),6633388u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r6),((r2>>0)&255u),6633395u);
r2=LD(u32,4,(52u+r4),6633397u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r6,6633406u);
ST(u32,4,(52u+r4),r0,6633410u);
ST(u32,4,(24u+r4),r3,6633414u);
if((cf|zf))goto L653823;
L6537cc:steps+=1;
r4=(0u+r4);
L6537d0:steps+=24;
r3=LD(u8,1,(1u+r7),6633424u);
r6=LD(u8,1,(0u+r1),6633428u);
r0=LD(u8,1,(1u+r5),6633431u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),6633443u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(0u+r1),6633453u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(52u+r4),6633460u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),6633464u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r2=(32768u+r2+(r6<<0));
r6=LD(u32,4,(44u+r4),6633476u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r6),((r2>>0)&255u),6633483u);
r2=LD(u32,4,(52u+r4),6633485u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r4),6633492u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6633492u);}
ST(u32,4,(44u+r4),r6,6633497u);
ST(u32,4,(52u+r4),r0,6633501u);
if(!zf){if(steps>=X->end){pc=6633424u;goto out_flags;}goto L6537d0;}
L653823:steps+=18;
r1=LD(u8,1,(0u+r1),6633507u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),6633514u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),6633521u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(48u+r4),6633526u);
r1=(32768u+r0+(r1<<0));
r0=LD(u32,4,(32u+r4),6633537u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(0u+r6),((r1>>0)&255u),6633544u);
r1=LD(u32,4,(28u+r4),6633546u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(12u+r2),6633556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6633559u);
ST(u32,4,(32u+r4),r0,6633563u);
if((sf^of)){if(steps>=X->end){pc=6633299u;goto out_flags;}goto L653753;}
L653865:steps+=6;
{u32 x=LD(u32,4,r4,6633573u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6633574u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6633575u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6633576u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6633580u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f653870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6633584u:goto L653870;
case 6633605u:goto L653885;
case 6633646u:goto L6538ae;
case 6633662u:goto L6538be;
case 6633665u:goto L6538c1;
case 6633686u:goto L6538d6;
case 6633696u:goto L6538e0;
case 6633709u:goto L6538ed;
case 6633720u:goto L6538f8;
case 6633729u:goto L653901;
case 6633744u:goto L653910;
case 6633755u:goto L65391b;
case 6633762u:goto L653922;
case 6633777u:goto L653931;
case 6633790u:goto L65393e;
case 6633794u:goto L653942;
case 6633807u:goto L65394f;
case 6633816u:goto L653958;
case 6633828u:goto L653964;
case 6633836u:goto L65396c;
case 6633843u:goto L653973;
case 6633857u:goto L653981;
case 6633869u:goto L65398d;
case 6633885u:goto L65399d;
case 6633888u:goto L6539a0;
case 6633914u:goto L6539ba;
case 6633916u:goto L6539bc;
case 6633926u:goto L6539c6;
case 6633933u:goto L6539cd;
case 6633952u:goto L6539e0;
case 6633955u:goto L6539e3;
default:goto out_flags;}
L653870:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r6),6633587u);
r1=LD(u32,4,(0u+r0),6633590u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6633592u);r4=p;}
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6633593u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6633595u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6633597u);r4=p;}
ST(u8,1,(19u+r4),1u,6633598u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6633605u,6633603u);r4=p;pc=t;goto out;}
L653885:steps+=9;
r3=r0;
ST(u32,4,(340u+r6),r3,6633607u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r3),6631536u,6633616u);
ST(u32,4,(4u+r3),6631632u,6633622u);
ST(u8,1,(8u+r3),0u,6633629u);
{u32 x=LD(u8,1,(179u+r6),6633633u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r3,6633640u);
if(zf)goto L6538c1;
L6538ae:steps+=6;
r2=LD(u32,4,(0u+r6),6633646u);
ST(u32,4,(20u+r2),25u,6633648u);
r0=LD(u32,4,(0u+r6),6633655u);
r1=LD(u32,4,(0u+r0),6633657u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6633659u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6633662u,6633660u);r4=p;pc=t;goto out;}
L6538be:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6538c1:steps+=4;
{u32 x=LD(u32,4,(60u+r6),6633665u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(68u+r6),6633669u);
ST(u32,4,(12u+r4),0u,6633672u);
if(((sf^of)|zf))goto L6539bc;
L6538d6:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6633686u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6633687u);r4=p;}
r5=(12u+r0);
r7=(12u+r3);
r7=r7;
L6538e0:steps+=4;
r1=LD(u32,4,(4294967292u+r5),6633696u);
r0=LD(u32,4,(216u+r6),6633699u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65391b;
L6538ed:steps+=3;
r2=LD(u32,4,(0u+r5),6633709u);
{u32 x=r2,y=(LD(u32,4,(220u+r6),6633712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65391b;
L6538f8:steps+=2;
{u32 x=LD(u32,4,(180u+r6),6633720u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653910;
L653901:steps+=3;
ST(u32,4,(0u+r7),6633184u,6633729u);
ST(u8,1,(8u+r3),1u,6633735u);
goto L6539a0;
L653910:steps+=2;
ST(u32,4,(0u+r7),6632080u,6633744u);
goto L6539a0;
L65391b:steps+=3;
r2=(0u+r1+(r1<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65396c;
L653922:steps+=4;
r3=LD(u32,4,(0u+r5),6633762u);
{u32 x=r3,y=(LD(u32,4,(220u+r6),6633765u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(16u+r4),6633771u);
if(!zf)goto L65393e;
L653931:steps+=3;
ST(u8,1,(15u+r4),0u,6633777u);
ST(u32,4,(0u+r7),6632160u,6633782u);
goto L6539a0;
L65393e:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65396c;
L653942:steps+=4;
r2=LD(u32,4,(0u+r5),6633794u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(220u+r6),6633799u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65396c;
L65394f:steps+=2;
{u32 x=LD(u32,4,(180u+r6),6633807u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653964;
L653958:steps+=3;
ST(u32,4,(0u+r7),6632544u,6633816u);
ST(u8,1,(8u+r3),1u,6633822u);
goto L6539a0;
L653964:steps+=2;
ST(u32,4,(0u+r7),6632336u,6633828u);
goto L6539a0;
L65396c:steps+=4;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6633837u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6633837u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65398d;
L653973:steps+=5;
r0=LD(u32,4,(220u+r6),6633843u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6633850u;if(X->exec(X->cpu,31,67422396612608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6633850u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65398d;
L653981:steps+=3;
ST(u8,1,(15u+r4),((r2>>0)&255u),6633857u);
ST(u32,4,(0u+r7),6631776u,6633861u);
goto L6539a0;
L65398d:steps+=6;
r0=LD(u32,4,(0u+r6),6633869u);
ST(u32,4,(20u+r0),38u,6633871u);
r1=LD(u32,4,(0u+r6),6633878u);
r2=LD(u32,4,(0u+r1),6633880u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6633882u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6633885u,6633883u);r4=p;pc=t;goto out;}
L65399d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6539a0:steps+=7;
r0=LD(u32,4,(20u+r4),6633888u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r6),6633901u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6633904u);
if((sf^of)){if(steps>=X->end){pc=6633696u;goto out_flags;}goto L6538e0;}
L6539ba:steps+=2;
{u32 x=LD(u32,4,r4,6633914u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6633915u);r4+=4;r5=x;}
L6539bc:steps+=3;
{u32 x=LD(u32,4,(180u+r6),6633916u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6633923u);r4+=4;r3=x;}
if(zf)goto L6539e3;
L6539c6:steps+=2;
{u32 x=LD(u8,1,(3u+r4),6633926u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6539e3;
L6539cd:steps+=7;
r0=LD(u32,4,(0u+r6),6633933u);
ST(u32,4,(20u+r0),99u,6633935u);
r1=LD(u32,4,(0u+r6),6633942u);
r2=LD(u32,4,(4u+r1),6633944u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6633947u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6633949u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6633952u,6633950u);r4=p;pc=t;goto out;}
L6539e0:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6539e3:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6633958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6539f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6633968u:goto L6539f0;
case 6634017u:goto L653a21;
case 6634021u:goto L653a25;
case 6634030u:goto L653a2e;
case 6634039u:goto L653a37;
case 6634043u:goto L653a3b;
case 6634052u:goto L653a44;
case 6634064u:goto L653a50;
case 6634079u:goto L653a5f;
case 6634085u:goto L653a65;
case 6634091u:goto L653a6b;
case 6634100u:goto L653a74;
case 6634107u:goto L653a7b;
case 6634123u:goto L653a8b;
case 6634144u:goto L653aa0;
case 6634162u:goto L653ab2;
case 6634170u:goto L653aba;
case 6634175u:goto L653abf;
case 6634181u:goto L653ac5;
case 6634187u:goto L653acb;
case 6634191u:goto L653acf;
case 6634196u:goto L653ad4;
case 6634217u:goto L653ae9;
case 6634220u:goto L653aec;
case 6634226u:goto L653af2;
case 6634241u:goto L653b01;
case 6634248u:goto L653b08;
case 6634264u:goto L653b18;
case 6634269u:goto L653b1d;
case 6634287u:goto L653b2f;
case 6634292u:goto L653b34;
case 6634328u:goto L653b58;
case 6634329u:goto L653b59;
default:goto out_flags;}
L6539f0:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6633971u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6633975u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6633976u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6633977u);r4=p;}
r6=LD(u32,4,(28u+r4),6633978u);
r5=LD(u32,4,(348u+r6),6633982u);
ST(u8,1,(12u+r5),((r0>>0)&255u),6633988u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r5),r6,6633993u);
{u32 x=LD(u32,4,(300u+r6),6633996u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(308u+r6),6634005u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),6634011u);
if(!zf)goto L653a37;
L653a21:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653a2e;
L653a25:steps+=2;
ST(u32,4,(4u+r5),6635024u,6634021u);
goto L653a65;
L653a2e:steps+=2;
ST(u32,4,(4u+r5),6635360u,6634030u);
goto L653a65;
L653a37:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653a44;
L653a3b:steps+=2;
ST(u32,4,(4u+r5),6635808u,6634043u);
goto L653a65;
L653a44:steps+=3;
{u32 x=LD(u32,4,(64u+r5),6634052u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),6636000u,6634055u);
if(!zf)goto L653a65;
L653a50:steps+=6;
r1=LD(u32,4,(4u+r6),6634064u);
r2=LD(u32,4,(0u+r1),6634067u);
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,6634069u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6634074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6634076u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6634079u,6634077u);r4=p;pc=t;goto out;}
L653a5f:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r5),r0,6634082u);
L653a65:steps+=2;
{u32 x=LD(u8,1,(32u+r4),6634085u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653a74;
L653a6b:steps+=2;
ST(u32,4,(8u+r5),6636624u,6634091u);
goto L653a7b;
L653a74:steps+=1;
ST(u32,4,(8u+r5),6636560u,6634100u);
L653a7b:steps+=3;
{u32 x=LD(u32,4,(228u+r6),6634107u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,6634113u);
if(((sf^of)|zf))goto L653b59;
L653a8b:steps+=6;
r0=(36u+r5);
r1=(232u+r6);
ST(u32,4,(12u+r4),r0,6634132u);
ST(u32,4,(28u+r4),r1,6634136u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6634140u);r4=p;}
r1=(0u+r1);
L653aa0:steps+=6;
{u32 x=LD(u8,1,(20u+r4),6634144u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(32u+r4),6634148u);
r1=LD(u32,4,(16u+r4),6634152u);
r0=LD(u32,4,(0u+r2),6634156u);
ST(u32,4,(0u+r1),r3,6634158u);
if(zf)goto L653abf;
L653ab2:steps+=2;
{u32 x=LD(u32,4,(308u+r6),6634162u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653b34;
L653aba:steps+=2;
r7=LD(u32,4,(20u+r0),6634170u);
goto L653ac5;
L653abf:steps+=2;
r7=LD(u32,4,(24u+r0),6634175u);
ST(u32,4,(52u+r5),r7,6634178u);
L653ac5:steps+=2;
{u32 x=LD(u8,1,(36u+r4),6634181u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653b1d;
L653acb:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L653ad4;
L653acf:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L653aec;
L653ad4:steps+=8;
r2=LD(u32,4,(0u+r6),6634196u);
ST(u32,4,(20u+r2),50u,6634198u);
r0=LD(u32,4,(0u+r6),6634205u);
ST(u32,4,(24u+r0),r7,6634207u);
r1=LD(u32,4,(0u+r6),6634210u);
r2=LD(u32,4,(0u+r1),6634212u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6634214u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6634217u,6634215u);r4=p;pc=t;goto out;}
L653ae9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L653aec:steps+=2;
{u32 x=LD(u32,4,(92u+r5+(r7<<2)),6634220u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653b08;
L653af2:steps+=6;
r0=LD(u32,4,(4u+r6),6634226u);
r1=LD(u32,4,(0u+r0),6634229u);
{u32 x=1028u,p=r4-4;ST(u32,4,p,x,6634231u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6634236u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6634238u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6634241u,6634239u);r4=p;pc=t;goto out;}
L653b01:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r5+(r7<<2)),r0,6634244u);
L653b08:steps+=5;
r2=LD(u32,4,(92u+r5+(r7<<2)),6634248u);
{u32 x=1028u,p=r4-4;ST(u32,4,p,x,6634252u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6634257u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6634258u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6634264u,6634259u);r4=p;pc=t;goto out;}
L653b18:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L653b34;
L653b1d:steps+=6;
r0=LD(u32,4,(20u+r4),6634269u);
r2=(76u+r5+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6634277u);r4=p;}
r1=r7;
r3=r6;
{u32 t=6637296u,p=r4-4;ST(u32,4,p,6634287u,6634282u);r4=p;pc=t;goto out;}
L653b2f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L653b34:steps+=8;
r0=LD(u32,4,(24u+r4),6634292u);
r1=4u;
{u32 x=LD(u32,4,(32u+r4),6634301u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6634301u);}
{u32 x=LD(u32,4,(16u+r4),6634305u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6634305u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(228u+r6),6634312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6634318u);
if((sf^of)){if(steps>=X->end){pc=6634144u;goto out_flags;}goto L653aa0;}
L653b58:steps+=1;
{u32 x=LD(u32,4,r4,6634328u);r4+=4;r7=x;}
L653b59:steps+=12;
ST(u32,4,(56u+r5),r3,6634329u);
ST(u32,4,(60u+r5),r3,6634332u);
ST(u32,4,(24u+r5),r3,6634335u);
ST(u32,4,(28u+r5),r3,6634338u);
r1=LD(u32,4,(188u+r6),6634341u);
{u32 x=LD(u32,4,r4,6634347u);r4+=4;r6=x;}
ST(u32,4,(72u+r5),r3,6634348u);
ST(u32,4,(68u+r5),r1,6634351u);
{u32 x=LD(u32,4,r4,6634354u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6634355u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6634359u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f653b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6634368u:goto L653b80;
case 6634381u:goto L653b8d;
case 6634388u:goto L653b94;
case 6634410u:goto L653baa;
case 6634413u:goto L653bad;
default:goto out_flags;}
L653b80:steps+=6;
r0=LD(u32,4,(32u+r6),6634368u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6634371u);r4=p;}
r7=LD(u32,4,(24u+r0),6634372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6634375u);r4=p;}
r0=LD(u32,4,(12u+r7),6634376u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6634381u,6634379u);r4=p;pc=t;goto out;}
L653b8d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653bad;
L653b94:steps+=8;
r1=LD(u32,4,(32u+r6),6634388u);
r2=LD(u32,4,(0u+r1),6634391u);
ST(u32,4,(20u+r2),24u,6634393u);
r0=LD(u32,4,(32u+r6),6634400u);
r1=LD(u32,4,(0u+r0),6634403u);
r2=LD(u32,4,(0u+r1),6634405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6634407u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6634410u,6634408u);r4=p;pc=t;goto out;}
L653baa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L653bad:steps+=6;
r0=LD(u32,4,(0u+r7),6634413u);
ST(u32,4,(16u+r6),r0,6634415u);
r1=LD(u32,4,(4u+r7),6634418u);
ST(u32,4,(20u+r6),r1,6634421u);
{u32 x=LD(u32,4,r4,6634424u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6634425u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f653bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6634432u:goto L653bc0;
case 6634446u:goto L653bce;
case 6634468u:goto L653be4;
case 6634471u:goto L653be7;
case 6634481u:goto L653bf1;
case 6634518u:goto L653c16;
case 6634533u:goto L653c25;
case 6634558u:goto L653c3e;
case 6634563u:goto L653c43;
case 6634568u:goto L653c48;
case 6634576u:goto L653c50;
case 6634591u:goto L653c5f;
case 6634596u:goto L653c64;
case 6634601u:goto L653c69;
case 6634610u:goto L653c72;
case 6634617u:goto L653c79;
default:goto out_flags;}
L653bc0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6634432u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6634433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6634434u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
r5=LD(u32,4,(28u+r6),6634441u);
if(!zf)goto L653be7;
L653bce:steps+=8;
r0=LD(u32,4,(32u+r6),6634446u);
r1=LD(u32,4,(0u+r0),6634449u);
ST(u32,4,(20u+r1),40u,6634451u);
r0=LD(u32,4,(32u+r6),6634458u);
r2=LD(u32,4,(0u+r0),6634461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6634463u);r4=p;}
r0=LD(u32,4,(0u+r2),6634464u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6634468u,6634466u);r4=p;pc=t;goto out;}
L653be4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L653be7:steps+=2;
{u32 x=LD(u8,1,(12u+r6),6634471u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653c79;
L653bf1:steps+=14;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6634481u);r4=p;}
r2=1u;
r1=r3;
r7=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=24u;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6634504u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(24u+r6),6634510u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L653c72;
L653c16:steps+=5;
r0=r5;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,6634523u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=(0u+r5+(r0<<3));
L653c25:steps+=8;
r1=LD(u32,4,(16u+r6),6634533u);
r3=r7;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6634547u);
{u32 x=LD(u32,4,(16u+r6),6634549u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r6),z,6634549u);}
{u32 x=LD(u32,4,(20u+r6),6634552u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6634552u);}
if(!zf)goto L653c48;
L653c3e:steps+=1;
{u32 t=6634368u,p=r4-4;ST(u32,4,p,6634563u,6634558u);r4=p;pc=t;goto out;}
L653c43:steps+=1;
r2=1u;
L653c48:steps+=2;
{u32 x=r3,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653c69;
L653c50:steps+=5;
r0=LD(u32,4,(16u+r6),6634576u);
ST(u8,1,(0u+r0),0u,6634579u);
{u32 x=LD(u32,4,(16u+r6),6634582u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r6),z,6634582u);}
{u32 x=LD(u32,4,(20u+r6),6634585u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6634585u);}
if(!zf)goto L653c69;
L653c5f:steps+=1;
{u32 t=6634368u,p=r4-4;ST(u32,4,p,6634596u,6634591u);r4=p;pc=t;goto out;}
L653c64:steps+=1;
r2=1u;
L653c69:steps+=3;
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(20u+r4),6634604u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6634604u);}
if(!zf){if(steps>=X->end){pc=6634533u;goto out_flags;}goto L653c25;}
L653c72:steps+=3;
ST(u32,4,(24u+r6),r7,6634610u);
ST(u32,4,(28u+r6),r5,6634613u);
{u32 x=LD(u32,4,r4,6634616u);r4+=4;r7=x;}
L653c79:steps+=4;
{u32 x=LD(u32,4,r4,6634617u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6634618u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6634619u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6634620u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f653c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6634624u:goto L653c80;
case 6634638u:goto L653c8e;
default:goto out_flags;}
L653c80:steps+=4;
{u32 x=127u,p=r4-4;ST(u32,4,p,x,6634624u);r4=p;}
r0=7u;
r1=r6;
{u32 t=6634432u,p=r4-4;ST(u32,4,p,6634638u,6634633u);r4=p;pc=t;goto out;}
L653c8e:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r6),r0,6634643u);
ST(u32,4,(28u+r6),r0,6634646u);
{pc=LD(u32,4,r4,6634649u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f653ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6634656u:goto L653ca0;
case 6634662u:goto L653ca6;
case 6634674u:goto L653cb2;
case 6634695u:goto L653cc7;
default:goto out_flags;}
L653ca0:steps+=2;
{u32 x=LD(u8,1,(12u+r1),6634656u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653cb2;
L653ca6:steps+=4;
r0=LD(u32,4,(92u+r1+(r0<<2)),6634662u);
{u32 x=LD(u32,4,(0u+r0+(r6<<2)),6634666u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0+(r6<<2)),z,6634666u);}
r0=(0u+r0+(r6<<2));
{pc=LD(u32,4,r4,6634673u);r4+=4;goto out;}
L653cb2:steps+=5;
r2=LD(u32,4,(76u+r1+(r0<<2)),6634674u);
r0=(u32)(i32)(i8)(LD(u8,1,(1024u+r2+(r6<<0)),6634678u));
r2=LD(u32,4,(0u+r2+(r6<<2)),6634686u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6634689u);r4=p;}
{u32 t=6634432u,p=r4-4;ST(u32,4,p,6634695u,6634690u);r4=p;pc=t;goto out;}
L653cc7:steps+=2;
{u32 x=LD(u32,4,r4,6634695u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6634696u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f653cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6634704u:goto L653cd0;
case 6634716u:goto L653cdc;
case 6634720u:goto L653ce0;
case 6634736u:goto L653cf0;
case 6634747u:goto L653cfb;
default:goto out_flags;}
L653cd0:steps+=6;
{u32 x=LD(u8,1,(12u+r7),6634704u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6634708u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6634709u);r4=p;}
r3=r0;
r6=r1;
if(!zf)goto L653cfb;
L653cdc:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L653cfb;
L653ce0:steps+=5;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),6634720u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6634723u);r4=p;}
r0=1u;
r1=r7;
{u32 t=6634432u,p=r4-4;ST(u32,4,p,6634736u,6634731u);r4=p;pc=t;goto out;}
L653cf0:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=6634720u;goto out_flags;}goto L653ce0;}
L653cfb:steps+=3;
{u32 x=LD(u32,4,r4,6634747u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6634748u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6634749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f653d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6634752u:goto L653d00;
case 6634762u:goto L653d0a;
case 6634769u:goto L653d11;
case 6634776u:goto L653d18;
case 6634781u:goto L653d1d;
case 6634803u:goto L653d33;
case 6634806u:goto L653d36;
case 6634822u:goto L653d46;
case 6634827u:goto L653d4b;
case 6634840u:goto L653d58;
case 6634843u:goto L653d5b;
case 6634861u:goto L653d6d;
case 6634869u:goto L653d75;
default:goto out_flags;}
L653d00:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6634752u);r4=p;}
r7=r0;
r0=LD(u32,4,(56u+r7),6634755u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L653d75;
L653d0a:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6634762u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(zf)goto L653d36;
L653d11:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(!zf){if(steps>=X->end){pc=6634769u;goto out_flags;}goto L653d11;}
L653d18:steps+=2;
{u32 x=r3,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L653d36;
L653d1d:steps+=8;
r0=LD(u32,4,(32u+r7),6634781u);
r1=LD(u32,4,(0u+r0),6634784u);
ST(u32,4,(20u+r1),40u,6634786u);
r0=LD(u32,4,(32u+r7),6634793u);
r2=LD(u32,4,(0u+r0),6634796u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6634798u);r4=p;}
r0=LD(u32,4,(0u+r2),6634799u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6634803u,6634801u);r4=p;pc=t;goto out;}
L653d33:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L653d36:steps+=6;
r0=LD(u32,4,(52u+r7),6634806u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6634809u);r4=p;}
r6=r3;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=r7;
{u32 t=6634656u,p=r4-4;ST(u32,4,p,6634822u,6634817u);r4=p;pc=t;goto out;}
L653d46:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6634824u);r4+=4;r6=x;}
if(zf)goto L653d5b;
L653d4b:steps+=5;
r1=LD(u32,4,(56u+r7),6634827u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6634830u);r4=p;}
r0=r3;
r1=r7;
{u32 t=6634432u,p=r4-4;ST(u32,4,p,6634840u,6634835u);r4=p;pc=t;goto out;}
L653d58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L653d5b:steps+=4;
r0=LD(u32,4,(60u+r7),6634843u);
r1=LD(u32,4,(64u+r7),6634846u);
ST(u32,4,(56u+r7),0u,6634849u);
{u32 t=6634704u,p=r4-4;ST(u32,4,p,6634861u,6634856u);r4=p;pc=t;goto out;}
L653d6d:steps+=2;
ST(u32,4,(60u+r7),0u,6634861u);
{u32 x=LD(u32,4,r4,6634868u);r4+=4;r3=x;}
L653d75:steps+=2;
{u32 x=LD(u32,4,r4,6634869u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6634870u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f653d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6634880u:goto L653d80;
case 6634894u:goto L653d8e;
case 6634900u:goto L653d94;
case 6634905u:goto L653d99;
case 6634923u:goto L653dab;
case 6634928u:goto L653db0;
case 6634945u:goto L653dc1;
case 6634950u:goto L653dc6;
case 6634963u:goto L653dd3;
case 6634973u:goto L653ddd;
case 6634976u:goto L653de0;
case 6634995u:goto L653df3;
case 6634999u:goto L653df7;
case 6635005u:goto L653dfd;
default:goto out_flags;}
L653d80:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6634880u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6634881u)))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6634885u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6634886u);r4=p;}
r6=r0;
{u32 t=6634752u,p=r4-4;ST(u32,4,p,6634894u,6634889u);r4=p;pc=t;goto out;}
L653d8e:steps+=2;
{u32 x=LD(u8,1,(12u+r6),6634894u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653dc6;
L653d94:steps+=1;
{u32 t=6634624u,p=r4-4;ST(u32,4,p,6634905u,6634900u);r4=p;pc=t;goto out;}
L653d99:steps+=6;
r0=LD(u32,4,(16u+r6),6634905u);
ST(u8,1,(0u+r0),255u,6634908u);
{u32 x=LD(u32,4,(16u+r6),6634911u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r6),z,6634911u);}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r6),6634918u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6634918u);}
if(!zf)goto L653db0;
L653dab:steps+=1;
{u32 t=6634368u,p=r4-4;ST(u32,4,p,6634928u,6634923u);r4=p;pc=t;goto out;}
L653db0:steps+=6;
r1=LD(u32,4,(16u+r6),6634928u);
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r3>>0)&255u),6634934u);
{u32 x=LD(u32,4,(16u+r6),6634936u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r6),z,6634936u);}
{u32 x=LD(u32,4,(20u+r6),6634940u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6634940u);}
if(!zf)goto L653dc6;
L653dc1:steps+=1;
{u32 t=6634368u,p=r4-4;ST(u32,4,p,6634950u,6634945u);r4=p;pc=t;goto out;}
L653dc6:steps+=4;
r1=LD(u32,4,(32u+r6),6634950u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(300u+r1),6634955u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653df7;
L653dd3:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(228u+r1),6634965u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L653dfd;
L653ddd:steps+=1;
r1=(36u+r6);
L653de0:steps+=6;
ST(u32,4,(0u+r1),r2,6634976u);
r7=LD(u32,4,(32u+r6),6634978u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(228u+r7),6634987u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6634976u;goto out_flags;}goto L653de0;}
L653df3:steps+=4;
{u32 x=LD(u32,4,r4,6634995u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6634996u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6634997u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6634998u);r4+=4;goto out;}
L653df7:steps+=2;
ST(u32,4,(56u+r6),r2,6634999u);
ST(u32,4,(60u+r6),r2,6635002u);
L653dfd:steps+=4;
{u32 x=LD(u32,4,r4,6635005u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6635006u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6635007u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6635008u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f653e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6635024u:goto L653e10;
case 6635072u:goto L653e40;
case 6635078u:goto L653e46;
case 6635089u:goto L653e51;
case 6635092u:goto L653e54;
case 6635107u:goto L653e63;
case 6635136u:goto L653e80;
case 6635185u:goto L653eb1;
case 6635192u:goto L653eb8;
case 6635198u:goto L653ebe;
case 6635200u:goto L653ec0;
case 6635207u:goto L653ec7;
case 6635212u:goto L653ecc;
case 6635230u:goto L653ede;
case 6635233u:goto L653ee1;
case 6635247u:goto L653eef;
case 6635251u:goto L653ef3;
case 6635265u:goto L653f01;
case 6635268u:goto L653f04;
case 6635288u:goto L653f18;
case 6635316u:goto L653f34;
case 6635322u:goto L653f3a;
case 6635337u:goto L653f49;
case 6635341u:goto L653f4d;
default:goto out_flags;}
L653e10:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6635027u);r4=p;}
r5=LD(u32,4,(20u+r4),6635028u);
r0=LD(u32,4,(24u+r5),6635032u);
r1=LD(u32,4,(0u+r0),6635035u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6635037u);r4=p;}
r6=LD(u32,4,(312u+r5),6635038u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6635044u);r4=p;}
r7=LD(u32,4,(348u+r5),6635045u);
ST(u32,4,(16u+r7),r1,6635051u);
r2=LD(u32,4,(24u+r5),6635054u);
r0=LD(u32,4,(4u+r2),6635057u);
ST(u32,4,(20u+r7),r0,6635060u);
{u32 x=LD(u32,4,(188u+r5),6635063u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653e54;
L653e40:steps+=2;
{u32 x=LD(u32,4,(68u+r7),6635072u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653e54;
L653e46:steps+=4;
r1=LD(u32,4,(72u+r7),6635078u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6635081u);r4=p;}
r0=r7;
{u32 t=6634880u,p=r4-4;ST(u32,4,p,6635089u,6635084u);r4=p;pc=t;goto out;}
L653e51:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L653e54:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6635092u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(256u+r5),6635095u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L653f18;
L653e63:steps+=5;
r2=(u32)(i32)(i16)(((r6>>0)&65535u));
r0=(260u+r5);
ST(u32,4,(20u+r4),r2,6635116u);
ST(u32,4,(16u+r4),r0,6635120u);
goto L653e80;
L653e80:steps+=14;
r1=LD(u32,4,(16u+r4),6635136u);
r6=LD(u32,4,(0u+r1),6635140u);
r2=LD(u32,4,(232u+r5+(r6<<2)),6635142u);
r0=LD(u32,4,(36u+r4),6635149u);
r1=LD(u32,4,(0u+r0+(r3<<2)),6635153u);
ST(u32,4,(24u+r4),r2,6635156u);
r2=(u32)(i32)(i16)(LD(u16,2,(0u+r1),6635160u));
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6635163u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 x=r0,y=(LD(u32,4,(36u+r7+(r6<<2)),6635171u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r7+(r6<<2)),r2,6635175u);
ST(u32,4,(32u+r4),r0,6635179u);
if(!sf)goto L653eb8;
L653eb1:steps+=2;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),6635187u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6635187u);}
L653eb8:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653ee1;
L653ebe:steps+=1;
r7=r7;
L653ec0:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(!zf){if(steps>=X->end){pc=6635200u;goto out_flags;}goto L653ec0;}
L653ec7:steps+=2;
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L653ee1;
L653ecc:steps+=6;
r2=LD(u32,4,(0u+r5),6635212u);
ST(u32,4,(20u+r2),6u,6635215u);
r0=LD(u32,4,(0u+r5),6635222u);
r1=LD(u32,4,(0u+r0),6635225u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6635227u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6635230u,6635228u);r4=p;pc=t;goto out;}
L653ede:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L653ee1:steps+=4;
r2=LD(u32,4,(24u+r4),6635233u);
r0=LD(u32,4,(20u+r2),6635237u);
r1=r7;
{u32 t=6634656u,p=r4-4;ST(u32,4,p,6635247u,6635242u);r4=p;pc=t;goto out;}
L653eef:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653f04;
L653ef3:steps+=5;
r0=LD(u32,4,(32u+r4),6635251u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6635255u);r4=p;}
r0=r6;
r1=r7;
{u32 t=6634432u,p=r4-4;ST(u32,4,p,6635265u,6635260u);r4=p;pc=t;goto out;}
L653f01:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L653f04:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6635268u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6635268u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(256u+r5),6635276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6635136u;goto out_flags;}goto L653e80;}
L653f18:steps+=10;
r1=LD(u32,4,(24u+r5),6635288u);
r2=LD(u32,4,(16u+r7),6635291u);
ST(u32,4,(0u+r1),r2,6635294u);
r0=LD(u32,4,(24u+r5),6635296u);
r1=LD(u32,4,(20u+r7),6635299u);
ST(u32,4,(4u+r0),r1,6635302u);
r5=LD(u32,4,(188u+r5),6635305u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6635313u);r4+=4;r3=x;}
if(zf)goto L653f4d;
L653f34:steps+=2;
{u32 x=LD(u32,4,(68u+r7),6635316u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653f49;
L653f3a:steps+=5;
r2=LD(u32,4,(72u+r7),6635322u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(68u+r7),r5,6635331u);
ST(u32,4,(72u+r7),r2,6635334u);
L653f49:steps+=1;
{u32 x=LD(u32,4,(68u+r7),6635337u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r7),z,6635337u);}
L653f4d:steps+=6;
{u32 x=LD(u32,4,r4,6635341u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6635342u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6635345u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6635349u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f653f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6635360u:goto L653f60;
case 6635423u:goto L653f9f;
case 6635429u:goto L653fa5;
case 6635440u:goto L653fb0;
case 6635443u:goto L653fb3;
case 6635473u:goto L653fd1;
case 6635492u:goto L653fe4;
case 6635500u:goto L653fec;
case 6635506u:goto L653ff2;
case 6635520u:goto L654000;
case 6635526u:goto L654006;
case 6635530u:goto L65400a;
case 6635538u:goto L654012;
case 6635544u:goto L654018;
case 6635551u:goto L65401f;
case 6635556u:goto L654024;
case 6635584u:goto L654040;
case 6635599u:goto L65404f;
case 6635604u:goto L654054;
case 6635608u:goto L654058;
case 6635617u:goto L654061;
case 6635624u:goto L654068;
case 6635629u:goto L65406d;
case 6635649u:goto L654081;
case 6635652u:goto L654084;
case 6635667u:goto L654093;
case 6635681u:goto L6540a1;
case 6635704u:goto L6540b8;
case 6635721u:goto L6540c9;
case 6635725u:goto L6540cd;
case 6635738u:goto L6540da;
case 6635745u:goto L6540e1;
case 6635772u:goto L6540fc;
case 6635778u:goto L654102;
case 6635793u:goto L654111;
case 6635797u:goto L654115;
default:goto out_flags;}
L653f60:steps+=19;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6635363u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6635364u);r4=p;}
r5=LD(u32,4,(32u+r4),6635365u);
r1=LD(u32,4,(24u+r5),6635369u);
r0=LD(u32,4,(312u+r5),6635372u);
r2=LD(u32,4,(0u+r1),6635378u);
r3=LD(u32,4,(304u+r5),6635380u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6635386u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6635387u);r4=p;}
r7=LD(u32,4,(348u+r5),6635388u);
ST(u32,4,(16u+r7),r2,6635394u);
ST(u32,4,(16u+r4),r0,6635397u);
r0=LD(u32,4,(24u+r5),6635401u);
r1=LD(u32,4,(4u+r0),6635404u);
ST(u32,4,(20u+r7),r1,6635407u);
{u32 x=LD(u32,4,(188u+r5),6635410u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,6635417u);
if(zf)goto L653fb3;
L653f9f:steps+=2;
{u32 x=LD(u32,4,(68u+r7),6635423u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653fb3;
L653fa5:steps+=4;
r2=LD(u32,4,(72u+r7),6635429u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6635432u);r4=p;}
r0=r7;
{u32 t=6634880u,p=r4-4;ST(u32,4,p,6635440u,6635435u);r4=p;pc=t;goto out;}
L653fb0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L653fb3:steps+=8;
r0=LD(u32,4,(44u+r4),6635443u);
r1=LD(u32,4,(0u+r0),6635447u);
r0=LD(u32,4,(300u+r5),6635449u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6635459u);
ST(u32,4,(24u+r4),r0,6635463u);
if(!((sf^of)|zf))goto L6540e1;
L653fd1:steps+=5;
r2=LD(u32,4,(8030632u+(r0<<2)),6635473u);
r1=LD(u32,4,(28u+r4),6635480u);
r3=(u32)(i32)(i16)(LD(u16,2,(0u+r1+(r2<<1)),6635484u));
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653fec;
L653fe4:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6540b8;
L653fec:steps+=2;
r1=LD(u32,4,(16u+r4),6635500u);
if(!(sf^of))goto L654000;
L653ff2:steps+=6;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r3;
r1=~(r1);
ST(u32,4,(20u+r4),r1,6635514u);
goto L654006;
L654000:steps+=2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(20u+r4),r3,6635522u);
L654006:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654012;
L65400a:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6540b8;
L654012:steps+=2;
{u32 x=LD(u32,4,(56u+r7),6635538u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65401f;
L654018:steps+=2;
r0=r7;
{u32 t=6634752u,p=r4-4;ST(u32,4,p,6635551u,6635546u);r4=p;pc=t;goto out;}
L65401f:steps+=2;
{u32 x=r6,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L654058;
L654024:steps+=9;
r5=(4294967280u+r6);
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=r5;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(44u+r4),r6,6635574u);
r3=(0u+r3);
L654040:steps+=4;
r0=LD(u32,4,(52u+r7),6635584u);
r6=240u;
r1=r7;
{u32 t=6634656u,p=r4-4;ST(u32,4,p,6635599u,6635594u);r4=p;pc=t;goto out;}
L65404f:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6635584u;goto out_flags;}goto L654040;}
L654054:steps+=1;
r6=LD(u32,4,(44u+r4),6635604u);
L654058:steps+=3;
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=1u;
if(zf)goto L654084;
L654061:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
if(!zf){if(steps>=X->end){pc=6635617u;goto out_flags;}goto L654061;}
L654068:steps+=2;
{u32 x=r5,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L654084;
L65406d:steps+=7;
r0=LD(u32,4,(40u+r4),6635629u);
r1=LD(u32,4,(0u+r0),6635633u);
ST(u32,4,(20u+r1),6u,6635635u);
r2=LD(u32,4,(0u+r0),6635642u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6635644u);r4=p;}
r0=LD(u32,4,(0u+r2),6635645u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6635649u,6635647u);r4=p;pc=t;goto out;}
L654081:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L654084:steps+=5;
r0=LD(u32,4,(52u+r7),6635652u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 t=6634656u,p=r4-4;ST(u32,4,p,6635667u,6635662u);r4=p;pc=t;goto out;}
L654093:steps+=5;
r1=LD(u32,4,(20u+r4),6635667u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6635671u);r4=p;}
r0=r5;
r1=r7;
{u32 t=6634432u,p=r4-4;ST(u32,4,p,6635681u,6635676u);r4=p;pc=t;goto out;}
L6540a1:steps+=5;
r0=LD(u32,4,(28u+r4),6635681u);
r5=LD(u32,4,(44u+r4),6635685u);
ST(u32,4,(48u+r4),0u,6635689u);
r6=LD(u32,4,(48u+r4),6635697u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6540b8:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r4),6635707u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6635711u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6635473u;goto out_flags;}goto L653fd1;}
L6540c9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6540e1;
L6540cd:steps+=3;
{u32 x=LD(u32,4,(56u+r7),6635725u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r7),z,6635725u);}
{u32 x=LD(u32,4,(56u+r7),6635729u),y=(32767u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6540e1;
L6540da:steps+=2;
r0=r7;
{u32 t=6634752u,p=r4-4;ST(u32,4,p,6635745u,6635740u);r4=p;pc=t;goto out;}
L6540e1:steps+=9;
r2=LD(u32,4,(24u+r5),6635745u);
r0=LD(u32,4,(16u+r7),6635748u);
ST(u32,4,(0u+r2),r0,6635751u);
r1=LD(u32,4,(24u+r5),6635753u);
r2=LD(u32,4,(20u+r7),6635756u);
ST(u32,4,(4u+r1),r2,6635759u);
r5=LD(u32,4,(188u+r5),6635762u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654115;
L6540fc:steps+=2;
{u32 x=LD(u32,4,(68u+r7),6635772u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654111;
L654102:steps+=5;
r0=LD(u32,4,(72u+r7),6635778u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r7),r5,6635787u);
ST(u32,4,(72u+r7),r0,6635790u);
L654111:steps+=1;
{u32 x=LD(u32,4,(68u+r7),6635793u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r7),z,6635793u);}
L654115:steps+=7;
{u32 x=LD(u32,4,r4,6635797u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6635798u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6635799u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6635802u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6635806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f654120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6635808u:goto L654120;
case 6635856u:goto L654150;
case 6635862u:goto L654156;
case 6635873u:goto L654161;
case 6635876u:goto L654164;
case 6635887u:goto L65416f;
case 6635892u:goto L654174;
case 6635923u:goto L654193;
case 6635937u:goto L6541a1;
case 6635938u:goto L6541a2;
case 6635966u:goto L6541be;
case 6635972u:goto L6541c4;
case 6635987u:goto L6541d3;
case 6635991u:goto L6541d7;
default:goto out_flags;}
L654120:steps+=14;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6635808u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6635809u);r4=p;}
r7=LD(u32,4,(12u+r4),6635810u);
r1=LD(u32,4,(24u+r7),6635814u);
r0=LD(u32,4,(312u+r7),6635817u);
r2=LD(u32,4,(0u+r1),6635823u);
r6=LD(u32,4,(348u+r7),6635825u);
ST(u32,4,(16u+r6),r2,6635831u);
ST(u32,4,(12u+r4),r0,6635834u);
r0=LD(u32,4,(24u+r7),6635838u);
r1=LD(u32,4,(4u+r0),6635841u);
ST(u32,4,(20u+r6),r1,6635844u);
{u32 x=LD(u32,4,(188u+r7),6635847u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654164;
L654150:steps+=2;
{u32 x=LD(u32,4,(68u+r6),6635856u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654164;
L654156:steps+=4;
r2=LD(u32,4,(72u+r6),6635862u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6635865u);r4=p;}
r0=r6;
{u32 t=6634880u,p=r4-4;ST(u32,4,p,6635873u,6635868u);r4=p;pc=t;goto out;}
L654161:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L654164:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6635876u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(256u+r7),6635879u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6541a2;
L65416f:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6635887u);r4=p;}
r5=LD(u32,4,(24u+r4),6635888u);
L654174:steps+=9;
r0=LD(u32,4,(0u+r5+(r3<<2)),6635892u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r0),6635896u)))<<0)&65535u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(20u+r4),6635899u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);i32 s=(i16)x;u32 z=(u32)(s>>k)&65535u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=r6;
r0=(u32)(i32)(i16)(((r2>>0)&65535u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6635912u);r4=p;}
r0=1u;
{u32 t=6634432u,p=r4-4;ST(u32,4,p,6635923u,6635918u);r4=p;pc=t;goto out;}
L654193:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(256u+r7),6635929u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6635892u;goto out_flags;}goto L654174;}
L6541a1:steps+=1;
{u32 x=LD(u32,4,r4,6635937u);r4+=4;r5=x;}
L6541a2:steps+=10;
r1=LD(u32,4,(24u+r7),6635938u);
r2=LD(u32,4,(16u+r6),6635941u);
ST(u32,4,(0u+r1),r2,6635944u);
r0=LD(u32,4,(24u+r7),6635946u);
r1=LD(u32,4,(20u+r6),6635949u);
ST(u32,4,(4u+r0),r1,6635952u);
r7=LD(u32,4,(188u+r7),6635955u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6635963u);r4+=4;r3=x;}
if(zf)goto L6541d7;
L6541be:steps+=2;
{u32 x=LD(u32,4,(68u+r6),6635966u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6541d3;
L6541c4:steps+=5;
r2=LD(u32,4,(72u+r6),6635972u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(68u+r6),r7,6635981u);
ST(u32,4,(72u+r6),r2,6635984u);
L6541d3:steps+=1;
{u32 x=LD(u32,4,(68u+r6),6635987u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r6),z,6635987u);}
L6541d7:steps+=4;
{u32 x=LD(u32,4,r4,6635991u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6635994u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6635995u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6541e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6636000u:goto L6541e0;
case 6636065u:goto L654221;
case 6636071u:goto L654227;
case 6636082u:goto L654232;
case 6636085u:goto L654235;
case 6636127u:goto L65425f;
case 6636128u:goto L654260;
case 6636143u:goto L65426f;
case 6636145u:goto L654271;
case 6636158u:goto L65427e;
case 6636162u:goto L654282;
case 6636171u:goto L65428b;
case 6636199u:goto L6542a7;
case 6636208u:goto L6542b0;
case 6636220u:goto L6542bc;
case 6636230u:goto L6542c6;
case 6636237u:goto L6542cd;
case 6636240u:goto L6542d0;
case 6636246u:goto L6542d6;
case 6636253u:goto L6542dd;
case 6636268u:goto L6542ec;
case 6636288u:goto L654300;
case 6636306u:goto L654312;
case 6636311u:goto L654317;
case 6636321u:goto L654321;
case 6636328u:goto L654328;
case 6636348u:goto L65433c;
case 6636385u:goto L654361;
case 6636397u:goto L65436d;
case 6636410u:goto L65437a;
case 6636427u:goto L65438b;
case 6636434u:goto L654392;
case 6636438u:goto L654396;
case 6636458u:goto L6543aa;
case 6636466u:goto L6543b2;
case 6636473u:goto L6543b9;
case 6636507u:goto L6543db;
case 6636513u:goto L6543e1;
case 6636528u:goto L6543f0;
case 6636532u:goto L6543f4;
default:goto out_flags;}
L6541e0:steps+=18;
{u32 x=r4,y=(280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(284u+r4),6636006u);
r1=LD(u32,4,(304u+r0),6636013u);
r2=LD(u32,4,(24u+r0),6636019u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6636022u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6636023u);r4=p;}
r5=LD(u32,4,(312u+r0),6636024u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6636030u);r4=p;}
ST(u32,4,(20u+r4),r1,6636031u);
r1=LD(u32,4,(0u+r2),6636035u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6636037u);r4=p;}
r7=LD(u32,4,(348u+r0),6636038u);
ST(u32,4,(16u+r7),r1,6636044u);
r2=LD(u32,4,(24u+r0),6636047u);
r1=LD(u32,4,(4u+r2),6636050u);
ST(u32,4,(20u+r7),r1,6636053u);
{u32 x=LD(u32,4,(188u+r0),6636056u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654235;
L654221:steps+=2;
{u32 x=LD(u32,4,(68u+r7),6636065u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654235;
L654227:steps+=4;
r2=LD(u32,4,(72u+r7),6636071u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6636074u);r4=p;}
r0=r7;
{u32 t=6634880u,p=r4-4;ST(u32,4,p,6636082u,6636077u);r4=p;pc=t;goto out;}
L654232:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L654235:steps+=9;
r0=LD(u32,4,(304u+r4),6636085u);
r1=LD(u32,4,(300u+r4),6636092u);
r3=LD(u32,4,(0u+r0),6636099u);
r6=LD(u32,4,(300u+r1),6636101u);
r0=r6;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6636109u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,6636113u);
ST(u32,4,(28u+r4),0u,6636117u);
if(!((sf^of)|zf))goto L65428b;
L65425f:steps+=1;

L654260:steps+=4;
r2=LD(u32,4,(8030632u+(r0<<2)),6636128u);
r2=(u32)(i32)(i16)(LD(u16,2,(0u+r3+(r2<<1)),6636135u));
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L654271;
L65426f:steps+=1;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L654271:steps+=5;
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4+(r0<<2)),r2,6636152u);
if(!zf)goto L654282;
L65427e:steps+=1;
ST(u32,4,(28u+r4),r0,6636158u);
L654282:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6636165u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6636128u;goto out_flags;}goto L654260;}
L65428b:steps+=8;
r5=LD(u32,4,(64u+r7),6636171u);
{u32 x=r5,y=(LD(u32,4,(60u+r7),6636174u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 x=r1,y=(LD(u32,4,(24u+r4),6636181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6636185u);
ST(u32,4,(20u+r4),r6,6636189u);
if(!((sf^of)|zf))goto L6543b9;
L6542a7:steps+=1;
goto L6542b0;
L6542b0:steps+=4;
r0=LD(u32,4,(40u+r4+(r1<<2)),6636208u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6636214u);
if(!zf)goto L6542c6;
L6542bc:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6636220u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6636220u);}
goto L65437a;
L6542c6:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6636230u),y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L654312;
L6542cd:steps+=1;
r1=(0u+r1);
L6542d0:steps+=2;
{u32 x=r1,y=(LD(u32,4,(28u+r4),6636240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L654312;
L6542d6:steps+=2;
r0=r7;
{u32 t=6634752u,p=r4-4;ST(u32,4,p,6636253u,6636248u);r4=p;pc=t;goto out;}
L6542dd:steps+=4;
r0=LD(u32,4,(52u+r7),6636253u);
r6=240u;
r1=r7;
{u32 t=6634656u,p=r4-4;ST(u32,4,p,6636268u,6636263u);r4=p;pc=t;goto out;}
L6542ec:steps+=6;
r6=LD(u32,4,(16u+r4),6636268u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
r1=r5;
ST(u32,4,(16u+r4),r6,6636279u);
{u32 t=6634704u,p=r4-4;ST(u32,4,p,6636288u,6636283u);r4=p;pc=t;goto out;}
L654300:steps+=6;
r5=LD(u32,4,(64u+r7),6636288u);
r0=LD(u32,4,(32u+r4),6636291u);
r1=LD(u32,4,(20u+r4),6636295u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6636240u;goto out_flags;}goto L6542d0;}
L654312:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L654321;
L654317:steps+=4;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r3+(r5<<0)),((r0>>0)&255u),6636313u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L65437a;
L654321:steps+=2;
r0=r7;
{u32 t=6634752u,p=r4-4;ST(u32,4,p,6636328u,6636323u);r4=p;pc=t;goto out;}
L654328:steps+=6;
r6=LD(u32,4,(16u+r4),6636328u);
r0=LD(u32,4,(52u+r7),6636332u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 t=6634656u,p=r4-4;ST(u32,4,p,6636348u,6636343u);r4=p;pc=t;goto out;}
L65433c:steps+=10;
r0=LD(u32,4,(20u+r4),6636348u);
r1=LD(u32,4,(8030632u+(r0<<2)),6636352u);
r0=LD(u32,4,(36u+r4),6636359u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u16,2,(0u+r0+(r1<<1)),6636365u),y=(((r2>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=1u;
r2=(r2&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
r1=r7;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6636379u);r4=p;}
{u32 t=6634432u,p=r4-4;ST(u32,4,p,6636385u,6636380u);r4=p;pc=t;goto out;}
L654361:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
r1=r5;
{u32 t=6634704u,p=r4-4;ST(u32,4,p,6636397u,6636392u);r4=p;pc=t;goto out;}
L65436d:steps+=4;
r5=LD(u32,4,(64u+r7),6636397u);
r1=LD(u32,4,(20u+r4),6636400u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,6636406u);
L65437a:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(24u+r4),6636413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6636417u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6636208u;goto out_flags;}goto L6542b0;}
L65438b:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6636427u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L654396;
L654392:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6543b9;
L654396:steps+=6;
{u32 x=LD(u32,4,(56u+r7),6636438u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r7),z,6636438u);}
r0=LD(u32,4,(56u+r7),6636442u);
{u32 x=LD(u32,4,(60u+r7),6636445u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r7),z,6636445u);}
{u32 x=r0,y=(32767u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(60u+r7),6636453u);
if(zf)goto L6543b2;
L6543aa:steps+=2;
{u32 x=r1,y=(937u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6543b9;
L6543b2:steps+=2;
r0=r7;
{u32 t=6634752u,p=r4-4;ST(u32,4,p,6636473u,6636468u);r4=p;pc=t;goto out;}
L6543b9:steps+=10;
r0=LD(u32,4,(300u+r4),6636473u);
r1=LD(u32,4,(24u+r0),6636480u);
r2=LD(u32,4,(16u+r7),6636483u);
ST(u32,4,(0u+r1),r2,6636486u);
r1=LD(u32,4,(24u+r0),6636488u);
r2=LD(u32,4,(20u+r7),6636491u);
ST(u32,4,(4u+r1),r2,6636494u);
r0=LD(u32,4,(188u+r0),6636497u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6543f4;
L6543db:steps+=2;
{u32 x=LD(u32,4,(68u+r7),6636507u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6543f0;
L6543e1:steps+=5;
ST(u32,4,(68u+r7),r0,6636513u);
r0=LD(u32,4,(72u+r7),6636516u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r7),r0,6636525u);
L6543f0:steps+=1;
{u32 x=LD(u32,4,(68u+r7),6636528u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r7),z,6636528u);}
L6543f4:steps+=7;
{u32 x=LD(u32,4,r4,6636532u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6636533u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6636534u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6636537u);r4+=4;r3=x;}
{u32 x=r4,y=(280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6636544u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f654410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6636560u:goto L654410;
case 6636596u:goto L654434;
case 6636601u:goto L654439;
default:goto out_flags;}
L654410:steps+=12;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6636560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6636561u);r4=p;}
r7=LD(u32,4,(12u+r4),6636562u);
r0=LD(u32,4,(24u+r7),6636566u);
r1=LD(u32,4,(0u+r0),6636569u);
r6=LD(u32,4,(348u+r7),6636571u);
ST(u32,4,(16u+r6),r1,6636577u);
r2=LD(u32,4,(24u+r7),6636580u);
r0=LD(u32,4,(4u+r2),6636583u);
ST(u32,4,(20u+r6),r0,6636586u);
r0=r6;
{u32 t=6634752u,p=r4-4;ST(u32,4,p,6636596u,6636591u);r4=p;pc=t;goto out;}
L654434:steps+=1;
{u32 t=6634624u,p=r4-4;ST(u32,4,p,6636601u,6636596u);r4=p;pc=t;goto out;}
L654439:steps+=9;
r1=LD(u32,4,(24u+r7),6636601u);
r2=LD(u32,4,(16u+r6),6636604u);
ST(u32,4,(0u+r1),r2,6636607u);
r0=LD(u32,4,(24u+r7),6636609u);
r1=LD(u32,4,(20u+r6),6636612u);
{u32 x=LD(u32,4,r4,6636615u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r1,6636616u);
{u32 x=LD(u32,4,r4,6636619u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6636620u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f654450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6636624u:goto L654450;
case 6636647u:goto L654467;
case 6636682u:goto L65448a;
case 6636695u:goto L654497;
case 6636705u:goto L6544a1;
case 6636714u:goto L6544aa;
case 6636719u:goto L6544af;
case 6636722u:goto L6544b2;
case 6636733u:goto L6544bd;
case 6636741u:goto L6544c5;
case 6636745u:goto L6544c9;
case 6636750u:goto L6544ce;
case 6636757u:goto L6544d5;
case 6636759u:goto L6544d7;
case 6636775u:goto L6544e7;
case 6636785u:goto L6544f1;
case 6636809u:goto L654509;
case 6636812u:goto L65450c;
default:goto out_flags;}
L654450:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6636627u);r4=p;}
r6=LD(u32,4,(24u+r4),6636628u);
r0=LD(u32,4,(348u+r6),6636632u);
ST(u32,4,(16u+r4),r0,6636638u);
{u32 t=6634752u,p=r4-4;ST(u32,4,p,6636647u,6636642u);r4=p;pc=t;goto out;}
L654467:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(300u+r6),6636649u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6636655u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(228u+r6),6636662u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),((r1>>0)&255u),6636668u);
ST(u32,4,(8u+r4),r0,6636672u);
if(((sf^of)|zf))goto L65450c;
L65448a:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6636682u);r4=p;}
r0=(232u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6636689u);r4=p;}
ST(u32,4,(12u+r4),r0,6636690u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6636694u);r4=p;}
L654497:steps+=4;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(16u+r4),6636697u);
r0=LD(u32,4,(0u+r2),6636701u);
if(zf)goto L6544af;
L6544a1:steps+=2;
{u32 x=LD(u32,4,(308u+r6),6636705u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6544f1;
L6544aa:steps+=2;
r5=LD(u32,4,(20u+r0),6636714u);
goto L6544b2;
L6544af:steps+=1;
r5=LD(u32,4,(24u+r0),6636719u);
L6544b2:steps+=3;
{u32 x=LD(u8,1,(24u+r4+(r5<<0)),6636722u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(24u+r4+(r5<<0));
if(!zf)goto L6544f1;
L6544bd:steps+=3;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=(88u+r6+(r5<<2));
if(!zf)goto L6544c9;
L6544c5:steps+=1;
r7=(104u+r6+(r5<<2));
L6544c9:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6636745u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6544d7;
L6544ce:steps+=2;
r0=r6;
{u32 t=6523856u,p=r4-4;ST(u32,4,p,6636757u,6636752u);r4=p;pc=t;goto out;}
L6544d5:steps+=1;
ST(u32,4,(0u+r7),r0,6636757u);
L6544d7:steps+=5;
r0=LD(u32,4,(28u+r4),6636759u);
r2=LD(u32,4,(92u+r0+(r5<<2)),6636763u);
r1=LD(u32,4,(0u+r7),6636767u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6636769u);r4=p;}
{u32 t=6639648u,p=r4-4;ST(u32,4,p,6636775u,6636770u);r4=p;pc=t;goto out;}
L6544e7:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(40u+r4),6636775u)))<<0)&255u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(0u+r3),1u,6636782u);
L6544f1:steps+=6;
r0=LD(u32,4,(20u+r4),6636785u);
{u32 x=LD(u32,4,(16u+r4),6636789u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6636789u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(228u+r6),6636797u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6636803u);
if((sf^of)){if(steps>=X->end){pc=6636695u;goto out_flags;}goto L654497;}
L654509:steps+=3;
{u32 x=LD(u32,4,r4,6636809u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6636810u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6636811u);r4+=4;r3=x;}
L65450c:steps+=3;
{u32 x=LD(u32,4,r4,6636812u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6636816u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f654520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6636832u:goto L654520;
case 6636844u:goto L65452c;
default:goto out_flags;}
L654520:steps+=6;
r0=LD(u32,4,(4u+r6),6636832u);
r1=LD(u32,4,(0u+r0),6636835u);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,6636837u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6636839u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6636841u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6636844u,6636842u);r4=p;pc=t;goto out;}
L65452c:steps+=14;
ST(u32,4,(348u+r6),r0,6636844u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),6633968u,6636852u);
ST(u32,4,(76u+r0),r1,6636858u);
ST(u32,4,(92u+r0),r1,6636861u);
ST(u32,4,(80u+r0),r1,6636864u);
ST(u32,4,(96u+r0),r1,6636867u);
ST(u32,4,(84u+r0),r1,6636870u);
ST(u32,4,(100u+r0),r1,6636873u);
ST(u32,4,(88u+r0),r1,6636876u);
ST(u32,4,(104u+r0),r1,6636879u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r0),r1,6636885u);
{pc=LD(u32,4,r4,6636888u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f654560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6636896u:goto L654560;
case 6636918u:goto L654576;
case 6636934u:goto L654586;
case 6636948u:goto L654594;
case 6636969u:goto L6545a9;
case 6636992u:goto L6545c0;
case 6637015u:goto L6545d7;
case 6637019u:goto L6545db;
case 6637024u:goto L6545e0;
case 6637045u:goto L6545f5;
case 6637048u:goto L6545f8;
case 6637052u:goto L6545fc;
case 6637057u:goto L654601;
case 6637078u:goto L654616;
case 6637081u:goto L654619;
case 6637088u:goto L654620;
case 6637103u:goto L65462f;
case 6637110u:goto L654636;
case 6637127u:goto L654647;
case 6637137u:goto L654651;
case 6637152u:goto L654660;
case 6637159u:goto L654667;
case 6637176u:goto L654678;
case 6637181u:goto L65467d;
case 6637194u:goto L65468a;
case 6637207u:goto L654697;
case 6637210u:goto L65469a;
case 6637255u:goto L6546c7;
case 6637257u:goto L6546c9;
default:goto out_flags;}
L654560:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(16u+r4),6636899u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6636904u);r4=p;}
r3=LD(u32,4,(16u+r4),6636905u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6636909u);r4=p;}
r6=LD(u32,4,(348u+r3),6636910u);
if(zf)goto L654586;
L654576:steps+=3;
ST(u32,4,(4u+r6),6639440u,6636918u);
ST(u32,4,(8u+r6),6640384u,6636925u);
goto L654594;
L654586:steps+=2;
ST(u32,4,(4u+r6),6638640u,6636934u);
ST(u32,4,(8u+r6),6639008u,6636941u);
L654594:steps+=3;
{u32 x=LD(u32,4,(228u+r3),6636948u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),0u,6636955u);
if(((sf^of)|zf))goto L6546c9;
L6545a9:steps+=7;
r0=(20u+r6);
r1=(232u+r3);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6636978u);r4=p;}
ST(u32,4,(16u+r4),r0,6636979u);
ST(u32,4,(24u+r4),r1,6636983u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6636987u);r4=p;}
r4=(0u+r4);
L6545c0:steps+=6;
{u32 x=LD(u8,1,(32u+r4),6636992u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(28u+r4),6636997u);
r0=LD(u32,4,(0u+r2),6637001u);
r7=LD(u32,4,(20u+r0),6637003u);
r5=LD(u32,4,(24u+r0),6637006u);
if(zf)goto L65467d;
L6545d7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6545e0;
L6545db:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6545f8;
L6545e0:steps+=8;
r0=LD(u32,4,(0u+r3),6637024u);
ST(u32,4,(20u+r0),50u,6637026u);
r1=LD(u32,4,(0u+r3),6637033u);
ST(u32,4,(24u+r1),r7,6637035u);
r2=LD(u32,4,(0u+r3),6637038u);
r0=LD(u32,4,(0u+r2),6637040u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6637042u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6637045u,6637043u);r4=p;pc=t;goto out;}
L6545f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6545f8:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L654601;
L6545fc:steps+=2;
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L654619;
L654601:steps+=8;
r1=LD(u32,4,(0u+r3),6637057u);
ST(u32,4,(20u+r1),50u,6637059u);
r2=LD(u32,4,(0u+r3),6637066u);
ST(u32,4,(24u+r2),r5,6637068u);
r0=LD(u32,4,(0u+r3),6637071u);
r1=LD(u32,4,(0u+r0),6637073u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6637075u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6637078u,6637076u);r4=p;pc=t;goto out;}
L654616:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L654619:steps+=2;
{u32 x=LD(u32,4,(76u+r6+(r7<<2)),6637081u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654636;
L654620:steps+=6;
r2=LD(u32,4,(4u+r3),6637088u);
r0=LD(u32,4,(0u+r2),6637091u);
{u32 x=1028u,p=r4-4;ST(u32,4,p,x,6637093u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6637098u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6637100u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6637103u,6637101u);r4=p;pc=t;goto out;}
L65462f:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r6+(r7<<2)),r0,6637106u);
L654636:steps+=5;
r1=LD(u32,4,(76u+r6+(r7<<2)),6637110u);
{u32 x=1028u,p=r4-4;ST(u32,4,p,x,6637114u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6637119u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6637121u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6637127u,6637122u);r4=p;pc=t;goto out;}
L654647:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(92u+r6+(r5<<2)),6637130u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654667;
L654651:steps+=6;
r2=LD(u32,4,(4u+r3),6637137u);
r0=LD(u32,4,(0u+r2),6637140u);
{u32 x=1028u,p=r4-4;ST(u32,4,p,x,6637142u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6637147u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6637149u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6637152u,6637150u);r4=p;pc=t;goto out;}
L654660:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r6+(r5<<2)),r0,6637155u);
L654667:steps+=5;
r1=LD(u32,4,(92u+r6+(r5<<2)),6637159u);
{u32 x=1028u,p=r4-4;ST(u32,4,p,x,6637163u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6637168u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6637170u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6637176u,6637171u);r4=p;pc=t;goto out;}
L654678:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L65469a;
L65467d:steps+=4;
r2=(44u+r6+(r7<<2));
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6637185u);r4=p;}
r1=r7;
{u32 t=6637296u,p=r4-4;ST(u32,4,p,6637194u,6637189u);r4=p;pc=t;goto out;}
L65468a:steps+=4;
r2=(60u+r6+(r5<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6637198u);r4=p;}
r1=r5;
{u32 t=6637296u,p=r4-4;ST(u32,4,p,6637207u,6637202u);r4=p;pc=t;goto out;}
L654697:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65469a:steps+=10;
r1=LD(u32,4,(20u+r4),6637210u);
r0=LD(u32,4,(16u+r4),6637214u);
{u32 x=LD(u32,4,(28u+r4),6637218u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6637218u);}
ST(u32,4,(0u+r1),0u,6637223u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(228u+r3),6637235u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6637241u);
ST(u32,4,(20u+r4),r1,6637245u);
if((sf^of)){if(steps>=X->end){pc=6636992u;goto out_flags;}goto L6545c0;}
L6546c7:steps+=2;
{u32 x=LD(u32,4,r4,6637255u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6637256u);r4+=4;r5=x;}
L6546c9:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,6637259u);
ST(u32,4,(16u+r6),r0,6637262u);
r2=LD(u32,4,(188u+r3),6637265u);
ST(u32,4,(36u+r6),r2,6637271u);
ST(u32,4,(40u+r6),r0,6637274u);
{u32 x=LD(u32,4,r4,6637277u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6637278u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6637282u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6546f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6637296u:goto L6546f0;
case 6637332u:goto L654714;
case 6637337u:goto L654719;
case 6637354u:goto L65472a;
case 6637357u:goto L65472d;
case 6637367u:goto L654737;
case 6637377u:goto L654741;
case 6637385u:goto L654749;
case 6637392u:goto L654750;
case 6637409u:goto L654761;
case 6637412u:goto L654764;
case 6637417u:goto L654769;
case 6637432u:goto L654778;
case 6637437u:goto L65477d;
case 6637456u:goto L654790;
case 6637468u:goto L65479c;
case 6637479u:goto L6547a7;
case 6637495u:goto L6547b7;
case 6637498u:goto L6547ba;
case 6637502u:goto L6547be;
case 6637517u:goto L6547cd;
case 6637522u:goto L6547d2;
case 6637530u:goto L6547da;
case 6637560u:goto L6547f8;
case 6637568u:goto L654800;
case 6637575u:goto L654807;
case 6637584u:goto L654810;
case 6637606u:goto L654826;
case 6637619u:goto L654833;
case 6637635u:goto L654843;
case 6637638u:goto L654846;
case 6637655u:goto L654857;
case 6637678u:goto L65486e;
case 6637714u:goto L654892;
case 6637727u:goto L65489f;
case 6637733u:goto L6548a5;
case 6637739u:goto L6548ab;
case 6637755u:goto L6548bb;
case 6637758u:goto L6548be;
case 6637788u:goto L6548dc;
case 6637805u:goto L6548ed;
default:goto out_flags;}
L6546f0:steps+=12;
{u32 x=r4,y=(1308u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6637302u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1304u+r4),r0,6637309u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6637316u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6637317u);r4=p;}
r6=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6637322u);r4=p;}
r7=r2;
r5=50u;
if((sf^of))goto L654719;
L654714:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L65472d;
L654719:steps+=8;
r0=LD(u32,4,(0u+r3),6637337u);
ST(u32,4,(20u+r0),r5,6637339u);
r1=LD(u32,4,(0u+r3),6637342u);
ST(u32,4,(24u+r1),r6,6637344u);
r2=LD(u32,4,(0u+r3),6637347u);
r0=LD(u32,4,(0u+r2),6637349u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6637351u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6637354u,6637352u);r4=p;pc=t;goto out;}
L65472a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65472d:steps+=2;
{u32 x=LD(u8,1,(1324u+r4),6637357u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654741;
L654737:steps+=3;
r1=LD(u32,4,(88u+r3+(r6<<2)),6637367u);
ST(u32,4,(12u+r4),r1,6637371u);
goto L654749;
L654741:steps+=2;
r2=LD(u32,4,(104u+r3+(r6<<2)),6637377u);
ST(u32,4,(12u+r4),r2,6637381u);
L654749:steps+=2;
{u32 x=LD(u32,4,(12u+r4),6637385u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654764;
L654750:steps+=8;
r0=LD(u32,4,(0u+r3),6637392u);
ST(u32,4,(20u+r0),r5,6637394u);
r1=LD(u32,4,(0u+r3),6637397u);
ST(u32,4,(24u+r1),r6,6637399u);
r2=LD(u32,4,(0u+r3),6637402u);
r0=LD(u32,4,(0u+r2),6637404u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6637406u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6637409u,6637407u);r4=p;pc=t;goto out;}
L654761:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L654764:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6637412u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65477d;
L654769:steps+=6;
r1=LD(u32,4,(4u+r3),6637417u);
r2=LD(u32,4,(0u+r1),6637420u);
{u32 x=1280u,p=r4-4;ST(u32,4,p,x,6637422u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6637427u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6637429u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6637432u,6637430u);r4=p;pc=t;goto out;}
L654778:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r0,6637435u);
L65477d:steps+=5;
r0=LD(u32,4,(0u+r7),6637437u);
ST(u32,4,(20u+r4),r0,6637439u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=1u;
r3=(0u+r3);
L654790:steps+=4;
r1=LD(u32,4,(12u+r4),6637456u);
r6=LD(u8,1,(0u+r1+(r5<<0)),6637460u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6547a7;
L65479c:steps+=3;
r2=(0u+r6+(r7<<0));
{u32 x=r2,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6547ba;
L6547a7:steps+=6;
r0=LD(u32,4,(0u+r3),6637479u);
ST(u32,4,(20u+r0),8u,6637481u);
r1=LD(u32,4,(0u+r3),6637488u);
r2=LD(u32,4,(0u+r1),6637490u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6637492u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6637495u,6637493u);r4=p;pc=t;goto out;}
L6547b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6547ba:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6547d2;
L6547be:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6637502u);r4=p;}
r0=(1060u+r4+(r7<<0));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6637510u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6637511u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6637517u,6637512u);r4=p;pc=t;goto out;}
L6547cd:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6547d2:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6637456u;goto out_flags;}goto L654790;}
L6547da:steps+=8;
ST(u8,1,(1056u+r4+(r7<<0)),0u,6637530u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1056u+r4),6637538u)))<<0)&255u);
ST(u32,4,(16u+r4),r7,6637545u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=(u32)(i32)(i8)(((r0>>0)&255u));
if(zf)goto L654857;
L6547f8:steps+=2;
r0=(1056u+r4);

L654800:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6637568u));
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654826;
L654807:steps+=1;
goto L654810;
L654810:steps+=6;
r1=(u32)(i32)(i8)(LD(u8,1,(1057u+r4+(r6<<0)),6637584u));
ST(u32,4,(28u+r4+(r6<<2)),r7,6637592u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6637584u;goto out_flags;}goto L654810;}
L654826:steps+=5;
r2=1u;
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L654846;
L654833:steps+=6;
r0=LD(u32,4,(0u+r3),6637619u);
ST(u32,4,(20u+r0),8u,6637621u);
r1=LD(u32,4,(0u+r3),6637628u);
r2=LD(u32,4,(0u+r1),6637630u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6637632u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6637635u,6637633u);r4=p;pc=t;goto out;}
L654843:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L654846:steps+=5;
r0=(1056u+r4+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(0u+r0),6637650u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6637568u;goto out_flags;}goto L654800;}
L654857:steps+=6;
r5=LD(u32,4,(20u+r4),6637655u);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6637659u);r4=p;}
{u32 x=r5,y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6637670u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6637672u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6637678u,6637673u);r4=p;pc=t;goto out;}
L65486e:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1336u+r4),6637678u)))<<0)&255u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967056u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),6637704u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6637708u);
if(((sf^of)|zf))goto L6548dc;
L654892:steps+=4;
r0=LD(u32,4,(12u+r4),6637714u);
r7=LD(u8,1,(17u+r0+(r6<<0)),6637718u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6548ab;
L65489f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(24u+r4),6637727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6548ab;
L6548a5:steps+=2;
{u32 x=LD(u8,1,(0u+r7+(r5<<0)),6637733u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6548be;
L6548ab:steps+=6;
r1=LD(u32,4,(0u+r3),6637739u);
ST(u32,4,(20u+r1),8u,6637741u);
r2=LD(u32,4,(0u+r3),6637748u);
r0=LD(u32,4,(0u+r2),6637750u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6637752u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6637755u,6637753u);r4=p;pc=t;goto out;}
L6548bb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6548be:steps+=8;
r1=LD(u32,4,(28u+r4+(r6<<2)),6637758u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1056u+r4+(r6<<0)),6637762u)))<<0)&255u);
r2=LD(u32,4,(20u+r4),6637769u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(16u+r4),6637776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r7<<2)),r1,6637780u);
ST(u8,1,(0u+r7+(r5<<0)),((r0>>0)&255u),6637783u);
if((sf^of)){if(steps>=X->end){pc=6637714u;goto out_flags;}goto L654892;}
L6548dc:steps+=6;
r1=LD(u32,4,(1316u+r4),6637788u);
{u32 x=LD(u32,4,r4,6637795u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6637796u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6637797u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6637805u,6637800u);r4=p;pc=t;goto out;}
L6548ed:steps+=2;
{u32 x=r4,y=(1308u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6637811u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f654900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6637824u:goto L654900;
case 6637837u:goto L65490d;
case 6637844u:goto L654914;
case 6637846u:goto L654916;
default:goto out_flags;}
L654900:steps+=6;
r0=LD(u32,4,(32u+r7),6637824u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6637827u);r4=p;}
r6=LD(u32,4,(24u+r0),6637828u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6637831u);r4=p;}
r0=LD(u32,4,(12u+r6),6637832u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6637837u,6637835u);r4=p;pc=t;goto out;}
L65490d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654916;
L654914:steps+=2;
{u32 x=LD(u32,4,r4,6637844u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6637845u);r4+=4;goto out;}
L654916:steps+=7;
r1=LD(u32,4,(0u+r6),6637846u);
r2=LD(u32,4,(4u+r6),6637848u);
ST(u32,4,(0u+r7),r1,6637851u);
ST(u32,4,(4u+r7),r2,6637853u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6637858u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6637859u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f654930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6637872u:goto L654930;
case 6637887u:goto L65493f;
case 6637906u:goto L654952;
case 6637909u:goto L654955;
case 6637944u:goto L654978;
case 6637970u:goto L654992;
case 6637975u:goto L654997;
case 6637979u:goto L65499b;
case 6637987u:goto L6549a3;
case 6638003u:goto L6549b3;
case 6638008u:goto L6549b8;
case 6638012u:goto L6549bc;
case 6638023u:goto L6549c7;
case 6638036u:goto L6549d4;
default:goto out_flags;}
L654930:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6637872u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6637873u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6637874u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6637875u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
r5=LD(u32,4,(12u+r7),6637882u);
if(!zf)goto L654955;
L65493f:steps+=7;
r0=LD(u32,4,(32u+r7),6637887u);
r1=LD(u32,4,(0u+r0),6637890u);
ST(u32,4,(20u+r1),40u,6637892u);
r2=LD(u32,4,(0u+r0),6637899u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6637901u);r4=p;}
r0=LD(u32,4,(0u+r2),6637902u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6637906u,6637904u);r4=p;pc=t;goto out;}
L654952:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L654955:steps+=12;
r1=r3;
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=24u;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(20u+r4),6637930u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6637936u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6549c7;
L654978:steps+=9;
r0=LD(u32,4,(0u+r7),6637944u);
r3=r6;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6637957u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r7),6637962u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,6637962u);}
ST(u32,4,(0u+r7),r0,6637966u);
if(!zf)goto L65499b;
L654992:steps+=1;
{u32 t=6637824u,p=r4-4;ST(u32,4,p,6637975u,6637970u);r4=p;pc=t;goto out;}
L654997:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6549d4;
L65499b:steps+=2;
{u32 x=r3,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6549bc;
L6549a3:steps+=6;
r0=LD(u32,4,(0u+r7),6637987u);
ST(u8,1,(0u+r0),0u,6637989u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r7),6637995u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,6637995u);}
ST(u32,4,(0u+r7),r0,6637999u);
if(!zf)goto L6549bc;
L6549b3:steps+=1;
{u32 t=6637824u,p=r4-4;ST(u32,4,p,6638008u,6638003u);r4=p;pc=t;goto out;}
L6549b8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6549d4;
L6549bc:steps+=4;
{u32 x=r5,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r5,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6637944u;goto out_flags;}goto L654978;}
L6549c7:steps+=8;
ST(u32,4,(8u+r7),r6,6638023u);
ST(u32,4,(12u+r7),r5,6638026u);
{u32 x=LD(u32,4,r4,6638029u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6638030u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6638031u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6638034u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6638035u);r4+=4;goto out;}
L6549d4:steps+=6;
{u32 x=LD(u32,4,r4,6638036u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6638037u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6638038u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6638041u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6638042u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6549e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6638048u:goto L6549e0;
case 6638062u:goto L6549ee;
case 6638069u:goto L6549f5;
case 6638070u:goto L6549f6;
default:goto out_flags;}
L6549e0:steps+=4;
{u32 x=127u,p=r4-4;ST(u32,4,p,x,6638048u);r4=p;}
r0=7u;
r1=r6;
{u32 t=6637872u,p=r4-4;ST(u32,4,p,6638062u,6638057u);r4=p;pc=t;goto out;}
L6549ee:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6549f6;
L6549f5:steps+=1;
{pc=LD(u32,4,r4,6638069u);r4+=4;goto out;}
L6549f6:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6638072u);
ST(u32,4,(12u+r6),r0,6638075u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6638080u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f654a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6638096u:goto L654a10;
case 6638119u:goto L654a27;
case 6638124u:goto L654a2c;
case 6638130u:goto L654a32;
case 6638137u:goto L654a39;
case 6638142u:goto L654a3e;
case 6638165u:goto L654a55;
case 6638170u:goto L654a5a;
case 6638174u:goto L654a5e;
case 6638194u:goto L654a72;
case 6638201u:goto L654a79;
case 6638208u:goto L654a80;
case 6638212u:goto L654a84;
case 6638222u:goto L654a8e;
case 6638229u:goto L654a95;
case 6638240u:goto L654aa0;
case 6638254u:goto L654aae;
case 6638262u:goto L654ab6;
case 6638267u:goto L654abb;
case 6638272u:goto L654ac0;
case 6638297u:goto L654ad9;
case 6638304u:goto L654ae0;
case 6638312u:goto L654ae8;
case 6638318u:goto L654aee;
case 6638323u:goto L654af3;
case 6638332u:goto L654afc;
case 6638336u:goto L654b00;
case 6638343u:goto L654b07;
case 6638348u:goto L654b0c;
case 6638371u:goto L654b23;
case 6638376u:goto L654b28;
case 6638380u:goto L654b2c;
case 6638408u:goto L654b48;
case 6638419u:goto L654b53;
case 6638429u:goto L654b5d;
case 6638440u:goto L654b68;
case 6638450u:goto L654b72;
case 6638468u:goto L654b84;
case 6638472u:goto L654b88;
case 6638493u:goto L654b9d;
case 6638504u:goto L654ba8;
default:goto out_flags;}
L654a10:steps+=10;
r0=LD(u32,4,(8u+r4),6638096u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6638100u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6638101u);r4=p;}
r5=LD(u32,4,(24u+r4),6638102u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6638106u);r4=p;}
r6=(u32)(i32)(i16)(LD(u16,2,(0u+r0),6638107u));
{u32 x=r6,y=(LD(u32,4,(24u+r4),6638110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6638114u);r4=p;}
r0=r6;
if(!sf)goto L654a2c;
L654a27:steps+=2;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L654a2c:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654a5a;
L654a32:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(!zf){if(steps>=X->end){pc=6638130u;goto out_flags;}goto L654a32;}
L654a39:steps+=2;
{u32 x=r7,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L654a5a;
L654a3e:steps+=8;
r3=LD(u32,4,(20u+r4),6638142u);
r0=LD(u32,4,(32u+r3),6638146u);
r1=LD(u32,4,(0u+r0),6638149u);
ST(u32,4,(20u+r1),6u,6638151u);
r2=LD(u32,4,(0u+r0),6638158u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6638160u);r4=p;}
r0=LD(u32,4,(0u+r2),6638161u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6638165u,6638163u);r4=p;pc=t;goto out;}
L654a55:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L654a5e;
L654a5a:steps+=1;
r3=LD(u32,4,(20u+r4),6638170u);
L654a5e:steps+=5;
r1=LD(u32,4,(0u+r5+(r7<<2)),6638174u);
r0=(u32)(i32)(i8)(LD(u8,1,(1024u+r7+(r5<<0)),6638178u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6638186u);r4=p;}
r1=r3;
{u32 t=6637872u,p=r4-4;ST(u32,4,p,6638194u,6638189u);r4=p;pc=t;goto out;}
L654a72:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654a80;
L654a79:steps+=6;
{u32 x=LD(u32,4,r4,6638201u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6638202u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6638203u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6638206u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6638207u);r4+=4;goto out;}
L654a80:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654a95;
L654a84:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6638212u);r4=p;}
r0=r7;
r1=r3;
{u32 t=6637872u,p=r4-4;ST(u32,4,p,6638222u,6638217u);r4=p;pc=t;goto out;}
L654a8e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6638201u;goto out_flags;}goto L654a79;}
L654a95:steps+=3;
r0=8030636u;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r0,6638236u);
L654aa0:steps+=5;
r2=LD(u32,4,(0u+r0),6638240u);
r1=LD(u32,4,(24u+r4),6638242u);
r7=(u32)(i32)(i16)(LD(u16,2,(0u+r1+(r2<<1)),6638246u));
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654ab6;
L654aae:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L654b72;
L654ab6:steps+=2;
{u32 x=r6,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L654ae8;
L654abb:steps+=1;
goto L654ac0;
L654ac0:steps+=6;
r1=LD(u32,4,(36u+r4),6638272u);
r2=LD(u32,4,(960u+r1),6638276u);
r0=(u32)(i32)(i8)(LD(u8,1,(1264u+r1),6638282u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6638289u);r4=p;}
r1=r3;
{u32 t=6637872u,p=r4-4;ST(u32,4,p,6638297u,6638292u);r4=p;pc=t;goto out;}
L654ad9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6638201u;goto out_flags;}goto L654a79;}
L654ae0:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6638272u;goto out_flags;}goto L654ac0;}
L654ae8:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r7;
if(!(sf^of))goto L654af3;
L654aee:steps+=2;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L654af3:steps+=3;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=1u;
if(zf)goto L654b28;
L654afc:steps+=1;
r4=(0u+r4);
L654b00:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
if(!zf){if(steps>=X->end){pc=6638336u;goto out_flags;}goto L654b00;}
L654b07:steps+=2;
{u32 x=r3,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L654b28;
L654b0c:steps+=8;
r7=LD(u32,4,(20u+r4),6638348u);
r0=LD(u32,4,(32u+r7),6638352u);
r1=LD(u32,4,(0u+r0),6638355u);
ST(u32,4,(20u+r1),6u,6638357u);
r2=LD(u32,4,(0u+r0),6638364u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6638366u);r4=p;}
r0=LD(u32,4,(0u+r2),6638367u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6638371u,6638369u);r4=p;pc=t;goto out;}
L654b23:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L654b2c;
L654b28:steps+=1;
r7=LD(u32,4,(20u+r4),6638376u);
L654b2c:steps+=8;
r1=LD(u32,4,(36u+r4),6638380u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(u32)(i32)(i8)(LD(u8,1,(1024u+r6+(r1<<0)),6638389u));
r1=LD(u32,4,(0u+r1+(r6<<2)),6638397u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6638400u);r4=p;}
r1=r7;
{u32 t=6637872u,p=r4-4;ST(u32,4,p,6638408u,6638403u);r4=p;pc=t;goto out;}
L654b48:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6638201u;goto out_flags;}goto L654a79;}
L654b53:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6638419u);r4=p;}
r0=r3;
r1=r7;
{u32 t=6637872u,p=r4-4;ST(u32,4,p,6638429u,6638424u);r4=p;pc=t;goto out;}
L654b5d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6638201u;goto out_flags;}goto L654a79;}
L654b68:steps+=3;
r3=LD(u32,4,(20u+r4),6638440u);
r0=LD(u32,4,(32u+r4),6638444u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L654b72:steps+=4;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8030888u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6638458u);
if((sf^of)){if(steps>=X->end){pc=6638240u;goto out_flags;}goto L654aa0;}
L654b84:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L654ba8;
L654b88:steps+=6;
r1=LD(u32,4,(36u+r4),6638472u);
r2=LD(u32,4,(0u+r1),6638476u);
r0=(u32)(i32)(i8)(LD(u8,1,(1024u+r1),6638478u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6638485u);r4=p;}
r1=r3;
{u32 t=6637872u,p=r4-4;ST(u32,4,p,6638493u,6638488u);r4=p;pc=t;goto out;}
L654b9d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6638201u;goto out_flags;}goto L654a79;}
L654ba8:steps+=6;
{u32 x=LD(u32,4,r4,6638504u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6638505u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6638506u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6638509u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6638510u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f654bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6638512u:goto L654bb0;
case 6638528u:goto L654bc0;
case 6638532u:goto L654bc4;
case 6638538u:goto L654bca;
case 6638556u:goto L654bdc;
case 6638561u:goto L654be1;
case 6638565u:goto L654be5;
case 6638582u:goto L654bf6;
case 6638587u:goto L654bfb;
case 6638591u:goto L654bff;
case 6638604u:goto L654c0c;
case 6638608u:goto L654c10;
case 6638631u:goto L654c27;
default:goto out_flags;}
L654bb0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6638512u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6638513u)))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6638517u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6638518u);r4=p;}
r7=r0;
r6=r7;
{u32 t=6638048u,p=r4-4;ST(u32,4,p,6638528u,6638523u);r4=p;pc=t;goto out;}
L654bc0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654bca;
L654bc4:steps+=5;
{u32 x=LD(u32,4,r4,6638532u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6638533u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6638536u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6638537u);r4+=4;goto out;}
L654bca:steps+=7;
r0=LD(u32,4,(0u+r7),6638538u);
ST(u8,1,(0u+r0),255u,6638540u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4u+r7),6638549u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,6638549u);}
ST(u32,4,(0u+r7),r0,6638552u);
if(!zf)goto L654be5;
L654bdc:steps+=1;
{u32 t=6637824u,p=r4-4;ST(u32,4,p,6638561u,6638556u);r4=p;pc=t;goto out;}
L654be1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6638532u;goto out_flags;}goto L654bc4;}
L654be5:steps+=7;
r0=LD(u32,4,(0u+r7),6638565u);
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r0),((r3>>0)&255u),6638570u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r7),6638575u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,6638575u);}
ST(u32,4,(0u+r7),r0,6638578u);
if(!zf)goto L654bff;
L654bf6:steps+=1;
{u32 t=6637824u,p=r4-4;ST(u32,4,p,6638587u,6638582u);r4=p;pc=t;goto out;}
L654bfb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6638532u;goto out_flags;}goto L654bc4;}
L654bff:steps+=4;
r1=LD(u32,4,(32u+r7),6638591u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(228u+r1),6638596u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L654c27;
L654c0c:steps+=2;
r1=(16u+r7);

L654c10:steps+=6;
ST(u32,4,(0u+r1),0u,6638608u);
r2=LD(u32,4,(32u+r7),6638614u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(228u+r2),6638623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6638608u;goto out_flags;}goto L654c10;}
L654c27:steps+=5;
{u32 x=LD(u32,4,r4,6638631u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6638632u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6638635u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6638636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f654c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6638640u:goto L654c30;
case 6638726u:goto L654c86;
case 6638732u:goto L654c8c;
case 6638745u:goto L654c99;
case 6638752u:goto L654ca0;
case 6638758u:goto L654ca6;
case 6638770u:goto L654cb2;
case 6638784u:goto L654cc0;
case 6638839u:goto L654cf7;
case 6638850u:goto L654d02;
case 6638879u:goto L654d1f;
case 6638950u:goto L654d66;
case 6638956u:goto L654d6c;
case 6638971u:goto L654d7b;
case 6638975u:goto L654d7f;
case 6638985u:goto L654d89;
default:goto out_flags;}
L654c30:steps+=25;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6638643u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6638644u);r4=p;}
r7=LD(u32,4,(48u+r4),6638645u);
{u32 x=LD(u32,4,(188u+r7),6638649u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(348u+r7),6638656u);
r0=LD(u32,4,(24u+r7),6638662u);
r1=LD(u32,4,(0u+r0),6638665u);
r2=LD(u32,4,(4u+r0),6638667u);
r0=LD(u32,4,(12u+r6),6638670u);
ST(u32,4,(8u+r4),r1,6638673u);
r1=LD(u32,4,(16u+r6),6638677u);
ST(u32,4,(12u+r4),r2,6638680u);
r2=LD(u32,4,(20u+r6),6638684u);
ST(u32,4,(16u+r4),r0,6638687u);
r0=LD(u32,4,(24u+r6),6638691u);
ST(u32,4,(20u+r4),r1,6638694u);
r1=LD(u32,4,(28u+r6),6638698u);
ST(u32,4,(24u+r4),r2,6638701u);
r2=LD(u32,4,(32u+r6),6638705u);
ST(u32,4,(28u+r4),r0,6638708u);
ST(u32,4,(32u+r4),r1,6638712u);
ST(u32,4,(36u+r4),r2,6638716u);
ST(u32,4,(40u+r4),r7,6638720u);
if(zf)goto L654ca6;
L654c86:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6638726u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654ca6;
L654c8c:steps+=4;
r0=LD(u32,4,(40u+r6),6638732u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6638735u);r4=p;}
r0=(12u+r4);
{u32 t=6638512u,p=r4-4;ST(u32,4,p,6638745u,6638740u);r4=p;pc=t;goto out;}
L654c99:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654ca6;
L654ca0:steps+=4;
{u32 x=LD(u32,4,r4,6638752u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6638753u);r4+=4;r6=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6638757u);r4+=4;goto out;}
L654ca6:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6638758u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(256u+r7),6638761u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6638767u);r4=p;}
if(((sf^of)|zf))goto L654d1f;
L654cb2:steps+=3;
r1=(260u+r7);
ST(u32,4,(56u+r4),r1,6638776u);
r4=(0u+r4);
L654cc0:steps+=18;
r2=LD(u32,4,(56u+r4),6638784u);
r0=LD(u32,4,(0u+r2),6638788u);
r1=LD(u32,4,(232u+r7+(r0<<2)),6638790u);
r5=(32u+r4+(r0<<2));
r0=LD(u32,4,(24u+r1),6638801u);
r2=LD(u32,4,(60u+r6+(r0<<2)),6638804u);
r0=LD(u32,4,(20u+r1),6638808u);
r1=LD(u32,4,(44u+r6+(r0<<2)),6638811u);
r0=LD(u32,4,(60u+r4),6638815u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6638819u);r4=p;}
r2=LD(u32,4,(0u+r5),6638820u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6638823u);r4=p;}
r1=LD(u32,4,(0u+r0+(r3<<2)),6638824u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6638827u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6638828u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6638833u);r4=p;}
{u32 t=6638096u,p=r4-4;ST(u32,4,p,6638839u,6638834u);r4=p;pc=t;goto out;}
L654cf7:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654d89;
L654d02:steps+=8;
r0=LD(u32,4,(60u+r4),6638850u);
r1=LD(u32,4,(0u+r0+(r3<<2)),6638854u);
r2=(u32)(i32)(i16)(LD(u16,2,(0u+r1),6638857u));
{u32 x=LD(u32,4,(56u+r4),6638860u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6638860u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(256u+r7),6638868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r5),r2,6638874u);
if((sf^of)){if(steps>=X->end){pc=6638784u;goto out_flags;}goto L654cc0;}
L654d1f:steps+=21;
r0=LD(u32,4,(24u+r7),6638879u);
r1=LD(u32,4,(16u+r4),6638882u);
ST(u32,4,(0u+r0),r1,6638886u);
r2=LD(u32,4,(24u+r7),6638888u);
r0=LD(u32,4,(20u+r4),6638891u);
r1=LD(u32,4,(24u+r4),6638895u);
ST(u32,4,(4u+r2),r0,6638899u);
r2=LD(u32,4,(28u+r4),6638902u);
r0=LD(u32,4,(32u+r4),6638906u);
ST(u32,4,(12u+r6),r1,6638910u);
r1=LD(u32,4,(36u+r4),6638913u);
ST(u32,4,(16u+r6),r2,6638917u);
r2=LD(u32,4,(40u+r4),6638920u);
ST(u32,4,(20u+r6),r0,6638924u);
r0=LD(u32,4,(44u+r4),6638927u);
ST(u32,4,(24u+r6),r1,6638931u);
ST(u32,4,(28u+r6),r2,6638934u);
ST(u32,4,(32u+r6),r0,6638937u);
r7=LD(u32,4,(188u+r7),6638940u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654d7f;
L654d66:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6638950u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654d7b;
L654d6c:steps+=5;
r1=LD(u32,4,(40u+r6),6638956u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r6),r7,6638965u);
ST(u32,4,(40u+r6),r1,6638968u);
L654d7b:steps+=1;
{u32 x=LD(u32,4,(36u+r6),6638971u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r6),z,6638971u);}
L654d7f:steps+=7;
{u32 x=LD(u32,4,r4,6638975u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6638976u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6638977u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6638980u);r4+=4;r6=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6638984u);r4+=4;goto out;}
L654d89:steps+=7;
{u32 x=LD(u32,4,r4,6638985u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6638986u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6638987u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6638990u);r4+=4;r6=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6638994u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f654da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6639008u:goto L654da0;
case 6639095u:goto L654df7;
case 6639099u:goto L654dfb;
case 6639115u:goto L654e0b;
case 6639118u:goto L654e0e;
default:goto out_flags;}
L654da0:steps+=26;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6639011u);r4=p;}
r3=LD(u32,4,(44u+r4),6639012u);
r0=LD(u32,4,(24u+r3),6639016u);
r1=LD(u32,4,(0u+r0),6639019u);
r2=LD(u32,4,(4u+r0),6639021u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6639024u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6639025u);r4=p;}
r7=LD(u32,4,(348u+r3),6639026u);
r0=LD(u32,4,(12u+r7),6639032u);
ST(u32,4,(12u+r4),r1,6639035u);
r1=LD(u32,4,(16u+r7),6639039u);
ST(u32,4,(16u+r4),r2,6639042u);
r2=LD(u32,4,(20u+r7),6639046u);
ST(u32,4,(20u+r4),r0,6639049u);
r0=LD(u32,4,(24u+r7),6639053u);
ST(u32,4,(24u+r4),r1,6639056u);
r1=LD(u32,4,(28u+r7),6639060u);
ST(u32,4,(28u+r4),r2,6639063u);
r2=LD(u32,4,(32u+r7),6639067u);
r6=(12u+r4);
ST(u32,4,(32u+r4),r0,6639074u);
ST(u32,4,(36u+r4),r1,6639078u);
ST(u32,4,(40u+r4),r2,6639082u);
ST(u32,4,(44u+r4),r3,6639086u);
{u32 t=6638048u,p=r4-4;ST(u32,4,p,6639095u,6639090u);r4=p;pc=t;goto out;}
L654df7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654e0e;
L654dfb:steps+=6;
r0=LD(u32,4,(0u+r3),6639099u);
ST(u32,4,(20u+r0),24u,6639101u);
r1=LD(u32,4,(0u+r3),6639108u);
r2=LD(u32,4,(0u+r1),6639110u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6639112u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6639115u,6639113u);r4=p;pc=t;goto out;}
L654e0b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L654e0e:steps+=23;
r0=LD(u32,4,(24u+r3),6639118u);
r1=LD(u32,4,(12u+r4),6639121u);
ST(u32,4,(0u+r0),r1,6639125u);
r2=LD(u32,4,(24u+r3),6639127u);
r0=LD(u32,4,(16u+r4),6639130u);
r1=LD(u32,4,(20u+r4),6639134u);
ST(u32,4,(4u+r2),r0,6639138u);
r2=LD(u32,4,(24u+r4),6639141u);
r0=LD(u32,4,(28u+r4),6639145u);
ST(u32,4,(12u+r7),r1,6639149u);
r1=LD(u32,4,(32u+r4),6639152u);
ST(u32,4,(16u+r7),r2,6639156u);
r2=LD(u32,4,(36u+r4),6639159u);
ST(u32,4,(20u+r7),r0,6639163u);
r0=LD(u32,4,(40u+r4),6639166u);
ST(u32,4,(24u+r7),r1,6639170u);
ST(u32,4,(28u+r7),r2,6639173u);
ST(u32,4,(32u+r7),r0,6639176u);
{u32 x=LD(u32,4,r4,6639179u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6639180u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6639181u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6639185u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f654e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6639200u:goto L654e60;
case 6639218u:goto L654e72;
case 6639220u:goto L654e74;
case 6639226u:goto L654e7a;
case 6639232u:goto L654e80;
case 6639239u:goto L654e87;
case 6639244u:goto L654e8c;
case 6639264u:goto L654ea0;
case 6639267u:goto L654ea3;
case 6639280u:goto L654eb0;
case 6639295u:goto L654ebf;
case 6639300u:goto L654ec4;
case 6639305u:goto L654ec9;
case 6639337u:goto L654ee9;
case 6639341u:goto L654eed;
case 6639343u:goto L654eef;
case 6639352u:goto L654ef8;
case 6639359u:goto L654eff;
case 6639364u:goto L654f04;
case 6639384u:goto L654f18;
case 6639387u:goto L654f1b;
case 6639401u:goto L654f29;
case 6639416u:goto L654f38;
case 6639423u:goto L654f3f;
case 6639426u:goto L654f42;
default:goto out_flags;}
L654e60:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6639200u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6639201u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6639202u);r4=p;}
r7=r0;
r0=LD(u32,4,(20u+r4),6639205u);
r0=(u32)(i32)(i16)(LD(u16,2,(0u+r0),6639209u));
{u32 x=r0,y=(LD(u32,4,(24u+r4),6639212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L654e74;
L654e72:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L654e74:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654ea3;
L654e7a:steps+=1;
r3=(0u+r3);
L654e80:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(!zf){if(steps>=X->end){pc=6639232u;goto out_flags;}goto L654e80;}
L654e87:steps+=2;
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L654ea3;
L654e8c:steps+=7;
r0=LD(u32,4,(16u+r4),6639244u);
r1=LD(u32,4,(0u+r0),6639248u);
ST(u32,4,(20u+r1),6u,6639250u);
r2=LD(u32,4,(0u+r0),6639257u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6639259u);r4=p;}
r0=LD(u32,4,(0u+r2),6639260u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6639264u,6639262u);r4=p;pc=t;goto out;}
L654ea0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L654ea3:steps+=4;
{u32 x=LD(u32,4,(0u+r7+(r6<<2)),6639267u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7+(r6<<2)),z,6639267u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=8030636u;
r7=r7;
L654eb0:steps+=5;
r1=LD(u32,4,(0u+r5),6639280u);
r2=LD(u32,4,(20u+r4),6639283u);
r1=(u32)(i32)(i16)(LD(u16,2,(0u+r2+(r1<<1)),6639287u));
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654ec4;
L654ebf:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L654f29;
L654ec4:steps+=2;
{u32 x=r6,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L654ee9;
L654ec9:steps+=10;
r2=LD(u32,4,(960u+r3),6639305u);
r0=(4294967280u+r6);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(960u+r3),r2,6639331u);
L654ee9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L654eef;
L654eed:steps+=1;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L654eef:steps+=3;
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=1u;
if(zf)goto L654f1b;
L654ef8:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf){if(steps>=X->end){pc=6639352u;goto out_flags;}goto L654ef8;}
L654eff:steps+=2;
{u32 x=r7,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L654f1b;
L654f04:steps+=7;
r0=LD(u32,4,(16u+r4),6639364u);
r1=LD(u32,4,(0u+r0),6639368u);
ST(u32,4,(20u+r1),6u,6639370u);
r2=LD(u32,4,(0u+r0),6639377u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6639379u);r4=p;}
r0=LD(u32,4,(0u+r2),6639380u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6639384u,6639382u);r4=p;pc=t;goto out;}
L654f18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L654f1b:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r3+(r6<<2)),6639392u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3+(r6<<2)),z,6639392u);}
r0=(0u+r3+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L654f29:steps+=3;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(8030888u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6639280u;goto out_flags;}goto L654eb0;}
L654f38:steps+=5;
{u32 x=LD(u32,4,r4,6639416u);r4+=4;r7=x;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6639419u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6639420u);r4+=4;r5=x;}
if(((sf^of)|zf))goto L654f42;
L654f3f:steps+=1;
{u32 x=LD(u32,4,(0u+r3),6639423u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6639423u);}
L654f42:steps+=1;
{pc=LD(u32,4,r4,6639426u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f654f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6639440u:goto L654f50;
case 6639463u:goto L654f67;
case 6639469u:goto L654f6d;
case 6639479u:goto L654f77;
case 6639488u:goto L654f80;
case 6639508u:goto L654f94;
case 6639517u:goto L654f9d;
case 6639521u:goto L654fa1;
case 6639531u:goto L654fab;
case 6639552u:goto L654fc0;
case 6639602u:goto L654ff2;
case 6639639u:goto L655017;
case 6639640u:goto L655018;
default:goto out_flags;}
L654f50:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6639440u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6639441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6639442u);r4=p;}
r6=LD(u32,4,(16u+r4),6639443u);
{u32 x=LD(u32,4,(188u+r6),6639447u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6639454u);r4=p;}
r7=LD(u32,4,(348u+r6),6639455u);
if(zf)goto L654fa1;
L654f67:steps+=2;
{u32 x=LD(u32,4,(36u+r7),6639463u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654f9d;
L654f6d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(228u+r6),6639471u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L654f94;
L654f77:steps+=2;
r1=(20u+r7);
r3=(0u+r3);
L654f80:steps+=5;
ST(u32,4,(0u+r1),0u,6639488u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(228u+r6),6639500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6639488u;goto out_flags;}goto L654f80;}
L654f94:steps+=2;
r0=LD(u32,4,(188u+r6),6639508u);
ST(u32,4,(36u+r7),r0,6639514u);
L654f9d:steps+=1;
{u32 x=LD(u32,4,(36u+r7),6639517u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,6639517u);}
L654fa1:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(256u+r6),6639523u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L655018;
L654fab:steps+=4;
r1=(260u+r6);
ST(u32,4,(20u+r4),r1,6639537u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6639541u);r4=p;}
goto L654fc0;
L654fc0:steps+=15;
r2=LD(u32,4,(24u+r4),6639552u);
r1=LD(u32,4,(0u+r2),6639556u);
r0=LD(u32,4,(232u+r6+(r1<<2)),6639558u);
r2=LD(u32,4,(24u+r0),6639565u);
r0=LD(u32,4,(20u+r0),6639568u);
r3=LD(u32,4,(92u+r7+(r2<<2)),6639571u);
r0=LD(u32,4,(76u+r7+(r0<<2)),6639575u);
ST(u32,4,(16u+r4),r1,6639579u);
r1=LD(u32,4,(20u+r7+(r1<<2)),6639583u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6639587u);r4=p;}
r1=LD(u32,4,(32u+r4),6639588u);
r1=LD(u32,4,(0u+r1+(r5<<2)),6639592u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6639595u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6639596u);r4=p;}
{u32 t=6639200u,p=r4-4;ST(u32,4,p,6639602u,6639597u);r4=p;pc=t;goto out;}
L654ff2:steps+=10;
r2=LD(u32,4,(40u+r4),6639602u);
r0=LD(u32,4,(0u+r2+(r5<<2)),6639606u);
r1=(u32)(i32)(i16)(LD(u16,2,(0u+r0),6639609u));
r2=LD(u32,4,(28u+r4),6639612u);
{u32 x=LD(u32,4,(36u+r4),6639616u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6639616u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r7+(r2<<2)),r1,6639627u);
{u32 x=r5,y=(LD(u32,4,(256u+r6),6639631u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6639552u;goto out_flags;}goto L654fc0;}
L655017:steps+=1;
{u32 x=LD(u32,4,r4,6639639u);r4+=4;r3=x;}
L655018:steps+=6;
{u32 x=LD(u32,4,r4,6639640u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6639641u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6639644u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6639645u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6639646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f655020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6639648u:goto L655020;
case 6639770u:goto L65509a;
case 6639808u:goto L6550c0;
case 6639824u:goto L6550d0;
case 6639831u:goto L6550d7;
case 6639835u:goto L6550db;
case 6639839u:goto L6550df;
case 6639849u:goto L6550e9;
case 6639859u:goto L6550f3;
case 6639866u:goto L6550fa;
case 6639870u:goto L6550fe;
case 6639874u:goto L655102;
case 6639878u:goto L655106;
case 6639888u:goto L655110;
case 6639896u:goto L655118;
case 6639930u:goto L65513a;
case 6639936u:goto L655140;
case 6639959u:goto L655157;
case 6639991u:goto L655177;
case 6640000u:goto L655180;
case 6640023u:goto L655197;
case 6640028u:goto L65519c;
case 6640035u:goto L6551a3;
case 6640043u:goto L6551ab;
case 6640048u:goto L6551b0;
case 6640064u:goto L6551c0;
case 6640067u:goto L6551c3;
case 6640082u:goto L6551d2;
case 6640092u:goto L6551dc;
case 6640112u:goto L6551f0;
case 6640122u:goto L6551fa;
case 6640128u:goto L655200;
case 6640140u:goto L65520c;
case 6640144u:goto L655210;
case 6640156u:goto L65521c;
case 6640205u:goto L65524d;
case 6640211u:goto L655253;
case 6640221u:goto L65525d;
case 6640224u:goto L655260;
case 6640236u:goto L65526c;
case 6640308u:goto L6552b4;
case 6640310u:goto L6552b6;
case 6640316u:goto L6552bc;
case 6640322u:goto L6552c2;
case 6640331u:goto L6552cb;
case 6640338u:goto L6552d2;
case 6640363u:goto L6552eb;
default:goto out_flags;}
L655020:steps+=27;
{u32 x=r4,y=(2104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6639654u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(2100u+r4),r0,6639661u);
r0=LD(u32,4,(2108u+r4),6639668u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6639675u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6639676u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6639677u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6639678u);r4=p;}
ST(u32,4,(20u+r4),r0,6639679u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1028u,p=r4-4;ST(u32,4,p,x,6639685u);r4=p;}
r3=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6639692u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6639697u);r4=p;}
ST(u32,4,(28u+r4),r1,6639698u);
ST(u32,4,(2092u+r4),r0,6639702u);
ST(u32,4,(2096u+r4),r0,6639709u);
ST(u32,4,(2100u+r4),r0,6639716u);
ST(u32,4,(2104u+r4),r0,6639723u);
ST(u32,4,(2108u+r4),r0,6639730u);
ST(u32,4,(2112u+r4),r0,6639737u);
ST(u32,4,(2116u+r4),r0,6639744u);
ST(u32,4,(2120u+r4),r0,6639751u);
ST(u8,1,(2124u+r4),((r0>>0)&255u),6639758u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6639770u,6639765u);r4=p;pc=t;goto out;}
L65509a:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=257u;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(1052u+r4);
r5=1u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6639793u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6639793u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(1024u+r3),r5,6639795u);
r4=(0u+r4);
L6550c0:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1000000000u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=(0u+r3);
L6550d0:steps+=3;
r2=LD(u32,4,(0u+r3+(r1<<2)),6639824u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6550df;
L6550d7:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6550df;
L6550db:steps+=2;
r6=r2;
r0=r1;
L6550df:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6639824u;goto out_flags;}goto L6550d0;}
L6550e9:steps+=3;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=1000000000u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6550f3:steps+=3;
r6=LD(u32,4,(0u+r3+(r1<<2)),6639859u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655106;
L6550fa:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L655106;
L6550fe:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655106;
L655102:steps+=2;
r7=r6;
r2=r1;
L655106:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6639859u;goto out_flags;}goto L6550f3;}
L655110:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L65519c;
L655118:steps+=7;
r1=LD(u32,4,(0u+r3+(r2<<2)),6639896u);
{u32 x=LD(u32,4,(0u+r3+(r0<<2)),6639899u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3+(r0<<2)),z,6639899u);}
{u32 x=LD(u32,4,(24u+r4+(r0<<2)),6639902u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4+(r0<<2)),z,6639902u);}
{u32 x=LD(u32,4,(1052u+r4+(r0<<2)),6639906u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(1052u+r4+(r0<<2));
ST(u32,4,(0u+r3+(r2<<2)),0u,6639921u);
if((sf^of))goto L655157;
L65513a:steps+=1;
r3=(0u+r3);
L655140:steps+=5;
r0=LD(u32,4,(0u+r1),6639936u);
{u32 x=LD(u32,4,(24u+r4+(r0<<2)),6639938u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4+(r0<<2)),z,6639938u);}
{u32 x=LD(u32,4,(1052u+r4+(r0<<2)),6639942u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(1052u+r4+(r0<<2));
if(!(sf^of)){if(steps>=X->end){pc=6639936u;goto out_flags;}goto L655140;}
L655157:steps+=5;
{u32 x=LD(u32,4,(24u+r4+(r2<<2)),6639959u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4+(r2<<2)),z,6639959u);}
ST(u32,4,(1052u+r4+(r0<<2)),r2,6639963u);
{u32 x=LD(u32,4,(1052u+r4+(r2<<2)),6639970u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(1052u+r4+(r2<<2));
if((sf^of)){if(steps>=X->end){pc=6639808u;goto out_flags;}goto L6550c0;}
L655177:steps+=1;
goto L655180;
L655180:steps+=5;
r0=LD(u32,4,(0u+r0),6640000u);
{u32 x=LD(u32,4,(24u+r4+(r0<<2)),6640002u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4+(r0<<2)),z,6640002u);}
{u32 x=LD(u32,4,(1052u+r4+(r0<<2)),6640006u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(1052u+r4+(r0<<2));
if(!(sf^of)){if(steps>=X->end){pc=6640000u;goto out_flags;}goto L655180;}
L655197:steps+=1;
{if(steps>=X->end){pc=6639808u;goto out_flags;}goto L6550c0;}
L65519c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=39u;
L6551a3:steps+=3;
r6=LD(u32,4,(24u+r4+(r7<<2)),6640035u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6551d2;
L6551ab:steps+=2;
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6551c3;
L6551b0:steps+=7;
r0=LD(u32,4,(20u+r4),6640048u);
r2=LD(u32,4,(0u+r0),6640052u);
ST(u32,4,(20u+r2),r3,6640054u);
r1=LD(u32,4,(0u+r0),6640057u);
r2=LD(u32,4,(0u+r1),6640059u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6640061u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6640064u,6640062u);r4=p;pc=t;goto out;}
L6551c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6551c3:steps+=2;
{u32 x=LD(u8,1,(2080u+r4+(r6<<0)),6640067u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2080u+r4+(r6<<0)),z,6640067u);}
r0=(2080u+r4+(r6<<0));
L6551d2:steps+=3;
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6640035u;goto out_flags;}goto L6551a3;}
L6551dc:steps+=4;
r6=16u;
r1=30u;
r2=r6;
goto L6551f0;
L6551f0:steps+=2;
{u32 x=LD(u8,1,(2082u+r4+(r1<<0)),6640112u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65524d;
L6551fa:steps+=1;
r3=(0u+r3);
L655200:steps+=3;
{u32 x=LD(u8,1,(2080u+r4+(r1<<0)),6640128u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!zf)goto L65521c;
L65520c:steps+=1;
r4=(0u+r4);
L655210:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(2080u+r4+(r0<<0)),6640146u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6640144u;goto out_flags;}goto L655210;}
L65521c:steps+=7;
{u32 x=LD(u8,1,(2082u+r4+(r1<<0)),6640156u),y=(254u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2082u+r4+(r1<<0)),z,6640156u);}
{u32 x=LD(u8,1,(2081u+r4+(r1<<0)),6640164u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2081u+r4+(r1<<0)),z,6640164u);}
{u32 x=LD(u8,1,(2081u+r4+(r0<<0)),6640172u),y=(2u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2081u+r4+(r0<<0)),z,6640172u);}
{u32 x=LD(u8,1,(2080u+r4+(r0<<0)),6640180u),y=(255u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2080u+r4+(r0<<0)),z,6640180u);}
{u32 x=LD(u8,1,(2082u+r4+(r1<<0)),6640188u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(2080u+r4+(r0<<0));
if(!(cf|zf)){if(steps>=X->end){pc=6640128u;goto out_flags;}goto L655200;}
L65524d:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6640112u;goto out_flags;}goto L6551f0;}
L655253:steps+=2;
{u32 x=LD(u8,1,(2096u+r4),6640211u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65526c;
L65525d:steps+=1;
r1=(0u+r1);
L655260:steps+=3;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(2080u+r4+(r2<<0)),6640226u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6640224u;goto out_flags;}goto L655260;}
L65526c:steps+=15;
{u32 x=LD(u8,1,(2080u+r4+(r2<<0)),6640236u),y=(255u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2080u+r4+(r2<<0)),z,6640236u);}
r6=LD(u32,4,(16u+r4),6640244u);
r1=LD(u32,4,(2084u+r4),6640248u);
r0=(2080u+r4+(r2<<0));
r0=LD(u32,4,(2080u+r4),6640262u);
r2=LD(u32,4,(2088u+r4),6640269u);
ST(u32,4,(0u+r6),r0,6640276u);
r0=LD(u32,4,(2092u+r4),6640278u);
ST(u32,4,(4u+r6),r1,6640285u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(2096u+r4),6640288u)))<<0)&255u);
ST(u32,4,(8u+r6),r2,6640295u);
ST(u32,4,(12u+r6),r0,6640298u);
ST(u8,1,(16u+r6),((r1>>0)&255u),6640301u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r5;
L6552b4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6552b6:steps+=2;
{u32 x=LD(u32,4,(24u+r4+(r0<<2)),6640310u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6552c2;
L6552bc:steps+=2;
ST(u8,1,(17u+r6+(r1<<0)),((r0>>0)&255u),6640316u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6552c2:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6640310u;goto out_flags;}goto L6552b6;}
L6552cb:steps+=3;
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6640308u;goto out_flags;}goto L6552b4;}
L6552d2:steps+=8;
r1=LD(u32,4,(2116u+r4),6640338u);
{u32 x=LD(u32,4,r4,6640345u);r4+=4;r7=x;}
ST(u8,1,(273u+r6),0u,6640346u);
{u32 x=LD(u32,4,r4,6640353u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6640354u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6640355u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6640363u,6640358u);r4=p;pc=t;goto out;}
L6552eb:steps+=2;
{u32 x=r4,y=(2104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6640369u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f655300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6640384u:goto L655300;
case 6640428u:goto L65532c;
case 6640448u:goto L655340;
case 6640471u:goto L655357;
case 6640478u:goto L65535e;
case 6640485u:goto L655365;
case 6640489u:goto L655369;
case 6640507u:goto L65537b;
case 6640513u:goto L655381;
case 6640524u:goto L65538c;
case 6640531u:goto L655393;
case 6640538u:goto L65539a;
case 6640542u:goto L65539e;
case 6640560u:goto L6553b0;
case 6640566u:goto L6553b6;
case 6640594u:goto L6553d2;
case 6640597u:goto L6553d5;
default:goto out_flags;}
L655300:steps+=11;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6640387u);r4=p;}
r6=LD(u32,4,(24u+r4),6640388u);
r0=LD(u32,4,(348u+r6),6640392u);
ST(u32,4,(4u+r4),r0,6640398u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(228u+r6),6640404u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6640410u);
ST(u32,4,(16u+r4),r0,6640414u);
ST(u32,4,(8u+r4),r0,6640418u);
if(((sf^of)|zf))goto L6553d5;
L65532c:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6640428u);r4=p;}
r1=(232u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6640435u);r4=p;}
ST(u32,4,(32u+r4),r1,6640436u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6640440u);r4=p;}
r4=(0u+r4);
L655340:steps+=7;
r2=LD(u32,4,(36u+r4),6640448u);
r0=LD(u32,4,(0u+r2),6640452u);
r7=LD(u32,4,(20u+r0),6640454u);
{u32 x=LD(u8,1,(24u+r4+(r7<<0)),6640457u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(24u+r0),6640462u);
r3=(24u+r4+(r7<<0));
if(!zf)goto L655381;
L655357:steps+=2;
{u32 x=LD(u32,4,(88u+r6+(r7<<2)),6640471u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655369;
L65535e:steps+=2;
r0=r6;
{u32 t=6523856u,p=r4-4;ST(u32,4,p,6640485u,6640480u);r4=p;pc=t;goto out;}
L655365:steps+=1;
ST(u32,4,(88u+r6+(r7<<2)),r0,6640485u);
L655369:steps+=5;
r0=LD(u32,4,(16u+r4),6640489u);
r2=LD(u32,4,(76u+r0+(r7<<2)),6640493u);
r1=LD(u32,4,(88u+r6+(r7<<2)),6640497u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6640501u);r4=p;}
{u32 t=6639648u,p=r4-4;ST(u32,4,p,6640507u,6640502u);r4=p;pc=t;goto out;}
L65537b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(0u+r3),1u,6640510u);
L655381:steps+=3;
{u32 x=LD(u8,1,(28u+r4+(r5<<0)),6640513u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=(28u+r4+(r5<<0));
if(!zf)goto L6553b6;
L65538c:steps+=2;
{u32 x=LD(u32,4,(104u+r6+(r5<<2)),6640524u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65539e;
L655393:steps+=2;
r0=r6;
{u32 t=6523856u,p=r4-4;ST(u32,4,p,6640538u,6640533u);r4=p;pc=t;goto out;}
L65539a:steps+=1;
ST(u32,4,(104u+r6+(r5<<2)),r0,6640538u);
L65539e:steps+=5;
r1=LD(u32,4,(16u+r4),6640542u);
r2=LD(u32,4,(92u+r1+(r5<<2)),6640546u);
r1=LD(u32,4,(104u+r6+(r5<<2)),6640550u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6640554u);r4=p;}
{u32 t=6639648u,p=r4-4;ST(u32,4,p,6640560u,6640555u);r4=p;pc=t;goto out;}
L6553b0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(0u+r7),1u,6640563u);
L6553b6:steps+=6;
r0=LD(u32,4,(20u+r4),6640566u);
{u32 x=LD(u32,4,(36u+r4),6640570u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6640570u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(228u+r6),6640578u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6640584u);
if((sf^of)){if(steps>=X->end){pc=6640448u;goto out_flags;}goto L655340;}
L6553d2:steps+=3;
{u32 x=LD(u32,4,r4,6640594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6640595u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6640596u);r4+=4;r3=x;}
L6553d5:steps+=3;
{u32 x=LD(u32,4,r4,6640597u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6640601u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6553e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6640608u:goto L6553e0;
case 6640620u:goto L6553ec;
default:goto out_flags;}
L6553e0:steps+=6;
r0=LD(u32,4,(4u+r6),6640608u);
r1=LD(u32,4,(0u+r0),6640611u);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,6640613u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6640615u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6640617u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6640620u,6640618u);r4=p;pc=t;goto out;}
L6553ec:steps+=21;
ST(u32,4,(348u+r6),r0,6640620u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),6636896u,6640628u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r0),r1,6640637u);
ST(u32,4,(44u+r0),r1,6640640u);
ST(u32,4,(92u+r0),r1,6640643u);
ST(u32,4,(76u+r0),r1,6640646u);
ST(u32,4,(64u+r0),r1,6640649u);
ST(u32,4,(48u+r0),r1,6640652u);
ST(u32,4,(96u+r0),r1,6640655u);
ST(u32,4,(80u+r0),r1,6640658u);
ST(u32,4,(68u+r0),r1,6640661u);
ST(u32,4,(52u+r0),r1,6640664u);
ST(u32,4,(100u+r0),r1,6640667u);
ST(u32,4,(84u+r0),r1,6640670u);
ST(u32,4,(72u+r0),r1,6640673u);
ST(u32,4,(56u+r0),r1,6640676u);
ST(u32,4,(104u+r0),r1,6640679u);
ST(u32,4,(88u+r0),r1,6640682u);
{pc=LD(u32,4,r4,6640685u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f655430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6640688u:goto L655430;
case 6640697u:goto L655439;
case 6640710u:goto L655446;
case 6640716u:goto L65544c;
case 6640719u:goto L65544f;
default:goto out_flags;}
L655430:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6640688u);r4=p;}
r6=LD(u32,4,(8u+r4),6640689u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65544f;
L655439:steps+=4;
{u32 x=1300u,p=r4-4;ST(u32,4,p,x,6640697u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6640702u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6640704u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6640710u,6640705u);r4=p;pc=t;goto out;}
L655446:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6640710u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6640716u,6640711u);r4=p;pc=t;goto out;}
L65544c:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65544f:steps+=2;
{u32 x=LD(u32,4,r4,6640719u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6640720u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f655460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6640736u:goto L655460;
case 6640749u:goto L65546d;
case 6640757u:goto L655475;
case 6640769u:goto L655481;
case 6640777u:goto L655489;
case 6640780u:goto L65548c;
case 6640788u:goto L655494;
case 6640797u:goto L65549d;
case 6640807u:goto L6554a7;
case 6640819u:goto L6554b3;
case 6640830u:goto L6554be;
case 6640839u:goto L6554c7;
case 6640873u:goto L6554e9;
case 6640877u:goto L6554ed;
default:goto out_flags;}
L655460:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6640736u);r4=p;}
r6=LD(u32,4,(8u+r4),6640737u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6554ed;
L65546d:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6640749u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r6),6640752u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L655494;
L655475:steps+=4;
r0=LD(u32,4,(24u+r6),6640757u);
{u32 x=LD(u32,4,(0u+r0+(r7<<2)),6640760u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r7<<2));
if(zf)goto L65548c;
L655481:steps+=3;
r1=LD(u32,4,(0u+r0),6640769u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6640771u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6640777u,6640772u);r4=p;pc=t;goto out;}
L655489:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65548c:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),6640783u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6640757u;goto out_flags;}goto L655475;}
L655494:steps+=3;
r2=LD(u32,4,(24u+r6),6640788u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6640791u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6640797u,6640792u);r4=p;pc=t;goto out;}
L65549d:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r6),6640802u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6554be;
L6554a7:steps+=4;
r0=LD(u32,4,(32u+r6),6640807u);
r1=LD(u32,4,(0u+r0+(r7<<2)),6640810u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6640813u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6640819u,6640814u);r4=p;pc=t;goto out;}
L6554b3:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(28u+r6),6640825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6640807u;goto out_flags;}goto L6554a7;}
L6554be:steps+=3;
r2=LD(u32,4,(32u+r6),6640830u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6640833u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6640839u,6640834u);r4=p;pc=t;goto out;}
L6554c7:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6640841u);
ST(u32,4,(4u+r6),r0,6640843u);
ST(u32,4,(8u+r6),r0,6640846u);
ST(u32,4,(12u+r6),r0,6640849u);
ST(u32,4,(16u+r6),r0,6640852u);
ST(u32,4,(20u+r6),r0,6640855u);
ST(u32,4,(24u+r6),r0,6640858u);
ST(u32,4,(28u+r6),r0,6640861u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6640864u);r4=p;}
ST(u32,4,(32u+r6),r0,6640865u);
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6640873u,6640868u);r4=p;pc=t;goto out;}
L6554e9:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6640876u);r4+=4;r7=x;}
L6554ed:steps+=2;
{u32 x=LD(u32,4,r4,6640877u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6640878u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6554f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6640880u:goto L6554f0;
case 6640886u:goto L6554f6;
case 6640893u:goto L6554fd;
default:goto out_flags;}
L6554f0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6554fd;
L6554f6:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf){if(steps>=X->end){pc=6640886u;goto out_flags;}goto L6554f6;}
L6554fd:steps+=1;
{pc=LD(u32,4,r4,6640893u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f655500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6640896u:goto L655500;
case 6640902u:goto L655506;
case 6640913u:goto L655511;
default:goto out_flags;}
L655500:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655511;
L655506:steps+=5;
r2=r1;
{u32 x=r2,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf){if(steps>=X->end){pc=6640902u;goto out_flags;}goto L655506;}
L655511:steps+=1;
{pc=LD(u32,4,r4,6640913u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f655520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6640928u:goto L655520;
case 6640953u:goto L655539;
case 6640983u:goto L655557;
case 6640995u:goto L655563;
case 6641008u:goto L655570;
case 6641024u:goto L655580;
case 6641040u:goto L655590;
case 6641050u:goto L65559a;
case 6641057u:goto L6555a1;
case 6641067u:goto L6555ab;
case 6641079u:goto L6555b7;
case 6641083u:goto L6555bb;
case 6641093u:goto L6555c5;
case 6641101u:goto L6555cd;
case 6641114u:goto L6555da;
case 6641131u:goto L6555eb;
case 6641135u:goto L6555ef;
case 6641139u:goto L6555f3;
case 6641152u:goto L655600;
case 6641162u:goto L65560a;
case 6641175u:goto L655617;
case 6641187u:goto L655623;
case 6641193u:goto L655629;
case 6641200u:goto L655630;
case 6641204u:goto L655634;
case 6641214u:goto L65563e;
case 6641224u:goto L655648;
case 6641230u:goto L65564e;
default:goto out_flags;}
L655520:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6640931u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6640932u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6640933u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6640934u);r4=p;}
{u32 x=1300u,p=r4-4;ST(u32,4,p,x,6640935u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6640942u);r4=p;}
ST(u32,4,(24u+r4),r3,6640944u);
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6640953u,6640948u);r4=p;pc=t;goto out;}
L655539:steps+=8;
r6=LD(u32,4,(40u+r4),6640953u);
r7=r0;
r0=LD(u32,4,(36u+r4),6640959u);
r1=LD(u32,4,(28u+r0),6640963u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=24u;
ST(u32,4,(20u+r4),r1,6640974u);
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6640983u,6640978u);r4=p;pc=t;goto out;}
L655557:steps+=3;
ST(u32,4,(0u+r7),r0,6640983u);
r0=24u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6640995u,6640990u);r4=p;pc=t;goto out;}
L655563:steps+=3;
ST(u32,4,(4u+r7),r0,6640995u);
r0=24u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6641008u,6641003u);r4=p;pc=t;goto out;}
L655570:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,6641011u);
r0=6u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6641024u,6641019u);r4=p;pc=t;goto out;}
L655580:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r7),r0,6641027u);
r0=8u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6641040u,6641035u);r4=p;pc=t;goto out;}
L655590:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(12u+r7),6641042u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r7),r0,6641045u);
if(((sf^of)|zf))goto L6555ef;
L65559a:steps+=2;
r2=(20u+r7);
ST(u32,4,(28u+r4),r2,6641053u);
L6555a1:steps+=2;
r0=3u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6641067u,6641062u);r4=p;pc=t;goto out;}
L6555ab:steps+=3;
r3=r0;
r0=1u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6641079u,6641074u);r4=p;pc=t;goto out;}
L6555b7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6555cd;
L6555bb:steps+=2;
r0=5u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6641093u,6641088u);r4=p;pc=t;goto out;}
L6555c5:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6555cd:steps+=4;
r0=LD(u32,4,(28u+r4),6641101u);
r1=r3;
ST(u32,4,(0u+r0),r3,6641107u);
{u32 t=6640896u,p=r4-4;ST(u32,4,p,6641114u,6641109u);r4=p;pc=t;goto out;}
L6555da:steps+=5;
{u32 x=LD(u32,4,(16u+r4),6641114u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6641114u);}
{u32 x=LD(u32,4,(28u+r4),6641118u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6641118u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(12u+r7),6641126u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6641057u;goto out_flags;}goto L6555a1;}
L6555eb:steps+=1;
r3=LD(u32,4,(16u+r4),6641131u);
L6555ef:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L655617;
L6555f3:steps+=3;
r5=(276u+r7);
ST(u32,4,(28u+r4),r3,6641145u);
r1=(0u+r1);
L655600:steps+=2;
r0=8u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6641162u,6641157u);r4=p;pc=t;goto out;}
L65560a:steps+=4;
ST(u32,4,(0u+r5),r0,6641162u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(28u+r4),6641168u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6641168u);}
if(!zf){if(steps>=X->end){pc=6641152u;goto out_flags;}goto L655600;}
L655617:steps+=4;
r1=LD(u32,4,(20u+r4),6641175u);
r2=LD(u32,4,(28u+r1),6641179u);
{u32 x=LD(u32,4,(16u+r7),6641182u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L655648;
L655623:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65563e;
L655629:steps+=2;
r1=(276u+r7);

L655630:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6641200u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L655648;
L655634:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6641200u;goto out_flags;}goto L655630;}
L65563e:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,6641216u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6641217u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6641218u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6641219u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6641223u);r4+=4;goto out;}
L655648:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6641224u);r4=p;}
{u32 t=6640688u,p=r4-4;ST(u32,4,p,6641230u,6641225u);r4=p;pc=t;goto out;}
L65564e:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6641233u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6641234u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6641235u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6641238u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6641242u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f655660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6641248u:goto L655660;
case 6641264u:goto L655670;
case 6641350u:goto L6556c6;
case 6641367u:goto L6556d7;
case 6641376u:goto L6556e0;
case 6641384u:goto L6556e8;
case 6641394u:goto L6556f2;
case 6641400u:goto L6556f8;
case 6641404u:goto L6556fc;
case 6641412u:goto L655704;
case 6641424u:goto L655710;
case 6641440u:goto L655720;
case 6641456u:goto L655730;
case 6641486u:goto L65574e;
case 6641495u:goto L655757;
case 6641518u:goto L65576e;
case 6641533u:goto L65577d;
case 6641538u:goto L655782;
case 6641548u:goto L65578c;
case 6641551u:goto L65578f;
case 6641571u:goto L6557a3;
case 6641594u:goto L6557ba;
case 6641616u:goto L6557d0;
case 6641620u:goto L6557d4;
case 6641643u:goto L6557eb;
case 6641661u:goto L6557fd;
case 6641664u:goto L655800;
case 6641705u:goto L655829;
case 6641709u:goto L65582d;
case 6641718u:goto L655836;
default:goto out_flags;}
L655660:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6641251u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6641252u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6641253u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6641254u);r4=p;}
{u32 x=36u,p=r4-4;ST(u32,4,p,x,6641255u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6641257u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6641264u,6641259u);r4=p;pc=t;goto out;}
L655670:steps+=27;
r5=LD(u32,4,(56u+r4),6641264u);
r2=LD(u32,4,(52u+r4),6641268u);
r7=r0;
r0=LD(u32,4,(48u+r4),6641274u);
r1=LD(u32,4,(4u+r0),6641278u);
r0=LD(u32,4,(12u+r2),6641281u);
r2=LD(u32,4,(16u+r5),6641284u);
r1=LD(u32,4,(28u+r1),6641287u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(32u+r4),r1,6641293u);
r1=LD(u32,4,(3104u+r1),6641297u);
ST(u32,4,(16u+r7),r1,6641303u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r7),r0,6641308u);
r0=LD(u32,4,(12u+r5),6641311u);
ST(u32,4,(20u+r7),r1,6641314u);
r1=LD(u32,4,(0u+r1),6641317u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6641321u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6641323u);r4=p;}
ST(u32,4,(48u+r4),r7,6641324u);
ST(u32,4,(32u+r4),r6,6641328u);
ST(u32,4,(36u+r4),r6,6641332u);
ST(u32,4,(0u+r7),r5,6641336u);
ST(u32,4,(8u+r7),r0,6641338u);
ST(u32,4,(56u+r4),r1,6641341u);
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6641350u,6641345u);r4=p;pc=t;goto out;}
L6556c6:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r7),6641353u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
ST(u32,4,(24u+r7),r3,6641358u);
if(((sf^of)|zf))goto L65576e;
L6556d7:steps+=3;
{u32 x=r5,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(44u+r4),r5,6641370u);
r7=r7;
L6556e0:steps+=2;
r1=LD(u32,4,(0u+r5),6641376u);
{u32 t=6640880u,p=r4-4;ST(u32,4,p,6641384u,6641379u);r4=p;pc=t;goto out;}
L6556e8:steps+=4;
r5=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r5,6641388u);
if(zf)goto L655757;
L6556f2:steps+=2;
{u32 x=r5,y=(LD(u32,4,(20u+r4),6641394u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6556fc;
L6556f8:steps+=1;
ST(u32,4,(20u+r4),r5,6641400u);
L6556fc:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6641404u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6641406u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6641412u,6641407u);r4=p;pc=t;goto out;}
L655704:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3+(r6<<2)),r0,6641419u);
if(((sf^of)|zf))goto L655757;
L655710:steps+=4;
r2=LD(u32,4,(48u+r4),6641424u);
r0=LD(u32,4,(16u+r4),6641428u);
r0=(276u+r2+(r0<<2));

L655720:steps+=5;
r5=LD(u32,4,(44u+r4),6641440u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r5),6641451u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65574e;
L655730:steps+=8;
r2=LD(u32,4,(0u+r0),6641456u);
r5=LD(u32,4,(24u+r4),6641458u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(3104u+r5),6641465u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(0u+r3+(r6<<2)),6641471u);
{u32 x=LD(u32,4,(16u+r4),6641474u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6641474u);}
ST(u32,4,(0u+r5+(r1<<2)),r2,6641479u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65574e:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),6641489u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6641440u;goto out_flags;}goto L655720;}
L655757:steps+=6;
r5=LD(u32,4,(44u+r4),6641495u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6641505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r5,6641508u);
if((sf^of)){if(steps>=X->end){pc=6641376u;goto out_flags;}goto L6556e0;}
L65576e:steps+=5;
r2=LD(u32,4,(40u+r4),6641518u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r7),6641525u);
ST(u32,4,(28u+r7),r1,6641528u);
if(((sf^of)|zf))goto L65578f;
L65577d:steps+=2;
r0=r1;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L655782:steps+=4;
r6=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6641538u;goto out_flags;}goto L655782;}
L65578c:steps+=1;
ST(u32,4,(28u+r7),r0,6641548u);
L65578f:steps+=7;
r1=LD(u32,4,(28u+r7),6641551u);
r0=LD(u32,4,(20u+r4),6641554u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6641562u);r4=p;}
ST(u32,4,(12u+r7),r0,6641563u);
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6641571u,6641566u);r4=p;pc=t;goto out;}
L6557a3:steps+=8;
ST(u32,4,(48u+r4),r0,6641571u);
ST(u32,4,(32u+r7),r0,6641575u);
r0=LD(u32,4,(28u+r7),6641578u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6641588u);
if(((sf^of)|zf))goto L655836;
L6557ba:steps+=5;
r1=LD(u32,4,(8u+r7),6641594u);
r2=r0;
ST(u32,4,(24u+r4),r2,6641599u);
ST(u32,4,(48u+r4),r1,6641603u);
goto L6557d4;
L6557d0:steps+=1;
r0=LD(u32,4,(28u+r4),6641616u);
L6557d4:steps+=9;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6641621u;if(X->exec(X->cpu,31,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6641621u;}LOAD_REGS;LOAD_FLAGS;
r3=r5;
r6=r0;
r0=LD(u32,4,(40u+r4),6641629u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6641637u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6641643u,6641638u);r4=p;pc=t;goto out;}
L6557eb:steps+=6;
r2=LD(u32,4,(48u+r4),6641643u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(40u+r4),6641652u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r5<<2)),r0,6641656u);
if(((sf^of)|zf))goto L65582d;
L6557fd:steps+=1;
r1=(0u+r1);
L655800:steps+=16;
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6641667u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6641667u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6641682u;if(X->exec(X->cpu,31,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6641682u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(LD(u32,4,(40u+r4),6641686u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(44u+r4),6641690u);
r6=r0;
r0=LD(u32,4,(0u+r2+(r5<<2)),6641696u);
ST(u32,4,(4294967292u+r0+(r1<<2)),r7,6641699u);
if((sf^of)){if(steps>=X->end){pc=6641664u;goto out_flags;}goto L655800;}
L655829:steps+=1;
r7=LD(u32,4,(32u+r4),6641705u);
L65582d:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(24u+r4),6641712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6641616u;goto out_flags;}goto L6557d0;}
L655836:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,6641720u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6641721u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6641722u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6641723u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6641727u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f655840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6641728u:goto L655840;
case 6641801u:goto L655889;
case 6641811u:goto L655893;
case 6641821u:goto L65589d;
case 6641832u:goto L6558a8;
case 6641845u:goto L6558b5;
case 6641847u:goto L6558b7;
case 6641859u:goto L6558c3;
case 6641873u:goto L6558d1;
case 6641876u:goto L6558d4;
case 6641881u:goto L6558d9;
case 6641886u:goto L6558de;
case 6641895u:goto L6558e7;
case 6641906u:goto L6558f2;
case 6641915u:goto L6558fb;
case 6641942u:goto L655916;
case 6641950u:goto L65591e;
case 6641955u:goto L655923;
case 6641967u:goto L65592f;
case 6641984u:goto L655940;
case 6641993u:goto L655949;
case 6642001u:goto L655951;
case 6642019u:goto L655963;
case 6642050u:goto L655982;
case 6642069u:goto L655995;
case 6642092u:goto L6559ac;
case 6642100u:goto L6559b4;
case 6642117u:goto L6559c5;
case 6642125u:goto L6559cd;
case 6642155u:goto L6559eb;
case 6642168u:goto L6559f8;
case 6642186u:goto L655a0a;
case 6642204u:goto L655a1c;
default:goto out_flags;}
L655840:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6641728u);r4=p;}
r5=r4;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6641734u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6641741u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6641744u);r4=p;}
r3=LD(u32,4,(12u+r5),6641745u);
r1=LD(u32,4,(0u+r3),6641748u);
r0=LD(u32,4,(20u+r3),6641750u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6641753u);r4=p;}
r6=LD(u32,4,(0u+r0),6641754u);
r0=LD(u32,4,(4u+r1),6641756u);
{u32 x=r0,y=(LD(u32,4,(0u+r1),6641759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6641761u);r4=p;}
r7=LD(u32,4,(8u+r1),6641762u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6641766u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6641766u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967248u+r5),r6,6641768u);
ST(u32,4,(4294967252u+r5),r1,6641771u);
ST(u32,4,(4294967276u+r5),r7,6641774u);
ST(u32,4,(4294967272u+r5),r0,6641777u);
r0=(4294967295u+r0+(r6<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6641785u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6641785u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
r0=LD(u32,4,(20u+r5),6641789u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7685904u,p=r4-4;ST(u32,4,p,6641801u,6641796u);r4=p;pc=t;goto out;}
L655889:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r5),6641803u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r4,6641806u);
if(((sf^of)|zf))goto L6558b7;
L655893:steps+=2;
r1=(0u+(r6<<2));
ST(u32,4,(4294967288u+r5),r1,6641818u);
L65589d:steps+=3;
r0=LD(u32,4,(4294967288u+r5),6641821u);
r6=LD(u32,4,(8u+r5),6641824u);
{u32 t=6527376u,p=r4-4;ST(u32,4,p,6641832u,6641827u);r4=p;pc=t;goto out;}
L6558a8:steps+=5;
r2=r4;
ST(u32,4,(0u+r2+(r7<<2)),r0,6641834u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r5),6641840u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6641821u;goto out_flags;}goto L65589d;}
L6558b5:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6558b7:steps+=3;
{u32 x=LD(u32,4,(12u+r3),6641847u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r7,6641850u);
if(((sf^of)|zf))goto L655a0a;
L6558c3:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967272u+r5),6641861u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r0,6641864u);
if(((sf^of)|zf))goto L6559f8;
L6558d1:steps+=1;
ST(u32,4,(4294967280u+r5),r7,6641873u);
L6558d4:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6641876u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655923;
L6558d9:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6641881u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L655923;
L6558de:steps+=3;
r0=LD(u32,4,(8u+r5),6641886u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967288u+r5),r0,6641892u);
L6558e7:steps+=3;
r0=LD(u32,4,(4294967288u+r5),6641895u);
r6=LD(u32,4,(20u+r3),6641898u);
{u32 t=6580000u,p=r4-4;ST(u32,4,p,6641906u,6641901u);r4=p;pc=t;goto out;}
L6558f2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655a0a;
L6558fb:steps+=9;
r1=LD(u32,4,(4294967264u+r5),6641915u);
r2=LD(u32,4,(0u+r1+(r7<<2)),6641918u);
r1=LD(u32,4,(4294967280u+r5),6641921u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(32u+r3),6641926u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6641929u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),r0,6641934u);
if(zf)goto L655a0a;
L655916:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r5),6641945u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6641895u;goto out_flags;}goto L6558e7;}
L65591e:steps+=2;
r0=LD(u32,4,(4294967268u+r5),6641950u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L655923:steps+=3;
{u32 x=LD(u32,4,(4294967248u+r5),6641955u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),r7,6641958u);
if(((sf^of)|zf))goto L6559eb;
L65592f:steps+=4;
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4294967276u+r5),6641969u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(4294967256u+r5),r1,6641973u);
goto L655940;
L655940:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4294967272u+r5),6641984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6559eb;
L655949:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6641993u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r7,6641996u);
if(((sf^of)|zf))goto L6559cd;
L655951:steps+=6;
r1=LD(u32,4,(4294967284u+r5),6642001u);
r6=LD(u32,4,(4294967264u+r5),6642004u);
r7=LD(u32,4,(16u+r5),6642007u);
r3=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L655963:steps+=11;
r1=LD(u32,4,(4294967252u+r5),6642019u);
r0=LD(u32,4,(0u+r1),6642022u);
r1=LD(u32,4,(4294967280u+r5),6642024u);
r2=LD(u32,4,(0u+r6),6642027u);
r2=LD(u32,4,(0u+r1+(r2<<0)),6642029u);
r1=LD(u32,4,(4294967260u+r5),6642032u);
r1=LD(u32,4,(0u+r2+(r1<<2)),6642035u);
r2=LD(u32,4,(4294967252u+r5),6642038u);
{u32 x=r0,y=(LD(u32,4,(4294967256u+r5),6642041u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r2+(r1<<2)),6642044u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6559b4;
L655982:steps+=7;
r2=LD(u32,4,(12u+r5),6642050u);
r2=LD(u32,4,(24u+r2),6642053u);
r1=LD(u32,4,(0u+r2+(r1<<2)),6642056u);
r2=LD(u32,4,(4294967284u+r5),6642059u);
r1=LD(u32,4,(0u+r1+(r2<<2)),6642062u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6559b4;
L655995:steps+=10;
r2=LD(u32,4,(8u+r5),6642069u);
{u32 x=4294967288u,p=r4-4;ST(u32,4,p,x,6642072u);r4=p;}
{u32 x=LD(u32,4,(4294967276u+r5),6642074u),p=r4-4;ST(u32,4,p,x,6642074u);r4=p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6642080u);r4=p;}
r2=LD(u32,4,(0u+r7+(r6<<0)),6642081u);
r0=(0u+r2+(r0<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6642087u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6642088u);r4=p;}
{u32 t=LD(u32,4,(24u+r5),6642089u),p=r4-4;ST(u32,4,p,6642092u,6642089u);r4=p;pc=t;goto out;}
L6559ac:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655a0a;
L6559b4:steps+=6;
r0=LD(u32,4,(4294967288u+r5),6642100u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r5),6642109u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,6642112u);
if((sf^of)){if(steps>=X->end){pc=6642019u;goto out_flags;}goto L655963;}
L6559c5:steps+=3;
r3=LD(u32,4,(12u+r5),6642117u);
r0=LD(u32,4,(4294967268u+r5),6642120u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6559cd:steps+=9;
r1=LD(u32,4,(4294967260u+r5),6642125u);
r2=LD(u32,4,(4294967276u+r5),6642128u);
{u32 x=LD(u32,4,(4294967256u+r5),6642131u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967256u+r5),z,6642131u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(4294967248u+r5),6642140u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),r1,6642143u);
ST(u32,4,(4294967268u+r5),r0,6642146u);
if((sf^of)){if(steps>=X->end){pc=6641984u;goto out_flags;}goto L655940;}
L6559eb:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6642155u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6642155u);}
{u32 x=r0,y=(LD(u32,4,(4294967272u+r5),6642159u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6641876u;goto out_flags;}goto L6558d4;}
L6559f8:steps+=5;
r0=LD(u32,4,(4294967284u+r5),6642168u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r3),6642174u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r0,6642177u);
if((sf^of)){if(steps>=X->end){pc=6641859u;goto out_flags;}goto L6558c3;}
L655a0a:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(4294967236u+r5);
{u32 x=LD(u32,4,r4,6642191u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6642192u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6642193u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6642194u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6642204u,6642199u);r4=p;pc=t;goto out;}
L655a1c:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6642206u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6642207u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f655a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6642208u:goto L655a20;
case 6642219u:goto L655a2b;
case 6642240u:goto L655a40;
case 6642246u:goto L655a46;
case 6642254u:goto L655a4e;
case 6642262u:goto L655a56;
case 6642268u:goto L655a5c;
case 6642290u:goto L655a72;
default:goto out_flags;}
L655a20:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6642208u);r4=p;}
r6=LD(u32,4,(24u+r4),6642209u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L655a72;
L655a2b:steps+=7;
r2=LD(u32,4,(16u+r4),6642219u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6642223u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6642224u);r4=p;}
r7=LD(u32,4,(28u+r4),6642225u);
r0=r2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L655a40:steps+=2;
{u32 x=LD(u32,4,(0u+r7+(r0<<0)),6642240u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655a4e;
L655a46:steps+=3;
r3=LD(u32,4,(0u+r0),6642246u);
ST(u32,4,(0u+r2+(r1<<2)),r3,6642248u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L655a4e:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6642240u;goto out_flags;}goto L655a40;}
L655a56:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6642264u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6642265u);r4+=4;r3=x;}
if(zf)goto L655a72;
L655a5c:steps+=5;
{u32 x=LD(u32,4,r4,6642268u);r4+=4;r6=x;}
ST(u32,4,(20u+r4),6580032u,6642269u);
ST(u32,4,(16u+r4),r1,6642277u);
ST(u32,4,(12u+r4),r2,6642281u);
{pc=6641728u;goto out_flags;}
L655a72:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6642292u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6642293u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f655a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6642304u:goto L655a80;
case 6642315u:goto L655a8b;
case 6642336u:goto L655aa0;
case 6642342u:goto L655aa6;
case 6642350u:goto L655aae;
case 6642358u:goto L655ab6;
case 6642364u:goto L655abc;
case 6642386u:goto L655ad2;
default:goto out_flags;}
L655a80:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6642304u);r4=p;}
r6=LD(u32,4,(24u+r4),6642305u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L655ad2;
L655a8b:steps+=7;
r2=LD(u32,4,(16u+r4),6642315u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6642319u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6642320u);r4=p;}
r7=LD(u32,4,(28u+r4),6642321u);
r0=r2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L655aa0:steps+=2;
{u32 x=LD(u32,4,(0u+r7+(r0<<0)),6642336u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655aae;
L655aa6:steps+=3;
r3=LD(u32,4,(0u+r0),6642342u);
ST(u32,4,(0u+r2+(r1<<2)),r3,6642344u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L655aae:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6642336u;goto out_flags;}goto L655aa0;}
L655ab6:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6642360u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6642361u);r4+=4;r3=x;}
if(zf)goto L655ad2;
L655abc:steps+=5;
{u32 x=LD(u32,4,r4,6642364u);r4+=4;r6=x;}
ST(u32,4,(20u+r4),6580480u,6642365u);
ST(u32,4,(16u+r4),r1,6642373u);
ST(u32,4,(12u+r4),r2,6642377u);
{pc=6641728u;goto out_flags;}
L655ad2:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6642388u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6642389u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f655ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6642400u:goto L655ae0;
case 6642460u:goto L655b1c;
case 6642483u:goto L655b33;
case 6642487u:goto L655b37;
case 6642493u:goto L655b3d;
case 6642500u:goto L655b44;
case 6642508u:goto L655b4c;
case 6642531u:goto L655b63;
case 6642550u:goto L655b76;
case 6642560u:goto L655b80;
case 6642564u:goto L655b84;
case 6642579u:goto L655b93;
case 6642588u:goto L655b9c;
case 6642608u:goto L655bb0;
case 6642620u:goto L655bbc;
case 6642640u:goto L655bd0;
case 6642650u:goto L655bda;
case 6642678u:goto L655bf6;
case 6642695u:goto L655c07;
case 6642723u:goto L655c23;
case 6642731u:goto L655c2b;
case 6642747u:goto L655c3b;
case 6642770u:goto L655c52;
case 6642782u:goto L655c5e;
case 6642783u:goto L655c5f;
default:goto out_flags;}
L655ae0:steps+=23;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(36u+r4),6642403u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6642407u);r4=p;}
r3=LD(u32,4,(0u+r0),6642408u);
r0=LD(u32,4,(20u+r0),6642410u);
r1=LD(u32,4,(0u+r0),6642413u);
r0=LD(u32,4,(4u+r3),6642415u);
{u32 x=r0,y=(LD(u32,4,(0u+r3),6642418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6642420u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6642422u);r4=p;}
r7=LD(u32,4,(8u+r3),6642423u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6642426u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6642426u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(44u+r4),6642428u);
ST(u32,4,(36u+r4),r3,6642432u);
ST(u32,4,(24u+r4),r1,6642436u);
ST(u32,4,(20u+r4),r0,6642440u);
r0=(4294967295u+r0+(r1<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6642449u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6642449u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6527376u,p=r4-4;ST(u32,4,p,6642460u,6642455u);r4=p;pc=t;goto out;}
L655b1c:steps+=9;
r1=LD(u32,4,(60u+r4),6642460u);
ST(u32,4,(28u+r4),r0,6642464u);
r0=LD(u32,4,(0u+r3),6642468u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6642471u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6642471u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,6642473u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L655b44;
L655b33:steps+=1;
r2=LD(u32,4,(56u+r4),6642483u);
L655b37:steps+=2;
{u32 x=LD(u32,4,(0u+r2+(r0<<2)),6642487u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655b44;
L655b3d:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6642487u;goto out_flags;}goto L655b37;}
L655b44:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655c5f;
L655b4c:steps+=9;
r0=r7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6642511u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6642511u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(48u+r4),6642513u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6642517u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(12u+r7),6642520u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(((sf^of)|zf))goto L655c5e;
L655b63:steps+=3;
{u32 x=LD(u32,4,(24u+r4),6642531u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6642536u);
if(((sf^of)|zf))goto L655c52;
L655b76:steps+=3;
r1=LD(u32,4,(32u+r4),6642550u);
ST(u32,4,(20u+r4),r1,6642554u);
r7=r7;
L655b80:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655bb0;
L655b84:steps+=4;
r0=LD(u32,4,(48u+r4),6642564u);
r6=LD(u32,4,(20u+r7),6642568u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6580000u,p=r4-4;ST(u32,4,p,6642579u,6642574u);r4=p;pc=t;goto out;}
L655b93:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655c5e;
L655b9c:steps+=6;
r2=LD(u32,4,(32u+r7),6642588u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6642591u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r4),6642596u);
ST(u32,4,(0u+r1),r0,6642600u);
if(zf)goto L655c5e;
L655bb0:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(28u+r4),6642610u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L655c3b;
L655bbc:steps+=4;
r6=LD(u32,4,(16u+r4),6642620u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(36u+r4),6642627u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L655bd0;
L655bd0:steps+=3;
r2=LD(u32,4,(16u+r4),6642640u);
{u32 x=r2,y=(LD(u32,4,(24u+r4),6642644u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L655c3b;
L655bda:steps+=9;
r0=LD(u32,4,(20u+r4),6642650u);
r1=LD(u32,4,(0u+r0),6642654u);
r0=LD(u32,4,(0u+r1+(r7<<2)),6642656u);
r1=r5;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(40u+r4),6642668u);
{u32 x=LD(u32,4,(20u+r1+(r0<<2)),6642672u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655c2b;
L655bf6:steps+=6;
r2=LD(u32,4,(52u+r4),6642678u);
r1=LD(u32,4,(24u+r2),6642682u);
r2=LD(u32,4,(0u+r1+(r0<<2)),6642685u);
r0=LD(u32,4,(0u+r2+(r5<<2)),6642688u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655c2b;
L655c07:steps+=11;
r1=LD(u32,4,(48u+r4),6642695u);
r2=LD(u32,4,(64u+r4),6642699u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6642706u);r4=p;}
r1=LD(u32,4,(60u+r4),6642707u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6642711u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6642712u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6642713u);r4=p;}
r0=r3;
r1=r6;
{u32 t=6580944u,p=r4-4;ST(u32,4,p,6642723u,6642718u);r4=p;pc=t;goto out;}
L655c23:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655c5e;
L655c2b:steps+=5;
{u32 x=LD(u32,4,(16u+r4),6642731u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6642731u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(28u+r4),6642741u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6642640u;goto out_flags;}goto L655bd0;}
L655c3b:steps+=5;
r2=LD(u32,4,(24u+r4),6642747u);
{u32 x=LD(u32,4,(20u+r4),6642751u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6642751u);}
{u32 x=LD(u32,4,(16u+r4),6642756u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(52u+r4),6642760u);
if((sf^of)){if(steps>=X->end){pc=6642560u;goto out_flags;}goto L655b80;}
L655c52:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(12u+r7),6642773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6642531u;goto out_flags;}goto L655b63;}
L655c5e:steps+=1;
{u32 x=LD(u32,4,r4,6642782u);r4+=4;r5=x;}
L655c5f:steps+=6;
{u32 x=LD(u32,4,r4,6642783u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6642784u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6642787u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6642791u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f655c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6642800u:goto L655c70;
case 6642809u:goto L655c79;
case 6642822u:goto L655c86;
case 6642828u:goto L655c8c;
case 6642831u:goto L655c8f;
default:goto out_flags;}
L655c70:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6642800u);r4=p;}
r6=LD(u32,4,(8u+r4),6642801u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655c8f;
L655c79:steps+=4;
{u32 x=3216u,p=r4-4;ST(u32,4,p,x,6642809u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6642814u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6642816u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6642822u,6642817u);r4=p;pc=t;goto out;}
L655c86:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6642822u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6642828u,6642823u);r4=p;pc=t;goto out;}
L655c8c:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L655c8f:steps+=2;
{u32 x=LD(u32,4,r4,6642831u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6642832u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f655ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6642848u:goto L655ca0;
case 6642861u:goto L655cad;
case 6642871u:goto L655cb7;
case 6642889u:goto L655cc9;
case 6642907u:goto L655cdb;
case 6642920u:goto L655ce8;
case 6642929u:goto L655cf1;
case 6642938u:goto L655cfa;
case 6642947u:goto L655d03;
case 6642956u:goto L655d0c;
case 6642987u:goto L655d2b;
case 6642991u:goto L655d2f;
default:goto out_flags;}
L655ca0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6642848u);r4=p;}
r6=LD(u32,4,(8u+r4),6642849u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655d2f;
L655cad:steps+=5;
r0=LD(u32,4,(4u+r6),6642861u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6642864u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r0),6642867u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L655ce8;
L655cb7:steps+=7;
r1=LD(u32,4,(16u+r6),6642871u);
r2=LD(u32,4,(0u+r1+(r7<<2)),6642874u);
r0=LD(u32,4,(8u+r6),6642877u);
r1=LD(u32,4,(0u+r0+(r7<<2)),6642880u);
r2=LD(u32,4,(12u+r2),6642883u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6642886u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6642889u,6642887u);r4=p;pc=t;goto out;}
L655cc9:steps+=7;
r0=LD(u32,4,(20u+r6),6642889u);
r1=LD(u32,4,(0u+r0+(r7<<2)),6642892u);
r2=LD(u32,4,(12u+r6),6642895u);
r0=LD(u32,4,(0u+r2+(r7<<2)),6642898u);
r1=LD(u32,4,(12u+r1),6642901u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6642904u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6642907u,6642905u);r4=p;pc=t;goto out;}
L655cdb:steps+=5;
r2=LD(u32,4,(4u+r6),6642907u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(0u+r2),6642916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6642871u;goto out_flags;}goto L655cb7;}
L655ce8:steps+=3;
r0=LD(u32,4,(16u+r6),6642920u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6642923u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6642929u,6642924u);r4=p;pc=t;goto out;}
L655cf1:steps+=3;
r1=LD(u32,4,(20u+r6),6642929u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6642932u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6642938u,6642933u);r4=p;pc=t;goto out;}
L655cfa:steps+=3;
r2=LD(u32,4,(8u+r6),6642938u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6642941u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6642947u,6642942u);r4=p;pc=t;goto out;}
L655d03:steps+=3;
r0=LD(u32,4,(12u+r6),6642947u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6642950u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6642956u,6642951u);r4=p;pc=t;goto out;}
L655d0c:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6642958u);
ST(u32,4,(4u+r6),r0,6642960u);
ST(u32,4,(8u+r6),r0,6642963u);
ST(u32,4,(12u+r6),r0,6642966u);
ST(u32,4,(16u+r6),r0,6642969u);
ST(u32,4,(20u+r6),r0,6642972u);
ST(u32,4,(24u+r6),r0,6642975u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6642978u);r4=p;}
ST(u32,4,(28u+r6),r0,6642979u);
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6642987u,6642982u);r4=p;pc=t;goto out;}
L655d2b:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6642990u);r4+=4;r7=x;}
L655d2f:steps+=2;
{u32 x=LD(u32,4,r4,6642991u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6642992u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f655d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6643008u:goto L655d40;
case 6643038u:goto L655d5e;
case 6643068u:goto L655d7c;
case 6643083u:goto L655d8b;
case 6643100u:goto L655d9c;
case 6643117u:goto L655dad;
case 6643140u:goto L655dc4;
case 6643174u:goto L655de6;
case 6643178u:goto L655dea;
case 6643228u:goto L655e1c;
case 6643278u:goto L655e4e;
case 6643313u:goto L655e71;
case 6643317u:goto L655e75;
default:goto out_flags;}
L655d40:steps+=12;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(28u+r4),6643011u);
r0=LD(u32,4,(4u+r0),6643015u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6643018u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6643019u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6643020u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6643021u);r4=p;}
r7=LD(u32,4,(28u+r0),6643022u);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6643025u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6643027u);r4=p;}
ST(u32,4,(44u+r4),r0,6643029u);
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6643038u,6643033u);r4=p;pc=t;goto out;}
L655d5e:steps+=10;
r3=LD(u32,4,(60u+r4),6643038u);
r2=LD(u32,4,(0u+r3),6643042u);
r1=LD(u32,4,(56u+r4),6643044u);
r5=r0;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6643050u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6643052u);r4=p;}
ST(u32,4,(48u+r4),r5,6643053u);
ST(u32,4,(4u+r5),r3,6643057u);
ST(u32,4,(0u+r5),r1,6643060u);
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6643068u,6643063u);r4=p;pc=t;goto out;}
L655d7c:steps+=6;
r6=r0;
r0=LD(u32,4,(0u+r3),6643070u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6643072u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6643074u);r4=p;}
ST(u32,4,(8u+r5),r6,6643075u);
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6643083u,6643078u);r4=p;pc=t;goto out;}
L655d8b:steps+=6;
r1=LD(u32,4,(0u+r3),6643083u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6643085u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6643087u);r4=p;}
ST(u32,4,(52u+r4),r0,6643088u);
ST(u32,4,(12u+r5),r0,6643092u);
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6643100u,6643095u);r4=p;pc=t;goto out;}
L655d9c:steps+=6;
r2=LD(u32,4,(0u+r3),6643100u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6643102u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6643104u);r4=p;}
ST(u32,4,(56u+r4),r0,6643105u);
ST(u32,4,(16u+r5),r0,6643109u);
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6643117u,6643112u);r4=p;pc=t;goto out;}
L655dad:steps+=5;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),6643120u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r5),r0,6643123u);
ST(u32,4,(52u+r4),0u,6643126u);
if(((sf^of)|zf))goto L655e75;
L655dc4:steps+=10;
r2=LD(u32,4,(16u+r4),6643140u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6643146u);
r0=LD(u32,4,(20u+r4),6643150u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=(1092u+r3);
ST(u32,4,(16u+r4),r2,6643164u);
ST(u32,4,(28u+r4),r0,6643168u);
goto L655dea;
L655de6:steps+=1;
r2=LD(u32,4,(16u+r4),6643174u);
L655dea:steps+=14;
r0=LD(u32,4,(4294967232u+r5),6643178u);
r1=LD(u32,4,(0u+r5),6643181u);
ST(u32,4,(20u+r4),r1,6643184u);
r1=LD(u32,4,(1056u+r7+(r0<<2)),6643188u);
r1=LD(u32,4,(8484532u+(r1<<2)),6643195u);
ST(u32,4,(0u+r2+(r6<<0)),r1,6643202u);
r2=LD(u32,4,(1312u+r7+(r0<<2)),6643205u);
r0=LD(u32,4,(48u+r4),6643212u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6643216u);r4=p;}
r2=LD(u32,4,(48u+r4),6643217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6643221u);r4=p;}
r0=LD(u32,4,(4u+r1),6643222u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6643225u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6643228u,6643226u);r4=p;pc=t;goto out;}
L655e1c:steps+=14;
r1=LD(u32,4,(32u+r4),6643228u);
ST(u32,4,(0u+r6),r0,6643232u);
r2=LD(u32,4,(1568u+r7+(r1<<2)),6643234u);
r0=LD(u32,4,(8484540u+(r2<<2)),6643241u);
r2=LD(u32,4,(36u+r4),6643248u);
ST(u32,4,(0u+r2+(r6<<0)),r0,6643252u);
r1=LD(u32,4,(1824u+r7+(r1<<2)),6643255u);
r2=LD(u32,4,(60u+r4),6643262u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6643266u);r4=p;}
r1=LD(u32,4,(60u+r4),6643267u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6643271u);r4=p;}
r2=LD(u32,4,(4u+r0),6643272u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6643275u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6643278u,6643276u);r4=p;pc=t;goto out;}
L655e4e:steps+=10;
r1=LD(u32,4,(52u+r4),6643278u);
ST(u32,4,(0u+r1+(r6<<0)),r0,6643282u);
r0=LD(u32,4,(76u+r4),6643285u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r3),6643301u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,6643303u);
if((sf^of)){if(steps>=X->end){pc=6643174u;goto out_flags;}goto L655de6;}
L655e71:steps+=1;
r5=LD(u32,4,(32u+r4),6643313u);
L655e75:steps+=10;
r2=LD(u32,4,(36u+r4),6643317u);
r0=LD(u32,4,(4u+r2),6643321u);
{u32 x=LD(u32,4,r4,6643324u);r4+=4;r7=x;}
ST(u32,4,(24u+r5),r0,6643325u);
{u32 x=LD(u32,4,r4,6643328u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6643331u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6643332u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6643336u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f655e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6643344u:goto L655e90;
case 6643350u:goto L655e96;
case 6643355u:goto L655e9b;
case 6643360u:goto L655ea0;
case 6643367u:goto L655ea7;
default:goto out_flags;}
L655e90:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655ea7;
L655e96:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L655ea7;
L655e9b:steps+=1;
goto L655ea0;
L655ea0:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf){if(steps>=X->end){pc=6643360u;goto out_flags;}goto L655ea0;}
L655ea7:steps+=1;
{pc=LD(u32,4,r4,6643367u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f655eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6643376u:goto L655eb0;
case 6643395u:goto L655ec3;
case 6643421u:goto L655edd;
case 6643438u:goto L655eee;
case 6643442u:goto L655ef2;
case 6643452u:goto L655efc;
case 6643459u:goto L655f03;
case 6643465u:goto L655f09;
case 6643475u:goto L655f13;
case 6643483u:goto L655f1b;
case 6643493u:goto L655f25;
case 6643514u:goto L655f3a;
case 6643520u:goto L655f40;
case 6643532u:goto L655f4c;
case 6643537u:goto L655f51;
case 6643557u:goto L655f65;
case 6643562u:goto L655f6a;
case 6643573u:goto L655f75;
case 6643581u:goto L655f7d;
case 6643589u:goto L655f85;
case 6643604u:goto L655f94;
case 6643612u:goto L655f9c;
case 6643634u:goto L655fb2;
case 6643644u:goto L655fbc;
case 6643652u:goto L655fc4;
case 6643657u:goto L655fc9;
case 6643668u:goto L655fd4;
case 6643680u:goto L655fe0;
case 6643690u:goto L655fea;
case 6643697u:goto L655ff1;
case 6643712u:goto L656000;
case 6643725u:goto L65600d;
case 6643731u:goto L656013;
case 6643741u:goto L65601d;
case 6643750u:goto L656026;
case 6643760u:goto L656030;
case 6643768u:goto L656038;
case 6643778u:goto L656042;
case 6643785u:goto L656049;
case 6643803u:goto L65605b;
case 6643813u:goto L656065;
case 6643819u:goto L65606b;
default:goto out_flags;}
L655eb0:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6643379u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6643380u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6643381u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6643382u);r4=p;}
{u32 x=3216u,p=r4-4;ST(u32,4,p,x,6643383u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6643388u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6643395u,6643390u);r4=p;pc=t;goto out;}
L655ec3:steps+=8;
r3=r0;
r0=LD(u32,4,(36u+r4),6643397u);
r1=LD(u32,4,(28u+r0),6643401u);
{u32 x=3216u,p=r4-4;ST(u32,4,p,x,6643404u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6643409u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6643411u);r4=p;}
ST(u32,4,(40u+r4),r1,6643412u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6643421u,6643416u);r4=p;pc=t;goto out;}
L655edd:steps+=4;
r6=LD(u32,4,(52u+r4),6643421u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6643438u,6643433u);r4=p;pc=t;goto out;}
L655eee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655f03;
L655ef2:steps+=2;
r0=4u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6643452u,6643447u);r4=p;pc=t;goto out;}
L655efc:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,6643455u);
goto L655f09;
L655f03:steps+=1;
ST(u32,4,(0u+r3),1u,6643459u);
L655f09:steps+=2;
r0=1u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6643475u,6643470u);r4=p;pc=t;goto out;}
L655f13:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655fb2;
L655f1b:steps+=2;
r0=8u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6643493u,6643488u);r4=p;pc=t;goto out;}
L655f25:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1164u+r3),r0,6643498u);
ST(u32,4,(16u+r4),0u,6643504u);
if(((sf^of)|zf))goto L655fb2;
L655f3a:steps+=1;
r5=(2192u+r3);
L655f40:steps+=3;
r2=LD(u32,4,(28u+r4),6643520u);
r1=LD(u32,4,(4u+r2),6643524u);
{u32 t=6643344u,p=r4-4;ST(u32,4,p,6643532u,6643527u);r4=p;pc=t;goto out;}
L655f4c:steps+=1;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6643537u,6643532u);r4=p;pc=t;goto out;}
L655f51:steps+=5;
r7=r0;
r0=LD(u32,4,(28u+r4),6643539u);
ST(u32,4,(4294966272u+r5),r7,6643543u);
r1=LD(u32,4,(4u+r0),6643549u);
{u32 t=6643344u,p=r4-4;ST(u32,4,p,6643557u,6643552u);r4=p;pc=t;goto out;}
L655f65:steps+=1;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6643562u,6643557u);r4=p;pc=t;goto out;}
L655f6a:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r5),r0,6643564u);
if((sf^of))goto L656065;
L655f75:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L656065;
L655f7d:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656065;
L655f85:steps+=4;
r1=LD(u32,4,(28u+r4),6643589u);
r1=LD(u32,4,(4u+r1),6643593u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L656065;
L655f94:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L656065;
L655f9c:steps+=6;
r0=LD(u32,4,(16u+r4),6643612u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(1164u+r3),6643622u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6643628u);
if((sf^of)){if(steps>=X->end){pc=6643520u;goto out_flags;}goto L655f40;}
L655fb2:steps+=2;
r0=2u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6643644u,6643639u);r4=p;pc=t;goto out;}
L655fbc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L656065;
L655fc4:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6643652u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L656000;
L655fc9:steps+=4;
r2=LD(u32,4,(28u+r4),6643657u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4u+r2),6643663u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L656000;
L655fd4:steps+=2;
r5=(4u+r3);
goto L655fe0;
L655fe0:steps+=2;
r0=4u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6643690u,6643685u);r4=p;pc=t;goto out;}
L655fea:steps+=3;
ST(u32,4,(0u+r5),r0,6643690u);
{u32 x=r0,y=(LD(u32,4,(0u+r3),6643693u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L656065;
L655ff1:steps+=5;
r0=LD(u32,4,(28u+r4),6643697u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r0),6643707u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6643680u;goto out_flags;}goto L655fe0;}
L656000:steps+=3;
{u32 x=LD(u32,4,(0u+r3),6643712u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6643715u);
if(((sf^of)|zf))goto L65605b;
L65600d:steps+=1;
r7=(1092u+r3);
L656013:steps+=2;
r0=8u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6643741u,6643736u);r4=p;pc=t;goto out;}
L65601d:steps+=3;
r5=LD(u32,4,(20u+r4),6643741u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),6643745u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L656065;
L656026:steps+=2;
r0=8u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6643760u,6643755u);r4=p;pc=t;goto out;}
L656030:steps+=3;
ST(u32,4,(4294967232u+r7),r0,6643760u);
{u32 x=r0,y=(LD(u32,4,(20u+r5),6643763u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L656065;
L656038:steps+=2;
r0=8u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6643778u,6643773u);r4=p;pc=t;goto out;}
L656042:steps+=3;
ST(u32,4,(0u+r7),r0,6643778u);
{u32 x=r0,y=(LD(u32,4,(24u+r5),6643780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L656065;
L656049:steps+=6;
r0=LD(u32,4,(16u+r4),6643785u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r3),6643795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6643797u);
if((sf^of)){if(steps>=X->end){pc=6643731u;goto out_flags;}goto L656013;}
L65605b:steps+=7;
{u32 x=LD(u32,4,r4,6643803u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6643804u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6643805u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6643808u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6643812u);r4+=4;goto out;}
L656065:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6643813u);r4=p;}
{u32 t=6642800u,p=r4-4;ST(u32,4,p,6643819u,6643814u);r4=p;pc=t;goto out;}
L65606b:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6643822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6643823u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6643824u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6643827u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6643831u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f656080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6643840u:goto L656080;
case 6643921u:goto L6560d1;
case 6643931u:goto L6560db;
case 6643941u:goto L6560e5;
case 6643951u:goto L6560ef;
case 6643962u:goto L6560fa;
case 6643991u:goto L656117;
case 6644018u:goto L656132;
case 6644050u:goto L656152;
case 6644071u:goto L656167;
case 6644084u:goto L656174;
case 6644096u:goto L656180;
case 6644114u:goto L656192;
case 6644122u:goto L65619a;
case 6644137u:goto L6561a9;
case 6644145u:goto L6561b1;
case 6644148u:goto L6561b4;
case 6644161u:goto L6561c1;
case 6644174u:goto L6561ce;
case 6644192u:goto L6561e0;
case 6644199u:goto L6561e7;
case 6644232u:goto L656208;
case 6644247u:goto L656217;
case 6644281u:goto L656239;
case 6644301u:goto L65624d;
case 6644322u:goto L656262;
case 6644352u:goto L656280;
case 6644372u:goto L656294;
case 6644384u:goto L6562a0;
case 6644393u:goto L6562a9;
case 6644397u:goto L6562ad;
case 6644404u:goto L6562b4;
case 6644413u:goto L6562bd;
case 6644417u:goto L6562c1;
case 6644424u:goto L6562c8;
case 6644431u:goto L6562cf;
case 6644440u:goto L6562d8;
case 6644443u:goto L6562db;
case 6644459u:goto L6562eb;
case 6644469u:goto L6562f5;
case 6644475u:goto L6562fb;
case 6644515u:goto L656323;
case 6644532u:goto L656334;
case 6644539u:goto L65633b;
case 6644555u:goto L65634b;
case 6644569u:goto L656359;
case 6644576u:goto L656360;
case 6644581u:goto L656365;
case 6644585u:goto L656369;
case 6644590u:goto L65636e;
case 6644614u:goto L656386;
case 6644622u:goto L65638e;
case 6644629u:goto L656395;
case 6644633u:goto L656399;
case 6644641u:goto L6563a1;
case 6644652u:goto L6563ac;
case 6644661u:goto L6563b5;
case 6644679u:goto L6563c7;
default:goto out_flags;}
L656080:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6643840u);r4=p;}
r5=r4;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6643846u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6643853u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6643856u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6643857u);r4=p;}
r6=LD(u32,4,(8u+r5),6643858u);
r0=LD(u32,4,(72u+r6),6643861u);
r1=LD(u32,4,(4u+r0),6643864u);
r0=LD(u32,4,(72u+r0),6643867u);
r2=LD(u32,4,(28u+r1),6643870u);
ST(u32,4,(4294967244u+r5),r0,6643873u);
r0=LD(u32,4,(12u+r5),6643876u);
r0=LD(u32,4,(4u+r0),6643879u);
ST(u32,4,(4294967280u+r5),r0,6643882u);
r0=LD(u32,4,(32u+r6),6643885u);
ST(u32,4,(4294967248u+r5),r2,6643888u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6643891u);
ST(u32,4,(40u+r6),r2,6643894u);
r3=LD(u32,4,(4u+r1),6643897u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6643900u);r4=p;}
r7=(0u+(r3<<2));
r0=r7;
ST(u32,4,(4294967284u+r5),r1,6643910u);
ST(u32,4,(4294967256u+r5),r2,6643913u);
{u32 t=7685904u,p=r4-4;ST(u32,4,p,6643921u,6643916u);r4=p;pc=t;goto out;}
L6560d1:steps+=3;
r0=r7;
ST(u32,4,(4294967268u+r5),r4,6643923u);
{u32 t=7685904u,p=r4-4;ST(u32,4,p,6643931u,6643926u);r4=p;pc=t;goto out;}
L6560db:steps+=3;
r0=r7;
ST(u32,4,(4294967260u+r5),r4,6643933u);
{u32 t=7685904u,p=r4-4;ST(u32,4,p,6643941u,6643936u);r4=p;pc=t;goto out;}
L6560e5:steps+=3;
r0=r7;
ST(u32,4,(4294967272u+r5),r4,6643943u);
{u32 t=7685904u,p=r4-4;ST(u32,4,p,6643951u,6643946u);r4=p;pc=t;goto out;}
L6560ef:steps+=5;
r0=r4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r0,6643957u);
if(((sf^of)|zf))goto L656167;
L6560fa:steps+=11;
r1=LD(u32,4,(4294967256u+r5),6643962u);
r3=LD(u32,4,(4294967272u+r5),6643965u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(4294967276u+r5),r1,6643974u);
r1=LD(u32,4,(4294967280u+r5),6643977u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967288u+r5),r1,6643985u);
ST(u32,4,(4294967264u+r5),r0,6643988u);
L656117:steps+=11;
r2=LD(u32,4,(4294967288u+r5),6643991u);
r0=LD(u32,4,(0u+r2),6643994u);
r1=LD(u32,4,(12u+r5),6643996u);
r2=LD(u32,4,(16u+r1),6643999u);
r1=LD(u32,4,(8u+r1),6644002u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6644005u);
r0=LD(u32,4,(0u+r1+(r0<<2)),6644008u);
r1=LD(u32,4,(16u+r2),6644011u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6644014u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6644015u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6644018u,6644016u);r4=p;pc=t;goto out;}
L656132:steps+=13;
r2=LD(u32,4,(4294967264u+r5),6644018u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r2+(r3<<0)),r0,6644028u);
r2=LD(u32,4,(4294967276u+r5),6644031u);
r0=LD(u32,4,(0u+r6),6644034u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6644036u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6644037u);r4=p;}
ST(u32,4,(0u+r3),r1,6644039u);
r1=LD(u32,4,(0u+r0+(r7<<2)),6644041u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6644044u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6644050u,6644045u);r4=p;pc=t;goto out;}
L656152:steps+=7;
r2=LD(u32,4,(4294967284u+r5),6644050u);
{u32 x=LD(u32,4,(4294967288u+r5),6644053u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6644053u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r2),6644066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6643991u;goto out_flags;}goto L656117;}
L656167:steps+=4;
r0=LD(u32,4,(4294967280u+r5),6644071u);
r2=LD(u32,4,(1164u+r0),6644074u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6561b4;
L656174:steps+=3;
{u32 x=r0,y=(2192u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r2;
goto L656180;
L656180:steps+=5;
r2=LD(u32,4,(4294966272u+r0),6644096u);
r1=LD(u32,4,(4294967272u+r5),6644102u);
{u32 x=LD(u32,4,(0u+r1+(r2<<2)),6644105u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<2));
if(!zf)goto L65619a;
L656192:steps+=3;
r3=LD(u32,4,(0u+r0),6644114u);
{u32 x=LD(u32,4,(0u+r1+(r3<<2)),6644116u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6561a9;
L65619a:steps+=3;
ST(u32,4,(0u+r2),1u,6644122u);
r2=LD(u32,4,(0u+r0),6644128u);
ST(u32,4,(0u+r1+(r2<<2)),1u,6644130u);
L6561a9:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6644096u;goto out_flags;}goto L656180;}
L6561b1:steps+=1;
r0=LD(u32,4,(4294967280u+r5),6644145u);
L6561b4:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r0),6644150u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r3,6644152u);
if(((sf^of)|zf))goto L65624d;
L6561c1:steps+=5;
r1=LD(u32,4,(4294967284u+r5),6644161u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r1),6644166u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r0,6644169u);
if(((sf^of)|zf))goto L656217;
L6561ce:steps+=7;
r2=LD(u32,4,(4294967280u+r5),6644174u);
r1=LD(u32,4,(4294967260u+r5),6644177u);
r7=LD(u32,4,(4294967268u+r5),6644180u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967276u+r5),r2,6644186u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}

L6561e0:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6644192u);
{u32 x=LD(u32,4,(0u+r2),6644195u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656208;
L6561e7:steps+=11;
r3=LD(u32,4,(4294967272u+r5),6644199u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(0u+r3+(r0<<2)),6644204u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4294967288u+r5),6644207u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,(4294967264u+r5),6644213u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6644213u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967292u+r1),r2,6644220u);
r2=LD(u32,4,(0u+r6),6644223u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6644225u);
ST(u32,4,(4294967292u+r1+(r7<<0)),r2,6644228u);
L656208:steps+=5;
r2=LD(u32,4,(4294967284u+r5),6644232u);
{u32 x=LD(u32,4,(4294967276u+r5),6644235u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,6644235u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r2),6644242u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6644192u;goto out_flags;}goto L6561e0;}
L656217:steps+=15;
r0=LD(u32,4,(12u+r5),6644247u);
r1=LD(u32,4,(20u+r0),6644250u);
r2=LD(u32,4,(0u+r1+(r3<<2)),6644253u);
r1=LD(u32,4,(4294967264u+r5),6644256u);
r0=LD(u32,4,(12u+r0),6644259u);
r2=LD(u32,4,(16u+r2),6644262u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6644265u);r4=p;}
r1=LD(u32,4,(4294967260u+r5),6644266u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6644269u);r4=p;}
r1=LD(u32,4,(4294967268u+r5),6644270u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6644273u);r4=p;}
r1=LD(u32,4,(0u+r0+(r3<<2)),6644274u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6644277u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6644278u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6644281u,6644279u);r4=p;pc=t;goto out;}
L656239:steps+=6;
r0=LD(u32,4,(4294967280u+r5),6644281u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(0u+r0),6644290u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r3,6644292u);
if((sf^of)){if(steps>=X->end){pc=6644161u;goto out_flags;}goto L6561c1;}
L65624d:steps+=5;
r1=LD(u32,4,(4294967280u+r5),6644301u);
r7=LD(u32,4,(1164u+r1),6644304u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967288u+r5),r7,6644313u);
if(sf)goto L6562eb;
L656262:steps+=9;
r0=LD(u32,4,(4294967256u+r5),6644322u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(4294967280u+r5),6644328u);
r1=r0;
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(4294967260u+r5),r1,6644335u);
r3=(2192u+r2+(r7<<2));
r4=(0u+r4);
L656280:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),6644354u);
r2=LD(u32,4,(4294966272u+r3),6644356u);
r7=LD(u32,4,(0u+r3),6644362u);
r2=LD(u32,4,(0u+r0+(r2<<2)),6644364u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6644367u);
if(((sf^of)|zf))goto L6562db;
L656294:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967268u+r5),r1,6644374u);
r4=(0u+r4);
L6562a0:steps+=4;
r1=LD(u32,4,(0u+r2),6644384u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r0+(r2<<0)),6644388u);
if(((sf^of)|zf))goto L6562bd;
L6562a9:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6562b4;
L6562ad:steps+=3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0+(r2<<0)),r1,6644399u);
goto L6562cf;
L6562b4:steps+=4;
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0+(r2<<0)),r1,6644406u);
ST(u32,4,(0u+r2),r7,6644409u);
goto L6562cf;
L6562bd:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6562c8;
L6562c1:steps+=3;
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0+(r2<<0)),r7,6644419u);
goto L6562cf;
L6562c8:steps+=3;
ST(u32,4,(0u+r0+(r2<<0)),r1,6644424u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6644429u);
L6562cf:steps+=3;
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(4294967268u+r5),6644434u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6644434u);}
if(!zf){if(steps>=X->end){pc=6644384u;goto out_flags;}goto L6562a0;}
L6562d8:steps+=1;
r1=LD(u32,4,(4294967260u+r5),6644440u);
L6562db:steps+=6;
r0=LD(u32,4,(4294967288u+r5),6644443u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,6644454u);
if(!(sf^of)){if(steps>=X->end){pc=6644352u;goto out_flags;}goto L656280;}
L6562eb:steps+=4;
r2=LD(u32,4,(4294967284u+r5),6644459u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4u+r2),6644464u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L656334;
L6562f5:steps+=2;
r3=LD(u32,4,(4294967280u+r5),6644469u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6562fb:steps+=17;
r1=LD(u32,4,(12u+r5),6644475u);
r2=LD(u32,4,(16u+r1),6644478u);
r0=LD(u32,4,(0u+r3),6644481u);
r1=LD(u32,4,(0u+r2+(r0<<2)),6644483u);
r2=LD(u32,4,(0u+r6),6644486u);
r2=LD(u32,4,(0u+r2+(r7<<2)),6644488u);
r1=LD(u32,4,(20u+r1),6644491u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6644494u);r4=p;}
r2=LD(u32,4,(4294967252u+r5),6644495u);
r2=LD(u32,4,(0u+r2+(r7<<2)),6644498u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6644501u);r4=p;}
r2=LD(u32,4,(12u+r5),6644502u);
r2=LD(u32,4,(8u+r2),6644505u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6644508u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6644511u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6644512u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6644515u,6644513u);r4=p;pc=t;goto out;}
L656323:steps+=6;
r2=LD(u32,4,(4294967284u+r5),6644515u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r2),6644527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6644475u;goto out_flags;}goto L6562fb;}
L656334:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4u+r2),6644534u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L656359;
L65633b:steps+=7;
r0=LD(u32,4,(0u+r6),6644539u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6644541u);
r1=LD(u32,4,(4294967256u+r5),6644544u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6644547u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6644548u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6644549u);r4=p;}
{u32 t=6668736u,p=r4-4;ST(u32,4,p,6644555u,6644550u);r4=p;pc=t;goto out;}
L65634b:steps+=5;
r2=LD(u32,4,(4294967284u+r5),6644555u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r2),6644564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6644539u;goto out_flags;}goto L65633b;}
L656359:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4u+r2),6644571u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6563ac;
L656360:steps+=3;
r1=LD(u32,4,(4294967272u+r5),6644576u);
{u32 x=LD(u32,4,(0u+r1+(r3<<2)),6644579u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),6644583u);
goto L656369;
L656365:steps+=3;
r2=(u32)((i32)r0>>31);
{u32 x=LD(u8,1,(2554104582u+r3),6644582u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2554104582u+r3),z,6644582u);}
if(zf)goto L65638e;
goto L65636e;
L656369:steps+=2;
r7=LD(u32,4,(0u+r0+(r3<<2)),6644585u);
if(zf)goto L65638e;
L65636e:steps+=10;
r2=LD(u32,4,(36u+r6),6644590u);
r0=LD(u32,4,(32u+r6),6644593u);
r1=LD(u32,4,(28u+r6),6644596u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6644599u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6644600u);r4=p;}
r0=LD(u32,4,(4294967248u+r5),6644601u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6644604u);r4=p;}
r1=LD(u32,4,(4294967244u+r5),6644605u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6644608u);r4=p;}
{u32 t=6581680u,p=r4-4;ST(u32,4,p,6644614u,6644609u);r4=p;pc=t;goto out;}
L656386:steps+=3;
r2=LD(u32,4,(4294967284u+r5),6644614u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L656399;
L65638e:steps+=3;
r1=LD(u32,4,(4294967256u+r5),6644622u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L656399;
L656395:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6644631u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6644631u;}LOAD_REGS;LOAD_FLAGS;
L656399:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r2),6644636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6644576u;goto out_flags;}goto L656360;}
L6563a1:steps+=3;
r2=LD(u32,4,(4u+r2),6644641u);
{u32 x=LD(u32,4,(8547476u),6644644u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547476u),z,6644644u);}
goto L6563b5;
L6563ac:steps+=2;
r0=LD(u32,4,(4u+r2),6644652u);
{u32 x=LD(u32,4,(8547476u),6644655u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547476u),z,6644655u);}
L6563b5:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(4294967232u+r5);
{u32 x=LD(u32,4,r4,6644666u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6644667u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6644668u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6644669u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6644679u,6644674u);r4=p;pc=t;goto out;}
L6563c7:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6644681u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6644682u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6563f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6644720u:goto L6563f0;
case 6644729u:goto L6563f9;
case 6644742u:goto L656406;
case 6644748u:goto L65640c;
case 6644751u:goto L65640f;
default:goto out_flags;}
L6563f0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6644720u);r4=p;}
r6=LD(u32,4,(8u+r4),6644721u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65640f;
L6563f9:steps+=4;
{u32 x=1096u,p=r4-4;ST(u32,4,p,x,6644729u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6644734u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6644736u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6644742u,6644737u);r4=p;pc=t;goto out;}
L656406:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6644742u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6644748u,6644743u);r4=p;pc=t;goto out;}
L65640c:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65640f:steps+=2;
{u32 x=LD(u32,4,r4,6644751u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6644752u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f656420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6644768u:goto L656420;
case 6644777u:goto L656429;
case 6644790u:goto L656436;
case 6644796u:goto L65643c;
case 6644799u:goto L65643f;
default:goto out_flags;}
L656420:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6644768u);r4=p;}
r6=LD(u32,4,(8u+r4),6644769u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65643f;
L656429:steps+=4;
{u32 x=780u,p=r4-4;ST(u32,4,p,x,6644777u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6644782u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6644784u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6644790u,6644785u);r4=p;pc=t;goto out;}
L656436:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6644790u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6644796u,6644791u);r4=p;pc=t;goto out;}
L65643c:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65643f:steps+=2;
{u32 x=LD(u32,4,r4,6644799u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6644800u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f656450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6644816u:goto L656450;
case 6644822u:goto L656456;
case 6644829u:goto L65645d;
default:goto out_flags;}
L656450:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65645d;
L656456:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf){if(steps>=X->end){pc=6644822u;goto out_flags;}goto L656456;}
L65645d:steps+=1;
{pc=LD(u32,4,r4,6644829u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f656460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6644832u:goto L656460;
case 6644847u:goto L65646f;
case 6644871u:goto L656487;
case 6644894u:goto L65649e;
case 6644901u:goto L6564a5;
case 6644912u:goto L6564b0;
case 6644922u:goto L6564ba;
case 6644932u:goto L6564c4;
case 6644934u:goto L6564c6;
case 6644947u:goto L6564d3;
case 6644970u:goto L6564ea;
case 6644992u:goto L656500;
case 6645002u:goto L65650a;
case 6645018u:goto L65651a;
case 6645029u:goto L656525;
case 6645031u:goto L656527;
case 6645041u:goto L656531;
case 6645043u:goto L656533;
case 6645053u:goto L65653d;
case 6645066u:goto L65654a;
case 6645082u:goto L65655a;
case 6645088u:goto L656560;
case 6645098u:goto L65656a;
case 6645106u:goto L656572;
case 6645112u:goto L656578;
case 6645125u:goto L656585;
case 6645145u:goto L656599;
case 6645149u:goto L65659d;
case 6645180u:goto L6565bc;
case 6645190u:goto L6565c6;
case 6645209u:goto L6565d9;
case 6645224u:goto L6565e8;
case 6645232u:goto L6565f0;
case 6645257u:goto L656609;
case 6645264u:goto L656610;
case 6645273u:goto L656619;
case 6645279u:goto L65661f;
case 6645294u:goto L65662e;
case 6645306u:goto L65663a;
case 6645327u:goto L65664f;
case 6645364u:goto L656674;
case 6645368u:goto L656678;
case 6645374u:goto L65667e;
default:goto out_flags;}
L656460:steps+=14;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(24u+r4),6644835u);
r1=LD(u32,4,(28u+r0),6644839u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6644842u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6644843u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6644844u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6644845u);r4=p;}
{u32 x=1096u,p=r4-4;ST(u32,4,p,x,6644846u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6644853u);r4=p;}
ST(u32,4,(36u+r4),r1,6644855u);
ST(u32,4,(28u+r4),r3,6644859u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6644871u,6644866u);r4=p;pc=t;goto out;}
L65646f:steps+=8;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r3),6644850u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,6644850u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6644852u;if(X->exec(X->cpu,4,66700842106881ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6644852u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r1,6644855u);
ST(u32,4,(28u+r4),r3,6644859u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6644871u,6644866u);r4=p;pc=t;goto out;}
L656487:steps+=6;
r6=LD(u32,4,(52u+r4),6644871u);
r5=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=5u;
ST(u32,4,(24u+r4),r5,6644885u);
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6644894u,6644889u);r4=p;pc=t;goto out;}
L65649e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r5),r0,6644896u);
if(((sf^of)|zf))goto L6564d3;
L6564a5:steps+=3;
r2=(4u+r5);
ST(u32,4,(40u+r4),r2,6644904u);
r4=(0u+r4);
L6564b0:steps+=2;
r0=4u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6644922u,6644917u);r4=p;pc=t;goto out;}
L6564ba:steps+=4;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(40u+r4),6644924u);
ST(u32,4,(0u+r1),r0,6644928u);
if(!(sf^of))goto L6564c6;
L6564c4:steps+=1;
r7=r0;
L6564c6:steps+=4;
{u32 x=LD(u32,4,(40u+r4),6644934u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6644934u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(0u+r5),6644942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6644912u;goto out_flags;}goto L6564b0;}
L6564d3:steps+=5;
r3=(1u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),0u,6644952u);
ST(u32,4,(32u+r4),r3,6644960u);
if(((sf^of)|zf))goto L6565bc;
L6564ea:steps+=4;
r2=(320u+r5);
ST(u32,4,(16u+r4),r2,6644976u);
r7=(256u+r5);
r3=(0u+r3);
L656500:steps+=2;
r0=3u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6645002u,6644997u);r4=p;pc=t;goto out;}
L65650a:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967168u+r7),r0,6645005u);
r0=2u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6645018u,6645013u);r4=p;pc=t;goto out;}
L65651a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967232u+r7),r0,6645020u);
if((sf^of))goto L656678;
L656525:steps+=1;
if(zf)goto L656533;
L656527:steps+=2;
r0=8u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6645041u,6645036u);r4=p;pc=t;goto out;}
L656531:steps+=1;
ST(u32,4,(0u+r7),r0,6645041u);
L656533:steps+=3;
r0=LD(u32,4,(0u+r7),6645043u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L656678;
L65653d:steps+=3;
r1=LD(u32,4,(28u+r4),6645053u);
{u32 x=r0,y=(LD(u32,4,(28u+r1),6645057u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L656678;
L65654a:steps+=6;
r1=LD(u32,4,(4294967232u+r7),6645066u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65659d;
L65655a:steps+=2;
r3=LD(u32,4,(16u+r4),6645082u);
r7=r7;
L656560:steps+=2;
r0=8u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6645098u,6645093u);r4=p;pc=t;goto out;}
L65656a:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3),r0,6645104u);
L656572:steps+=1;
if((sf^of))goto L656674;
L656578:steps+=3;
r1=LD(u32,4,(28u+r4),6645112u);
{u32 x=r0,y=(LD(u32,4,(28u+r1),6645116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L656674;
L656585:steps+=7;
r1=LD(u32,4,(4294967232u+r7),6645125u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6645088u;goto out_flags;}goto L656560;}
L656599:steps+=1;
r3=LD(u32,4,(32u+r4),6645145u);
L65659d:steps+=8;
r0=LD(u32,4,(40u+r4),6645149u);
{u32 x=LD(u32,4,(16u+r4),6645153u),y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6645153u);}
r5=LD(u32,4,(24u+r4),6645158u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6645170u);
if((sf^of)){if(steps>=X->end){pc=6644992u;goto out_flags;}goto L656500;}
L6565bc:steps+=2;
r0=2u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6645190u,6645185u);r4=p;pc=t;goto out;}
L6565c6:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(832u+r5),r0,6645193u);
r0=4u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6645209u,6645204u);r4=p;pc=t;goto out;}
L6565d9:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r5),6645211u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6645214u);
ST(u32,4,(40u+r4),r7,6645218u);
if(((sf^of)|zf))goto L65664f;
L6565e8:steps+=3;
r0=(4u+r5);
ST(u32,4,(16u+r4),r0,6645227u);

L6565f0:steps+=7;
r1=LD(u32,4,(16u+r4),6645232u);
r0=LD(u32,4,(20u+r4),6645236u);
r2=LD(u32,4,(0u+r1),6645240u);
{u32 x=r0,y=(LD(u32,4,(128u+r5+(r2<<2)),6645242u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6645251u);
if(!(sf^of))goto L65663a;
L656609:steps+=1;
r3=(844u+r5+(r7<<2));
L656610:steps+=2;
r0=LD(u32,4,(24u+r4),6645264u);
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6645273u,6645268u);r4=p;pc=t;goto out;}
L656619:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3),r0,6645275u);
if((sf^of))goto L656678;
L65661f:steps+=5;
r1=LD(u32,4,(24u+r4),6645279u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L656678;
L65662e:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6645300u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6645264u;goto out_flags;}goto L656610;}
L65663a:steps+=6;
r0=LD(u32,4,(40u+r4),6645306u);
{u32 x=LD(u32,4,(16u+r4),6645310u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6645310u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r5),6645318u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6645321u);
if((sf^of)){if(steps>=X->end){pc=6645232u;goto out_flags;}goto L6565f0;}
L65664f:steps+=12;
r1=LD(u32,4,(24u+r4),6645327u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6645338u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6645339u);r4+=4;r6=x;}
ST(u32,4,(836u+r5),0u,6645340u);
ST(u32,4,(840u+r5),r0,6645350u);
r0=r5;
{u32 x=LD(u32,4,r4,6645358u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6645359u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6645363u);r4+=4;goto out;}
L656674:steps+=1;
r5=LD(u32,4,(24u+r4),6645364u);
L656678:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6645368u);r4=p;}
{u32 t=6644720u,p=r4-4;ST(u32,4,p,6645374u,6645369u);r4=p;pc=t;goto out;}
L65667e:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6645377u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6645378u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6645379u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6645382u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6645386u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f656690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6645392u:goto L656690;
default:goto out_flags;}
L656690:steps+=8;
r0=LD(u32,4,(4u+r4),6645392u);
r1=LD(u32,4,(0u+r0),6645396u);
r2=LD(u32,4,(8u+r4),6645398u);
r0=LD(u32,4,(0u+r2),6645402u);
r1=LD(u32,4,(0u+r1),6645404u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),6645406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{pc=LD(u32,4,r4,6645410u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6566b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6645424u:goto L6566b0;
case 6645446u:goto L6566c6;
case 6645488u:goto L6566f0;
case 6645491u:goto L6566f3;
case 6645508u:goto L656704;
case 6645523u:goto L656713;
case 6645536u:goto L656720;
case 6645550u:goto L65672e;
case 6645568u:goto L656740;
case 6645575u:goto L656747;
case 6645585u:goto L656751;
case 6645601u:goto L656761;
case 6645609u:goto L656769;
case 6645623u:goto L656777;
case 6645630u:goto L65677e;
case 6645642u:goto L65678a;
case 6645654u:goto L656796;
case 6645666u:goto L6567a2;
case 6645676u:goto L6567ac;
case 6645687u:goto L6567b7;
case 6645728u:goto L6567e0;
case 6645763u:goto L656803;
case 6645779u:goto L656813;
case 6645789u:goto L65681d;
case 6645795u:goto L656823;
case 6645799u:goto L656827;
case 6645805u:goto L65682d;
case 6645811u:goto L656833;
case 6645817u:goto L656839;
case 6645829u:goto L656845;
case 6645837u:goto L65684d;
case 6645871u:goto L65686f;
default:goto out_flags;}
L6566b0:steps+=8;
{u32 x=r4,y=(288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6645430u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6645431u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6645432u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6645433u);r4=p;}
{u32 x=780u,p=r4-4;ST(u32,4,p,x,6645434u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6645439u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6645446u,6645441u);r4=p;pc=t;goto out;}
L6566c6:steps+=11;
r7=LD(u32,4,(324u+r4),6645446u);
r1=LD(u32,4,(0u+r7),6645453u);
r5=r0;
r0=LD(u32,4,(840u+r7),6645457u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r5,6645470u);
ST(u32,4,(776u+r5),r7,6645474u);
ST(u32,4,(768u+r5),r0,6645480u);
if(((sf^of)|zf))goto L656704;
L6566f0:steps+=1;
r0=(4u+r7);
L6566f3:steps+=5;
r2=LD(u32,4,(0u+r0),6645491u);
{u32 x=r6,y=(LD(u32,4,(128u+r7+(r2<<2)),6645493u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6645491u;goto out_flags;}goto L6566f3;}
L656704:steps+=5;
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(764u+r5),r6,6645515u);
if(((sf^of)|zf))goto L65672e;
L656713:steps+=2;
r1=(836u+r7);
r4=(0u+r4);
L656720:steps+=5;
ST(u32,4,(44u+r4+(r0<<2)),r1,6645536u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6645536u;goto out_flags;}goto L656720;}
L65672e:steps+=6;
{u32 x=6645392u,p=r4-4;ST(u32,4,p,x,6645550u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6645555u);r4=p;}
r0=(52u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6645561u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6645562u);r4=p;}
{u32 t=7567296u,p=r4-4;ST(u32,4,p,6645568u,6645563u);r4=p;pc=t;goto out;}
L656740:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L656769;
L656747:steps+=4;
r1=(44u+r4);
r0=r5;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
L656751:steps+=5;
r3=LD(u32,4,(0u+r1+(r0<<0)),6645585u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(836u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r0),r3,6645599u);
L656761:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6645585u;goto out_flags;}goto L656751;}
L656769:steps+=4;
r0=LD(u32,4,(832u+r7),6645609u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6567ac;
L656777:steps+=1;
{pc=LD(u32,4,(6645884u+(r0<<2)),6645623u);if(steps>=X->end)goto out_flags;goto dispatch;}
L65677e:steps+=2;
ST(u32,4,(772u+r5),256u,6645630u);
goto L6567ac;
L65678a:steps+=2;
ST(u32,4,(772u+r5),128u,6645642u);
goto L6567ac;
L656796:steps+=2;
ST(u32,4,(772u+r5),86u,6645654u);
goto L6567ac;
L6567a2:steps+=1;
ST(u32,4,(772u+r5),64u,6645666u);
L6567ac:steps+=3;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65686f;
L6567b7:steps+=7;
r0=(260u+r5);
{u32 x=r7,y=(844u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=2u;
ST(u32,4,(36u+r4),r0,6645704u);
ST(u32,4,(20u+r4),r7,6645708u);
ST(u32,4,(28u+r4),r6,6645712u);
goto L6567e0;
L6567e0:steps+=11;
r1=LD(u32,4,(768u+r5),6645728u);
ST(u32,4,(24u+r4),r1,6645734u);
r1=LD(u32,4,(20u+r4),6645738u);
r1=LD(u32,4,(0u+r1),6645742u);
ST(u32,4,(32u+r4),r1,6645744u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=1u;
if(((sf^of)|zf))goto L65684d;
L656803:steps+=3;
r0=LD(u32,4,(316u+r4),6645763u);
{u32 x=r0,y=(836u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6645775u);
L656813:steps+=4;
r0=LD(u32,4,(16u+r4),6645779u);
r0=LD(u32,4,(0u+r0),6645783u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L656827;
L65681d:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6645789u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L656827;
L656823:steps+=2;
r3=r1;
r6=r0;
L656827:steps+=2;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6645799u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L656839;
L65682d:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6645805u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L656839;
L656833:steps+=2;
r7=r1;
ST(u32,4,(24u+r4),r0,6645813u);
L656839:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6645817u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6645817u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6645779u;goto out_flags;}goto L656813;}
L656845:steps+=2;
r5=LD(u32,4,(40u+r4),6645829u);
r0=LD(u32,4,(36u+r4),6645833u);
L65684d:steps+=8;
{u32 x=LD(u32,4,(20u+r4),6645837u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6645837u);}
ST(u32,4,(252u+r0),r3,6645842u);
ST(u32,4,(0u+r0),r7,6645848u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(28u+r4),6645856u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6645856u);}
ST(u32,4,(36u+r4),r0,6645861u);
if(!zf){if(steps>=X->end){pc=6645728u;goto out_flags;}goto L6567e0;}
L65686f:steps+=7;
{u32 x=LD(u32,4,r4,6645871u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6645872u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6645875u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6645876u);r4+=4;r3=x;}
{u32 x=r4,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6645883u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f656890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6645904u:goto L656890;
case 6645954u:goto L6568c2;
case 6645963u:goto L6568cb;
default:goto out_flags;}
L656890:steps+=22;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6645904u);r4=p;}
{u32 x=r0,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6645912u);r4=p;}
r5=LD(u32,4,(12u+r4),6645913u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6645917u);r4=p;}
r6=LD(u32,4,(20u+r4),6645918u);
{u32 x=r3,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6645930u);r4=p;}
r7=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6645946u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6645946u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!(sf^of))goto L6568cb;
L6568c2:steps+=7;
{u32 x=LD(u32,4,r4,6645954u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6645955u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6645958u);r4+=4;r5=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6645961u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6645962u);r4+=4;goto out;}
L6568cb:steps+=6;
{u32 x=LD(u32,4,r4,6645963u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6645964u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6645965u);r4+=4;r5=x;}
r0=(0u+r1+(r3<<0));
{u32 x=LD(u32,4,r4,6645969u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6645970u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6568e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6645984u:goto L6568e0;
case 6646032u:goto L656910;
case 6646035u:goto L656913;
case 6646100u:goto L656954;
case 6646130u:goto L656972;
case 6646144u:goto L656980;
case 6646154u:goto L65698a;
case 6646158u:goto L65698e;
case 6646185u:goto L6569a9;
default:goto out_flags;}
L6568e0:steps+=22;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6645987u);r4=p;}
r3=r0;
{u32 x=r3,y=(LD(u32,4,(20u+r4),6645990u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6645994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6645995u);r4=p;}
r6=LD(u32,4,(24u+r4),6645996u);
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6646003u);r4=p;}
r7=r0;
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6646015u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6646015u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(36u+r4),6646019u);
ST(u32,4,(20u+r4),r0,6646023u);
r2=(4294967295u+r0);
if((sf^of))goto L656913;
L656910:steps+=1;
r2=(1u+r0);
L656913:steps+=18;
r3=LD(u32,4,(32u+r4),6646035u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(16u+r4),r2,6646042u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(0u+r5+(r1<<2)),6646053u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6646057u;if(X->exec(X->cpu,2,158132113897480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6646057u;}LOAD_REGS;LOAD_FLAGS;
r3=(7993352u+(r3<<2));
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(17u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5+(r1<<2)),r0,6646079u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),6646086u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),0u,6646090u);
if(!(sf^of))goto L6569a9;
L656954:steps+=6;
r0=LD(u32,4,(20u+r4),6646100u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(16u+r4),6646111u);
ST(u32,4,(20u+r4),r2,6646115u);
r2=(0u+(r0<<2));
ST(u32,4,(32u+r4),r2,6646126u);
L656972:steps+=5;
r0=LD(u32,4,(36u+r4),6646130u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6646138u);
if((sf^of))goto L65698a;
L656980:steps+=3;
{u32 x=LD(u32,4,(36u+r4),6646144u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6646144u);}
{u32 x=r3,y=(LD(u32,4,(32u+r4),6646148u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L65698e;
L65698a:steps+=1;
{u32 x=r3,y=(LD(u32,4,(20u+r4),6646154u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L65698e:steps+=9;
r0=LD(u32,4,(0u+r3),6646158u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6646160u;if(X->exec(X->cpu,2,146587233812480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6646160u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(17u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5+(r1<<2)),r0,6646172u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),6646179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6646130u;goto out_flags;}goto L656972;}
L6569a9:steps+=6;
{u32 x=LD(u32,4,r4,6646185u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6646186u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6646187u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6646188u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6646192u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6569c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6646208u:goto L6569c0;
case 6646265u:goto L6569f9;
case 6646274u:goto L656a02;
case 6646291u:goto L656a13;
case 6646311u:goto L656a27;
case 6646320u:goto L656a30;
case 6646336u:goto L656a40;
case 6646341u:goto L656a45;
case 6646371u:goto L656a63;
case 6646384u:goto L656a70;
case 6646429u:goto L656a9d;
case 6646452u:goto L656ab4;
case 6646463u:goto L656abf;
case 6646475u:goto L656acb;
case 6646487u:goto L656ad7;
case 6646516u:goto L656af4;
case 6646536u:goto L656b08;
case 6646552u:goto L656b18;
case 6646563u:goto L656b23;
case 6646573u:goto L656b2d;
case 6646579u:goto L656b33;
case 6646597u:goto L656b45;
case 6646626u:goto L656b62;
case 6646639u:goto L656b6f;
case 6646655u:goto L656b7f;
case 6646672u:goto L656b90;
case 6646713u:goto L656bb9;
case 6646732u:goto L656bcc;
case 6646736u:goto L656bd0;
case 6646747u:goto L656bdb;
case 6646757u:goto L656be5;
case 6646761u:goto L656be9;
case 6646765u:goto L656bed;
case 6646774u:goto L656bf6;
case 6646779u:goto L656bfb;
case 6646788u:goto L656c04;
case 6646790u:goto L656c06;
case 6646833u:goto L656c31;
case 6646845u:goto L656c3d;
case 6646876u:goto L656c5c;
case 6646881u:goto L656c61;
case 6646882u:goto L656c62;
case 6646884u:goto L656c64;
case 6646886u:goto L656c66;
case 6646887u:goto L656c67;
case 6646889u:goto L656c69;
case 6646895u:goto L656c6f;
default:goto out_flags;}
L6569c0:steps+=17;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6646211u);r4=p;}
r3=LD(u32,4,(52u+r4),6646212u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6646216u);r4=p;}
r5=LD(u32,4,(776u+r3),6646217u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6646223u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6646224u);r4=p;}
r7=LD(u32,4,(60u+r4),6646225u);
r0=LD(u32,4,(72u+r7),6646229u);
r1=LD(u32,4,(4u+r0),6646232u);
r2=LD(u32,4,(28u+r1),6646235u);
r0=LD(u32,4,(3104u+r2),6646238u);
ST(u32,4,(28u+r4),r0,6646244u);
r6=(4u+r7);
r0=1u;
ST(u32,4,(16u+r4),r6,6646256u);
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6646265u,6646260u);r4=p;pc=t;goto out;}
L6569f9:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656c66;
L656a02:steps+=5;
r0=LD(u32,4,(764u+r3),6646274u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r7;
{u32 t=6527376u,p=r4-4;ST(u32,4,p,6646291u,6646286u);r4=p;pc=t;goto out;}
L656a13:steps+=5;
r1=LD(u32,4,(772u+r3),6646291u);
r7=r0;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r7,6646302u);
{u32 t=6644816u,p=r4-4;ST(u32,4,p,6646311u,6646306u);r4=p;pc=t;goto out;}
L656a27:steps+=2;
r6=LD(u32,4,(16u+r4),6646311u);
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6646320u,6646315u);r4=p;pc=t;goto out;}
L656a30:steps+=4;
ST(u32,4,(0u+r7),r0,6646320u);
r1=LD(u32,4,(772u+r3),6646322u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6644816u,p=r4-4;ST(u32,4,p,6646336u,6646331u);r4=p;pc=t;goto out;}
L656a40:steps+=1;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6646341u,6646336u);r4=p;pc=t;goto out;}
L656a45:steps+=6;
ST(u32,4,(4u+r7),r0,6646341u);
{u32 x=LD(u32,4,(0u+r5),6646344u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=2u;
ST(u32,4,(60u+r4),0u,6646353u);
ST(u32,4,(20u+r4),r0,6646361u);
if(((sf^of)|zf))goto L656b6f;
L656a63:steps+=3;
r1=(4u+r5);
ST(u32,4,(24u+r4),r1,6646374u);
r3=(0u+r3);
L656a70:steps+=12;
r2=LD(u32,4,(24u+r4),6646384u);
r7=LD(u32,4,(0u+r2),6646388u);
r1=LD(u32,4,(192u+r5+(r7<<2)),6646390u);
r2=LD(u32,4,(128u+r5+(r7<<2)),6646397u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r2,6646415u);
ST(u32,4,(36u+r4),r1,6646419u);
ST(u32,4,(40u+r4),r0,6646423u);
if(zf)goto L656acb;
L656a9d:steps+=5;
r6=LD(u32,4,(256u+r5+(r7<<2)),6646429u);
r0=LD(u32,4,(16u+r4),6646436u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(28u+r4),6646443u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6580000u,p=r4-4;ST(u32,4,p,6646452u,6646447u);r4=p;pc=t;goto out;}
L656ab4:steps+=3;
r3=r0;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656c66;
L656abf:steps+=3;
r2=LD(u32,4,(32u+r4),6646463u);
r1=LD(u32,4,(36u+r4),6646467u);
r0=LD(u32,4,(40u+r4),6646471u);
L656acb:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),0u,6646477u);
if(((sf^of)|zf))goto L656b45;
L656ad7:steps+=7;
r6=LD(u32,4,(20u+r4),6646487u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,6646494u);
r0=(80u+(r7<<3));
ST(u32,4,(52u+r4),r0,6646505u);
r0=LD(u32,4,(44u+r4),6646509u);
r7=(0u+r0+(r6<<2));
L656af4:steps+=7;
r0=LD(u32,4,(48u+r4),6646516u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r4),6646522u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r6=LD(u32,4,(0u+r5+(r0<<2)),6646528u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L656b2d;
L656b08:steps+=4;
r0=LD(u32,4,(16u+r4),6646536u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(28u+r4),6646543u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6580000u,p=r4-4;ST(u32,4,p,6646552u,6646547u);r4=p;pc=t;goto out;}
L656b18:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6646555u);
if(zf)goto L656c66;
L656b23:steps+=3;
r2=LD(u32,4,(32u+r4),6646563u);
r1=LD(u32,4,(36u+r4),6646567u);
goto L656b33;
L656b2d:steps+=1;
ST(u32,4,(0u+r7),0u,6646573u);
L656b33:steps+=6;
r0=LD(u32,4,(40u+r4),6646579u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6646591u);
if((sf^of)){if(steps>=X->end){pc=6646516u;goto out_flags;}goto L656af4;}
L656b45:steps+=7;
r0=LD(u32,4,(60u+r4),6646597u);
{u32 x=LD(u32,4,(20u+r4),6646601u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6646601u);}
{u32 x=LD(u32,4,(24u+r4),6646605u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6646605u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r5),6646613u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,6646616u);
if((sf^of)){if(steps>=X->end){pc=6646384u;goto out_flags;}goto L656a70;}
L656b62:steps+=3;
r3=LD(u32,4,(64u+r4),6646626u);
r7=LD(u32,4,(44u+r4),6646630u);
r0=2u;
L656b6f:steps+=3;
{u32 x=LD(u32,4,(764u+r3),6646639u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,6646645u);
if(((sf^of)|zf))goto L656c5c;
L656b7f:steps+=4;
r1=(844u+r5);
r6=(260u+r3);
ST(u32,4,(24u+r4),r1,6646667u);

L656b90:steps+=11;
r0=LD(u32,4,(0u+r6),6646672u);
r1=LD(u32,4,(836u+r5+(r0<<2)),6646674u);
r2=LD(u32,4,(252u+r6),6646681u);
r0=LD(u32,4,(0u+r7+(r0<<2)),6646687u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6646690u);r4=p;}
r1=LD(u32,4,(836u+r5+(r2<<2)),6646691u);
r2=LD(u32,4,(0u+r7+(r2<<2)),6646698u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6646701u);r4=p;}
r1=LD(u32,4,(32u+r4),6646702u);
r1=LD(u32,4,(0u+r1),6646706u);
{u32 t=6645904u,p=r4-4;ST(u32,4,p,6646713u,6646708u);r4=p;pc=t;goto out;}
L656bb9:steps+=6;
r1=LD(u32,4,(772u+r3),6646713u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r1,6646726u);
if((sf^of))goto L656bd0;
L656bcc:steps+=1;
ST(u32,4,(44u+r4),r0,6646732u);
L656bd0:steps+=4;
r2=LD(u32,4,(60u+r4),6646736u);
r2=LD(u32,4,(0u+r7+(r2<<2)),6646740u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656c31;
L656bdb:steps+=4;
r3=LD(u32,4,(44u+r4),6646747u);
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L656bf6;
L656be5:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L656bed;
L656be9:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L656c06;
L656bed:steps+=4;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
goto L656c06;
L656bf6:steps+=2;
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656c04;
L656bfb:steps+=4;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L656c06;
L656c04:steps+=1;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L656c06:steps+=11;
r3=LD(u32,4,(64u+r4),6646790u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(60u+r4),6646796u);
ST(u32,4,(0u+r7+(r0<<2)),r2,6646800u);
r1=LD(u32,4,(252u+r6),6646803u);
{u32 x=LD(u32,4,(0u+r7+(r1<<2)),6646809u),y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7+(r1<<2)),z,6646809u);}
r2=LD(u32,4,(0u+r6),6646816u);
{u32 x=LD(u32,4,(0u+r7+(r2<<2)),6646818u),y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7+(r2<<2)),z,6646818u);}
r0=(0u+r7+(r1<<2));
r0=(0u+r7+(r2<<2));
goto L656c3d;
L656c31:steps+=3;
r1=LD(u32,4,(60u+r4),6646833u);
{u32 x=r0,y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7+(r1<<2)),r0,6646842u);
L656c3d:steps+=7;
r0=LD(u32,4,(60u+r4),6646845u);
{u32 x=LD(u32,4,(24u+r4),6646849u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6646849u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(764u+r3),6646860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,6646866u);
if((sf^of)){if(steps>=X->end){pc=6646672u;goto out_flags;}goto L656b90;}
L656c5c:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,6646878u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6646879u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6646880u);r4+=4;r5=x;}
L656c61:steps+=1;
{u32 x=LD(u32,4,r4,6646881u);r4+=4;r3=x;}
L656c62:steps+=2;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6646885u);r4+=4;goto out;}
L656c64:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L656c66:steps+=1;
{u32 x=LD(u32,4,r4,6646886u);r4+=4;r7=x;}
L656c67:steps+=2;
{u32 x=LD(u32,4,r4,6646887u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6646888u);r4+=4;r5=x;}
L656c69:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6646891u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L656c6f:steps+=1;
{pc=LD(u32,4,r4,6646895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f656c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6646896u:goto L656c70;
case 6646900u:goto L656c74;
case 6646957u:goto L656cad;
case 6646987u:goto L656ccb;
case 6646992u:goto L656cd0;
case 6647000u:goto L656cd8;
case 6647017u:goto L656ce9;
case 6647051u:goto L656d0b;
case 6647064u:goto L656d18;
case 6647083u:goto L656d2b;
case 6647087u:goto L656d2f;
case 6647093u:goto L656d35;
case 6647113u:goto L656d49;
case 6647126u:goto L656d56;
case 6647137u:goto L656d61;
case 6647145u:goto L656d69;
case 6647151u:goto L656d6f;
case 6647157u:goto L656d75;
default:goto out_flags;}
L656c70:steps+=22;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r4),6646899u);
r1=LD(u32,4,(72u+r0),6646903u);
r2=LD(u32,4,(4u+r1),6646906u);
r0=LD(u32,4,(32u+r0),6646909u);
r1=LD(u32,4,(28u+r2),6646912u);
r0=LD(u32,4,(0u+r1+(r0<<2)),6646915u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6646918u);r4=p;}
r3=LD(u32,4,(20u+r4),6646919u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6646923u);r4=p;}
r5=LD(u32,4,(776u+r3),6646924u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6646931u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(32u+r4),6646936u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6646940u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6646947u);
if(zf)goto L656d56;
goto L656cad;
L656c74:steps+=22;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(12u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(72u+r0),6646903u);
r2=LD(u32,4,(4u+r1),6646906u);
r0=LD(u32,4,(32u+r0),6646909u);
r1=LD(u32,4,(28u+r2),6646912u);
r0=LD(u32,4,(0u+r1+(r0<<2)),6646915u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6646918u);r4=p;}
r3=LD(u32,4,(20u+r4),6646919u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6646923u);r4=p;}
r5=LD(u32,4,(776u+r3),6646924u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6646931u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(32u+r4),6646936u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6646940u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6646947u);
if(zf)goto L656d56;
L656cad:steps+=7;
r2=LD(u32,4,(832u+r5),6646957u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r0),6646963u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=1u;
{u32 x=LD(u32,4,(764u+r3),6646971u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,6646977u);
ST(u32,4,(16u+r4),r1,6646981u);
if(((sf^of)|zf))goto L656d2f;
L656ccb:steps+=1;
goto L656cd8;
L656cd0:steps+=2;
r0=LD(u32,4,(36u+r4),6646992u);
r3=LD(u32,4,(32u+r4),6646996u);
L656cd8:steps+=6;
r3=LD(u32,4,(0u+r3+(r1<<2)),6647000u);
r6=LD(u32,4,(0u+r0+(r3<<2)),6647003u);
r0=r6;
{u32 x=r0,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656d18;
L656ce9:steps+=10;
r6=LD(u32,4,(832u+r5),6647017u);
r7=LD(u32,4,(836u+r5+(r3<<2)),6647023u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(40u+r4),6647033u);
r1=LD(u32,4,(28u+r4),6647037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6647041u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6647042u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6647043u);r4=p;}
r0=r6;
{u32 t=6645984u,p=r4-4;ST(u32,4,p,6647051u,6647046u);r4=p;pc=t;goto out;}
L656d0b:steps+=4;
r1=LD(u32,4,(28u+r4),6647051u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r7,6647058u);
r2=r6;
L656d18:steps+=5;
r0=LD(u32,4,(32u+r4),6647064u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(764u+r0),6647071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6647077u);
if((sf^of)){if(steps>=X->end){pc=6646992u;goto out_flags;}goto L656cd0;}
L656d2b:steps+=1;
r6=LD(u32,4,(20u+r4),6647083u);
L656d2f:steps+=3;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!(sf^of))goto L656d49;
L656d35:steps+=7;
r1=LD(u32,4,(40u+r4),6647093u);
r7=LD(u32,4,(0u+r1+(r0<<2)),6647097u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(0u+r1+(r0<<2)),r7,6647103u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6647093u;goto out_flags;}goto L656d35;}
L656d49:steps+=7;
{u32 x=LD(u32,4,r4,6647113u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6647114u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6647115u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6647121u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6647125u);r4+=4;goto out;}
L656d56:steps+=2;
r2=LD(u32,4,(40u+r4),6647126u);
r1=(0u+(r6<<2));
L656d61:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6647137u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6647138u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6647139u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6647145u,6647140u);r4=p;pc=t;goto out;}
L656d69:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6647148u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6647149u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6647150u);r4+=4;r5=x;}
L656d6f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6647153u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L656d75:steps+=1;
{pc=LD(u32,4,r4,6647157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f656d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6647168u:goto L656d80;
case 6647186u:goto L656d92;
case 6647311u:goto L656e0f;
case 6647319u:goto L656e17;
case 6647322u:goto L656e1a;
case 6647415u:goto L656e77;
default:goto out_flags;}
L656d80:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6647171u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=5340354u,p=r4-4;ST(u32,4,p,x,6647174u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6647179u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6647180u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6647186u,6647181u);r4=p;pc=t;goto out;}
L656d92:steps+=4;
ST(u32,4,(0u+r4),r0,6647186u);
r0=r2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6647194u);r4+=4;goto out;}
L656e0f:steps+=2;
{u32 x=r1,y=(1120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L656e1a;
L656e17:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6647321u);r4+=4;goto out;}
L656e1a:steps+=5;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(7991912u+(r0<<2)),6647325u);
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(7991752u+(r1<<2)),6647335u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{pc=LD(u32,4,r4,6647343u);r4+=4;goto out;}
L656e77:steps+=13;
r2=r1;
{u32 k=(9u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=LD(u32,4,(7992568u+(r2<<2)),6647420u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6647427u);r4=p;}
r6=r0;
{u32 x=r6,y=(LD(u32,4,(7992572u+(r2<<2)),6647430u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(9u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6647454u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6647455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
