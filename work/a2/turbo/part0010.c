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
u32 a2_f42b770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4372336u:goto L42b770;
case 4372368u:goto L42b790;
case 4372382u:goto L42b79e;
case 4372401u:goto L42b7b1;
case 4372405u:goto L42b7b5;
case 4372420u:goto L42b7c4;
case 4372425u:goto L42b7c9;
case 4372448u:goto L42b7e0;
case 4372458u:goto L42b7ea;
case 4372473u:goto L42b7f9;
case 4372478u:goto L42b7fe;
case 4372497u:goto L42b811;
case 4372509u:goto L42b81d;
case 4372519u:goto L42b827;
case 4372534u:goto L42b836;
case 4372539u:goto L42b83b;
case 4372558u:goto L42b84e;
case 4372570u:goto L42b85a;
case 4372575u:goto L42b85f;
case 4372596u:goto L42b874;
case 4372608u:goto L42b880;
default:goto out_flags;}
L42b770:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4372336u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4372337u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4372338u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4372339u);r4=p;}
r7=LD(u32,4,(20u+r4),4372340u);
r6=r1;
{u32 x=LD(u32,4,(496u+r6),4372346u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(496u+r6),z,4372346u);}
{u32 x=LD(u32,4,(484u+r6),4372352u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(484u+r6),z,4372352u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L42b790;
L42b790:steps+=3;
r1=LD(u32,4,(140u+r6),4372368u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b880;
L42b79e:steps+=5;
r0=LD(u32,4,(144u+r6),4372382u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42b880;
L42b7b1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b7c4;
L42b7b5:steps+=5;
r0=LD(u32,4,(144u+r6),4372405u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b7c9;
L42b7c4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4372425u,4372420u);r4=p;pc=t;goto out;}
L42b7c9:steps+=5;
r0=LD(u32,4,(140u+r6),4372425u);
r0=LD(u32,4,(0u+r0+(r3<<2)),4372431u);
{u32 x=LD(u32,4,(76u+r0),4372434u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r0),z,4372434u);}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L42b7e0;
L42b7e0:steps+=3;
r1=LD(u32,4,(140u+r6),4372448u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b7f9;
L42b7ea:steps+=5;
r0=LD(u32,4,(144u+r6),4372458u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b7fe;
L42b7f9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4372478u,4372473u);r4=p;pc=t;goto out;}
L42b7fe:steps+=6;
r1=LD(u32,4,(140u+r6),4372478u);
r0=LD(u32,4,(0u+r1+(r3<<2)),4372484u);
r1=LD(u32,4,(12u+r0),4372487u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b874;
L42b811:steps+=5;
r0=LD(u32,4,(8u+r0),4372497u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42b874;
L42b81d:steps+=3;
r1=LD(u32,4,(140u+r6),4372509u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b836;
L42b827:steps+=5;
r0=LD(u32,4,(144u+r6),4372519u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b83b;
L42b836:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4372539u,4372534u);r4=p;pc=t;goto out;}
L42b83b:steps+=6;
r2=LD(u32,4,(140u+r6),4372539u);
r7=LD(u32,4,(0u+r2+(r3<<2)),4372545u);
r1=LD(u32,4,(12u+r7),4372548u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b85a;
L42b84e:steps+=5;
r0=LD(u32,4,(8u+r7),4372558u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b85f;
L42b85a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4372575u,4372570u);r4=p;pc=t;goto out;}
L42b85f:steps+=6;
r0=LD(u32,4,(4u+r7),4372575u);
r0=LD(u32,4,(0u+r0+(r5<<2)),4372578u);
r1=LD(u32,4,(20u+r4),4372581u);
{u32 x=LD(u32,4,(32u+r0),4372585u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r0),z,4372585u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4372448u;goto out_flags;}goto L42b7e0;}
L42b874:steps+=3;
r7=LD(u32,4,(20u+r4),4372596u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4372368u;goto out_flags;}goto L42b790;}
L42b880:steps+=5;
{u32 x=LD(u32,4,r4,4372608u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4372609u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4372610u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4372611u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4372612u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42b890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4372624u:goto L42b890;
case 4372630u:goto L42b896;
case 4372639u:goto L42b89f;
case 4372657u:goto L42b8b1;
default:goto out_flags;}
L42b890:steps+=3;
r0=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4372626u);r4=p;}
r6=(1u+r0);
L42b896:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4372630u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4372630u;goto out_flags;}goto L42b896;}
L42b89f:steps+=7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4372641u);r4=p;}
r0=LD(u32,4,(12u+r4),4372642u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4372646u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4372647u);r4=p;}
r0=LD(u32,4,(24u+r4),4372648u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,4372657u,4372652u);r4=p;pc=t;goto out;}
L42b8b1:steps+=2;
{u32 x=LD(u32,4,r4,4372657u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4372658u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42b8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4372672u:goto L42b8c0;
case 4372689u:goto L42b8d1;
case 4372693u:goto L42b8d5;
case 4372701u:goto L42b8dd;
case 4372705u:goto L42b8e1;
case 4372717u:goto L42b8ed;
case 4372735u:goto L42b8ff;
case 4372742u:goto L42b906;
case 4372747u:goto L42b90b;
case 4372762u:goto L42b91a;
default:goto out_flags;}
L42b8c0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4372672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r6),4372678u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4372686u);r4=p;}
if(!zf)goto L42b8d5;
L42b8d1:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L42b8dd;
L42b8d5:steps+=3;
r2=LD(u32,4,(8u+r6),4372693u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L42b8dd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b8ff;
L42b8e1:steps+=5;
r0=LD(u32,4,(12u+r6),4372705u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42b8ff;
L42b8ed:steps+=9;
r0=LD(u32,4,(8u+r6),4372717u);
r1=LD(u32,4,(0u+r3),4372720u);
ST(u32,4,(0u+r0),r1,4372722u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4372727u);
{u32 x=LD(u32,4,r4,4372730u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4372733u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4372734u);r4+=4;goto out;}
L42b8ff:steps+=3;
r7=LD(u32,4,(8u+r6),4372735u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42b90b;
L42b906:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4372747u,4372742u);r4=p;pc=t;goto out;}
L42b90b:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4372747u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4372748u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4372749u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4372754u);r4=p;}
r0=r6;
{u32 t=4372944u,p=r4-4;ST(u32,4,p,4372762u,4372757u);r4=p;pc=t;goto out;}
L42b91a:steps+=4;
{u32 x=LD(u32,4,r4,4372762u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4372765u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4372766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42b920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4372768u:goto L42b920;
case 4372773u:goto L42b925;
case 4372779u:goto L42b92b;
case 4372791u:goto L42b937;
default:goto out_flags;}
L42b920:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4372768u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42b937;
L42b925:steps+=2;
{u32 x=LD(u32,4,(4u+r0),4372773u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42b937;
L42b92b:steps+=6;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4372790u);r4+=4;goto out;}
L42b937:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4372802u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42b950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4372816u:goto L42b950;
case 4372823u:goto L42b957;
case 4372835u:goto L42b963;
case 4372840u:goto L42b968;
default:goto out_flags;}
L42b950:steps+=3;
r1=LD(u32,4,(4u+r6),4372816u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b963;
L42b957:steps+=5;
r0=LD(u32,4,(8u+r6),4372823u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b968;
L42b963:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4372840u,4372835u);r4=p;pc=t;goto out;}
L42b968:steps+=3;
r0=LD(u32,4,(4u+r6),4372840u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4372846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42b970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4372848u:goto L42b970;
case 4372865u:goto L42b981;
case 4372869u:goto L42b985;
case 4372877u:goto L42b98d;
case 4372881u:goto L42b991;
case 4372893u:goto L42b99d;
case 4372911u:goto L42b9af;
case 4372918u:goto L42b9b6;
case 4372923u:goto L42b9bb;
case 4372938u:goto L42b9ca;
default:goto out_flags;}
L42b970:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4372848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r6),4372854u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4372862u);r4=p;}
if(!zf)goto L42b985;
L42b981:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L42b98d;
L42b985:steps+=3;
r2=LD(u32,4,(8u+r6),4372869u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L42b98d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b9af;
L42b991:steps+=5;
r0=LD(u32,4,(12u+r6),4372881u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42b9af;
L42b99d:steps+=9;
r0=LD(u32,4,(8u+r6),4372893u);
r1=LD(u32,4,(0u+r3),4372896u);
ST(u32,4,(0u+r0),r1,4372898u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4372903u);
{u32 x=LD(u32,4,r4,4372906u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4372909u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4372910u);r4+=4;goto out;}
L42b9af:steps+=3;
r7=LD(u32,4,(8u+r6),4372911u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42b9bb;
L42b9b6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4372923u,4372918u);r4=p;pc=t;goto out;}
L42b9bb:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4372923u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4372924u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4372925u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4372930u);r4=p;}
r0=r6;
{u32 t=4373088u,p=r4-4;ST(u32,4,p,4372938u,4372933u);r4=p;pc=t;goto out;}
L42b9ca:steps+=4;
{u32 x=LD(u32,4,r4,4372938u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4372941u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4372942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42b9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4372944u:goto L42b9d0;
case 4372962u:goto L42b9e2;
case 4372974u:goto L42b9ee;
case 4372978u:goto L42b9f2;
case 4372982u:goto L42b9f6;
case 4372987u:goto L42b9fb;
case 4372991u:goto L42b9ff;
case 4372995u:goto L42ba03;
case 4373000u:goto L42ba08;
case 4373009u:goto L42ba11;
case 4373026u:goto L42ba22;
case 4373034u:goto L42ba2a;
case 4373039u:goto L42ba2f;
case 4373051u:goto L42ba3b;
case 4373056u:goto L42ba40;
case 4373061u:goto L42ba45;
default:goto out_flags;}
L42b9d0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4372944u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4372945u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4372946u);r4=p;}
r5=LD(u32,4,(24u+r4),4372947u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4372951u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4372954u);r4=p;}
r7=LD(u32,4,(4u+r6),4372955u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b9ee;
L42b9e2:steps+=5;
r0=LD(u32,4,(8u+r6),4372962u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L42b9f2;
L42b9ee:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L42ba11;
L42b9f2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42b9fb;
L42b9f6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4372987u,4372982u);r4=p;pc=t;goto out;}
L42b9fb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ba03;
L42b9ff:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ba08;
L42ba03:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4373000u,4372995u);r4=p;pc=t;goto out;}
L42ba08:steps+=3;
r3=LD(u32,4,(36u+r4),4373000u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L42ba11:steps+=6;
r2=LD(u32,4,(36u+r4),4373009u);
r0=LD(u32,4,(28u+r4),4373013u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4373017u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4373018u);r4=p;}
r1=r6;
{u32 t=4373232u,p=r4-4;ST(u32,4,p,4373026u,4373021u);r4=p;pc=t;goto out;}
L42ba22:steps+=3;
r7=LD(u32,4,(4u+r6),4373026u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4373029u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42ba2f;
L42ba2a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4373039u,4373034u);r4=p;pc=t;goto out;}
L42ba2f:steps+=4;
ST(u32,4,(36u+r4),r7,4373039u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4373046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L42ba40;
L42ba3b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4373051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42ba45;
L42ba40:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4373061u,4373056u);r4=p;pc=t;goto out;}
L42ba45:steps+=9;
r0=LD(u32,4,(24u+r4),4373061u);
ST(u32,4,(4u+r0),r7,4373065u);
{u32 x=LD(u32,4,r4,4373068u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4373069u);
{u32 x=LD(u32,4,r4,4373071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4373072u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4373073u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4373074u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4373075u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42ba60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4373088u:goto L42ba60;
case 4373106u:goto L42ba72;
case 4373118u:goto L42ba7e;
case 4373122u:goto L42ba82;
case 4373126u:goto L42ba86;
case 4373131u:goto L42ba8b;
case 4373135u:goto L42ba8f;
case 4373139u:goto L42ba93;
case 4373144u:goto L42ba98;
case 4373153u:goto L42baa1;
case 4373170u:goto L42bab2;
case 4373178u:goto L42baba;
case 4373183u:goto L42babf;
case 4373195u:goto L42bacb;
case 4373200u:goto L42bad0;
case 4373205u:goto L42bad5;
default:goto out_flags;}
L42ba60:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4373088u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4373089u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4373090u);r4=p;}
r5=LD(u32,4,(24u+r4),4373091u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4373095u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4373098u);r4=p;}
r7=LD(u32,4,(4u+r6),4373099u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ba7e;
L42ba72:steps+=5;
r0=LD(u32,4,(8u+r6),4373106u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L42ba82;
L42ba7e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L42baa1;
L42ba82:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42ba8b;
L42ba86:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4373131u,4373126u);r4=p;pc=t;goto out;}
L42ba8b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ba93;
L42ba8f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ba98;
L42ba93:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4373144u,4373139u);r4=p;pc=t;goto out;}
L42ba98:steps+=3;
r3=LD(u32,4,(36u+r4),4373144u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L42baa1:steps+=6;
r2=LD(u32,4,(36u+r4),4373153u);
r0=LD(u32,4,(28u+r4),4373157u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4373161u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4373162u);r4=p;}
r1=r6;
{u32 t=4373904u,p=r4-4;ST(u32,4,p,4373170u,4373165u);r4=p;pc=t;goto out;}
L42bab2:steps+=3;
r7=LD(u32,4,(4u+r6),4373170u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4373173u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42babf;
L42baba:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4373183u,4373178u);r4=p;pc=t;goto out;}
L42babf:steps+=4;
ST(u32,4,(36u+r4),r7,4373183u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4373190u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L42bad0;
L42bacb:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4373195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42bad5;
L42bad0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4373205u,4373200u);r4=p;pc=t;goto out;}
L42bad5:steps+=9;
r0=LD(u32,4,(24u+r4),4373205u);
ST(u32,4,(4u+r0),r7,4373209u);
{u32 x=LD(u32,4,r4,4373212u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4373213u);
{u32 x=LD(u32,4,r4,4373215u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4373216u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4373217u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4373218u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4373219u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42baf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4373232u:goto L42baf0;
case 4373254u:goto L42bb06;
case 4373258u:goto L42bb0a;
case 4373268u:goto L42bb14;
case 4373272u:goto L42bb18;
case 4373276u:goto L42bb1c;
case 4373284u:goto L42bb24;
case 4373296u:goto L42bb30;
case 4373301u:goto L42bb35;
case 4373305u:goto L42bb39;
case 4373309u:goto L42bb3d;
case 4373317u:goto L42bb45;
case 4373328u:goto L42bb50;
case 4373343u:goto L42bb5f;
case 4373357u:goto L42bb6d;
case 4373363u:goto L42bb73;
case 4373367u:goto L42bb77;
case 4373371u:goto L42bb7b;
case 4373379u:goto L42bb83;
case 4373386u:goto L42bb8a;
case 4373390u:goto L42bb8e;
case 4373394u:goto L42bb92;
case 4373402u:goto L42bb9a;
case 4373411u:goto L42bba3;
case 4373415u:goto L42bba7;
case 4373422u:goto L42bbae;
case 4373433u:goto L42bbb9;
case 4373440u:goto L42bbc0;
case 4373446u:goto L42bbc6;
case 4373472u:goto L42bbe0;
case 4373481u:goto L42bbe9;
case 4373484u:goto L42bbec;
case 4373498u:goto L42bbfa;
case 4373508u:goto L42bc04;
case 4373521u:goto L42bc11;
case 4373524u:goto L42bc14;
case 4373531u:goto L42bc1b;
case 4373535u:goto L42bc1f;
case 4373543u:goto L42bc27;
case 4373547u:goto L42bc2b;
case 4373553u:goto L42bc31;
case 4373556u:goto L42bc34;
case 4373590u:goto L42bc56;
case 4373611u:goto L42bc6b;
case 4373621u:goto L42bc75;
case 4373647u:goto L42bc8f;
case 4373663u:goto L42bc9f;
case 4373664u:goto L42bca0;
case 4373677u:goto L42bcad;
case 4373687u:goto L42bcb7;
case 4373699u:goto L42bcc3;
case 4373711u:goto L42bccf;
case 4373729u:goto L42bce1;
case 4373732u:goto L42bce4;
case 4373739u:goto L42bceb;
case 4373744u:goto L42bcf0;
case 4373758u:goto L42bcfe;
default:goto out_flags;}
L42baf0:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4373235u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),4373238u);
r0=LD(u32,4,(4u+r3),4373240u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4373245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4373246u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4373247u);r4=p;}
ST(u32,4,(20u+r4),r1,4373248u);
if(!zf)goto L42bb0a;
L42bb06:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L42bb14;
L42bb0a:steps+=4;
r1=LD(u32,4,(12u+r3),4373258u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L42bb14:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42bb1c;
L42bb18:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L42bb24;
L42bb1c:steps+=3;
r1=LD(u32,4,(8u+r3),4373276u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L42bb24:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42bb35;
L42bb30:steps+=1;
{u32 t=4373776u,p=r4-4;ST(u32,4,p,4373301u,4373296u);r4=p;pc=t;goto out;}
L42bb35:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42bb3d;
L42bb39:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L42bb45;
L42bb3d:steps+=3;
r1=LD(u32,4,(8u+r3),4373309u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L42bb45:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42bc56;
L42bb50:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42bb6d;
L42bb5f:steps+=3;
ST(u32,4,(16u+r4),0u,4373343u);
r2=LD(u32,4,(16u+r4),4373351u);
goto L42bb73;
L42bb6d:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4373359u);
L42bb73:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42bb7b;
L42bb77:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L42bb83;
L42bb7b:steps+=3;
r1=LD(u32,4,(8u+r3),4373371u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L42bb83:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42bba3;
L42bb8a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42bb92;
L42bb8e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L42bb9a;
L42bb92:steps+=3;
r1=LD(u32,4,(8u+r3),4373394u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L42bb9a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,4373405u);
r2=r1;
L42bba3:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L42bbb9;
L42bba7:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4373415u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4373422u,4373417u);r4=p;pc=t;goto out;}
L42bbae:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,4373427u);
goto L42bbc6;
L42bbb9:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4373440u,4373435u);r4=p;pc=t;goto out;}
L42bbc0:steps+=2;
ST(u32,4,(24u+r4),r0,4373440u);
r2=r0;
L42bbc6:steps+=8;
r5=LD(u32,4,(36u+r4),4373446u);
r1=LD(u32,4,(4u+r3),4373450u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L42bbec;
L42bbe0:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4373472u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4373473u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4373474u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4373475u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4373481u,4373476u);r4=p;pc=t;goto out;}
L42bbe9:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42bbec:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4373498u,4373493u);r4=p;pc=t;goto out;}
L42bbfa:steps+=4;
r1=LD(u32,4,(8u+r3),4373498u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L42bc14;
L42bc04:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4373512u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4373513u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4373514u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4373515u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4373521u,4373516u);r4=p;pc=t;goto out;}
L42bc11:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42bc14:steps+=3;
r0=LD(u32,4,(4u+r3),4373524u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42bc1f;
L42bc1b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L42bc27;
L42bc1f:steps+=3;
r6=LD(u32,4,(8u+r3),4373535u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L42bc27:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42bc34;
L42bc2b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4373547u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4373553u,4373548u);r4=p;pc=t;goto out;}
L42bc31:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42bc34:steps+=13;
r0=LD(u32,4,(24u+r4),4373556u);
r2=LD(u32,4,(16u+r4),4373560u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,4373571u);
ST(u32,4,(8u+r3),r2,4373574u);
ST(u32,4,(4u+r3),r0,4373577u);
{u32 x=LD(u32,4,r4,4373580u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4373581u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4373582u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4373583u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4373587u);r4+=12;goto out;}
L42bc56:steps+=8;
r6=LD(u32,4,(8u+r3),4373590u);
r5=LD(u32,4,(36u+r4),4373593u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L42bcb7;
L42bc6b:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4373621u,4373616u);r4=p;pc=t;goto out;}
L42bc75:steps+=8;
r7=LD(u32,4,(8u+r3),4373621u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4373647u,4373642u);r4=p;pc=t;goto out;}
L42bc8f:steps+=6;
{u32 x=LD(u32,4,(8u+r3),4373647u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4373647u);}
r3=LD(u32,4,(8u+r3),4373651u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L42bcfe;
L42bc9f:steps+=1;

L42bca0:steps+=5;
r2=LD(u32,4,(20u+r4),4373664u);
ST(u32,4,(0u+r0),r2,4373668u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4373664u;goto out_flags;}goto L42bca0;}
L42bcad:steps+=6;
{u32 x=LD(u32,4,r4,4373677u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4373678u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4373679u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4373680u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4373684u);r4+=12;goto out;}
L42bcb7:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4373699u,4373694u);r4=p;pc=t;goto out;}
L42bcc3:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,4373706u);
if(((sf^of)|zf))goto L42bce4;
L42bccf:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4373718u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4373719u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4373720u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4373723u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4373729u,4373724u);r4=p;pc=t;goto out;}
L42bce1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42bce4:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42bcfe;
L42bceb:steps+=1;
goto L42bcf0;
L42bcf0:steps+=5;
r1=LD(u32,4,(20u+r4),4373744u);
ST(u32,4,(0u+r5),r1,4373748u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4373744u;goto out_flags;}goto L42bcf0;}
L42bcfe:steps+=6;
{u32 x=LD(u32,4,r4,4373758u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4373759u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4373760u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4373761u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4373765u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42bd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4373776u:goto L42bd10;
case 4373854u:goto L42bd5e;
case 4373876u:goto L42bd74;
case 4373899u:goto L42bd8b;
default:goto out_flags;}
L42bd10:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4373776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4373782u);r4=p;}
{u32 x=7106280u,p=r4-4;ST(u32,4,p,x,4373784u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4373789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4373795u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4373799u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4373806u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4373811u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4373817u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4373819u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4373828u);
ST(u32,4,(36u+r4),0u,4373836u);
ST(u8,1,(20u+r4),0u,4373844u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4373854u,4373849u);r4=p;pc=t;goto out;}
L42bd5e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4373858u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4373863u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4373876u,4373871u);r4=p;pc=t;goto out;}
L42bd74:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4373876u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4373885u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4373886u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4373899u,4373894u);r4=p;pc=t;goto out;}
L42bd8b:steps+=1;
X->fpc=4373899u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42bd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4373904u:goto L42bd90;
case 4373926u:goto L42bda6;
case 4373930u:goto L42bdaa;
case 4373940u:goto L42bdb4;
case 4373944u:goto L42bdb8;
case 4373948u:goto L42bdbc;
case 4373956u:goto L42bdc4;
case 4373968u:goto L42bdd0;
case 4373973u:goto L42bdd5;
case 4373977u:goto L42bdd9;
case 4373981u:goto L42bddd;
case 4373989u:goto L42bde5;
case 4374000u:goto L42bdf0;
case 4374015u:goto L42bdff;
case 4374029u:goto L42be0d;
case 4374035u:goto L42be13;
case 4374039u:goto L42be17;
case 4374043u:goto L42be1b;
case 4374051u:goto L42be23;
case 4374058u:goto L42be2a;
case 4374062u:goto L42be2e;
case 4374066u:goto L42be32;
case 4374074u:goto L42be3a;
case 4374083u:goto L42be43;
case 4374087u:goto L42be47;
case 4374094u:goto L42be4e;
case 4374105u:goto L42be59;
case 4374112u:goto L42be60;
case 4374118u:goto L42be66;
case 4374144u:goto L42be80;
case 4374153u:goto L42be89;
case 4374156u:goto L42be8c;
case 4374170u:goto L42be9a;
case 4374180u:goto L42bea4;
case 4374193u:goto L42beb1;
case 4374196u:goto L42beb4;
case 4374203u:goto L42bebb;
case 4374207u:goto L42bebf;
case 4374215u:goto L42bec7;
case 4374219u:goto L42becb;
case 4374225u:goto L42bed1;
case 4374228u:goto L42bed4;
case 4374262u:goto L42bef6;
case 4374283u:goto L42bf0b;
case 4374293u:goto L42bf15;
case 4374319u:goto L42bf2f;
case 4374335u:goto L42bf3f;
case 4374336u:goto L42bf40;
case 4374349u:goto L42bf4d;
case 4374359u:goto L42bf57;
case 4374371u:goto L42bf63;
case 4374383u:goto L42bf6f;
case 4374401u:goto L42bf81;
case 4374404u:goto L42bf84;
case 4374411u:goto L42bf8b;
case 4374416u:goto L42bf90;
case 4374430u:goto L42bf9e;
default:goto out_flags;}
L42bd90:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4373907u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),4373910u);
r0=LD(u32,4,(4u+r3),4373912u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4373917u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4373918u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4373919u);r4=p;}
ST(u32,4,(20u+r4),r1,4373920u);
if(!zf)goto L42bdaa;
L42bda6:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L42bdb4;
L42bdaa:steps+=4;
r1=LD(u32,4,(12u+r3),4373930u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L42bdb4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42bdbc;
L42bdb8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L42bdc4;
L42bdbc:steps+=3;
r1=LD(u32,4,(8u+r3),4373948u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L42bdc4:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42bdd5;
L42bdd0:steps+=1;
{u32 t=4374448u,p=r4-4;ST(u32,4,p,4373973u,4373968u);r4=p;pc=t;goto out;}
L42bdd5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42bddd;
L42bdd9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L42bde5;
L42bddd:steps+=3;
r1=LD(u32,4,(8u+r3),4373981u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L42bde5:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42bef6;
L42bdf0:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42be0d;
L42bdff:steps+=3;
ST(u32,4,(16u+r4),0u,4374015u);
r2=LD(u32,4,(16u+r4),4374023u);
goto L42be13;
L42be0d:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4374031u);
L42be13:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42be1b;
L42be17:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L42be23;
L42be1b:steps+=3;
r1=LD(u32,4,(8u+r3),4374043u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L42be23:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42be43;
L42be2a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42be32;
L42be2e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L42be3a;
L42be32:steps+=3;
r1=LD(u32,4,(8u+r3),4374066u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L42be3a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,4374077u);
r2=r1;
L42be43:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L42be59;
L42be47:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4374087u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4374094u,4374089u);r4=p;pc=t;goto out;}
L42be4e:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,4374099u);
goto L42be66;
L42be59:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4374112u,4374107u);r4=p;pc=t;goto out;}
L42be60:steps+=2;
ST(u32,4,(24u+r4),r0,4374112u);
r2=r0;
L42be66:steps+=8;
r5=LD(u32,4,(36u+r4),4374118u);
r1=LD(u32,4,(4u+r3),4374122u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L42be8c;
L42be80:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4374144u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4374145u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4374146u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4374147u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4374153u,4374148u);r4=p;pc=t;goto out;}
L42be89:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42be8c:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4374170u,4374165u);r4=p;pc=t;goto out;}
L42be9a:steps+=4;
r1=LD(u32,4,(8u+r3),4374170u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L42beb4;
L42bea4:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4374184u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4374185u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4374186u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4374187u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4374193u,4374188u);r4=p;pc=t;goto out;}
L42beb1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42beb4:steps+=3;
r0=LD(u32,4,(4u+r3),4374196u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42bebf;
L42bebb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L42bec7;
L42bebf:steps+=3;
r6=LD(u32,4,(8u+r3),4374207u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L42bec7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42bed4;
L42becb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4374219u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4374225u,4374220u);r4=p;pc=t;goto out;}
L42bed1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42bed4:steps+=13;
r0=LD(u32,4,(24u+r4),4374228u);
r2=LD(u32,4,(16u+r4),4374232u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,4374243u);
ST(u32,4,(8u+r3),r2,4374246u);
ST(u32,4,(4u+r3),r0,4374249u);
{u32 x=LD(u32,4,r4,4374252u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4374253u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4374254u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4374255u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4374259u);r4+=12;goto out;}
L42bef6:steps+=8;
r6=LD(u32,4,(8u+r3),4374262u);
r5=LD(u32,4,(36u+r4),4374265u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L42bf57;
L42bf0b:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4374293u,4374288u);r4=p;pc=t;goto out;}
L42bf15:steps+=8;
r7=LD(u32,4,(8u+r3),4374293u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4374319u,4374314u);r4=p;pc=t;goto out;}
L42bf2f:steps+=6;
{u32 x=LD(u32,4,(8u+r3),4374319u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4374319u);}
r3=LD(u32,4,(8u+r3),4374323u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L42bf9e;
L42bf3f:steps+=1;

L42bf40:steps+=5;
r2=LD(u32,4,(20u+r4),4374336u);
ST(u32,4,(0u+r0),r2,4374340u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4374336u;goto out_flags;}goto L42bf40;}
L42bf4d:steps+=6;
{u32 x=LD(u32,4,r4,4374349u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4374350u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4374351u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4374352u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4374356u);r4+=12;goto out;}
L42bf57:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4374371u,4374366u);r4=p;pc=t;goto out;}
L42bf63:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,4374378u);
if(((sf^of)|zf))goto L42bf84;
L42bf6f:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4374390u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4374391u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4374392u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4374395u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4374401u,4374396u);r4=p;pc=t;goto out;}
L42bf81:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42bf84:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42bf9e;
L42bf8b:steps+=1;
goto L42bf90;
L42bf90:steps+=5;
r1=LD(u32,4,(20u+r4),4374416u);
ST(u32,4,(0u+r5),r1,4374420u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4374416u;goto out_flags;}goto L42bf90;}
L42bf9e:steps+=6;
{u32 x=LD(u32,4,r4,4374430u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4374431u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4374432u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4374433u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4374437u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42bfb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4374448u:goto L42bfb0;
case 4374526u:goto L42bffe;
case 4374548u:goto L42c014;
case 4374571u:goto L42c02b;
default:goto out_flags;}
L42bfb0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4374448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4374454u);r4=p;}
{u32 x=7106232u,p=r4-4;ST(u32,4,p,x,4374456u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4374461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4374467u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4374471u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4374478u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4374483u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4374489u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4374491u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4374500u);
ST(u32,4,(36u+r4),0u,4374508u);
ST(u8,1,(20u+r4),0u,4374516u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4374526u,4374521u);r4=p;pc=t;goto out;}
L42bffe:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4374530u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4374535u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4374548u,4374543u);r4=p;pc=t;goto out;}
L42c014:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4374548u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4374557u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4374558u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4374571u,4374566u);r4=p;pc=t;goto out;}
L42c02b:steps+=1;
X->fpc=4374571u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42c030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4374576u:goto L42c030;
case 4374591u:goto L42c03f;
case 4374612u:goto L42c054;
case 4374635u:goto L42c06b;
case 4374648u:goto L42c078;
default:goto out_flags;}
L42c030:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4374581u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4374581u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42c06b;
L42c03f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4374594u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4374599u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4374612u,4374607u);r4=p;pc=t;goto out;}
L42c054:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4374612u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4374621u);r4=p;}
ST(u32,4,(12u+r4),7231108u,4374622u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4374635u,4374630u);r4=p;pc=t;goto out;}
L42c06b:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4374642u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4374648u,4374643u);r4=p;pc=t;goto out;}
L42c078:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4374654u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42c080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4374656u:goto L42c080;
default:goto out_flags;}
L42c080:steps+=31;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r0),r1,4374658u);
r2=15u;
ST(u32,4,(24u+r0),r2,4374666u);
ST(u8,1,(4u+r0),((r1>>0)&255u),4374669u);
ST(u32,4,(52u+r0),r2,4374672u);
ST(u32,4,(48u+r0),r1,4374675u);
ST(u8,1,(32u+r0),((r1>>0)&255u),4374678u);
ST(u32,4,(80u+r0),r2,4374681u);
ST(u32,4,(76u+r0),r1,4374684u);
ST(u8,1,(60u+r0),((r1>>0)&255u),4374687u);
ST(u32,4,(84u+r0),r1,4374690u);
ST(u32,4,(88u+r0),1u,4374693u);
ST(u32,4,(92u+r0),255u,4374700u);
ST(u32,4,(96u+r0),r1,4374707u);
ST(u32,4,(128u+r0),r1,4374710u);
ST(u8,1,(136u+r0),((r1>>0)&255u),4374716u);
ST(u8,1,(135u+r0),((r1>>0)&255u),4374722u);
ST(u32,4,(124u+r0),r1,4374728u);
ST(u32,4,(120u+r0),r1,4374731u);
ST(u32,4,(104u+r0),r1,4374734u);
ST(u32,4,(100u+r0),r1,4374737u);
ST(u32,4,(116u+r0),r1,4374740u);
ST(u32,4,(112u+r0),r1,4374743u);
ST(u32,4,(108u+r0),r1,4374746u);
ST(u8,1,(137u+r0),((r1>>0)&255u),4374749u);
ST(u8,1,(132u+r0),((r1>>0)&255u),4374755u);
ST(u8,1,(134u+r0),((r1>>0)&255u),4374761u);
ST(u8,1,(133u+r0),((r1>>0)&255u),4374767u);
ST(u8,1,(138u+r0),((r1>>0)&255u),4374773u);
{pc=LD(u32,4,r4,4374779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42c100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4374784u:goto L42c100;
default:goto out_flags;}
L42c100:steps+=62;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4374784u);r4=p;}
{u32 x=7119198u,p=r4-4;ST(u32,4,p,x,4374786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4374791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4374797u);r4=p;}
r0=LD(u32,4,(7721152u),4374798u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4374805u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4374810u);
r0=LD(u32,4,(20u+r4),4374816u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4374822u);
ST(u32,4,(8u+r0),r1,4374825u);
ST(u32,4,(12u+r0),r1,4374828u);
ST(u32,4,(20u+r0),r1,4374831u);
ST(u32,4,(24u+r0),r1,4374834u);
ST(u32,4,(28u+r0),r1,4374837u);
r2=15u;
ST(u32,4,(56u+r0),r2,4374845u);
ST(u32,4,(52u+r0),r1,4374848u);
ST(u8,1,(36u+r0),((r1>>0)&255u),4374851u);
ST(u32,4,(64u+r0),r1,4374854u);
ST(u32,4,(68u+r0),r1,4374857u);
ST(u32,4,(72u+r0),r1,4374860u);
ST(u32,4,(104u+r0),r2,4374863u);
ST(u32,4,(100u+r0),r1,4374866u);
ST(u8,1,(84u+r0),((r1>>0)&255u),4374869u);
ST(u32,4,(132u+r0),r2,4374872u);
ST(u32,4,(128u+r0),r1,4374878u);
ST(u8,1,(112u+r0),((r1>>0)&255u),4374884u);
ST(u32,4,(164u+r0),r2,4374887u);
ST(u32,4,(160u+r0),r1,4374893u);
ST(u8,1,(144u+r0),((r1>>0)&255u),4374899u);
ST(u32,4,(192u+r0),r2,4374905u);
ST(u32,4,(188u+r0),r1,4374911u);
ST(u8,1,(172u+r0),((r1>>0)&255u),4374917u);
r2=1u;
ST(u32,4,(76u+r0),r1,4374928u);
ST(u32,4,(136u+r0),r1,4374931u);
ST(u32,4,(208u+r0),r1,4374937u);
ST(u32,4,(220u+r0),185u,4374943u);
ST(u32,4,(224u+r0),r1,4374953u);
ST(u32,4,(216u+r0),255u,4374959u);
ST(u8,1,(243u+r0),((r1>>0)&255u),4374969u);
ST(u32,4,(228u+r0),200u,4374975u);
ST(u32,4,(236u+r0),r1,4374985u);
ST(u32,4,(212u+r0),r2,4374991u);
ST(u32,4,(204u+r0),r1,4374997u);
ST(u32,4,(196u+r0),r1,4375003u);
ST(u8,1,(245u+r0),((r2>>0)&255u),4375009u);
ST(u32,4,(200u+r0),r1,4375015u);
ST(u32,4,(232u+r0),100u,4375021u);
ST(u8,1,(240u+r0),((r1>>0)&255u),4375031u);
ST(u8,1,(246u+r0),((r1>>0)&255u),4375037u);
ST(u8,1,(244u+r0),((r1>>0)&255u),4375043u);
ST(u8,1,(241u+r0),((r1>>0)&255u),4375049u);
ST(u8,1,(242u+r0),((r1>>0)&255u),4375055u);
r1=LD(u32,4,(4u+r4),4375061u);
ST(u32,4,(0u+X->fs),r1,4375065u);
{u32 x=LD(u32,4,r4,4375072u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4375076u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42c230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4375088u:goto L42c230;
case 4375153u:goto L42c271;
default:goto out_flags;}
L42c230:steps+=20;
SAVE_REGS;SAVE_FLAGS;*X->eip=4375088u;if(X->exec(X->cpu,3,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4375088u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4375094u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4375094u;}LOAD_REGS;LOAD_FLAGS;
r1=(20u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=4375099u;if(X->exec(X->cpu,3,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4375099u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4375103u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4375105u;if(X->exec(X->cpu,5,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4375105u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375108u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4375109u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4375109u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4375113u;if(X->exec(X->cpu,5,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4375113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4375116u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4375116u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4375120u;if(X->exec(X->cpu,5,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4375120u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4375123u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4375123u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4375127u;if(X->exec(X->cpu,5,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4375127u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r1),r0,4375130u);
ST(u32,4,(24u+r1),15u,4375133u);
ST(u8,1,(4u+r1),((r0>>0)&255u),4375140u);
r0=LD(u32,4,(32u+r4),4375143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375147u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4375153u,4375148u);r4=p;pc=t;goto out;}
L42c271:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4375155u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42c280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4375168u:goto L42c280;
case 4375176u:goto L42c288;
default:goto out_flags;}
L42c280:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4375168u);r4=p;}
r7=r1;
{u32 t=4377664u,p=r4-4;ST(u32,4,p,4375176u,4375171u);r4=p;pc=t;goto out;}
L42c288:steps+=2;
{u32 x=LD(u32,4,r4,4375176u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4375177u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42c290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4375184u:goto L42c290;
case 4375194u:goto L42c29a;
case 4375199u:goto L42c29f;
case 4375202u:goto L42c2a2;
case 4375207u:goto L42c2a7;
case 4375217u:goto L42c2b1;
case 4375228u:goto L42c2bc;
case 4375238u:goto L42c2c6;
default:goto out_flags;}
L42c290:steps+=3;
r2=16u;
{u32 x=LD(u32,4,(24u+r0),4375189u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42c29f;
L42c29a:steps+=2;
r0=LD(u32,4,(4u+r0),4375194u);
goto L42c2a2;
L42c29f:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42c2a2:steps+=2;
{u32 x=LD(u32,4,(24u+r1),4375202u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42c2bc;
L42c2a7:steps+=4;
r1=LD(u32,4,(4u+r1),4375207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375210u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4375211u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,4375217u,4375212u);r4=p;pc=t;goto out;}
L42c2b1:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4375227u);r4+=4;goto out;}
L42c2bc:steps+=4;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375231u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4375232u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,4375238u,4375233u);r4=p;pc=t;goto out;}
L42c2c6:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4375248u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42c2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4375264u:goto L42c2e0;
case 4375328u:goto L42c320;
case 4375337u:goto L42c329;
case 4375350u:goto L42c336;
case 4375365u:goto L42c345;
case 4375369u:goto L42c349;
case 4375374u:goto L42c34e;
case 4375379u:goto L42c353;
case 4375382u:goto L42c356;
case 4375389u:goto L42c35d;
case 4375403u:goto L42c36b;
case 4375413u:goto L42c375;
case 4375416u:goto L42c378;
case 4375440u:goto L42c390;
default:goto out_flags;}
L42c2e0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4375264u);r4=p;}
{u32 x=7085160u,p=r4-4;ST(u32,4,p,x,4375266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4375271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375277u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4375281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4375282u);r4=p;}
r0=LD(u32,4,(7721152u),4375283u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375290u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4375295u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r2;
ST(u32,4,(36u+r4),15u,4375305u);
ST(u32,4,(32u+r4),r3,4375313u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4375317u);
r6=(1u+r0);
r4=(0u+r4);
L42c320:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4375328u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4375328u;goto out_flags;}goto L42c320;}
L42c329:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375339u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4375340u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4375350u,4375345u);r4=p;pc=t;goto out;}
L42c336:steps+=4;
r1=LD(u32,4,(16u+r4),4375350u);
r6=16u;
{u32 x=LD(u32,4,(36u+r4),4375359u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42c349;
L42c345:steps+=1;
r1=(16u+r4);
L42c349:steps+=2;
{u32 x=LD(u32,4,(24u+r7),4375369u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42c353;
L42c34e:steps+=2;
r0=LD(u32,4,(4u+r7),4375374u);
goto L42c356;
L42c353:steps+=1;
r0=(4u+r7);
L42c356:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4375382u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375383u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,4375389u,4375384u);r4=p;pc=t;goto out;}
L42c35d:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(36u+r4),4375397u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42c378;
L42c36b:steps+=3;
r0=LD(u32,4,(16u+r4),4375403u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375407u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4375413u,4375408u);r4=p;pc=t;goto out;}
L42c375:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42c378:steps+=8;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(40u+r4),4375418u);
ST(u32,4,(0u+X->fs),r1,4375422u);
{u32 x=LD(u32,4,r4,4375429u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4375430u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4375431u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4375435u);r4+=4;goto out;}
L42c390:steps+=7;
r0=LD(u32,4,(4u+r4),4375440u);
r1=LD(u32,4,(0u+r0),4375444u);
r2=LD(u32,4,(8u+r4),4375446u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r2),4375452u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{pc=LD(u32,4,r4,4375457u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42c3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4375472u:goto L42c3b0;
case 4375521u:goto L42c3e1;
case 4375536u:goto L42c3f0;
case 4375660u:goto L42c46c;
case 4375681u:goto L42c481;
case 4375693u:goto L42c48d;
case 4375703u:goto L42c497;
case 4375706u:goto L42c49a;
case 4375739u:goto L42c4bb;
case 4375764u:goto L42c4d4;
case 4375786u:goto L42c4ea;
case 4375803u:goto L42c4fb;
case 4375817u:goto L42c509;
case 4375827u:goto L42c513;
case 4375830u:goto L42c516;
case 4375877u:goto L42c545;
case 4375902u:goto L42c55e;
case 4375918u:goto L42c56e;
case 4375930u:goto L42c57a;
case 4375940u:goto L42c584;
case 4375943u:goto L42c587;
case 4375978u:goto L42c5aa;
case 4376003u:goto L42c5c3;
case 4376019u:goto L42c5d3;
case 4376031u:goto L42c5df;
case 4376041u:goto L42c5e9;
case 4376044u:goto L42c5ec;
case 4376079u:goto L42c60f;
case 4376104u:goto L42c628;
case 4376126u:goto L42c63e;
case 4376143u:goto L42c64f;
case 4376157u:goto L42c65d;
case 4376167u:goto L42c667;
case 4376170u:goto L42c66a;
case 4376217u:goto L42c699;
case 4376242u:goto L42c6b2;
case 4376258u:goto L42c6c2;
case 4376274u:goto L42c6d2;
case 4376284u:goto L42c6dc;
case 4376287u:goto L42c6df;
case 4376330u:goto L42c70a;
case 4376336u:goto L42c710;
case 4376364u:goto L42c72c;
case 4376392u:goto L42c748;
case 4376410u:goto L42c75a;
case 4376420u:goto L42c764;
case 4376423u:goto L42c767;
case 4376441u:goto L42c779;
case 4376453u:goto L42c785;
case 4376470u:goto L42c796;
case 4376474u:goto L42c79a;
case 4376486u:goto L42c7a6;
case 4376523u:goto L42c7cb;
case 4376539u:goto L42c7db;
case 4376550u:goto L42c7e6;
case 4376560u:goto L42c7f0;
case 4376563u:goto L42c7f3;
case 4376701u:goto L42c87d;
case 4376709u:goto L42c885;
case 4376711u:goto L42c887;
case 4376727u:goto L42c897;
case 4376738u:goto L42c8a2;
case 4376740u:goto L42c8a4;
case 4376752u:goto L42c8b0;
case 4376759u:goto L42c8b7;
default:goto out_flags;}
L42c3b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4375472u);r4=p;}
{u32 x=7165277u,p=r4-4;ST(u32,4,p,x,4375474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4375479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375485u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4375489u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4375490u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4375491u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4375492u);r4=p;}
r0=LD(u32,4,(7721152u),4375493u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375500u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4375505u);
r7=LD(u32,4,(100u+r4),4375511u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4375515u);r4=p;}
{u32 t=4928480u,p=r4-4;ST(u32,4,p,4375521u,4375516u);r4=p;pc=t;goto out;}
L42c3e1:steps+=5;
r6=(96u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4375526u);r4=p;}
ST(u32,4,(96u+r4),r3,4375527u);
{u32 t=5262432u,p=r4-4;ST(u32,4,p,4375536u,4375531u);r4=p;pc=t;goto out;}
L42c3f0:steps+=22;
ST(u32,4,(232u+r7),7311460u,4375536u);
ST(u32,4,(0u+r7),7315360u,4375546u);
ST(u32,4,(0u+r6),7315380u,4375552u);
ST(u32,4,(232u+r7),7315664u,4375558u);
ST(u32,4,(240u+r7),r3,4375568u);
ST(u32,4,(244u+r7),r3,4375574u);
ST(u32,4,(248u+r7),r3,4375580u);
ST(u32,4,(256u+r7),r3,4375586u);
ST(u32,4,(260u+r7),r3,4375592u);
ST(u32,4,(264u+r7),r3,4375598u);
ST(u32,4,(272u+r7),r3,4375604u);
ST(u32,4,(276u+r7),r3,4375610u);
ST(u32,4,(280u+r7),r3,4375616u);
ST(u8,1,(92u+r4),4u,4375622u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4375627u);r4=p;}
r6=15u;
{u32 x=7314828u,p=r4-4;ST(u32,4,p,x,4375634u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r6,4375643u);
ST(u32,4,(84u+r4),r3,4375647u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4375651u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4375660u,4375655u);r4=p;pc=t;goto out;}
L42c46c:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4375660u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4375662u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375667u);r4=p;}
r1=(4u+r7);
ST(u8,1,(104u+r4),5u,4375671u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4375681u,4375676u);r4=p;pc=t;goto out;}
L42c481:steps+=3;
ST(u8,1,(92u+r4),4u,4375681u);
{u32 x=LD(u32,4,(80u+r4),4375686u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42c49a;
L42c48d:steps+=3;
r1=LD(u32,4,(60u+r4),4375693u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4375697u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4375703u,4375698u);r4=p;pc=t;goto out;}
L42c497:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42c49a:steps+=8;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4375706u);r4=p;}
{u32 x=7314836u,p=r4-4;ST(u32,4,p,x,4375708u);r4=p;}
r1=(36u+r4);
r5=4379472u;
ST(u32,4,(60u+r4),r6,4375722u);
ST(u32,4,(56u+r4),r3,4375726u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4375730u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4375739u,4375734u);r4=p;pc=t;goto out;}
L42c4bb:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r4,4375746u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4375750u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4375751u);r4=p;}
r2=r7;
ST(u8,1,(108u+r4),6u,4375754u);
{u32 t=4407248u,p=r4-4;ST(u32,4,p,4375764u,4375759u);r4=p;pc=t;goto out;}
L42c4d4:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(40u+r4),r4,4375768u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4375772u);r4=p;}
r1=4378960u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4375778u);r4=p;}
r2=r7;
{u32 t=4407248u,p=r4-4;ST(u32,4,p,4375786u,4375781u);r4=p;pc=t;goto out;}
L42c4ea:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(44u+r4);
r1=r3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4375795u);r4=p;}
r3=r7;
{u32 t=4929840u,p=r4-4;ST(u32,4,p,4375803u,4375798u);r4=p;pc=t;goto out;}
L42c4fb:steps+=4;
ST(u8,1,(92u+r4),4u,4375803u);
{u32 x=LD(u32,4,(52u+r4),4375808u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(cf)goto L42c516;
L42c509:steps+=3;
r0=LD(u32,4,(32u+r4),4375817u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375821u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4375827u,4375822u);r4=p;pc=t;goto out;}
L42c513:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42c516:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4375832u);r4=p;}
{u32 x=7314844u,p=r4-4;ST(u32,4,p,x,4375834u);r4=p;}
r1=(64u+r4);
ST(u32,4,(60u+r4),r6,4375843u);
ST(u32,4,(56u+r4),r0,4375847u);
ST(u8,1,(40u+r4),((r0>>0)&255u),4375851u);
r3=4380032u;
ST(u32,4,(88u+r4),r6,4375860u);
ST(u32,4,(84u+r4),r0,4375864u);
ST(u8,1,(68u+r4),((r0>>0)&255u),4375868u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4375877u,4375872u);r4=p;pc=t;goto out;}
L42c545:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r4,4375884u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4375888u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4375889u);r4=p;}
r2=r7;
ST(u8,1,(108u+r4),7u,4375892u);
{u32 t=4407248u,p=r4-4;ST(u32,4,p,4375902u,4375897u);r4=p;pc=t;goto out;}
L42c55e:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r5;
r3=(64u+r4);
r1=r7;
{u32 t=4930256u,p=r4-4;ST(u32,4,p,4375918u,4375913u);r4=p;pc=t;goto out;}
L42c56e:steps+=3;
ST(u8,1,(92u+r4),4u,4375918u);
{u32 x=LD(u32,4,(80u+r4),4375923u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42c587;
L42c57a:steps+=3;
r1=LD(u32,4,(60u+r4),4375930u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4375934u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4375940u,4375935u);r4=p;pc=t;goto out;}
L42c584:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42c587:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4375945u);r4=p;}
{u32 x=7314856u,p=r4-4;ST(u32,4,p,x,4375947u);r4=p;}
r1=(64u+r4);
r3=4383328u;
ST(u32,4,(88u+r4),r6,4375961u);
ST(u32,4,(84u+r4),r0,4375965u);
ST(u8,1,(68u+r4),((r0>>0)&255u),4375969u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4375978u,4375973u);r4=p;pc=t;goto out;}
L42c5aa:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r4,4375985u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4375989u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4375990u);r4=p;}
r2=r7;
ST(u8,1,(108u+r4),8u,4375993u);
{u32 t=4407248u,p=r4-4;ST(u32,4,p,4376003u,4375998u);r4=p;pc=t;goto out;}
L42c5c3:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r5;
r3=(64u+r4);
r1=r7;
{u32 t=4930256u,p=r4-4;ST(u32,4,p,4376019u,4376014u);r4=p;pc=t;goto out;}
L42c5d3:steps+=3;
ST(u8,1,(92u+r4),4u,4376019u);
{u32 x=LD(u32,4,(80u+r4),4376024u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42c5ec;
L42c5df:steps+=3;
r2=LD(u32,4,(60u+r4),4376031u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4376035u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4376041u,4376036u);r4=p;pc=t;goto out;}
L42c5e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42c5ec:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4376046u);r4=p;}
{u32 x=7314864u,p=r4-4;ST(u32,4,p,x,4376048u);r4=p;}
r1=(64u+r4);
r3=4382960u;
ST(u32,4,(88u+r4),r6,4376062u);
ST(u32,4,(84u+r4),r0,4376066u);
ST(u8,1,(68u+r4),((r0>>0)&255u),4376070u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4376079u,4376074u);r4=p;pc=t;goto out;}
L42c60f:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r4,4376086u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4376090u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4376091u);r4=p;}
r2=r7;
ST(u8,1,(108u+r4),9u,4376094u);
{u32 t=4407248u,p=r4-4;ST(u32,4,p,4376104u,4376099u);r4=p;pc=t;goto out;}
L42c628:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(40u+r4),r4,4376108u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4376112u);r4=p;}
r1=4382720u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4376118u);r4=p;}
r2=r7;
{u32 t=4407248u,p=r4-4;ST(u32,4,p,4376126u,4376121u);r4=p;pc=t;goto out;}
L42c63e:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4376133u);r4=p;}
r1=r5;
r3=r7;
{u32 t=4929840u,p=r4-4;ST(u32,4,p,4376143u,4376138u);r4=p;pc=t;goto out;}
L42c64f:steps+=4;
ST(u8,1,(92u+r4),4u,4376143u);
{u32 x=LD(u32,4,(80u+r4),4376148u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(cf)goto L42c66a;
L42c65d:steps+=3;
r1=LD(u32,4,(60u+r4),4376157u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4376161u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4376167u,4376162u);r4=p;pc=t;goto out;}
L42c667:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42c66a:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4376172u);r4=p;}
{u32 x=7314856u,p=r4-4;ST(u32,4,p,x,4376174u);r4=p;}
r1=(36u+r4);
ST(u32,4,(88u+r4),r6,4376183u);
ST(u32,4,(84u+r4),r0,4376187u);
ST(u8,1,(68u+r4),((r0>>0)&255u),4376191u);
r5=4382416u;
ST(u32,4,(60u+r4),r6,4376200u);
ST(u32,4,(56u+r4),r0,4376204u);
ST(u8,1,(40u+r4),((r0>>0)&255u),4376208u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4376217u,4376212u);r4=p;pc=t;goto out;}
L42c699:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r4,4376224u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4376228u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4376229u);r4=p;}
r2=r7;
ST(u8,1,(108u+r4),10u,4376232u);
{u32 t=4407248u,p=r4-4;ST(u32,4,p,4376242u,4376237u);r4=p;pc=t;goto out;}
L42c6b2:steps+=5;
r2=r3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(36u+r4);
r1=r7;
{u32 t=4930256u,p=r4-4;ST(u32,4,p,4376258u,4376253u);r4=p;pc=t;goto out;}
L42c6c2:steps+=4;
r5=16u;
ST(u8,1,(92u+r4),4u,4376263u);
{u32 x=LD(u32,4,(52u+r4),4376268u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42c6df;
L42c6d2:steps+=3;
r2=LD(u32,4,(32u+r4),4376274u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4376278u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4376284u,4376279u);r4=p;pc=t;goto out;}
L42c6dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42c6df:steps+=13;
r0=LD(u32,4,(7893224u),4376287u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r6,4376294u);
ST(u32,4,(48u+r4),r3,4376298u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4376302u);
r1=LD(u32,4,(196u+r0),4376306u);
r2=LD(u32,4,(192u+r0),4376312u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4376318u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4376319u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4376320u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4376321u);r4=p;}
r1=(96u+r7);
{u32 t=5263680u,p=r4-4;ST(u32,4,p,4376330u,4376325u);r4=p;pc=t;goto out;}
L42c70a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4376330u);r4=p;}
{u32 t=4377184u,p=r4-4;ST(u32,4,p,4376336u,4376331u);r4=p;pc=t;goto out;}
L42c710:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4376336u);r4=p;}
{u32 x=7314872u,p=r4-4;ST(u32,4,p,x,4376338u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r6,4376347u);
ST(u32,4,(84u+r4),r3,4376351u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4376355u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4376364u,4376359u);r4=p;pc=t;goto out;}
L42c72c:steps+=8;
ST(u8,1,(92u+r4),11u,4376364u);
r0=LD(u32,4,(7893224u),4376369u);
r1=LD(u32,4,(1588u+r0),4376374u);
r2=LD(u32,4,(0u+r1),4376380u);
r2=LD(u32,4,(60u+r2),4376382u);
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4376389u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4376392u,4376390u);r4=p;pc=t;goto out;}
L42c748:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),zf,4376394u);
ST(u8,1,(92u+r4),4u,4376399u);
{u32 x=LD(u32,4,(80u+r4),4376404u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42c767;
L42c75a:steps+=3;
r0=LD(u32,4,(60u+r4),4376410u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4376414u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4376420u,4376415u);r4=p;pc=t;goto out;}
L42c764:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42c767:steps+=5;
{u32 x=LD(u8,1,(23u+r4),4376423u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r6,4376427u);
ST(u32,4,(76u+r4),r3,4376431u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4376435u);
if(zf)goto L42c785;
L42c779:steps+=3;
r1=LD(u32,4,(7893224u),4376441u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4376447u);r4=p;}
{u32 t=5602656u,p=r4-4;ST(u32,4,p,4376453u,4376448u);r4=p;pc=t;goto out;}
L42c785:steps+=3;
r1=LD(u32,4,(7893224u),4376453u);
r1=LD(u32,4,(1588u+r1),4376459u);
{u32 t=4816800u,p=r4-4;ST(u32,4,p,4376470u,4376465u);r4=p;pc=t;goto out;}
L42c796:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c7a6;
L42c79a:steps+=3;
r1=LD(u32,4,(7893224u),4376474u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4376480u);r4=p;}
{u32 t=5602656u,p=r4-4;ST(u32,4,p,4376486u,4376481u);r4=p;pc=t;goto out;}
L42c7a6:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4376486u);r4=p;}
{u32 x=7314880u,p=r4-4;ST(u32,4,p,x,4376487u);r4=p;}
r1=(64u+r4);
ST(u32,4,(172u+r7),3u,4376496u);
ST(u32,4,(88u+r4),r6,4376506u);
ST(u32,4,(84u+r4),r3,4376510u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4376514u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4376523u,4376518u);r4=p;pc=t;goto out;}
L42c7cb:steps+=4;
r2=(56u+r4);
r1=r7;
ST(u8,1,(92u+r4),12u,4376529u);
{u32 t=4931120u,p=r4-4;ST(u32,4,p,4376539u,4376534u);r4=p;pc=t;goto out;}
L42c7db:steps+=3;
ST(u8,1,(92u+r4),4u,4376539u);
{u32 x=LD(u32,4,(80u+r4),4376544u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42c7f3;
L42c7e6:steps+=3;
r2=LD(u32,4,(60u+r4),4376550u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4376554u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4376560u,4376555u);r4=p;pc=t;goto out;}
L42c7f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42c7f3:steps+=23;
r0=LD(u32,4,(284u+r7),4376563u);
ST(u32,4,(80u+r4),r6,4376569u);
ST(u32,4,(300u+r7),r3,4376573u);
ST(u32,4,(304u+r7),3u,4376579u);
ST(u8,1,(341u+r7),((r3>>0)&255u),4376589u);
ST(u32,4,(292u+r7),r3,4376595u);
ST(u8,1,(342u+r7),1u,4376601u);
ST(u32,4,(308u+r7),302u,4376608u);
ST(u32,4,(312u+r7),r3,4376618u);
ST(u8,1,(343u+r7),((r3>>0)&255u),4376624u);
ST(u32,4,(332u+r7),r3,4376630u);
ST(u32,4,(328u+r7),r3,4376636u);
ST(u8,1,(340u+r7),((r3>>0)&255u),4376642u);
ST(u32,4,(336u+r7),r3,4376648u);
ST(u32,4,(288u+r7),r3,4376654u);
ST(u32,4,(320u+r7),4294967176u,4376660u);
ST(u32,4,(324u+r7),4294967146u,4376670u);
ST(u32,4,(316u+r7),r3,4376680u);
r6=LD(u32,4,(76u+r0),4376686u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r3,4376691u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4376695u);
if(zf)goto L42c887;
L42c87d:steps+=2;
r3=(80u+r0);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4376709u,4376704u);r4=p;pc=t;goto out;}
L42c885:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L42c887:steps+=4;
r0=LD(u32,4,(284u+r7),4376711u);
r6=LD(u32,4,(136u+r0),4376717u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42c8a4;
L42c897:steps+=2;
r3=(140u+r0);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4376738u,4376733u);r4=p;pc=t;goto out;}
L42c8a2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L42c8a4:steps+=3;
r1=LD(u32,4,(7893224u),4376740u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4376746u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4376752u,4376747u);r4=p;pc=t;goto out;}
L42c8b0:steps+=2;
r1=r7;
{u32 t=4393760u,p=r4-4;ST(u32,4,p,4376759u,4376754u);r4=p;pc=t;goto out;}
L42c8b7:steps+=10;
r0=r7;
r1=LD(u32,4,(84u+r4),4376761u);
ST(u32,4,(0u+X->fs),r1,4376765u);
{u32 x=LD(u32,4,r4,4376772u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4376773u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4376774u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4376775u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4376776u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4376780u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42c8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4376784u:goto L42c8d0;
case 4376793u:goto L42c8d9;
case 4376800u:goto L42c8e0;
case 4376806u:goto L42c8e6;
case 4376809u:goto L42c8e9;
default:goto out_flags;}
L42c8d0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4376784u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4376787u);r4=p;}
{u32 t=4376816u,p=r4-4;ST(u32,4,p,4376793u,4376788u);r4=p;pc=t;goto out;}
L42c8d9:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4376793u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42c8e9;
L42c8e0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4376800u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4376806u,4376801u);r4=p;pc=t;goto out;}
L42c8e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42c8e9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4376811u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4376812u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42c8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4376816u:goto L42c8f0;
case 4376925u:goto L42c95d;
case 4376953u:goto L42c979;
case 4376965u:goto L42c985;
case 4376975u:goto L42c98f;
case 4376978u:goto L42c992;
case 4377004u:goto L42c9ac;
case 4377012u:goto L42c9b4;
case 4377018u:goto L42c9ba;
case 4377029u:goto L42c9c5;
case 4377041u:goto L42c9d1;
case 4377058u:goto L42c9e2;
case 4377070u:goto L42c9ee;
case 4377073u:goto L42c9f1;
case 4377101u:goto L42ca0d;
case 4377107u:goto L42ca13;
case 4377110u:goto L42ca16;
case 4377135u:goto L42ca2f;
case 4377150u:goto L42ca3e;
default:goto out_flags;}
L42c8f0:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4376816u);r4=p;}
{u32 x=7143377u,p=r4-4;ST(u32,4,p,x,4376818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4376823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4376829u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4376833u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4376834u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4376835u);r4=p;}
r0=LD(u32,4,(7721152u),4376836u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4376843u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4376848u);
r6=LD(u32,4,(64u+r4),4376854u);
r7=(96u+r6);
ST(u32,4,(0u+r6),7315360u,4376861u);
ST(u32,4,(0u+r7),7315380u,4376867u);
ST(u32,4,(232u+r6),7315664u,4376873u);
ST(u32,4,(56u+r4),4u,4376883u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4376891u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7314872u,p=r4-4;ST(u32,4,p,x,4376895u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4376904u);
ST(u32,4,(48u+r4),r3,4376912u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4376916u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4376925u,4376920u);r4=p;pc=t;goto out;}
L42c95d:steps+=8;
ST(u8,1,(56u+r4),5u,4376925u);
r0=LD(u32,4,(7893224u),4376930u);
r1=LD(u32,4,(1588u+r0),4376935u);
r2=LD(u32,4,(0u+r1),4376941u);
r2=LD(u32,4,(24u+r2),4376943u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4376950u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4376953u,4376951u);r4=p;pc=t;goto out;}
L42c979:steps+=3;
ST(u8,1,(56u+r4),4u,4376953u);
{u32 x=LD(u32,4,(44u+r4),4376958u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42c992;
L42c985:steps+=3;
r0=LD(u32,4,(24u+r4),4376965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4376969u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4376975u,4376970u);r4=p;pc=t;goto out;}
L42c98f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42c992:steps+=6;
r1=LD(u32,4,(288u+r6),4376978u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4376986u);
ST(u32,4,(40u+r4),r3,4376994u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4376998u);
if(zf)goto L42c9b4;
L42c9ac:steps+=4;
r2=LD(u32,4,(0u+r1),4377004u);
r0=LD(u32,4,(0u+r2),4377006u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4377008u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4377012u,4377010u);r4=p;pc=t;goto out;}
L42c9b4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4377012u);r4=p;}
{u32 t=4377184u,p=r4-4;ST(u32,4,p,4377018u,4377013u);r4=p;pc=t;goto out;}
L42c9ba:steps+=2;
r3=(268u+r6);
{u32 t=4400336u,p=r4-4;ST(u32,4,p,4377029u,4377024u);r4=p;pc=t;goto out;}
L42c9c5:steps+=4;
r0=LD(u32,4,(256u+r6),4377029u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42c9f1;
L42c9d1:steps+=5;
r2=LD(u32,4,(64u+r4),4377041u);
r1=LD(u32,4,(260u+r6),4377045u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4377051u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4377052u);r4=p;}
{u32 t=4409088u,p=r4-4;ST(u32,4,p,4377058u,4377053u);r4=p;pc=t;goto out;}
L42c9e2:steps+=3;
r0=LD(u32,4,(256u+r6),4377058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4377064u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4377070u,4377065u);r4=p;pc=t;goto out;}
L42c9ee:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42c9f1:steps+=6;
ST(u32,4,(256u+r6),r3,4377073u);
ST(u32,4,(260u+r6),r3,4377079u);
ST(u32,4,(264u+r6),r3,4377085u);
r0=LD(u32,4,(240u+r6),4377091u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ca16;
L42ca0d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4377101u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4377107u,4377102u);r4=p;pc=t;goto out;}
L42ca13:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ca16:steps+=5;
r1=r7;
ST(u32,4,(240u+r6),r3,4377112u);
ST(u32,4,(244u+r6),r3,4377118u);
ST(u32,4,(248u+r6),r3,4377124u);
{u32 t=5262608u,p=r4-4;ST(u32,4,p,4377135u,4377130u);r4=p;pc=t;goto out;}
L42ca2f:steps+=3;
r1=r6;
ST(u32,4,(56u+r4),4294967295u,4377137u);
{u32 t=4928768u,p=r4-4;ST(u32,4,p,4377150u,4377145u);r4=p;pc=t;goto out;}
L42ca3e:steps+=8;
r1=LD(u32,4,(48u+r4),4377150u);
ST(u32,4,(0u+X->fs),r1,4377154u);
{u32 x=LD(u32,4,r4,4377161u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4377162u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4377163u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4377164u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4377168u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42ca60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4377184u:goto L42ca60;
case 4377205u:goto L42ca75;
case 4377222u:goto L42ca86;
case 4377254u:goto L42caa6;
case 4377261u:goto L42caad;
case 4377289u:goto L42cac9;
case 4377294u:goto L42cace;
case 4377305u:goto L42cad9;
case 4377313u:goto L42cae1;
case 4377320u:goto L42cae8;
case 4377348u:goto L42cb04;
case 4377353u:goto L42cb09;
case 4377367u:goto L42cb17;
case 4377375u:goto L42cb1f;
case 4377383u:goto L42cb27;
case 4377390u:goto L42cb2e;
case 4377418u:goto L42cb4a;
case 4377423u:goto L42cb4f;
case 4377442u:goto L42cb62;
case 4377474u:goto L42cb82;
case 4377481u:goto L42cb89;
case 4377509u:goto L42cba5;
case 4377514u:goto L42cbaa;
case 4377529u:goto L42cbb9;
case 4377557u:goto L42cbd5;
case 4377562u:goto L42cbda;
case 4377577u:goto L42cbe9;
case 4377585u:goto L42cbf1;
case 4377605u:goto L42cc05;
case 4377619u:goto L42cc13;
case 4377624u:goto L42cc18;
case 4377652u:goto L42cc34;
default:goto out_flags;}
L42ca60:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4377187u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4377188u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4377189u);r4=p;}
r6=LD(u32,4,(24u+r4),4377190u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4377194u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L42ca75:steps+=5;
r0=LD(u32,4,(4u+r6),4377205u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,4377212u);
if(zf)goto L42cc13;
L42ca86:steps+=11;
r1=LD(u32,4,(8u+r6),4377222u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4377232u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4377232u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42cc13;
L42caa6:steps+=3;
r0=LD(u32,4,(4u+r6),4377254u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42cac9;
L42caad:steps+=11;
r1=LD(u32,4,(8u+r6),4377261u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4377271u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4377271u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42cace;
L42cac9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4377294u,4377289u);r4=p;pc=t;goto out;}
L42cace:steps+=4;
r0=LD(u32,4,(4u+r6),4377294u);
r1=LD(u32,4,(76u+r0+(r7<<0)),4377297u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42cae1;
L42cad9:steps+=4;
r2=LD(u32,4,(0u+r1),4377305u);
r0=LD(u32,4,(0u+r2),4377307u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4377309u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4377313u,4377311u);r4=p;pc=t;goto out;}
L42cae1:steps+=3;
r0=LD(u32,4,(4u+r6),4377313u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42cb04;
L42cae8:steps+=11;
r1=LD(u32,4,(8u+r6),4377320u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4377330u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4377330u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42cb09;
L42cb04:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4377353u,4377348u);r4=p;pc=t;goto out;}
L42cb09:steps+=4;
r1=LD(u32,4,(4u+r6),4377353u);
r1=LD(u32,4,(136u+r1+(r7<<0)),4377356u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42cb1f;
L42cb17:steps+=4;
r2=LD(u32,4,(0u+r1),4377367u);
r0=LD(u32,4,(0u+r2),4377369u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4377371u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4377375u,4377373u);r4=p;pc=t;goto out;}
L42cb1f:steps+=1;
ST(u32,4,(16u+r4),0u,4377375u);
L42cb27:steps+=3;
r0=LD(u32,4,(4u+r6),4377383u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42cb4a;
L42cb2e:steps+=11;
r1=LD(u32,4,(8u+r6),4377390u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4377400u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4377400u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42cb4f;
L42cb4a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4377423u,4377418u);r4=p;pc=t;goto out;}
L42cb4f:steps+=5;
r1=LD(u32,4,(4u+r6),4377423u);
r2=LD(u32,4,(20u+r1+(r7<<0)),4377426u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(16u+r1+(r7<<0));
if(zf)goto L42cc05;
L42cb62:steps+=11;
r1=LD(u32,4,(8u+r0),4377442u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4377452u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4377452u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42cc05;
L42cb82:steps+=3;
r0=LD(u32,4,(4u+r6),4377474u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42cba5;
L42cb89:steps+=11;
r1=LD(u32,4,(8u+r6),4377481u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4377491u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4377491u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42cbaa;
L42cba5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4377514u,4377509u);r4=p;pc=t;goto out;}
L42cbaa:steps+=5;
r2=LD(u32,4,(4u+r6),4377514u);
r0=LD(u32,4,(20u+r7+(r2<<0)),4377517u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(16u+r7+(r2<<0));
if(zf)goto L42cbd5;
L42cbb9:steps+=11;
r1=LD(u32,4,(8u+r7),4377529u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4377539u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4377539u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42cbda;
L42cbd5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4377562u,4377557u);r4=p;pc=t;goto out;}
L42cbda:steps+=5;
r0=LD(u32,4,(4u+r7),4377562u);
r1=LD(u32,4,(16u+r4),4377565u);
r1=LD(u32,4,(84u+r1+(r0<<0)),4377569u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42cbf1;
L42cbe9:steps+=4;
r2=LD(u32,4,(0u+r1),4377577u);
r0=LD(u32,4,(0u+r2),4377579u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4377581u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4377585u,4377583u);r4=p;pc=t;goto out;}
L42cbf1:steps+=4;
r7=LD(u32,4,(20u+r4),4377585u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r4),4377592u),y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4377592u);}
{if(steps>=X->end){pc=4377383u;goto out_flags;}goto L42cb27;}
L42cc05:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4377205u;goto out_flags;}goto L42ca75;}
L42cc13:steps+=1;
{u32 t=4398368u,p=r4-4;ST(u32,4,p,4377624u,4377619u);r4=p;pc=t;goto out;}
L42cc18:steps+=6;
r0=LD(u32,4,(28u+r4),4377624u);
r6=LD(u32,4,(7893224u),4377628u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4377634u);r4=p;}
ST(u32,4,(296u+r0),r3,4377635u);
ST(u32,4,(284u+r0),r3,4377641u);
{u32 t=5546272u,p=r4-4;ST(u32,4,p,4377652u,4377647u);r4=p;pc=t;goto out;}
L42cc34:steps+=6;
{u32 x=LD(u32,4,r4,4377652u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4377653u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4377654u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4377655u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4377659u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42cc40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4377664u:goto L42cc40;
case 4377725u:goto L42cc7d;
case 4377729u:goto L42cc81;
case 4377756u:goto L42cc9c;
case 4377770u:goto L42ccaa;
case 4377780u:goto L42ccb4;
case 4377811u:goto L42ccd3;
case 4377816u:goto L42ccd8;
case 4377847u:goto L42ccf7;
case 4377851u:goto L42ccfb;
case 4377880u:goto L42cd18;
case 4377896u:goto L42cd28;
case 4377925u:goto L42cd45;
case 4377930u:goto L42cd4a;
case 4377942u:goto L42cd56;
case 4377954u:goto L42cd62;
case 4377972u:goto L42cd74;
case 4377983u:goto L42cd7f;
case 4377991u:goto L42cd87;
case 4377999u:goto L42cd8f;
case 4378013u:goto L42cd9d;
case 4378037u:goto L42cdb5;
case 4378068u:goto L42cdd4;
case 4378099u:goto L42cdf3;
case 4378111u:goto L42cdff;
case 4378123u:goto L42ce0b;
case 4378141u:goto L42ce1d;
case 4378154u:goto L42ce2a;
case 4378162u:goto L42ce32;
case 4378171u:goto L42ce3b;
case 4378189u:goto L42ce4d;
case 4378201u:goto L42ce59;
case 4378215u:goto L42ce67;
case 4378223u:goto L42ce6f;
case 4378240u:goto L42ce80;
case 4378268u:goto L42ce9c;
case 4378302u:goto L42cebe;
case 4378336u:goto L42cee0;
case 4378348u:goto L42ceec;
case 4378360u:goto L42cef8;
case 4378378u:goto L42cf0a;
case 4378394u:goto L42cf1a;
case 4378402u:goto L42cf22;
case 4378414u:goto L42cf2e;
case 4378418u:goto L42cf32;
case 4378438u:goto L42cf46;
case 4378474u:goto L42cf6a;
case 4378481u:goto L42cf71;
case 4378494u:goto L42cf7e;
case 4378505u:goto L42cf89;
case 4378515u:goto L42cf93;
case 4378523u:goto L42cf9b;
case 4378555u:goto L42cfbb;
case 4378598u:goto L42cfe6;
case 4378621u:goto L42cffd;
case 4378652u:goto L42d01c;
case 4378663u:goto L42d027;
case 4378673u:goto L42d031;
case 4378676u:goto L42d034;
case 4378698u:goto L42d04a;
case 4378708u:goto L42d054;
case 4378711u:goto L42d057;
case 4378744u:goto L42d078;
case 4378754u:goto L42d082;
case 4378757u:goto L42d085;
case 4378784u:goto L42d0a0;
case 4378792u:goto L42d0a8;
case 4378795u:goto L42d0ab;
case 4378805u:goto L42d0b5;
case 4378818u:goto L42d0c2;
case 4378826u:goto L42d0ca;
case 4378828u:goto L42d0cc;
case 4378844u:goto L42d0dc;
case 4378855u:goto L42d0e7;
case 4378857u:goto L42d0e9;
case 4378904u:goto L42d118;
default:goto out_flags;}
L42cc40:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4377664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4377670u);r4=p;}
{u32 x=7165111u,p=r4-4;ST(u32,4,p,x,4377672u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4377677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4377683u);r4=p;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4377690u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4377691u);r4=p;}
r0=LD(u32,4,(7721152u),4377692u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4377699u);r4=p;}
r0=(280u+r4);
ST(u32,4,(0u+X->fs),r0,4377707u);
r0=LD(u32,4,(272u+r7),4377713u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42cc81;
L42cc7d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42cc9c;
L42cc81:steps+=9;
r1=LD(u32,4,(276u+r7),4377729u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4377742u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4377742u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42cc9c:steps+=3;
{u32 x=LD(u32,4,(292u+r7),4377756u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(272u+r7),4377762u);
if(!cf)goto L42ccf7;
L42ccaa:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(7893160u),4377772u);
if(zf)goto L42ccd3;
L42ccb4:steps+=11;
r1=LD(u32,4,(276u+r7),4377780u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4377793u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4377793u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ccd8;
L42ccd3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4377816u,4377811u);r4=p;pc=t;goto out;}
L42ccd8:steps+=6;
r0=LD(u32,4,(7893160u),4377816u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(248u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(272u+r7),4377827u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(292u+r7),r0,4377833u);
ST(u32,4,(284u+r7),r6,4377839u);
goto L42cd56;
L42ccf7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42cd56;
L42ccfb:steps+=10;
r1=LD(u32,4,(276u+r7),4377851u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4377864u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4377864u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L42cd56;
L42cd18:steps+=4;
ST(u32,4,(292u+r7),r3,4377880u);
r0=LD(u32,4,(272u+r7),4377886u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42cd45;
L42cd28:steps+=10;
r1=LD(u32,4,(276u+r7),4377896u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4377909u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4377909u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L42cd4a;
L42cd45:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4377930u,4377925u);r4=p;pc=t;goto out;}
L42cd4a:steps+=2;
r1=LD(u32,4,(272u+r7),4377930u);
ST(u32,4,(284u+r7),r1,4377936u);
L42cd56:steps+=2;
{u32 x=LD(u8,1,(7893153u),4377942u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42d0b5;
L42cd62:steps+=3;
r0=LD(u32,4,(284u+r7),4377954u);
{u32 x=LD(u32,4,(128u+r0),4377960u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ce3b;
L42cd74:steps+=3;
r1=LD(u32,4,(76u+r0),4377972u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ce3b;
L42cd7f:steps+=2;
r2=(108u+r0);
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4377991u,4377986u);r4=p;pc=t;goto out;}
L42cd87:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ce3b;
L42cd8f:steps+=3;
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,4377999u);r4=p;}
r1=(112u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4378013u,4378008u);r4=p;pc=t;goto out;}
L42cd9d:steps+=4;
{u32 x=7314900u,p=r4-4;ST(u32,4,p,x,4378013u);r4=p;}
r1=(168u+r4);
ST(u32,4,(292u+r4),r3,4378025u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4378037u,4378032u);r4=p;pc=t;goto out;}
L42cdb5:steps+=7;
ST(u8,1,(288u+r4),1u,4378037u);
r2=LD(u32,4,(284u+r7),4378045u);
{u32 x=r2,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4378054u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4378055u);r4=p;}
r6=(228u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4378068u,4378063u);r4=p;pc=t;goto out;}
L42cdd4:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(288u+r4),2u,4378071u);
r1=LD(u32,4,(7893224u),4378079u);
r2=LD(u32,4,(0u+r1),4378085u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4378087u);r4=p;}
r6=(112u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4378092u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4378093u);r4=p;}
r0=LD(u32,4,(120u+r2),4378094u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4378099u,4378097u);r4=p;pc=t;goto out;}
L42cdf3:steps+=2;
r1=(220u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4378111u,4378106u);r4=p;pc=t;goto out;}
L42cdff:steps+=2;
r1=(164u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4378123u,4378118u);r4=p;pc=t;goto out;}
L42ce0b:steps+=3;
r1=r6;
ST(u32,4,(288u+r4),4294967295u,4378125u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4378141u,4378136u);r4=p;pc=t;goto out;}
L42ce1d:steps+=4;
r1=LD(u32,4,(284u+r7),4378141u);
r1=LD(u32,4,(76u+r1),4378147u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ce32;
L42ce2a:steps+=4;
r2=LD(u32,4,(0u+r1),4378154u);
r0=LD(u32,4,(0u+r2),4378156u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4378158u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4378162u,4378160u);r4=p;pc=t;goto out;}
L42ce32:steps+=2;
r1=LD(u32,4,(284u+r7),4378162u);
ST(u32,4,(76u+r1),r3,4378168u);
L42ce3b:steps+=3;
r0=LD(u32,4,(284u+r7),4378171u);
{u32 x=LD(u32,4,(188u+r0),4378177u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42cf2e;
L42ce4d:steps+=2;
{u32 x=LD(u32,4,(136u+r0),4378189u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42cf2e;
L42ce59:steps+=3;
r1=LD(u32,4,(76u+r0),4378201u);
r2=(168u+r0);
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4378215u,4378210u);r4=p;pc=t;goto out;}
L42ce67:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42cf2e;
L42ce6f:steps+=3;
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,4378223u);r4=p;}
r1=(140u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4378240u,4378235u);r4=p;pc=t;goto out;}
L42ce80:steps+=4;
{u32 x=7314900u,p=r4-4;ST(u32,4,p,x,4378240u);r4=p;}
r1=(252u+r4);
ST(u32,4,(292u+r4),3u,4378252u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4378268u,4378263u);r4=p;pc=t;goto out;}
L42ce9c:steps+=7;
ST(u8,1,(288u+r4),4u,4378268u);
r2=LD(u32,4,(284u+r7),4378276u);
{u32 x=r2,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4378288u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4378289u);r4=p;}
r6=(200u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4378302u,4378297u);r4=p;pc=t;goto out;}
L42cebe:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(288u+r4),5u,4378305u);
r1=LD(u32,4,(7893224u),4378313u);
r2=LD(u32,4,(0u+r1),4378319u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4378321u);r4=p;}
r6=(140u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4378329u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4378330u);r4=p;}
r0=LD(u32,4,(120u+r2),4378331u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4378336u,4378334u);r4=p;pc=t;goto out;}
L42cee0:steps+=2;
r1=(192u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4378348u,4378343u);r4=p;pc=t;goto out;}
L42ceec:steps+=2;
r1=(248u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4378360u,4378355u);r4=p;pc=t;goto out;}
L42cef8:steps+=3;
r1=r6;
ST(u32,4,(288u+r4),4294967295u,4378362u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4378378u,4378373u);r4=p;pc=t;goto out;}
L42cf0a:steps+=4;
r1=LD(u32,4,(284u+r7),4378378u);
r1=LD(u32,4,(136u+r1),4378384u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42cf22;
L42cf1a:steps+=4;
r2=LD(u32,4,(0u+r1),4378394u);
r0=LD(u32,4,(0u+r2),4378396u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4378398u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4378402u,4378400u);r4=p;pc=t;goto out;}
L42cf22:steps+=2;
r1=LD(u32,4,(284u+r7),4378402u);
ST(u32,4,(136u+r1),r3,4378408u);
L42cf2e:steps+=1;
ST(u32,4,(16u+r4),r3,4378414u);
L42cf32:steps+=5;
r0=LD(u32,4,(284u+r7),4378418u);
r1=(16u+r0);
r0=LD(u32,4,(4u+r1),4378427u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d0b5;
L42cf46:steps+=12;
r6=LD(u32,4,(8u+r1),4378438u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4378448u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4378448u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),4378462u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42d0b5;
L42cf6a:steps+=2;
r0=r2;
{u32 t=4397392u,p=r4-4;ST(u32,4,p,4378481u,4378476u);r4=p;pc=t;goto out;}
L42cf71:steps+=3;
{u32 x=LD(u32,4,(76u+r0),4378481u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4378484u);
if(zf)goto L42d0ab;
L42cf7e:steps+=3;
r1=LD(u32,4,(84u+r0),4378494u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d0ab;
L42cf89:steps+=3;
r6=(56u+r0);
r2=r6;
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4378515u,4378510u);r4=p;pc=t;goto out;}
L42cf93:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42d0ab;
L42cf9b:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4378523u);r4=p;}
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,4378525u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,4378534u);
ST(u32,4,(80u+r4),r3,4378542u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4378546u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4378555u,4378550u);r4=p;pc=t;goto out;}
L42cfbb:steps+=8;
ST(u32,4,(288u+r4),6u,4378555u);
{u32 x=29u,p=r4-4;ST(u32,4,p,x,4378566u);r4=p;}
{u32 x=7314932u,p=r4-4;ST(u32,4,p,x,4378568u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4378577u);
ST(u32,4,(52u+r4),r3,4378585u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4378589u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4378598u,4378593u);r4=p;pc=t;goto out;}
L42cfe6:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4378598u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4378603u);r4=p;}
r6=(88u+r4);
ST(u8,1,(296u+r4),7u,4378608u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4378621u,4378616u);r4=p;pc=t;goto out;}
L42cffd:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(288u+r4),8u,4378624u);
r1=LD(u32,4,(7893224u),4378632u);
r2=LD(u32,4,(0u+r1),4378638u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4378640u);r4=p;}
r6=(56u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4378645u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4378646u);r4=p;}
r0=LD(u32,4,(120u+r2),4378647u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4378652u,4378650u);r4=p;pc=t;goto out;}
L42d01c:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(104u+r4),4378657u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d034;
L42d027:steps+=3;
r1=LD(u32,4,(84u+r4),4378663u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4378667u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4378673u,4378668u);r4=p;pc=t;goto out;}
L42d031:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d034:steps+=5;
{u32 x=LD(u32,4,(48u+r4),4378676u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),15u,4378680u);
ST(u32,4,(100u+r4),r3,4378688u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4378692u);
if(cf)goto L42d057;
L42d04a:steps+=3;
r2=LD(u32,4,(28u+r4),4378698u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4378702u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4378708u,4378703u);r4=p;pc=t;goto out;}
L42d054:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d057:steps+=6;
ST(u32,4,(288u+r4),4294967295u,4378711u);
{u32 x=LD(u32,4,(76u+r4),4378722u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4378726u);
ST(u32,4,(44u+r4),r3,4378734u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4378738u);
if(cf)goto L42d085;
L42d078:steps+=3;
r0=LD(u32,4,(56u+r4),4378744u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4378748u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4378754u,4378749u);r4=p;pc=t;goto out;}
L42d082:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d085:steps+=7;
r6=LD(u32,4,(20u+r4),4378757u);
r1=LD(u32,4,(84u+r6),4378761u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,4378766u);
ST(u32,4,(72u+r4),r3,4378774u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4378778u);
if(zf)goto L42d0a8;
L42d0a0:steps+=4;
r2=LD(u32,4,(0u+r1),4378784u);
r0=LD(u32,4,(0u+r2),4378786u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4378788u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4378792u,4378790u);r4=p;pc=t;goto out;}
L42d0a8:steps+=1;
ST(u32,4,(84u+r6),r3,4378792u);
L42d0ab:steps+=2;
{u32 x=LD(u32,4,(16u+r4),4378795u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4378795u);}
{if(steps>=X->end){pc=4378418u;goto out_flags;}goto L42cf32;}
L42d0b5:steps+=4;
r0=LD(u32,4,(284u+r7),4378805u);
r6=LD(u32,4,(76u+r0),4378811u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d0cc;
L42d0c2:steps+=2;
r3=(80u+r0);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4378826u,4378821u);r4=p;pc=t;goto out;}
L42d0ca:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L42d0cc:steps+=4;
r0=LD(u32,4,(284u+r7),4378828u);
r6=LD(u32,4,(136u+r0),4378834u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d0e9;
L42d0dc:steps+=2;
r3=(140u+r0);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4378855u,4378850u);r4=p;pc=t;goto out;}
L42d0e7:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L42d0e9:steps+=8;
r6=LD(u32,4,(7893224u),4378857u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4378863u);r4=p;}
ST(u32,4,(300u+r7),r3,4378864u);
ST(u8,1,(341u+r7),((r3>>0)&255u),4378870u);
ST(u8,1,(342u+r7),1u,4378876u);
ST(u32,4,(308u+r7),302u,4378883u);
ST(u32,4,(312u+r7),r3,4378893u);
{u32 t=5546272u,p=r4-4;ST(u32,4,p,4378904u,4378899u);r4=p;pc=t;goto out;}
L42d118:steps+=8;
r1=LD(u32,4,(280u+r4),4378904u);
ST(u32,4,(0u+X->fs),r1,4378911u);
{u32 x=LD(u32,4,r4,4378918u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4378919u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4378920u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4378923u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4378924u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42d130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4378928u:goto L42d130;
case 4378945u:goto L42d141;
default:goto out_flags;}
L42d130:steps+=4;
r0=LD(u32,4,(292u+r1),4378928u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4378934u);r4=p;}
ST(u32,4,(7893160u),r0,4378935u);
{u32 t=4377184u,p=r4-4;ST(u32,4,p,4378945u,4378940u);r4=p;pc=t;goto out;}
L42d141:steps+=1;
{pc=LD(u32,4,r4,4378945u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42d150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4378960u:goto L42d150;
case 4379033u:goto L42d199;
case 4379038u:goto L42d19e;
case 4379046u:goto L42d1a6;
case 4379051u:goto L42d1ab;
case 4379065u:goto L42d1b9;
case 4379075u:goto L42d1c3;
case 4379098u:goto L42d1da;
case 4379107u:goto L42d1e3;
case 4379114u:goto L42d1ea;
case 4379140u:goto L42d204;
case 4379145u:goto L42d209;
default:goto out_flags;}
L42d150:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4378960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4378966u);r4=p;}
{u32 x=7152475u,p=r4-4;ST(u32,4,p,x,4378968u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4378973u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4378979u);r4=p;}
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4378986u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4378987u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4378988u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4378989u);r4=p;}
r0=LD(u32,4,(7721152u),4378990u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4378997u);r4=p;}
r0=(280u+r4);
ST(u32,4,(0u+X->fs),r0,4379005u);
r5=r1;
r6=LD(u32,4,(244u+r5),4379013u);
{u32 x=LD(u32,4,(240u+r5),4379019u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(236u+r5);
if((cf|zf))goto L42d19e;
L42d199:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4379038u,4379033u);r4=p;pc=t;goto out;}
L42d19e:steps+=3;
r7=LD(u32,4,(4u+r3),4379038u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),4379041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42d1ab;
L42d1a6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4379051u,4379046u);r4=p;pc=t;goto out;}
L42d1ab:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4379051u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4379052u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4379053u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4379054u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379059u);r4=p;}
{u32 t=4399600u,p=r4-4;ST(u32,4,p,4379065u,4379060u);r4=p;pc=t;goto out;}
L42d1b9:steps+=3;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4379069u);r4=p;}
{u32 t=4374784u,p=r4-4;ST(u32,4,p,4379075u,4379070u);r4=p;pc=t;goto out;}
L42d1c3:steps+=6;
r7=(268u+r5);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379083u);r4=p;}
r6=r7;
ST(u32,4,(292u+r4),r3,4379086u);
{u32 t=4398192u,p=r4-4;ST(u32,4,p,4379098u,4379093u);r4=p;pc=t;goto out;}
L42d1da:steps+=2;
r6=(28u+r4);
{u32 t=4379200u,p=r4-4;ST(u32,4,p,4379107u,4379102u);r4=p;pc=t;goto out;}
L42d1e3:steps+=3;
r0=LD(u32,4,(4u+r7),4379107u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d204;
L42d1ea:steps+=10;
r1=LD(u32,4,(8u+r7),4379114u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4379124u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4379124u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L42d209;
L42d204:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4379145u,4379140u);r4=p;pc=t;goto out;}
L42d209:steps+=13;
r1=LD(u32,4,(4u+r7),4379145u);
ST(u32,4,(284u+r5),r1,4379148u);
ST(u32,4,(292u+r5),r3,4379154u);
r1=LD(u32,4,(280u+r4),4379160u);
ST(u32,4,(0u+X->fs),r1,4379167u);
{u32 x=LD(u32,4,r4,4379174u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4379175u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4379176u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4379177u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4379178u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4379181u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4379182u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42d240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4379200u:goto L42d240;
case 4379217u:goto L42d251;
case 4379229u:goto L42d25d;
case 4379232u:goto L42d260;
case 4379265u:goto L42d281;
case 4379277u:goto L42d28d;
case 4379280u:goto L42d290;
case 4379306u:goto L42d2aa;
case 4379315u:goto L42d2b3;
case 4379318u:goto L42d2b6;
case 4379338u:goto L42d2ca;
case 4379347u:goto L42d2d3;
case 4379350u:goto L42d2d6;
case 4379366u:goto L42d2e6;
case 4379372u:goto L42d2ec;
case 4379375u:goto L42d2ef;
case 4379389u:goto L42d2fd;
case 4379398u:goto L42d306;
case 4379401u:goto L42d309;
case 4379418u:goto L42d31a;
case 4379427u:goto L42d323;
case 4379441u:goto L42d331;
case 4379450u:goto L42d33a;
case 4379453u:goto L42d33d;
default:goto out_flags;}
L42d240:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4379200u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4379201u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4379202u);r4=p;}
r5=16u;
{u32 x=LD(u32,4,(192u+r6),4379208u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4379214u);r4=p;}
if(cf)goto L42d260;
L42d251:steps+=3;
r0=LD(u32,4,(172u+r6),4379217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379223u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4379229u,4379224u);r4=p;pc=t;goto out;}
L42d25d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d260:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
ST(u32,4,(192u+r6),r7,4379239u);
ST(u32,4,(188u+r6),r3,4379245u);
ST(u8,1,(172u+r6),((r3>>0)&255u),4379251u);
{u32 x=LD(u32,4,(164u+r6),4379257u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d290;
L42d281:steps+=3;
r1=LD(u32,4,(144u+r6),4379265u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4379271u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4379277u,4379272u);r4=p;pc=t;goto out;}
L42d28d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d290:steps+=5;
ST(u32,4,(164u+r6),r7,4379280u);
ST(u32,4,(160u+r6),r3,4379286u);
ST(u8,1,(144u+r6),((r3>>0)&255u),4379292u);
{u32 x=LD(u32,4,(132u+r6),4379298u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d2b6;
L42d2aa:steps+=3;
r2=LD(u32,4,(112u+r6),4379306u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4379309u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4379315u,4379310u);r4=p;pc=t;goto out;}
L42d2b3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d2b6:steps+=5;
ST(u32,4,(132u+r6),r7,4379318u);
ST(u32,4,(128u+r6),r3,4379324u);
ST(u8,1,(112u+r6),((r3>>0)&255u),4379330u);
{u32 x=LD(u32,4,(104u+r6),4379333u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d2d6;
L42d2ca:steps+=3;
r0=LD(u32,4,(84u+r6),4379338u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379341u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4379347u,4379342u);r4=p;pc=t;goto out;}
L42d2d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d2d6:steps+=6;
ST(u32,4,(104u+r6),r7,4379350u);
ST(u32,4,(100u+r6),r3,4379353u);
ST(u8,1,(84u+r6),((r3>>0)&255u),4379356u);
r0=LD(u32,4,(64u+r6),4379359u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d2ef;
L42d2e6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379366u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4379372u,4379367u);r4=p;pc=t;goto out;}
L42d2ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d2ef:steps+=5;
ST(u32,4,(64u+r6),r3,4379375u);
ST(u32,4,(68u+r6),r3,4379378u);
ST(u32,4,(72u+r6),r3,4379381u);
{u32 x=LD(u32,4,(56u+r6),4379384u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d309;
L42d2fd:steps+=3;
r1=LD(u32,4,(36u+r6),4379389u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4379392u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4379398u,4379393u);r4=p;pc=t;goto out;}
L42d306:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d309:steps+=5;
ST(u32,4,(52u+r6),r3,4379401u);
ST(u32,4,(56u+r6),r7,4379404u);
ST(u8,1,(36u+r6),((r3>>0)&255u),4379407u);
r3=(16u+r6);
{u32 t=4399200u,p=r4-4;ST(u32,4,p,4379418u,4379413u);r4=p;pc=t;goto out;}
L42d31a:steps+=4;
r0=LD(u32,4,(4u+r6),4379418u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d33d;
L42d323:steps+=5;
r2=LD(u32,4,(12u+r4),4379427u);
r1=LD(u32,4,(8u+r6),4379431u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4379434u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4379435u);r4=p;}
{u32 t=4409008u,p=r4-4;ST(u32,4,p,4379441u,4379436u);r4=p;pc=t;goto out;}
L42d331:steps+=3;
r2=LD(u32,4,(4u+r6),4379441u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4379444u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4379450u,4379445u);r4=p;pc=t;goto out;}
L42d33a:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d33d:steps+=8;
ST(u32,4,(4u+r6),r7,4379453u);
ST(u32,4,(8u+r6),r7,4379456u);
ST(u32,4,(12u+r6),r7,4379459u);
{u32 x=LD(u32,4,r4,4379462u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4379463u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4379464u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4379465u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4379466u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42d350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4379472u:goto L42d350;
case 4379501u:goto L42d36d;
case 4379505u:goto L42d371;
case 4379532u:goto L42d38c;
case 4379545u:goto L42d399;
case 4379576u:goto L42d3b8;
case 4379581u:goto L42d3bd;
case 4379609u:goto L42d3d9;
case 4379614u:goto L42d3de;
case 4379622u:goto L42d3e6;
case 4379627u:goto L42d3eb;
case 4379631u:goto L42d3ef;
case 4379636u:goto L42d3f4;
case 4379656u:goto L42d408;
case 4379661u:goto L42d40d;
case 4379676u:goto L42d41c;
case 4379692u:goto L42d42c;
case 4379696u:goto L42d430;
case 4379708u:goto L42d43c;
case 4379713u:goto L42d441;
case 4379734u:goto L42d456;
case 4379738u:goto L42d45a;
case 4379746u:goto L42d462;
case 4379750u:goto L42d466;
case 4379762u:goto L42d472;
case 4379784u:goto L42d488;
case 4379791u:goto L42d48f;
case 4379796u:goto L42d494;
case 4379815u:goto L42d4a7;
case 4379827u:goto L42d4b3;
case 4379834u:goto L42d4ba;
case 4379839u:goto L42d4bf;
case 4379847u:goto L42d4c7;
case 4379852u:goto L42d4cc;
case 4379866u:goto L42d4da;
case 4379877u:goto L42d4e5;
case 4379901u:goto L42d4fd;
case 4379912u:goto L42d508;
case 4379916u:goto L42d50c;
case 4379920u:goto L42d510;
case 4379924u:goto L42d514;
case 4379950u:goto L42d52e;
case 4379955u:goto L42d533;
case 4379987u:goto L42d553;
case 4379991u:goto L42d557;
case 4380017u:goto L42d571;
default:goto out_flags;}
L42d350:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4379472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4379481u);r4=p;}
r3=r1;
r0=LD(u32,4,(272u+r3),4379484u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4379492u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4379493u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4379494u);r4=p;}
ST(u32,4,(28u+r4),r3,4379495u);
if(!zf)goto L42d371;
L42d36d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L42d38c;
L42d371:steps+=9;
r1=LD(u32,4,(276u+r3),4379505u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4379518u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4379518u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L42d38c:steps+=4;
r0=LD(u32,4,(272u+r3),4379532u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d3b8;
L42d399:steps+=11;
r1=LD(u32,4,(276u+r3),4379545u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4379558u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4379558u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d3bd;
L42d3b8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4379581u,4379576u);r4=p;pc=t;goto out;}
L42d3bd:steps+=7;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(248u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(272u+r3),4379587u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=r6;
r6=LD(u32,4,(8u+r3),4379601u);
{u32 x=LD(u32,4,(4u+r3),4379604u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42d3de;
L42d3d9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4379614u,4379609u);r4=p;pc=t;goto out;}
L42d3de:steps+=3;
r7=LD(u32,4,(4u+r3),4379614u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),4379617u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42d3eb;
L42d3e6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4379627u,4379622u);r4=p;pc=t;goto out;}
L42d3eb:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d3f4;
L42d3ef:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4379636u,4379631u);r4=p;pc=t;goto out;}
L42d3f4:steps+=8;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4375440u,p=r4-4;ST(u32,4,p,x,4379640u);r4=p;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379648u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4379649u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4379650u);r4=p;}
{u32 t=4408048u,p=r4-4;ST(u32,4,p,4379656u,4379651u);r4=p;pc=t;goto out;}
L42d408:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L42d40d:steps+=4;
r1=LD(u32,4,(4u+r3),4379661u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,4379666u);
if(zf)goto L42d4b3;
L42d41c:steps+=5;
r0=LD(u32,4,(8u+r3),4379676u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42d4b3;
L42d42c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d43c;
L42d430:steps+=5;
r0=LD(u32,4,(8u+r3),4379696u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d441;
L42d43c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4379713u,4379708u);r4=p;pc=t;goto out;}
L42d441:steps+=7;
r1=LD(u32,4,(4u+r3),4379713u);
r0=LD(u32,4,(64u+r5),4379716u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(60u+r5);
r2=(4u+r1+(r7<<3));
ST(u32,4,(20u+r4),r2,4379728u);
if(!zf)goto L42d45a;
L42d456:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L42d462;
L42d45a:steps+=3;
r2=LD(u32,4,(8u+r6),4379738u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L42d462:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d488;
L42d466:steps+=5;
r1=LD(u32,4,(12u+r6),4379750u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42d488;
L42d472:steps+=8;
r0=LD(u32,4,(8u+r6),4379762u);
r1=LD(u32,4,(20u+r4),4379765u);
r2=LD(u32,4,(0u+r1),4379769u);
ST(u32,4,(0u+r0),r2,4379771u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4379776u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4379661u;goto out_flags;}goto L42d40d;}
L42d488:steps+=3;
r7=LD(u32,4,(8u+r6),4379784u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42d494;
L42d48f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4379796u,4379791u);r4=p;pc=t;goto out;}
L42d494:steps+=8;
r0=LD(u32,4,(20u+r4),4379796u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4379800u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4379801u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379802u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4379807u);r4=p;}
r0=r6;
{u32 t=4304704u,p=r4-4;ST(u32,4,p,4379815u,4379810u);r4=p;pc=t;goto out;}
L42d4a7:steps+=3;
r7=LD(u32,4,(24u+r4),4379815u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4379661u;goto out_flags;}goto L42d40d;}
L42d4b3:steps+=3;
r7=LD(u32,4,(8u+r3),4379827u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42d4bf;
L42d4ba:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4379839u,4379834u);r4=p;pc=t;goto out;}
L42d4bf:steps+=3;
r6=LD(u32,4,(4u+r3),4379839u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4379842u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42d4cc;
L42d4c7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4379852u,4379847u);r4=p;pc=t;goto out;}
L42d4cc:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4379852u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4379853u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4379854u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4379855u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4379860u);r4=p;}
{u32 t=4399600u,p=r4-4;ST(u32,4,p,4379866u,4379861u);r4=p;pc=t;goto out;}
L42d4da:steps+=3;
r6=LD(u32,4,(4u+r5),4379866u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d571;
L42d4e5:steps+=9;
r1=LD(u32,4,(8u+r5),4379877u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4379887u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4379887u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L42d571;
L42d4fd:steps+=4;
r1=r5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6380544u,p=r4-4;ST(u32,4,p,4379912u,4379907u);r4=p;pc=t;goto out;}
L42d508:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42d557;
L42d50c:steps+=1;
ST(u32,4,(24u+r4),r3,4379916u);
L42d510:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d52e;
L42d514:steps+=10;
r1=LD(u32,4,(8u+r5),4379924u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4379934u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4379934u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d533;
L42d52e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4379955u,4379950u);r4=p;pc=t;goto out;}
L42d533:steps+=9;
r0=LD(u32,4,(24u+r4),4379955u);
r6=LD(u32,4,(4u+r5),4379959u);
r1=LD(u32,4,(16u+r0+(r6<<0)),4379962u);
r3=(20u+r3+(r1<<0));
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r5;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r0,4379978u);
{u32 t=6380544u,p=r4-4;ST(u32,4,p,4379987u,4379982u);r4=p;pc=t;goto out;}
L42d553:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4379920u;goto out_flags;}goto L42d510;}
L42d557:steps+=8;
r2=LD(u32,4,(28u+r4),4379991u);
r0=LD(u32,4,(152u+r2),4379995u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(200u+r5),r0,4380011u);
L42d571:steps+=7;
{u32 x=LD(u32,4,r4,4380017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4380018u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4380019u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4380020u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4380023u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4380024u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42d580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4380032u:goto L42d580;
case 4380121u:goto L42d5d9;
case 4380125u:goto L42d5dd;
case 4380152u:goto L42d5f8;
case 4380165u:goto L42d605;
case 4380196u:goto L42d624;
case 4380201u:goto L42d629;
case 4380232u:goto L42d648;
case 4380240u:goto L42d650;
case 4380242u:goto L42d652;
case 4380246u:goto L42d656;
case 4380256u:goto L42d660;
case 4380268u:goto L42d66c;
case 4380283u:goto L42d67b;
case 4380287u:goto L42d67f;
case 4380303u:goto L42d68f;
case 4380308u:goto L42d694;
case 4380318u:goto L42d69e;
case 4380326u:goto L42d6a6;
case 4380336u:goto L42d6b0;
case 4380354u:goto L42d6c2;
case 4380362u:goto L42d6ca;
case 4380370u:goto L42d6d2;
case 4380372u:goto L42d6d4;
case 4380399u:goto L42d6ef;
case 4380401u:goto L42d6f1;
case 4380403u:goto L42d6f3;
case 4380454u:goto L42d726;
case 4380493u:goto L42d74d;
case 4380519u:goto L42d767;
case 4380545u:goto L42d781;
case 4380562u:goto L42d792;
case 4380572u:goto L42d79c;
case 4380575u:goto L42d79f;
case 4380599u:goto L42d7b7;
case 4380609u:goto L42d7c1;
case 4380612u:goto L42d7c4;
case 4380638u:goto L42d7de;
case 4380648u:goto L42d7e8;
case 4380651u:goto L42d7eb;
case 4380686u:goto L42d80e;
case 4380694u:goto L42d816;
case 4380712u:goto L42d828;
case 4380748u:goto L42d84c;
case 4380763u:goto L42d85b;
case 4380771u:goto L42d863;
case 4380811u:goto L42d88b;
case 4380847u:goto L42d8af;
case 4380880u:goto L42d8d0;
case 4380914u:goto L42d8f2;
case 4380928u:goto L42d900;
case 4380941u:goto L42d90d;
case 4380944u:goto L42d910;
case 4380971u:goto L42d92b;
case 4380981u:goto L42d935;
case 4380984u:goto L42d938;
case 4381013u:goto L42d955;
case 4381026u:goto L42d962;
case 4381029u:goto L42d965;
case 4381040u:goto L42d970;
case 4381048u:goto L42d978;
case 4381051u:goto L42d97b;
case 4381076u:goto L42d994;
case 4381089u:goto L42d9a1;
case 4381097u:goto L42d9a9;
case 4381107u:goto L42d9b3;
case 4381115u:goto L42d9bb;
case 4381125u:goto L42d9c5;
case 4381154u:goto L42d9e2;
case 4381158u:goto L42d9e6;
case 4381170u:goto L42d9f2;
case 4381174u:goto L42d9f6;
case 4381201u:goto L42da11;
case 4381203u:goto L42da13;
case 4381205u:goto L42da15;
case 4381258u:goto L42da4a;
case 4381301u:goto L42da75;
case 4381327u:goto L42da8f;
case 4381353u:goto L42daa9;
case 4381366u:goto L42dab6;
case 4381379u:goto L42dac3;
case 4381382u:goto L42dac6;
case 4381415u:goto L42dae7;
case 4381425u:goto L42daf1;
case 4381428u:goto L42daf4;
case 4381455u:goto L42db0f;
case 4381465u:goto L42db19;
case 4381468u:goto L42db1c;
case 4381506u:goto L42db42;
case 4381514u:goto L42db4a;
case 4381528u:goto L42db58;
case 4381564u:goto L42db7c;
case 4381582u:goto L42db8e;
case 4381590u:goto L42db96;
case 4381604u:goto L42dba4;
case 4381626u:goto L42dbba;
case 4381642u:goto L42dbca;
case 4381655u:goto L42dbd7;
case 4381686u:goto L42dbf6;
case 4381700u:goto L42dc04;
case 4381713u:goto L42dc11;
case 4381716u:goto L42dc14;
case 4381751u:goto L42dc37;
case 4381761u:goto L42dc41;
case 4381764u:goto L42dc44;
case 4381796u:goto L42dc64;
case 4381806u:goto L42dc6e;
case 4381809u:goto L42dc71;
case 4381823u:goto L42dc7f;
case 4381831u:goto L42dc87;
case 4381837u:goto L42dc8d;
case 4381862u:goto L42dca6;
case 4381875u:goto L42dcb3;
case 4381883u:goto L42dcbb;
case 4381893u:goto L42dcc5;
case 4381897u:goto L42dcc9;
case 4381903u:goto L42dccf;
case 4381908u:goto L42dcd4;
case 4381911u:goto L42dcd7;
case 4381917u:goto L42dcdd;
case 4381935u:goto L42dcef;
case 4381945u:goto L42dcf9;
case 4381949u:goto L42dcfd;
case 4381955u:goto L42dd03;
case 4381960u:goto L42dd08;
case 4381963u:goto L42dd0b;
case 4381969u:goto L42dd11;
case 4381987u:goto L42dd23;
case 4381997u:goto L42dd2d;
case 4382001u:goto L42dd31;
case 4382007u:goto L42dd37;
case 4382012u:goto L42dd3c;
case 4382015u:goto L42dd3f;
case 4382021u:goto L42dd45;
case 4382039u:goto L42dd57;
case 4382049u:goto L42dd61;
case 4382053u:goto L42dd65;
case 4382069u:goto L42dd75;
case 4382084u:goto L42dd84;
case 4382089u:goto L42dd89;
case 4382099u:goto L42dd93;
case 4382103u:goto L42dd97;
case 4382109u:goto L42dd9d;
case 4382114u:goto L42dda2;
case 4382117u:goto L42dda5;
case 4382123u:goto L42ddab;
case 4382141u:goto L42ddbd;
case 4382151u:goto L42ddc7;
case 4382159u:goto L42ddcf;
case 4382178u:goto L42dde2;
case 4382196u:goto L42ddf4;
case 4382213u:goto L42de05;
case 4382241u:goto L42de21;
case 4382263u:goto L42de37;
case 4382297u:goto L42de59;
case 4382309u:goto L42de65;
case 4382321u:goto L42de71;
case 4382339u:goto L42de83;
case 4382359u:goto L42de97;
case 4382367u:goto L42de9f;
case 4382399u:goto L42debf;
default:goto out_flags;}
L42d580:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4380032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4380038u);r4=p;}
{u32 x=7164968u,p=r4-4;ST(u32,4,p,x,4380040u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4380045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380051u);r4=p;}
{u32 x=r4,y=(312u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4380058u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(304u+r4),r0,4380065u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4380072u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4380073u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4380074u);r4=p;}
r0=LD(u32,4,(7721152u),4380075u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380082u);r4=p;}
r0=(328u+r4);
ST(u32,4,(0u+X->fs),r0,4380090u);
r0=LD(u32,4,(8u+r5),4380096u);
r6=r1;
ST(u32,4,(20u+r4),r0,4380101u);
r0=LD(u32,4,(272u+r6),4380105u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,4380115u);
if(!zf)goto L42d5dd;
L42d5d9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42d5f8;
L42d5dd:steps+=9;
r1=LD(u32,4,(276u+r6),4380125u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4380138u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4380138u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42d5f8:steps+=4;
r7=(4294967295u+r0);
r0=LD(u32,4,(272u+r6),4380155u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d624;
L42d605:steps+=11;
r1=LD(u32,4,(276u+r6),4380165u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4380178u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4380178u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d629;
L42d624:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4380201u,4380196u);r4=p;pc=t;goto out;}
L42d629:steps+=7;
r1=LD(u32,4,(20u+r4),4380201u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(248u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(LD(u32,4,(272u+r6),4380211u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r7,4380219u);
ST(u32,4,(32u+r4),r6,4380223u);
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4380232u,4380227u);r4=p;pc=t;goto out;}
L42d648:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42de9f;
L42d650:steps+=1;
goto L42d656;
L42d652:steps+=1;
r6=LD(u32,4,(32u+r4),4380242u);
L42d656:steps+=3;
r0=LD(u32,4,(20u+r4),4380246u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4380250u);r4=p;}
{u32 t=4398480u,p=r4-4;ST(u32,4,p,4380256u,4380251u);r4=p;pc=t;goto out;}
L42d660:steps+=4;
r7=r0;
r0=LD(u32,4,(20u+r4),4380258u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4380262u);r4=p;}
{u32 t=4398480u,p=r4-4;ST(u32,4,p,4380268u,4380263u);r4=p;pc=t;goto out;}
L42d66c:steps+=4;
r6=r0;
r2=7314964u;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4380283u,4380278u);r4=p;pc=t;goto out;}
L42d67b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d694;
L42d67f:steps+=6;
r1=LD(u32,4,(16u+r4),4380287u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4380291u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4380293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4380294u);r4=p;}
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4380303u,4380298u);r4=p;pc=t;goto out;}
L42d68f:steps+=1;
goto L42de83;
L42d694:steps+=2;
r2=7314972u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4380318u,4380313u);r4=p;pc=t;goto out;}
L42d69e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d9a9;
L42d6a6:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4380326u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4380336u,4380331u);r4=p;pc=t;goto out;}
L42d6b0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,4380339u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(336u+r4),r3,4380345u);
if(zf)goto L42d6f1;
L42d6c2:steps+=3;
r2=LD(u32,4,(28u+r4),4380354u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d6d2;
L42d6ca:steps+=2;
r7=(232u+r2);
goto L42d6d4;
L42d6d2:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L42d6d4:steps+=8;
r1=LD(u32,4,(296u+r2),4380372u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4380378u);r4=p;}
r0=(1u+r1);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4380382u);r4=p;}
r1=LD(u32,4,(32u+r4),4380383u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4380387u);r4=p;}
ST(u32,4,(296u+r2),r0,4380388u);
{u32 t=5316464u,p=r4-4;ST(u32,4,p,4380399u,4380394u);r4=p;pc=t;goto out;}
L42d6ef:steps+=1;
goto L42d6f3;
L42d6f1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42d6f3:steps+=11;
r2=LD(u32,4,(16u+r4),4380403u);
ST(u32,4,(336u+r4),4294967295u,4380407u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4380418u);r4=p;}
r7=15u;
{u32 x=7314980u,p=r4-4;ST(u32,4,p,x,4380425u);r4=p;}
r1=(44u+r4);
ST(u32,4,(76u+r2),r0,4380434u);
ST(u32,4,(68u+r4),r7,4380437u);
ST(u32,4,(64u+r4),r3,4380441u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4380445u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4380454u,4380449u);r4=p;pc=t;goto out;}
L42d726:steps+=8;
ST(u32,4,(336u+r4),1u,4380454u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4380465u);r4=p;}
{u32 x=7314988u,p=r4-4;ST(u32,4,p,x,4380467u);r4=p;}
r1=(100u+r4);
ST(u32,4,(124u+r4),r7,4380476u);
ST(u32,4,(120u+r4),r3,4380480u);
ST(u8,1,(104u+r4),((r3>>0)&255u),4380484u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4380493u,4380488u);r4=p;pc=t;goto out;}
L42d74d:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4380493u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380498u);r4=p;}
r6=(128u+r4);
ST(u8,1,(344u+r4),2u,4380506u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4380519u,4380514u);r4=p;pc=t;goto out;}
L42d767:steps+=6;
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4380523u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380524u);r4=p;}
r6=(308u+r4);
ST(u8,1,(352u+r4),3u,4380532u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4380545u,4380540u);r4=p;pc=t;goto out;}
L42d781:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
{u32 x=LD(u32,4,(144u+r4),4380553u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d79f;
L42d792:steps+=3;
r2=LD(u32,4,(124u+r4),4380562u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4380566u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4380572u,4380567u);r4=p;pc=t;goto out;}
L42d79c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d79f:steps+=5;
ST(u32,4,(144u+r4),r7,4380575u);
ST(u32,4,(140u+r4),r3,4380582u);
ST(u8,1,(124u+r4),((r3>>0)&255u),4380589u);
{u32 x=LD(u32,4,(116u+r4),4380593u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d7c4;
L42d7b7:steps+=3;
r0=LD(u32,4,(96u+r4),4380599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380603u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4380609u,4380604u);r4=p;pc=t;goto out;}
L42d7c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d7c4:steps+=6;
ST(u32,4,(116u+r4),r7,4380612u);
ST(u32,4,(112u+r4),r3,4380616u);
ST(u8,1,(96u+r4),((r3>>0)&255u),4380620u);
ST(u8,1,(336u+r4),7u,4380624u);
{u32 x=LD(u32,4,(60u+r4),4380632u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d7eb;
L42d7de:steps+=3;
r1=LD(u32,4,(40u+r4),4380638u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4380642u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4380648u,4380643u);r4=p;pc=t;goto out;}
L42d7e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d7eb:steps+=10;
r6=LD(u32,4,(16u+r4),4380651u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4380655u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4380657u);r4=p;}
r2=(300u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4380665u);r4=p;}
r1=(108u+r6);
ST(u32,4,(72u+r4),r7,4380669u);
ST(u32,4,(68u+r4),r3,4380673u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4380677u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4380686u,4380681u);r4=p;pc=t;goto out;}
L42d80e:steps+=2;
{u32 x=LD(u8,1,(7893153u),4380686u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42d84c;
L42d816:steps+=4;
r1=LD(u32,4,(28u+r4),4380694u);
r0=LD(u32,4,(272u+r1),4380698u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d97b;
L42d828:steps+=11;
r1=LD(u32,4,(276u+r1),4380712u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4380725u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4380725u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42d97b;
L42d84c:steps+=3;
r1=LD(u32,4,(76u+r6),4380748u);
r2=(292u+r4);
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4380763u,4380758u);r4=p;pc=t;goto out;}
L42d85b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42d97b;
L42d863:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4380771u);r4=p;}
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,4380773u);r4=p;}
r1=(272u+r4);
ST(u32,4,(296u+r4),r7,4380785u);
ST(u32,4,(292u+r4),r3,4380792u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4380799u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4380811u,4380806u);r4=p;pc=t;goto out;}
L42d88b:steps+=8;
ST(u8,1,(336u+r4),8u,4380811u);
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4380819u);r4=p;}
{u32 x=7314900u,p=r4-4;ST(u32,4,p,x,4380821u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),r7,4380830u);
ST(u32,4,(92u+r4),r3,4380834u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4380838u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4380847u,4380842u);r4=p;pc=t;goto out;}
L42d8af:steps+=7;
r0=(292u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380854u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4380859u);r4=p;}
r6=(156u+r4);
ST(u8,1,(344u+r4),9u,4380867u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4380880u,4380875u);r4=p;pc=t;goto out;}
L42d8d0:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(336u+r4),10u,4380883u);
r1=LD(u32,4,(7893224u),4380891u);
r2=LD(u32,4,(0u+r1),4380897u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4380899u);r4=p;}
r6=(268u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4380907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380908u);r4=p;}
r0=LD(u32,4,(120u+r2),4380909u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4380914u,4380912u);r4=p;pc=t;goto out;}
L42d8f2:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(172u+r4),4380919u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d910;
L42d900:steps+=3;
r1=LD(u32,4,(152u+r4),4380928u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4380935u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4380941u,4380936u);r4=p;pc=t;goto out;}
L42d90d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d910:steps+=5;
{u32 x=LD(u32,4,(88u+r4),4380944u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(172u+r4),r7,4380948u);
ST(u32,4,(168u+r4),r3,4380955u);
ST(u8,1,(152u+r4),((r3>>0)&255u),4380962u);
if(cf)goto L42d938;
L42d92b:steps+=3;
r2=LD(u32,4,(68u+r4),4380971u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4380975u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4380981u,4380976u);r4=p;pc=t;goto out;}
L42d935:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d938:steps+=6;
ST(u8,1,(336u+r4),7u,4380984u);
{u32 x=LD(u32,4,(288u+r4),4380992u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r7,4380999u);
ST(u32,4,(84u+r4),r3,4381003u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4381007u);
if(cf)goto L42d965;
L42d955:steps+=3;
r0=LD(u32,4,(268u+r4),4381013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4381020u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4381026u,4381021u);r4=p;pc=t;goto out;}
L42d962:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d965:steps+=4;
r6=LD(u32,4,(16u+r4),4381029u);
r1=LD(u32,4,(76u+r6),4381033u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d978;
L42d970:steps+=4;
r2=LD(u32,4,(0u+r1),4381040u);
r0=LD(u32,4,(0u+r2),4381042u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4381044u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4381048u,4381046u);r4=p;pc=t;goto out;}
L42d978:steps+=1;
ST(u32,4,(76u+r6),r3,4381048u);
L42d97b:steps+=3;
ST(u32,4,(336u+r4),4294967295u,4381051u);
{u32 x=LD(u32,4,(316u+r4),4381062u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42de83;
L42d994:steps+=3;
r1=LD(u32,4,(296u+r4),4381076u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381083u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4381089u,4381084u);r4=p;pc=t;goto out;}
L42d9a1:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L42de83;
L42d9a9:steps+=2;
r2=7315000u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4381107u,4381102u);r4=p;pc=t;goto out;}
L42d9b3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42dcbb;
L42d9bb:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4381115u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4381125u,4381120u);r4=p;pc=t;goto out;}
L42d9c5:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(176u+r4),r0,4381128u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(28u+r4),4381137u);
ST(u32,4,(336u+r4),11u,4381141u);
if(zf)goto L42da13;
L42d9e2:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42d9f2;
L42d9e6:steps+=3;
r2=(232u+r7);
ST(u32,4,(24u+r4),r2,4381164u);
goto L42d9f6;
L42d9f2:steps+=1;
ST(u32,4,(24u+r4),r3,4381170u);
L42d9f6:steps+=8;
r1=LD(u32,4,(296u+r7),4381174u);
r2=(1u+r1);
ST(u32,4,(296u+r7),r2,4381183u);
r2=LD(u32,4,(24u+r4),4381189u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4381193u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381194u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4381195u);r4=p;}
{u32 t=5316464u,p=r4-4;ST(u32,4,p,4381201u,4381196u);r4=p;pc=t;goto out;}
L42da11:steps+=1;
goto L42da15;
L42da13:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42da15:steps+=10;
r1=LD(u32,4,(16u+r4),4381205u);
ST(u32,4,(336u+r4),4294967295u,4381209u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4381220u);r4=p;}
ST(u32,4,(136u+r1),r0,4381222u);
{u32 x=7314980u,p=r4-4;ST(u32,4,p,x,4381228u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4381237u);
ST(u32,4,(64u+r4),r3,4381245u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4381249u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4381258u,4381253u);r4=p;pc=t;goto out;}
L42da4a:steps+=8;
ST(u32,4,(336u+r4),12u,4381258u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4381269u);r4=p;}
{u32 x=7314988u,p=r4-4;ST(u32,4,p,x,4381271u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),15u,4381280u);
ST(u32,4,(92u+r4),r3,4381288u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4381292u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4381301u,4381296u);r4=p;pc=t;goto out;}
L42da75:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4381301u);r4=p;}
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4381306u);r4=p;}
r6=(300u+r4);
ST(u8,1,(344u+r4),13u,4381314u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4381327u,4381322u);r4=p;pc=t;goto out;}
L42da8f:steps+=6;
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381331u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4381332u);r4=p;}
r6=(280u+r4);
ST(u8,1,(352u+r4),14u,4381340u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4381353u,4381348u);r4=p;pc=t;goto out;}
L42daa9:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(316u+r4),4381356u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42dac6;
L42dab6:steps+=3;
r2=LD(u32,4,(296u+r4),4381366u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4381373u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4381379u,4381374u);r4=p;pc=t;goto out;}
L42dac3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42dac6:steps+=6;
r6=15u;
ST(u32,4,(316u+r4),r6,4381387u);
ST(u32,4,(312u+r4),r3,4381394u);
ST(u8,1,(296u+r4),((r3>>0)&255u),4381401u);
{u32 x=LD(u32,4,(88u+r4),4381408u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42daf4;
L42dae7:steps+=3;
r0=LD(u32,4,(68u+r4),4381415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4381419u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4381425u,4381420u);r4=p;pc=t;goto out;}
L42daf1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42daf4:steps+=6;
ST(u32,4,(88u+r4),r6,4381428u);
ST(u32,4,(84u+r4),r3,4381432u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4381436u);
ST(u8,1,(336u+r4),18u,4381440u);
{u32 x=LD(u32,4,(60u+r4),4381448u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42db1c;
L42db0f:steps+=3;
r1=LD(u32,4,(40u+r4),4381455u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381459u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4381465u,4381460u);r4=p;pc=t;goto out;}
L42db19:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42db1c:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4381468u);r4=p;}
ST(u32,4,(64u+r4),r6,4381470u);
r6=LD(u32,4,(20u+r4),4381474u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4381478u);r4=p;}
r2=(272u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4381486u);r4=p;}
r1=(168u+r6);
ST(u32,4,(68u+r4),r3,4381493u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4381497u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4381506u,4381501u);r4=p;pc=t;goto out;}
L42db42:steps+=2;
{u32 x=LD(u8,1,(7893153u),4381506u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42db7c;
L42db4a:steps+=3;
r0=LD(u32,4,(272u+r7),4381514u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42dc8d;
L42db58:steps+=11;
r1=LD(u32,4,(276u+r7),4381528u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4381541u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4381541u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42dc8d;
L42db7c:steps+=3;
r1=LD(u32,4,(136u+r6),4381564u);
r2=(264u+r4);
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4381582u,4381577u);r4=p;pc=t;goto out;}
L42db8e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42dc8d;
L42db96:steps+=3;
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,4381590u);r4=p;}
r1=(96u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4381604u,4381599u);r4=p;pc=t;goto out;}
L42dba4:steps+=4;
{u32 x=7314900u,p=r4-4;ST(u32,4,p,x,4381604u);r4=p;}
r1=(124u+r4);
ST(u8,1,(340u+r4),19u,4381613u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4381626u,4381621u);r4=p;pc=t;goto out;}
L42dbba:steps+=4;
r1=(264u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381633u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4381634u);r4=p;}
r6=(156u+r4);
L42dbca:steps+=2;
ST(u8,1,(344u+r4),20u,4381642u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4381655u,4381650u);r4=p;pc=t;goto out;}
L42dbd7:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(336u+r4),21u,4381658u);
r1=LD(u32,4,(7893224u),4381666u);
r2=LD(u32,4,(0u+r1),4381672u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4381674u);r4=p;}
r6=(96u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4381679u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4381680u);r4=p;}
r0=LD(u32,4,(120u+r2),4381681u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4381686u,4381684u);r4=p;pc=t;goto out;}
L42dbf6:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(172u+r4),4381691u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42dc14;
L42dc04:steps+=3;
r1=LD(u32,4,(152u+r4),4381700u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381707u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4381713u,4381708u);r4=p;pc=t;goto out;}
L42dc11:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42dc14:steps+=6;
{u32 x=LD(u32,4,(144u+r4),4381716u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(172u+r4),r7,4381728u);
ST(u32,4,(168u+r4),r3,4381735u);
ST(u8,1,(152u+r4),((r3>>0)&255u),4381742u);
if(cf)goto L42dc44;
L42dc37:steps+=3;
r2=LD(u32,4,(124u+r4),4381751u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4381755u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4381761u,4381756u);r4=p;pc=t;goto out;}
L42dc41:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42dc44:steps+=6;
ST(u8,1,(336u+r4),18u,4381764u);
{u32 x=LD(u32,4,(116u+r4),4381772u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r7,4381776u);
ST(u32,4,(140u+r4),r3,4381783u);
ST(u8,1,(124u+r4),((r3>>0)&255u),4381790u);
if(cf)goto L42dc71;
L42dc64:steps+=3;
r0=LD(u32,4,(96u+r4),4381796u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4381800u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4381806u,4381801u);r4=p;pc=t;goto out;}
L42dc6e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42dc71:steps+=4;
r6=LD(u32,4,(16u+r4),4381809u);
r1=LD(u32,4,(136u+r6),4381813u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42dc87;
L42dc7f:steps+=4;
r2=LD(u32,4,(0u+r1),4381823u);
r0=LD(u32,4,(0u+r2),4381825u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4381827u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4381831u,4381829u);r4=p;pc=t;goto out;}
L42dc87:steps+=1;
ST(u32,4,(136u+r6),r3,4381831u);
L42dc8d:steps+=3;
ST(u32,4,(336u+r4),4294967295u,4381837u);
{u32 x=LD(u32,4,(288u+r4),4381848u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42de83;
L42dca6:steps+=3;
r1=LD(u32,4,(268u+r4),4381862u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381869u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4381875u,4381870u);r4=p;pc=t;goto out;}
L42dcb3:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L42de83;
L42dcbb:steps+=2;
r2=7315008u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4381893u,4381888u);r4=p;pc=t;goto out;}
L42dcc5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42dcef;
L42dcc9:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4381897u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42dcd4;
L42dccf:steps+=2;
r6=LD(u32,4,(4u+r6),4381903u);
goto L42dcd7;
L42dcd4:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L42dcd7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4381911u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4381917u,4381912u);r4=p;pc=t;goto out;}
L42dcdd:steps+=4;
r2=LD(u32,4,(20u+r4),4381917u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(204u+r2),r0,4381924u);
goto L42de83;
L42dcef:steps+=2;
r2=7315020u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4381945u,4381940u);r4=p;pc=t;goto out;}
L42dcf9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42dd23;
L42dcfd:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4381949u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42dd08;
L42dd03:steps+=2;
r6=LD(u32,4,(4u+r6),4381955u);
goto L42dd0b;
L42dd08:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L42dd0b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4381963u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4381969u,4381964u);r4=p;pc=t;goto out;}
L42dd11:steps+=4;
r1=LD(u32,4,(20u+r4),4381969u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(212u+r1),r0,4381976u);
goto L42de83;
L42dd23:steps+=2;
r2=7315028u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4381997u,4381992u);r4=p;pc=t;goto out;}
L42dd2d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42dd57;
L42dd31:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4382001u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42dd3c;
L42dd37:steps+=2;
r6=LD(u32,4,(4u+r6),4382007u);
goto L42dd3f;
L42dd3c:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L42dd3f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382015u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4382021u,4382016u);r4=p;pc=t;goto out;}
L42dd45:steps+=4;
r2=LD(u32,4,(20u+r4),4382021u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(216u+r2),r0,4382028u);
goto L42de83;
L42dd57:steps+=2;
r2=7315040u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4382049u,4382044u);r4=p;pc=t;goto out;}
L42dd61:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42dd89;
L42dd65:steps+=6;
r7=LD(u32,4,(16u+r4),4382053u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4382057u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4382059u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382060u);r4=p;}
r1=(80u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4382069u,4382064u);r4=p;pc=t;goto out;}
L42dd75:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4382069u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4382071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382072u);r4=p;}
r1=(140u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4382084u,4382079u);r4=p;pc=t;goto out;}
L42dd84:steps+=1;
goto L42de83;
L42dd89:steps+=2;
r2=7315048u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4382099u,4382094u);r4=p;pc=t;goto out;}
L42dd93:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ddbd;
L42dd97:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4382103u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42dda2;
L42dd9d:steps+=2;
r6=LD(u32,4,(4u+r6),4382109u);
goto L42dda5;
L42dda2:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L42dda5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382117u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4382123u,4382118u);r4=p;pc=t;goto out;}
L42ddab:steps+=4;
r1=LD(u32,4,(20u+r4),4382123u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(220u+r1),r0,4382130u);
goto L42de83;
L42ddbd:steps+=2;
r2=7315052u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4382151u,4382146u);r4=p;pc=t;goto out;}
L42ddc7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42de83;
L42ddcf:steps+=6;
r1=LD(u32,4,(7893224u),4382159u);
r2=LD(u32,4,(0u+r1),4382165u);
r0=LD(u32,4,(260u+r2),4382167u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4382173u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382175u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4382178u,4382176u);r4=p;pc=t;goto out;}
L42dde2:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(16u+r4),4382180u);
ST(u32,4,(196u+r1),r0,4382184u);
if(!zf)goto L42de83;
L42ddf4:steps+=3;
{u32 x=7315060u,p=r4-4;ST(u32,4,p,x,4382196u);r4=p;}
r1=(184u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4382213u,4382208u);r4=p;pc=t;goto out;}
L42de05:steps+=4;
{u32 x=7315068u,p=r4-4;ST(u32,4,p,x,4382213u);r4=p;}
r1=(212u+r4);
ST(u32,4,(340u+r4),22u,4382225u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4382241u,4382236u);r4=p;pc=t;goto out;}
L42de21:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382241u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4382242u);r4=p;}
r6=(244u+r4);
ST(u8,1,(344u+r4),23u,4382250u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4382263u,4382258u);r4=p;pc=t;goto out;}
L42de37:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(336u+r4),24u,4382266u);
r1=LD(u32,4,(7893224u),4382274u);
r2=LD(u32,4,(0u+r1),4382280u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4382282u);r4=p;}
r6=(184u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382290u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4382291u);r4=p;}
r0=LD(u32,4,(120u+r2),4382292u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4382297u,4382295u);r4=p;pc=t;goto out;}
L42de59:steps+=2;
r1=(236u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4382309u,4382304u);r4=p;pc=t;goto out;}
L42de65:steps+=2;
r1=(208u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4382321u,4382316u);r4=p;pc=t;goto out;}
L42de71:steps+=3;
r1=r6;
ST(u32,4,(336u+r4),4294967295u,4382323u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4382339u,4382334u);r4=p;pc=t;goto out;}
L42de83:steps+=5;
r6=LD(u32,4,(32u+r4),4382339u);
r1=LD(u32,4,(20u+r4),4382343u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r6,4382350u);
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4382359u,4382354u);r4=p;pc=t;goto out;}
L42de97:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4380242u;goto out_flags;}goto L42d652;}
L42de9f:steps+=9;
r1=LD(u32,4,(328u+r4),4382367u);
ST(u32,4,(0u+X->fs),r1,4382374u);
{u32 x=LD(u32,4,r4,4382381u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4382382u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4382383u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4382384u);r4+=4;r3=x;}
r1=LD(u32,4,(304u+r4),4382385u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4382399u,4382394u);r4=p;pc=t;goto out;}
L42debf:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4382401u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4382402u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42ded0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382416u:goto L42ded0;
case 4382438u:goto L42dee6;
case 4382465u:goto L42df01;
case 4382478u:goto L42df0e;
case 4382509u:goto L42df2d;
case 4382514u:goto L42df32;
case 4382533u:goto L42df45;
case 4382537u:goto L42df49;
case 4382559u:goto L42df5f;
case 4382566u:goto L42df66;
case 4382592u:goto L42df80;
case 4382597u:goto L42df85;
case 4382622u:goto L42df9e;
case 4382626u:goto L42dfa2;
case 4382628u:goto L42dfa4;
case 4382631u:goto L42dfa7;
case 4382639u:goto L42dfaf;
case 4382649u:goto L42dfb9;
case 4382664u:goto L42dfc8;
case 4382668u:goto L42dfcc;
case 4382679u:goto L42dfd7;
case 4382683u:goto L42dfdb;
case 4382692u:goto L42dfe4;
case 4382702u:goto L42dfee;
default:goto out_flags;}
L42ded0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4382416u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4382422u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4382423u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382424u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4382425u);r4=p;}
r7=r1;
r0=LD(u32,4,(272u+r7),4382428u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42df01;
L42dee6:steps+=9;
r1=LD(u32,4,(276u+r7),4382438u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4382451u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4382451u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42df01:steps+=4;
r6=(4294967295u+r0);
r0=LD(u32,4,(272u+r7),4382468u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42df2d;
L42df0e:steps+=11;
r1=LD(u32,4,(276u+r7),4382478u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4382491u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4382491u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42df32;
L42df2d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4382514u,4382509u);r4=p;pc=t;goto out;}
L42df32:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(248u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(272u+r7),4382520u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(4u+r6),4382526u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42df49;
L42df45:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42df5f;
L42df49:steps+=8;
r1=LD(u32,4,(8u+r6),4382537u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4382547u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4382547u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42df5f:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4294967295u+r0);
if(zf)goto L42df80;
L42df66:steps+=10;
r1=LD(u32,4,(8u+r6),4382566u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4382576u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4382576u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42df85;
L42df80:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4382597u,4382592u);r4=p;pc=t;goto out;}
L42df85:steps+=8;
r1=LD(u32,4,(4u+r6),4382597u);
r6=LD(u32,4,(8u+r5),4382600u);
r0=(0u+r3+(r3<<2));
r2=(0u+r1+(r0<<2));
r1=r6;
ST(u32,4,(12u+r4),r2,4382611u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4382622u,4382617u);r4=p;pc=t;goto out;}
L42df9e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42dfee;
L42dfa2:steps+=1;
goto L42dfa7;
L42dfa4:steps+=1;
r6=LD(u32,4,(8u+r5),4382628u);
L42dfa7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4382631u);r4=p;}
r0=r6;
{u32 t=4398480u,p=r4-4;ST(u32,4,p,4382639u,4382634u);r4=p;pc=t;goto out;}
L42dfaf:steps+=4;
r7=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4382641u);r4=p;}
r0=r6;
{u32 t=4398480u,p=r4-4;ST(u32,4,p,4382649u,4382644u);r4=p;pc=t;goto out;}
L42dfb9:steps+=4;
r6=r0;
r2=7315096u;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4382664u,4382659u);r4=p;pc=t;goto out;}
L42dfc8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42dfe4;
L42dfcc:steps+=3;
r1=LD(u32,4,(8u+r5),4382668u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4382679u,4382674u);r4=p;pc=t;goto out;}
L42dfd7:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4382628u;goto out_flags;}goto L42dfa4;}
L42dfdb:steps+=6;
{u32 x=LD(u32,4,r4,4382683u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4382684u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4382685u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4382688u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4382689u);r4+=8;goto out;}
L42dfe4:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382692u);r4=p;}
r6=LD(u32,4,(16u+r4),4382693u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4382702u,4382697u);r4=p;pc=t;goto out;}
L42dfee:steps+=6;
{u32 x=LD(u32,4,r4,4382702u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4382703u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4382704u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4382707u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4382708u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42e000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382720u:goto L42e000;
case 4382772u:goto L42e034;
case 4382776u:goto L42e038;
case 4382803u:goto L42e053;
case 4382816u:goto L42e060;
case 4382847u:goto L42e07f;
case 4382852u:goto L42e084;
case 4382890u:goto L42e0aa;
case 4382898u:goto L42e0b2;
case 4382912u:goto L42e0c0;
case 4382925u:goto L42e0cd;
case 4382928u:goto L42e0d0;
default:goto out_flags;}
L42e000:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4382720u);r4=p;}
{u32 x=7136872u,p=r4-4;ST(u32,4,p,x,4382722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4382727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4382733u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4382737u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382738u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4382739u);r4=p;}
r0=LD(u32,4,(7721152u),4382740u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4382747u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4382752u);
r7=r1;
r0=LD(u32,4,(272u+r7),4382760u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e038;
L42e034:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42e053;
L42e038:steps+=9;
r1=LD(u32,4,(276u+r7),4382776u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4382789u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4382789u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42e053:steps+=4;
r6=(4294967295u+r0);
r0=LD(u32,4,(272u+r7),4382806u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e07f;
L42e060:steps+=11;
r1=LD(u32,4,(276u+r7),4382816u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4382829u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4382829u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e084;
L42e07f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4382852u,4382847u);r4=p;pc=t;goto out;}
L42e084:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(248u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(272u+r7),4382858u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r3,4382864u);
ST(u32,4,(32u+r4),r3,4382868u);
ST(u32,4,(36u+r4),r3,4382872u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4382880u);r4=p;}
ST(u32,4,(56u+r4),r3,4382881u);
{u32 t=4397152u,p=r4-4;ST(u32,4,p,4382890u,4382885u);r4=p;pc=t;goto out;}
L42e0aa:steps+=3;
r0=LD(u32,4,(28u+r4),4382890u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e0d0;
L42e0b2:steps+=4;
r1=LD(u32,4,(20u+r4),4382898u);
r7=LD(u32,4,(32u+r4),4382902u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4382906u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4382912u,4382907u);r4=p;pc=t;goto out;}
L42e0c0:steps+=4;
r2=LD(u32,4,(32u+r4),4382912u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4382919u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4382925u,4382920u);r4=p;pc=t;goto out;}
L42e0cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42e0d0:steps+=8;
r1=LD(u32,4,(44u+r4),4382928u);
ST(u32,4,(0u+X->fs),r1,4382932u);
{u32 x=LD(u32,4,r4,4382939u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4382940u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4382941u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4382942u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4382946u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42e0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382960u:goto L42e0f0;
case 4382976u:goto L42e100;
case 4383003u:goto L42e11b;
case 4383016u:goto L42e128;
case 4383047u:goto L42e147;
case 4383052u:goto L42e14c;
case 4383073u:goto L42e161;
case 4383077u:goto L42e165;
case 4383099u:goto L42e17b;
case 4383106u:goto L42e182;
case 4383132u:goto L42e19c;
case 4383137u:goto L42e1a1;
case 4383155u:goto L42e1b3;
case 4383159u:goto L42e1b7;
case 4383183u:goto L42e1cf;
case 4383196u:goto L42e1dc;
case 4383217u:goto L42e1f1;
case 4383221u:goto L42e1f5;
case 4383223u:goto L42e1f7;
case 4383230u:goto L42e1fe;
case 4383258u:goto L42e21a;
case 4383263u:goto L42e21f;
case 4383282u:goto L42e232;
case 4383286u:goto L42e236;
case 4383288u:goto L42e238;
case 4383301u:goto L42e245;
case 4383305u:goto L42e249;
default:goto out_flags;}
L42e0f0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4382960u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4382961u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382962u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4382963u);r4=p;}
r7=r1;
r0=LD(u32,4,(272u+r7),4382966u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e11b;
L42e100:steps+=9;
r1=LD(u32,4,(276u+r7),4382976u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4382989u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4382989u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42e11b:steps+=4;
r6=(4294967295u+r0);
r0=LD(u32,4,(272u+r7),4383006u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e147;
L42e128:steps+=11;
r1=LD(u32,4,(276u+r7),4383016u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4383029u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4383029u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e14c;
L42e147:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4383052u,4383047u);r4=p;pc=t;goto out;}
L42e14c:steps+=6;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(248u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(272u+r7),4383058u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r6;
r6=LD(u32,4,(4u+r3),4383066u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e165;
L42e161:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42e17b;
L42e165:steps+=8;
r1=LD(u32,4,(8u+r3),4383077u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4383087u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4383087u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42e17b:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42e19c;
L42e182:steps+=10;
r1=LD(u32,4,(8u+r3),4383106u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4383116u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4383116u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e1a1;
L42e19c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4383137u,4383132u);r4=p;pc=t;goto out;}
L42e1a1:steps+=7;
r1=LD(u32,4,(4u+r3),4383137u);
r0=(0u+r7+(r7<<2));
r6=(0u+r1+(r0<<2));
r0=LD(u32,4,(4u+r6),4383146u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e1b7;
L42e1b3:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L42e1cf;
L42e1b7:steps+=9;
r1=LD(u32,4,(8u+r6),4383159u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4383169u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4383169u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L42e1cf:steps+=4;
r1=LD(u32,4,(7786972u),4383183u);
r2=LD(u32,4,(0u+r1),4383189u);
r0=LD(u32,4,(4u+r2),4383191u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4383196u,4383194u);r4=p;pc=t;goto out;}
L42e1dc:steps+=6;
{u32 x=r0,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=r6;
ST(u32,4,(236u+r3),r0,4383204u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4212288u,p=r4-4;ST(u32,4,p,4383217u,4383212u);r4=p;pc=t;goto out;}
L42e1f1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42e249;
L42e1f5:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L42e1f7:steps+=3;
r0=LD(u32,4,(4u+r6),4383223u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e21a;
L42e1fe:steps+=11;
r1=LD(u32,4,(8u+r6),4383230u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4383240u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4383240u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e21f;
L42e21a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4383263u,4383258u);r4=p;pc=t;goto out;}
L42e21f:steps+=7;
r0=LD(u32,4,(4u+r6),4383263u);
r1=LD(u32,4,(7786972u),4383266u);
r2=LD(u32,4,(0u+r1),4383272u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4383276u);r4=p;}
r0=LD(u32,4,(28u+r2),4383277u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4383282u,4383280u);r4=p;pc=t;goto out;}
L42e232:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L42e238;
L42e236:steps+=1;
r5=r0;
L42e238:steps+=4;
r1=r6;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4212288u,p=r4-4;ST(u32,4,p,4383301u,4383296u);r4=p;pc=t;goto out;}
L42e245:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4383223u;goto out_flags;}goto L42e1f7;}
L42e249:steps+=6;
{u32 x=LD(u32,4,r4,4383305u);r4+=4;r7=x;}
ST(u32,4,(16u+r6),r5,4383306u);
{u32 x=LD(u32,4,r4,4383309u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4383310u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4383311u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4383312u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42e260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4383328u:goto L42e260;
case 4383415u:goto L42e2b7;
case 4383442u:goto L42e2d2;
case 4383455u:goto L42e2df;
case 4383486u:goto L42e2fe;
case 4383491u:goto L42e303;
case 4383519u:goto L42e31f;
case 4383543u:goto L42e337;
case 4383551u:goto L42e33f;
case 4383555u:goto L42e343;
case 4383563u:goto L42e34b;
case 4383571u:goto L42e353;
case 4383583u:goto L42e35f;
case 4383598u:goto L42e36e;
case 4383602u:goto L42e372;
case 4383619u:goto L42e383;
case 4383624u:goto L42e388;
case 4383634u:goto L42e392;
case 4383638u:goto L42e396;
case 4383644u:goto L42e39c;
case 4383653u:goto L42e3a5;
case 4383665u:goto L42e3b1;
case 4383674u:goto L42e3ba;
case 4383686u:goto L42e3c6;
case 4383696u:goto L42e3d0;
case 4383700u:goto L42e3d4;
case 4383706u:goto L42e3da;
case 4383715u:goto L42e3e3;
case 4383727u:goto L42e3ef;
case 4383736u:goto L42e3f8;
case 4383748u:goto L42e404;
case 4383758u:goto L42e40e;
case 4383762u:goto L42e412;
case 4383768u:goto L42e418;
case 4383777u:goto L42e421;
case 4383789u:goto L42e42d;
case 4383798u:goto L42e436;
case 4383810u:goto L42e442;
case 4383820u:goto L42e44c;
case 4383824u:goto L42e450;
case 4383830u:goto L42e456;
case 4383839u:goto L42e45f;
case 4383851u:goto L42e46b;
case 4383860u:goto L42e474;
case 4383872u:goto L42e480;
case 4383882u:goto L42e48a;
case 4383886u:goto L42e48e;
case 4383903u:goto L42e49f;
case 4383908u:goto L42e4a4;
case 4383918u:goto L42e4ae;
case 4383922u:goto L42e4b2;
case 4383928u:goto L42e4b8;
case 4383937u:goto L42e4c1;
case 4383949u:goto L42e4cd;
case 4383958u:goto L42e4d6;
case 4383970u:goto L42e4e2;
case 4383980u:goto L42e4ec;
case 4383988u:goto L42e4f4;
case 4383998u:goto L42e4fe;
case 4384017u:goto L42e511;
case 4384025u:goto L42e519;
case 4384033u:goto L42e521;
case 4384035u:goto L42e523;
case 4384058u:goto L42e53a;
case 4384062u:goto L42e53e;
case 4384064u:goto L42e540;
case 4384096u:goto L42e560;
case 4384120u:goto L42e578;
case 4384142u:goto L42e58e;
case 4384164u:goto L42e5a4;
case 4384179u:goto L42e5b3;
case 4384188u:goto L42e5bc;
case 4384207u:goto L42e5cf;
case 4384226u:goto L42e5e2;
case 4384235u:goto L42e5eb;
case 4384250u:goto L42e5fa;
case 4384259u:goto L42e603;
case 4384278u:goto L42e616;
case 4384286u:goto L42e61e;
case 4384300u:goto L42e62c;
case 4384322u:goto L42e642;
case 4384351u:goto L42e65f;
case 4384383u:goto L42e67f;
case 4384395u:goto L42e68b;
case 4384404u:goto L42e694;
case 4384418u:goto L42e6a2;
case 4384429u:goto L42e6ad;
case 4384437u:goto L42e6b5;
case 4384448u:goto L42e6c0;
case 4384468u:goto L42e6d4;
case 4384470u:goto L42e6d6;
case 4384480u:goto L42e6e0;
case 4384484u:goto L42e6e4;
case 4384490u:goto L42e6ea;
case 4384495u:goto L42e6ef;
case 4384498u:goto L42e6f2;
case 4384504u:goto L42e6f8;
case 4384508u:goto L42e6fc;
case 4384511u:goto L42e6ff;
case 4384531u:goto L42e713;
case 4384539u:goto L42e71b;
case 4384543u:goto L42e71f;
case 4384563u:goto L42e733;
case 4384570u:goto L42e73a;
case 4384594u:goto L42e752;
case 4384624u:goto L42e770;
case 4384638u:goto L42e77e;
case 4384651u:goto L42e78b;
case 4384654u:goto L42e78e;
case 4384691u:goto L42e7b3;
case 4384704u:goto L42e7c0;
case 4384707u:goto L42e7c3;
case 4384737u:goto L42e7e1;
case 4384750u:goto L42e7ee;
case 4384753u:goto L42e7f1;
case 4384785u:goto L42e811;
default:goto out_flags;}
L42e260:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4383328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4383334u);r4=p;}
{u32 x=7164707u,p=r4-4;ST(u32,4,p,x,4383336u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4383341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4383347u);r4=p;}
{u32 x=r4,y=(376u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4383354u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(368u+r4),r0,4383361u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4383368u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383369u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4383370u);r4=p;}
r0=LD(u32,4,(7721152u),4383371u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4383378u);r4=p;}
r0=(392u+r4);
ST(u32,4,(0u+X->fs),r0,4383386u);
r7=LD(u32,4,(8u+r5),4383392u);
r3=r1;
r0=LD(u32,4,(272u+r3),4383397u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,4383405u);
ST(u32,4,(20u+r4),r7,4383409u);
if(zf)goto L42e2d2;
L42e2b7:steps+=9;
r1=LD(u32,4,(276u+r3),4383415u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4383428u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4383428u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42e2d2:steps+=4;
r6=(4294967295u+r0);
r0=LD(u32,4,(272u+r3),4383445u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e2fe;
L42e2df:steps+=11;
r1=LD(u32,4,(276u+r3),4383455u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4383468u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4383468u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e303;
L42e2fe:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4383491u,4383486u);r4=p;pc=t;goto out;}
L42e303:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(248u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(272u+r3),4383497u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(212u+r4);
ST(u32,4,(32u+r4),r6,4383510u);
{u32 t=4374656u,p=r4-4;ST(u32,4,p,4383519u,4383514u);r4=p;pc=t;goto out;}
L42e31f:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
ST(u32,4,(400u+r4),r6,4383523u);
ST(u32,4,(28u+r4),r6,4383530u);
ST(u32,4,(16u+r4),r6,4383534u);
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4383543u,4383538u);r4=p;pc=t;goto out;}
L42e337:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42e71f;
L42e33f:steps+=2;
r3=(r3&4294967040u)|((((u32)(8u))<<0)&255u);
goto L42e34b;
L42e343:steps+=2;
r6=LD(u32,4,(16u+r4),4383555u);
r7=LD(u32,4,(20u+r4),4383559u);
L42e34b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383563u);r4=p;}
r0=r7;
{u32 t=4398480u,p=r4-4;ST(u32,4,p,4383571u,4383566u);r4=p;pc=t;goto out;}
L42e353:steps+=4;
r7=r0;
r0=LD(u32,4,(20u+r4),4383573u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383577u);r4=p;}
{u32 t=4398480u,p=r4-4;ST(u32,4,p,4383583u,4383578u);r4=p;pc=t;goto out;}
L42e35f:steps+=4;
r6=r0;
r2=7315104u;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4383598u,4383593u);r4=p;pc=t;goto out;}
L42e36e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e388;
L42e372:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4383602u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4383604u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383606u);r4=p;}
r1=(224u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4383619u,4383614u);r4=p;pc=t;goto out;}
L42e383:steps+=1;
goto L42e6ff;
L42e388:steps+=2;
r2=7315020u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4383634u,4383629u);r4=p;pc=t;goto out;}
L42e392:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e3c6;
L42e396:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4383638u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e3b1;
L42e39c:steps+=3;
r6=LD(u32,4,(4u+r6),4383644u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383647u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4383653u,4383648u);r4=p;pc=t;goto out;}
L42e3a5:steps+=2;
ST(u32,4,(304u+r4),r0,4383653u);
goto L42e6fc;
L42e3b1:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383668u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4383674u,4383669u);r4=p;pc=t;goto out;}
L42e3ba:steps+=2;
ST(u32,4,(304u+r4),r0,4383674u);
goto L42e6fc;
L42e3c6:steps+=2;
r2=7315028u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4383696u,4383691u);r4=p;pc=t;goto out;}
L42e3d0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e404;
L42e3d4:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4383700u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e3ef;
L42e3da:steps+=3;
r6=LD(u32,4,(4u+r6),4383706u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383709u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4383715u,4383710u);r4=p;pc=t;goto out;}
L42e3e3:steps+=2;
ST(u32,4,(308u+r4),r0,4383715u);
goto L42e6fc;
L42e3ef:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383730u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4383736u,4383731u);r4=p;pc=t;goto out;}
L42e3f8:steps+=2;
ST(u32,4,(308u+r4),r0,4383736u);
goto L42e6fc;
L42e404:steps+=2;
r2=7315112u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4383758u,4383753u);r4=p;pc=t;goto out;}
L42e40e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e442;
L42e412:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4383762u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e42d;
L42e418:steps+=3;
r6=LD(u32,4,(4u+r6),4383768u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383771u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4383777u,4383772u);r4=p;pc=t;goto out;}
L42e421:steps+=2;
ST(u32,4,(316u+r4),r0,4383777u);
goto L42e6fc;
L42e42d:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383792u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4383798u,4383793u);r4=p;pc=t;goto out;}
L42e436:steps+=2;
ST(u32,4,(316u+r4),r0,4383798u);
goto L42e6fc;
L42e442:steps+=2;
r2=7315048u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4383820u,4383815u);r4=p;pc=t;goto out;}
L42e44c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e480;
L42e450:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4383824u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e46b;
L42e456:steps+=3;
r6=LD(u32,4,(4u+r6),4383830u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383833u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4383839u,4383834u);r4=p;pc=t;goto out;}
L42e45f:steps+=2;
ST(u32,4,(320u+r4),r0,4383839u);
goto L42e6fc;
L42e46b:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383854u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4383860u,4383855u);r4=p;pc=t;goto out;}
L42e474:steps+=2;
ST(u32,4,(320u+r4),r0,4383860u);
goto L42e6fc;
L42e480:steps+=2;
r2=7315116u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4383882u,4383877u);r4=p;pc=t;goto out;}
L42e48a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e4a4;
L42e48e:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4383886u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4383888u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383890u);r4=p;}
r1=(252u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4383903u,4383898u);r4=p;pc=t;goto out;}
L42e49f:steps+=1;
goto L42e6ff;
L42e4a4:steps+=2;
r2=7315124u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4383918u,4383913u);r4=p;pc=t;goto out;}
L42e4ae:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e4e2;
L42e4b2:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4383922u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e4cd;
L42e4b8:steps+=3;
r6=LD(u32,4,(4u+r6),4383928u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383931u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4383937u,4383932u);r4=p;pc=t;goto out;}
L42e4c1:steps+=2;
ST(u32,4,(344u+r4),r0,4383937u);
goto L42e6fc;
L42e4cd:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383952u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4383958u,4383953u);r4=p;pc=t;goto out;}
L42e4d6:steps+=2;
ST(u32,4,(344u+r4),r0,4383958u);
goto L42e6fc;
L42e4e2:steps+=2;
r2=7315132u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4383980u,4383975u);r4=p;pc=t;goto out;}
L42e4ec:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e6d6;
L42e4f4:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4383988u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4383998u,4383993u);r4=p;pc=t;goto out;}
L42e4fe:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,4384001u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(400u+r4),1u,4384007u);
if(zf)goto L42e53e;
L42e511:steps+=3;
r7=LD(u32,4,(24u+r4),4384017u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e521;
L42e519:steps+=2;
r2=(232u+r7);
goto L42e523;
L42e521:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L42e523:steps+=7;
r1=LD(u32,4,(296u+r7),4384035u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4384041u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4384042u);r4=p;}
r3=(1u+r1);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4384046u);r4=p;}
ST(u32,4,(296u+r7),r3,4384047u);
{u32 t=5316464u,p=r4-4;ST(u32,4,p,4384058u,4384053u);r4=p;pc=t;goto out;}
L42e53a:steps+=2;
r3=(r3&4294967040u)|((((u32)(8u))<<0)&255u);
goto L42e540;
L42e53e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42e540:steps+=5;
ST(u8,1,(400u+r4),0u,4384064u);
{u32 x=7314980u,p=r4-4;ST(u32,4,p,x,4384072u);r4=p;}
r1=(132u+r4);
ST(u32,4,(300u+r4),r0,4384084u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4384096u,4384091u);r4=p;pc=t;goto out;}
L42e560:steps+=5;
r7=r0;
{u32 x=7314988u,p=r4-4;ST(u32,4,p,x,4384098u);r4=p;}
r1=(104u+r4);
ST(u8,1,(404u+r4),2u,4384107u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4384120u,4384115u);r4=p;pc=t;goto out;}
L42e578:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4384120u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4384121u);r4=p;}
r6=(164u+r4);
ST(u8,1,(408u+r4),3u,4384129u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4384142u,4384137u);r4=p;pc=t;goto out;}
L42e58e:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4384142u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4384143u);r4=p;}
r6=(372u+r4);
ST(u8,1,(416u+r4),4u,4384151u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4384164u,4384159u);r4=p;pc=t;goto out;}
L42e5a4:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(156u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4384179u,4384174u);r4=p;pc=t;goto out;}
L42e5b3:steps+=2;
r1=(100u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4384188u,4384183u);r4=p;pc=t;goto out;}
L42e5bc:steps+=3;
r1=(128u+r4);
ST(u8,1,(400u+r4),((r3>>0)&255u),4384195u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4384207u,4384202u);r4=p;pc=t;goto out;}
L42e5cf:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4384207u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4384209u);r4=p;}
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4384213u);r4=p;}
r1=(280u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4384226u,4384221u);r4=p;pc=t;goto out;}
L42e5e2:steps+=2;
{u32 x=LD(u8,1,(7893153u),4384226u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e603;
L42e5eb:steps+=3;
r1=LD(u32,4,(24u+r4),4384235u);
{u32 x=r1,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4398080u,p=r4-4;ST(u32,4,p,4384250u,4384245u);r4=p;pc=t;goto out;}
L42e5fa:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e6c0;
L42e603:steps+=3;
r1=LD(u32,4,(296u+r4),4384259u);
r2=(356u+r4);
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4384278u,4384273u);r4=p;pc=t;goto out;}
L42e616:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e6c0;
L42e61e:steps+=3;
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,4384286u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4384300u,4384295u);r4=p;pc=t;goto out;}
L42e62c:steps+=4;
{u32 x=7314900u,p=r4-4;ST(u32,4,p,x,4384300u);r4=p;}
r1=(76u+r4);
ST(u8,1,(404u+r4),9u,4384309u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4384322u,4384317u);r4=p;pc=t;goto out;}
L42e642:steps+=6;
r1=(356u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4384329u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4384330u);r4=p;}
r6=(192u+r4);
ST(u8,1,(408u+r4),10u,4384338u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4384351u,4384346u);r4=p;pc=t;goto out;}
L42e65f:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(400u+r4),11u,4384354u);
r1=LD(u32,4,(7893224u),4384362u);
r2=LD(u32,4,(0u+r1),4384368u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4384370u);r4=p;}
r6=(48u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4384376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4384377u);r4=p;}
r0=LD(u32,4,(120u+r2),4384378u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4384383u,4384381u);r4=p;pc=t;goto out;}
L42e67f:steps+=2;
r1=(184u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4384395u,4384390u);r4=p;pc=t;goto out;}
L42e68b:steps+=2;
r1=(72u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4384404u,4384399u);r4=p;pc=t;goto out;}
L42e694:steps+=3;
r1=r6;
ST(u8,1,(400u+r4),((r3>>0)&255u),4384406u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4384418u,4384413u);r4=p;pc=t;goto out;}
L42e6a2:steps+=3;
r1=LD(u32,4,(296u+r4),4384418u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e6b5;
L42e6ad:steps+=4;
r2=LD(u32,4,(0u+r1),4384429u);
r0=LD(u32,4,(0u+r2),4384431u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4384433u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4384437u,4384435u);r4=p;pc=t;goto out;}
L42e6b5:steps+=1;
ST(u32,4,(296u+r4),0u,4384437u);
L42e6c0:steps+=3;
r1=(356u+r4);
ST(u8,1,(400u+r4),0u,4384455u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4384468u,4384463u);r4=p;pc=t;goto out;}
L42e6d4:steps+=1;
goto L42e6ff;
L42e6d6:steps+=2;
r2=7315136u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4384480u,4384475u);r4=p;pc=t;goto out;}
L42e6e0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e6ff;
L42e6e4:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4384484u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e6ef;
L42e6ea:steps+=2;
r6=LD(u32,4,(4u+r6),4384490u);
goto L42e6f2;
L42e6ef:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L42e6f2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4384498u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4384504u,4384499u);r4=p;pc=t;goto out;}
L42e6f8:steps+=1;
ST(u32,4,(32u+r4),r0,4384504u);
L42e6fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42e6ff:steps+=5;
r6=LD(u32,4,(16u+r4),4384511u);
r1=LD(u32,4,(20u+r4),4384515u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,4384522u);
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4384531u,4384526u);r4=p;pc=t;goto out;}
L42e713:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4383555u;goto out_flags;}goto L42e343;}
L42e71b:steps+=1;
r3=LD(u32,4,(24u+r4),4384539u);
L42e71f:steps+=5;
r6=LD(u32,4,(32u+r4),4384543u);
r1=(212u+r4);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4384557u);r4=p;}
{u32 t=4397504u,p=r4-4;ST(u32,4,p,4384563u,4384558u);r4=p;pc=t;goto out;}
L42e733:steps+=3;
r0=LD(u32,4,(4u+r6),4384563u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e752;
L42e73a:steps+=9;
r1=LD(u32,4,(8u+r6),4384570u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4384580u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4384580u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42e752:steps+=7;
r2=LD(u32,4,(28u+r4),4384594u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(236u+r3);
r3=(36u+r4);
ST(u32,4,(36u+r4),r2,4384611u);
ST(u32,4,(40u+r4),r0,4384615u);
{u32 t=4397680u,p=r4-4;ST(u32,4,p,4384624u,4384619u);r4=p;pc=t;goto out;}
L42e770:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(292u+r4),4384629u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e78e;
L42e77e:steps+=3;
r0=LD(u32,4,(272u+r4),4384638u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4384645u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4384651u,4384646u);r4=p;pc=t;goto out;}
L42e78b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42e78e:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(264u+r4),4384656u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(292u+r4),r7,4384668u);
ST(u32,4,(288u+r4),r3,4384675u);
ST(u8,1,(272u+r4),((r3>>0)&255u),4384682u);
if(cf)goto L42e7c3;
L42e7b3:steps+=3;
r1=LD(u32,4,(244u+r4),4384691u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4384698u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4384704u,4384699u);r4=p;pc=t;goto out;}
L42e7c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42e7c3:steps+=5;
{u32 x=LD(u32,4,(236u+r4),4384707u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(264u+r4),r7,4384714u);
ST(u32,4,(260u+r4),r3,4384721u);
ST(u8,1,(244u+r4),((r3>>0)&255u),4384728u);
if(cf)goto L42e7f1;
L42e7e1:steps+=3;
r2=LD(u32,4,(216u+r4),4384737u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4384744u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4384750u,4384745u);r4=p;pc=t;goto out;}
L42e7ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42e7f1:steps+=9;
r1=LD(u32,4,(392u+r4),4384753u);
ST(u32,4,(0u+X->fs),r1,4384760u);
{u32 x=LD(u32,4,r4,4384767u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4384768u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4384769u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4384770u);r4+=4;r3=x;}
r1=LD(u32,4,(368u+r4),4384771u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4384785u,4384780u);r4=p;pc=t;goto out;}
L42e811:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4384787u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4384788u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42e820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4384800u:goto L42e820;
case 4384806u:goto L42e826;
case 4384815u:goto L42e82f;
case 4384818u:goto L42e832;
case 4384840u:goto L42e848;
case 4384849u:goto L42e851;
case 4384852u:goto L42e854;
case 4384871u:goto L42e867;
case 4384880u:goto L42e870;
case 4384883u:goto L42e873;
default:goto out_flags;}
L42e820:steps+=2;
{u32 x=LD(u32,4,(80u+r6),4384800u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e832;
L42e826:steps+=3;
r0=LD(u32,4,(60u+r6),4384806u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4384809u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4384815u,4384810u);r4=p;pc=t;goto out;}
L42e82f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42e832:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4384818u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r6),15u,4384821u);
ST(u32,4,(76u+r6),r3,4384828u);
ST(u8,1,(60u+r6),((r3>>0)&255u),4384831u);
{u32 x=LD(u32,4,(52u+r6),4384834u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e854;
L42e848:steps+=3;
r1=LD(u32,4,(32u+r6),4384840u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4384843u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4384849u,4384844u);r4=p;pc=t;goto out;}
L42e851:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42e854:steps+=5;
ST(u32,4,(52u+r6),15u,4384852u);
ST(u32,4,(48u+r6),r3,4384859u);
ST(u8,1,(32u+r6),((r3>>0)&255u),4384862u);
{u32 x=LD(u32,4,(24u+r6),4384865u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e873;
L42e867:steps+=3;
r2=LD(u32,4,(4u+r6),4384871u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4384874u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4384880u,4384875u);r4=p;pc=t;goto out;}
L42e870:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42e873:steps+=5;
ST(u32,4,(20u+r6),r3,4384883u);
ST(u32,4,(24u+r6),15u,4384886u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4384893u);
{u32 x=LD(u32,4,r4,4384896u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4384897u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42e890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4384912u:goto L42e890;
case 4384976u:goto L42e8d0;
case 4384991u:goto L42e8df;
case 4385006u:goto L42e8ee;
case 4385014u:goto L42e8f6;
case 4385041u:goto L42e911;
case 4385067u:goto L42e92b;
case 4385081u:goto L42e939;
case 4385093u:goto L42e945;
case 4385111u:goto L42e957;
case 4385123u:goto L42e963;
case 4385135u:goto L42e96f;
case 4385147u:goto L42e97b;
case 4385170u:goto L42e992;
case 4385174u:goto L42e996;
case 4385184u:goto L42e9a0;
case 4385200u:goto L42e9b0;
case 4385211u:goto L42e9bb;
case 4385222u:goto L42e9c6;
case 4385226u:goto L42e9ca;
case 4385228u:goto L42e9cc;
case 4385234u:goto L42e9d2;
case 4385248u:goto L42e9e0;
case 4385264u:goto L42e9f0;
case 4385280u:goto L42ea00;
case 4385308u:goto L42ea1c;
case 4385315u:goto L42ea23;
case 4385320u:goto L42ea28;
case 4385332u:goto L42ea34;
case 4385345u:goto L42ea41;
case 4385373u:goto L42ea5d;
case 4385385u:goto L42ea69;
case 4385411u:goto L42ea83;
case 4385419u:goto L42ea8b;
case 4385423u:goto L42ea8f;
case 4385447u:goto L42eaa7;
case 4385459u:goto L42eab3;
case 4385480u:goto L42eac8;
case 4385484u:goto L42eacc;
case 4385491u:goto L42ead3;
case 4385504u:goto L42eae0;
case 4385520u:goto L42eaf0;
case 4385548u:goto L42eb0c;
case 4385555u:goto L42eb13;
case 4385565u:goto L42eb1d;
case 4385570u:goto L42eb22;
case 4385582u:goto L42eb2e;
case 4385596u:goto L42eb3c;
case 4385619u:goto L42eb53;
case 4385637u:goto L42eb65;
case 4385639u:goto L42eb67;
case 4385666u:goto L42eb82;
case 4385680u:goto L42eb90;
case 4385700u:goto L42eba4;
case 4385734u:goto L42ebc6;
case 4385743u:goto L42ebcf;
case 4385754u:goto L42ebda;
case 4385765u:goto L42ebe5;
case 4385772u:goto L42ebec;
case 4385781u:goto L42ebf5;
case 4385786u:goto L42ebfa;
case 4385807u:goto L42ec0f;
case 4385814u:goto L42ec16;
case 4385829u:goto L42ec25;
case 4385850u:goto L42ec3a;
case 4385857u:goto L42ec41;
case 4385862u:goto L42ec46;
case 4385878u:goto L42ec56;
case 4385894u:goto L42ec66;
case 4385907u:goto L42ec73;
case 4385920u:goto L42ec80;
case 4385929u:goto L42ec89;
case 4385941u:goto L42ec95;
case 4385946u:goto L42ec9a;
case 4385954u:goto L42eca2;
case 4385975u:goto L42ecb7;
case 4385998u:goto L42ecce;
case 4386016u:goto L42ece0;
case 4386020u:goto L42ece4;
case 4386027u:goto L42eceb;
case 4386037u:goto L42ecf5;
case 4386049u:goto L42ed01;
case 4386056u:goto L42ed08;
case 4386059u:goto L42ed0b;
case 4386066u:goto L42ed12;
case 4386068u:goto L42ed14;
case 4386077u:goto L42ed1d;
case 4386096u:goto L42ed30;
case 4386104u:goto L42ed38;
case 4386128u:goto L42ed50;
case 4386132u:goto L42ed54;
case 4386142u:goto L42ed5e;
case 4386145u:goto L42ed61;
case 4386152u:goto L42ed68;
case 4386161u:goto L42ed71;
case 4386178u:goto L42ed82;
case 4386192u:goto L42ed90;
case 4386215u:goto L42eda7;
case 4386233u:goto L42edb9;
case 4386243u:goto L42edc3;
case 4386246u:goto L42edc6;
case 4386266u:goto L42edda;
case 4386278u:goto L42ede6;
case 4386290u:goto L42edf2;
case 4386295u:goto L42edf7;
case 4386300u:goto L42edfc;
case 4386307u:goto L42ee03;
case 4386326u:goto L42ee16;
case 4386333u:goto L42ee1d;
case 4386341u:goto L42ee25;
case 4386350u:goto L42ee2e;
case 4386362u:goto L42ee3a;
case 4386371u:goto L42ee43;
case 4386376u:goto L42ee48;
case 4386386u:goto L42ee52;
case 4386397u:goto L42ee5d;
case 4386408u:goto L42ee68;
case 4386426u:goto L42ee7a;
case 4386438u:goto L42ee86;
case 4386454u:goto L42ee96;
case 4386458u:goto L42ee9a;
case 4386485u:goto L42eeb5;
case 4386498u:goto L42eec2;
case 4386508u:goto L42eecc;
case 4386515u:goto L42eed3;
case 4386519u:goto L42eed7;
case 4386523u:goto L42eedb;
case 4386541u:goto L42eeed;
case 4386565u:goto L42ef05;
case 4386585u:goto L42ef19;
case 4386603u:goto L42ef2b;
case 4386612u:goto L42ef34;
case 4386620u:goto L42ef3c;
case 4386632u:goto L42ef48;
case 4386636u:goto L42ef4c;
case 4386647u:goto L42ef57;
case 4386659u:goto L42ef63;
case 4386690u:goto L42ef82;
case 4386704u:goto L42ef90;
case 4386724u:goto L42efa4;
case 4386758u:goto L42efc6;
case 4386767u:goto L42efcf;
case 4386778u:goto L42efda;
case 4386787u:goto L42efe3;
case 4386824u:goto L42f008;
case 4386856u:goto L42f028;
case 4386877u:goto L42f03d;
case 4386887u:goto L42f047;
case 4386900u:goto L42f054;
case 4386903u:goto L42f057;
case 4386948u:goto L42f084;
case 4386958u:goto L42f08e;
case 4386961u:goto L42f091;
case 4386972u:goto L42f09c;
case 4386987u:goto L42f0ab;
case 4386997u:goto L42f0b5;
case 4387005u:goto L42f0bd;
case 4387019u:goto L42f0cb;
case 4387027u:goto L42f0d3;
case 4387052u:goto L42f0ec;
case 4387082u:goto L42f10a;
case 4387112u:goto L42f128;
case 4387120u:goto L42f130;
case 4387145u:goto L42f149;
case 4387153u:goto L42f151;
case 4387178u:goto L42f16a;
case 4387186u:goto L42f172;
case 4387200u:goto L42f180;
case 4387216u:goto L42f190;
case 4387244u:goto L42f1ac;
case 4387251u:goto L42f1b3;
case 4387260u:goto L42f1bc;
case 4387268u:goto L42f1c4;
case 4387276u:goto L42f1cc;
case 4387309u:goto L42f1ed;
case 4387341u:goto L42f20d;
case 4387348u:goto L42f214;
case 4387370u:goto L42f22a;
case 4387384u:goto L42f238;
case 4387395u:goto L42f243;
case 4387403u:goto L42f24b;
case 4387411u:goto L42f253;
case 4387425u:goto L42f261;
case 4387450u:goto L42f27a;
case 4387478u:goto L42f296;
case 4387509u:goto L42f2b5;
case 4387518u:goto L42f2be;
case 4387527u:goto L42f2c7;
case 4387545u:goto L42f2d9;
case 4387558u:goto L42f2e6;
case 4387566u:goto L42f2ee;
case 4387575u:goto L42f2f7;
case 4387593u:goto L42f309;
case 4387607u:goto L42f317;
case 4387618u:goto L42f322;
case 4387626u:goto L42f32a;
case 4387640u:goto L42f338;
case 4387665u:goto L42f351;
case 4387696u:goto L42f370;
case 4387727u:goto L42f38f;
case 4387736u:goto L42f398;
case 4387745u:goto L42f3a1;
case 4387763u:goto L42f3b3;
case 4387779u:goto L42f3c3;
case 4387787u:goto L42f3cb;
case 4387799u:goto L42f3d7;
case 4387808u:goto L42f3e0;
case 4387828u:goto L42f3f4;
case 4387860u:goto L42f414;
case 4387867u:goto L42f41b;
case 4387879u:goto L42f427;
case 4387890u:goto L42f432;
case 4387900u:goto L42f43c;
case 4387908u:goto L42f444;
case 4387922u:goto L42f452;
case 4387947u:goto L42f46b;
case 4387966u:goto L42f47e;
case 4387998u:goto L42f49e;
case 4388007u:goto L42f4a7;
case 4388016u:goto L42f4b0;
case 4388034u:goto L42f4c2;
case 4388041u:goto L42f4c9;
case 4388049u:goto L42f4d1;
case 4388056u:goto L42f4d8;
case 4388064u:goto L42f4e0;
case 4388077u:goto L42f4ed;
case 4388085u:goto L42f4f5;
case 4388105u:goto L42f509;
case 4388116u:goto L42f514;
case 4388139u:goto L42f52b;
case 4388151u:goto L42f537;
case 4388163u:goto L42f543;
case 4388183u:goto L42f557;
case 4388205u:goto L42f56d;
case 4388212u:goto L42f574;
case 4388220u:goto L42f57c;
case 4388222u:goto L42f57e;
case 4388245u:goto L42f595;
case 4388247u:goto L42f597;
case 4388249u:goto L42f599;
case 4388279u:goto L42f5b7;
case 4388305u:goto L42f5d1;
case 4388326u:goto L42f5e6;
case 4388334u:goto L42f5ee;
case 4388348u:goto L42f5fc;
case 4388373u:goto L42f615;
case 4388406u:goto L42f636;
case 4388415u:goto L42f63f;
case 4388431u:goto L42f64f;
case 4388441u:goto L42f659;
case 4388449u:goto L42f661;
case 4388466u:goto L42f672;
case 4388483u:goto L42f683;
case 4388512u:goto L42f6a0;
case 4388519u:goto L42f6a7;
case 4388542u:goto L42f6be;
case 4388546u:goto L42f6c2;
case 4388550u:goto L42f6c6;
case 4388570u:goto L42f6da;
default:goto out_flags;}
L42e890:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4384912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4384918u);r4=p;}
{u32 x=7174590u,p=r4-4;ST(u32,4,p,x,4384920u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4384925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4384931u);r4=p;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4384938u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4384939u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4384940u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4384941u);r4=p;}
r0=LD(u32,4,(7721152u),4384942u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4384949u);r4=p;}
r0=(208u+r4);
ST(u32,4,(0u+X->fs),r0,4384957u);
r7=r1;
ST(u32,4,(32u+r4),r7,4384965u);
r0=LD(u32,4,(0u+r7),4384969u);
r2=LD(u32,4,(68u+r0),4384971u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4384976u,4384974u);r4=p;pc=t;goto out;}
L42e8d0:steps+=4;
r0=LD(u32,4,(7893224u),4384976u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(1464u+r0),4384983u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e8ee;
L42e8df:steps+=7;
r2=LD(u32,4,(0u+r7),4384991u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4384993u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4384993u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r2),4384995u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4384998u);r4=p;}
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4385001u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4385001u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4385006u,4385004u);r4=p;pc=t;goto out;}
L42e8ee:steps+=2;
{u32 x=LD(u8,1,(246u+r7),4385006u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e92b;
L42e8f6:steps+=5;
{u32 x=LD(u32,4,(212u+r7),4385014u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(212u+r7),z,4385014u);}
r0=LD(u32,4,(212u+r7),4385021u);
{u32 x=LD(u32,4,(216u+r7),4385027u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(216u+r7),z,4385027u);}
{u32 x=r0,y=(195u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L42e92b;
L42e911:steps+=3;
ST(u32,4,(212u+r7),195u,4385041u);
ST(u8,1,(246u+r7),((r3>>0)&255u),4385051u);
ST(u32,4,(216u+r7),215u,4385057u);
L42e92b:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(245u+r7),4385067u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42f0bd;
L42e939:steps+=2;
{u32 x=LD(u8,1,(246u+r7),4385081u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42f0b5;
L42e945:steps+=3;
r0=LD(u32,4,(188u+r7),4385093u);
{u32 x=LD(u8,1,(244u+r0),4385099u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ea41;
L42e957:steps+=2;
{u32 x=LD(u8,1,(246u+r0),4385111u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ea41;
L42e963:steps+=2;
{u32 x=LD(u32,4,(220u+r7),4385123u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ea41;
L42e96f:steps+=2;
{u32 x=LD(u32,4,(228u+r0),4385135u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L42ea41;
L42e97b:steps+=5;
ST(u8,1,(245u+r0),1u,4385147u);
r1=LD(u32,4,(188u+r7),4385154u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4397344u,p=r4-4;ST(u32,4,p,4385170u,4385165u);r4=p;pc=t;goto out;}
L42e992:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42e9d2;
L42e996:steps+=1;
goto L42e9a0;
L42e9a0:steps+=4;
r1=LD(u32,4,(188u+r7),4385184u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 t=4397392u,p=r4-4;ST(u32,4,p,4385200u,4385195u);r4=p;pc=t;goto out;}
L42e9b0:steps+=3;
{u32 x=LD(u32,4,(112u+r0),4385200u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(188u+r7),4385203u);
if(!zf)goto L42e9cc;
L42e9bb:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4397344u,p=r4-4;ST(u32,4,p,4385222u,4385217u);r4=p;pc=t;goto out;}
L42e9c6:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4385184u;goto out_flags;}goto L42e9a0;}
L42e9ca:steps+=1;
goto L42e9d2;
L42e9cc:steps+=1;
ST(u8,1,(245u+r1),((r3>>0)&255u),4385228u);
L42e9d2:steps+=3;
r0=LD(u32,4,(188u+r7),4385234u);
{u32 x=LD(u8,1,(245u+r0),4385240u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ea41;
L42e9e0:steps+=3;
ST(u8,1,(246u+r0),1u,4385248u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=(0u+r4);
L42e9f0:steps+=5;
r1=LD(u32,4,(188u+r7),4385264u);
r0=LD(u32,4,(20u+r1),4385270u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ea41;
L42ea00:steps+=11;
r6=LD(u32,4,(8u+r1),4385280u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4385290u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4385290u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42ea41;
L42ea1c:steps+=2;
r0=r5;
{u32 t=4397392u,p=r4-4;ST(u32,4,p,4385315u,4385310u);r4=p;pc=t;goto out;}
L42ea23:steps+=2;
{u32 x=LD(u32,4,(84u+r0),4385315u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ea34;
L42ea28:steps+=3;
ST(u8,1,(138u+r0),1u,4385320u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4385264u;goto out_flags;}goto L42e9f0;}
L42ea34:steps+=2;
ST(u8,1,(135u+r0),1u,4385332u);
ST(u8,1,(138u+r0),((r3>>0)&255u),4385339u);
L42ea41:steps+=5;
r0=LD(u32,4,(188u+r7),4385345u);
r1=255u;
{u32 x=LD(u32,4,(208u+r0),4385356u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),1u,4385362u);
if(!(sf^of))goto L42eb67;
L42ea5d:steps+=2;
{u32 x=LD(u32,4,(220u+r7),4385373u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42eb67;
L42ea69:steps+=5;
r2=LD(u32,4,(212u+r0),4385385u);
{u32 x=LD(u32,4,(208u+r0),4385391u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(208u+r0),z,4385391u);}
r0=LD(u32,4,(188u+r7),4385397u);
{u32 x=LD(u32,4,(208u+r0),4385403u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L42ea8b;
L42ea83:steps+=2;
ST(u32,4,(208u+r0),r1,4385411u);
goto L42ea8f;
L42ea8b:steps+=1;
ST(u8,1,(24u+r4),((r3>>0)&255u),4385419u);
L42ea8f:steps+=4;
r0=LD(u32,4,(188u+r7),4385423u);
r1=LD(u32,4,(208u+r0),4385429u);
{u32 x=r1,y=(LD(u32,4,(216u+r0),4385435u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L42eb67;
L42eaa7:steps+=2;
{u32 x=LD(u8,1,(241u+r0),4385447u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42eb67;
L42eab3:steps+=4;
ST(u8,1,(241u+r0),1u,4385459u);
r6=LD(u32,4,(188u+r7),4385466u);
r1=(16u+r6);
{u32 t=4397344u,p=r4-4;ST(u32,4,p,4385480u,4385475u);r4=p;pc=t;goto out;}
L42eac8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ead3;
L42eacc:steps+=1;
ST(u8,1,(242u+r6),1u,4385484u);
L42ead3:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L42eae0;
L42eae0:steps+=5;
r1=LD(u32,4,(188u+r7),4385504u);
r0=LD(u32,4,(20u+r1),4385510u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42eb67;
L42eaf0:steps+=11;
r6=LD(u32,4,(8u+r1),4385520u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4385530u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4385530u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42eb67;
L42eb0c:steps+=2;
r0=r5;
{u32 t=4397392u,p=r4-4;ST(u32,4,p,4385555u,4385550u);r4=p;pc=t;goto out;}
L42eb13:steps+=3;
r6=r0;
{u32 x=LD(u8,1,(134u+r6),4385557u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42eb22;
L42eb1d:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4385504u;goto out_flags;}goto L42eae0;}
L42eb22:steps+=3;
{u32 x=LD(u32,4,(84u+r6),4385570u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(134u+r6),1u,4385573u);
if(zf)goto L42eb67;
L42eb2e:steps+=3;
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4385582u);r4=p;}
r1=(124u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4385596u,4385591u);r4=p;pc=t;goto out;}
L42eb3c:steps+=4;
ST(u32,4,(216u+r4),0u,4385596u);
r6=LD(u32,4,(84u+r6),4385607u);
r3=(120u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4385619u,4385614u);r4=p;pc=t;goto out;}
L42eb53:steps+=3;
r1=r3;
ST(u32,4,(216u+r4),4294967295u,4385621u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4385637u,4385632u);r4=p;pc=t;goto out;}
L42eb65:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L42eb67:steps+=5;
{u32 x=LD(u32,4,(220u+r7),4385639u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(25u+r4),0u,4385645u);
ST(u8,1,(26u+r4),0u,4385650u);
ST(u8,1,(27u+r4),1u,4385655u);
if(!zf)goto L42ee5d;
L42eb82:steps+=2;
ST(u32,4,(28u+r4),r3,4385666u);
goto L42eb90;
L42eb90:steps+=5;
r1=LD(u32,4,(188u+r7),4385680u);
r0=LD(u32,4,(20u+r1),4385686u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ee52;
L42eba4:steps+=11;
r6=LD(u32,4,(8u+r1),4385700u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4385710u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4385710u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),4385724u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42ee52;
L42ebc6:steps+=2;
r0=LD(u32,4,(28u+r4),4385734u);
{u32 t=4397392u,p=r4-4;ST(u32,4,p,4385743u,4385738u);r4=p;pc=t;goto out;}
L42ebcf:steps+=3;
r5=r0;
{u32 x=LD(u8,1,(134u+r5),4385745u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ebe5;
L42ebda:steps+=2;
{u32 x=LD(u8,1,(25u+r4),4385754u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ee43;
L42ebe5:steps+=2;
{u32 x=LD(u8,1,(26u+r4),4385765u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ec16;
L42ebec:steps+=2;
{u32 x=LD(u8,1,(136u+r5),4385772u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ec16;
L42ebf5:steps+=2;
{u32 x=LD(u32,4,(84u+r5),4385781u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ec0f;
L42ebfa:steps+=4;
ST(u8,1,(26u+r4),0u,4385786u);
ST(u8,1,(135u+r5),1u,4385791u);
ST(u8,1,(138u+r5),0u,4385798u);
goto L42ec16;
L42ec0f:steps+=1;
ST(u8,1,(138u+r5),1u,4385807u);
L42ec16:steps+=3;
r0=LD(u32,4,(188u+r7),4385814u);
{u32 x=LD(u8,1,(243u+r0),4385820u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ec66;
L42ec25:steps+=4;
{u32 x=LD(u32,4,(228u+r0),4385829u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(228u+r0),z,4385829u);}
r0=LD(u32,4,(188u+r7),4385836u);
{u32 x=LD(u32,4,(228u+r0),4385842u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L42ec41;
L42ec3a:steps+=1;
ST(u8,1,(243u+r0),0u,4385850u);
L42ec41:steps+=1;
{u32 t=5445904u,p=r4-4;ST(u32,4,p,4385862u,4385857u);r4=p;pc=t;goto out;}
L42ec46:steps+=5;
r2=(u32)((i32)r0>>31);
r1=5u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4385868u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4385868u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(120u+r5),r2,4385870u);
{u32 t=5445904u,p=r4-4;ST(u32,4,p,4385878u,4385873u);r4=p;pc=t;goto out;}
L42ec56:steps+=5;
r2=(u32)((i32)r0>>31);
r1=5u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4385884u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4385884u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(124u+r5),r2,4385886u);
goto L42ed0b;
L42ec66:steps+=2;
{u32 x=LD(u8,1,(135u+r5),4385894u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ed0b;
L42ec73:steps+=2;
{u32 x=LD(u8,1,(138u+r5),4385907u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ed0b;
L42ec80:steps+=2;
{u32 x=LD(u8,1,(136u+r5),4385920u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ece4;
L42ec89:steps+=4;
{u32 x=LD(u32,4,(120u+r5),4385929u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r5),z,4385929u);}
r0=LD(u32,4,(120u+r5),4385933u);
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L42ec9a;
L42ec95:steps+=1;
ST(u8,1,(26u+r4),1u,4385941u);
L42ec9a:steps+=2;
{u32 x=r0,y=(LD(u32,4,(128u+r5),4385946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L42ed0b;
L42eca2:steps+=4;
{u32 x=7315156u,p=r4-4;ST(u32,4,p,x,4385954u);r4=p;}
r1=(96u+r4);
ST(u8,1,(136u+r5),1u,4385963u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4385975u,4385970u);r4=p;pc=t;goto out;}
L42ecb7:steps+=4;
ST(u32,4,(216u+r4),1u,4385975u);
r6=LD(u32,4,(84u+r5),4385986u);
r3=(92u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4385998u,4385993u);r4=p;pc=t;goto out;}
L42ecce:steps+=3;
r1=r3;
ST(u32,4,(216u+r4),4294967295u,4386000u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4386016u,4386011u);r4=p;pc=t;goto out;}
L42ece0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L42ed0b;
L42ece4:steps+=3;
r0=LD(u32,4,(120u+r5),4386020u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L42ed0b;
L42eceb:steps+=4;
{u32 x=r0,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r5),r0,4386032u);
if(!((sf^of)|zf))goto L42ed0b;
L42ecf5:steps+=3;
r2=LD(u32,4,(84u+r5),4386037u);
{u32 x=LD(u8,1,(356u+r2),4386040u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ed08;
L42ed01:steps+=1;
ST(u8,1,(138u+r5),1u,4386049u);
L42ed08:steps+=1;
ST(u32,4,(120u+r5),r3,4386056u);
L42ed0b:steps+=3;
r0=LD(u32,4,(112u+r5),4386059u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ed61;
L42ed12:steps+=1;
if((sf^of))goto L42ed38;
L42ed14:steps+=2;
{u32 x=LD(u8,1,(137u+r5),4386068u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ed61;
L42ed1d:steps+=4;
r7=LD(u32,4,(84u+r5),4386077u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=7315148u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4386096u,4386091u);r4=p;pc=t;goto out;}
L42ed30:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r4),4386098u);
if(zf)goto L42ed61;
L42ed38:steps+=10;
r1=LD(u32,4,(112u+r5),4386104u);
{u32 x=LD(u32,4,(100u+r5),4386107u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r5),z,4386107u);}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(108u+r5),4386117u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r5),z,4386117u);}
r0=LD(u32,4,(108u+r5),4386120u);
{u32 x=r0,y=(LD(u32,4,(116u+r5),4386123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L42ed61;
L42ed50:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42ed5e;
L42ed54:steps+=4;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r5),r1,4386134u);
ST(u32,4,(108u+r5),r3,4386137u);
goto L42ed61;
L42ed5e:steps+=1;
ST(u32,4,(112u+r5),r3,4386142u);
L42ed61:steps+=2;
{u32 x=LD(u8,1,(25u+r4),4386145u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42edda;
L42ed68:steps+=2;
{u32 x=LD(u8,1,(134u+r5),4386152u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42edda;
L42ed71:steps+=4;
{u32 x=LD(u32,4,(84u+r5),4386161u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(25u+r4),0u,4386164u);
ST(u8,1,(134u+r5),1u,4386169u);
if(zf)goto L42edda;
L42ed82:steps+=3;
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4386178u);r4=p;}
r1=(68u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4386192u,4386187u);r4=p;pc=t;goto out;}
L42ed90:steps+=4;
ST(u32,4,(216u+r4),2u,4386192u);
r6=LD(u32,4,(84u+r5),4386203u);
r3=(64u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4386215u,4386210u);r4=p;pc=t;goto out;}
L42eda7:steps+=3;
ST(u32,4,(216u+r4),4294967295u,4386215u);
{u32 x=LD(u32,4,(88u+r4),4386226u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42edc6;
L42edb9:steps+=3;
r0=LD(u32,4,(68u+r4),4386233u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4386237u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4386243u,4386238u);r4=p;pc=t;goto out;}
L42edc3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42edc6:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),15u,4386248u);
ST(u32,4,(84u+r4),r0,4386256u);
ST(u8,1,(68u+r4),((r0>>0)&255u),4386260u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L42edda:steps+=4;
r0=LD(u32,4,(96u+r5),4386266u);
r1=255u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42ee3a;
L42ede6:steps+=5;
r2=LD(u32,4,(88u+r5),4386278u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r5),r0,4386285u);
if(((sf^of)|zf))goto L42edf7;
L42edf2:steps+=2;
ST(u32,4,(96u+r5),r1,4386290u);
goto L42edfc;
L42edf7:steps+=1;
ST(u8,1,(24u+r4),0u,4386295u);
L42edfc:steps+=3;
r6=LD(u32,4,(84u+r5),4386300u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ee1d;
L42ee03:steps+=6;
r0=LD(u32,4,(96u+r5),4386307u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4386310u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4386311u);r4=p;}
r2=r1;
r0=(156u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4386326u,4386321u);r4=p;pc=t;goto out;}
L42ee16:steps+=2;
r1=r6;
{u32 t=5328016u,p=r4-4;ST(u32,4,p,4386333u,4386328u);r4=p;pc=t;goto out;}
L42ee1d:steps+=3;
r1=LD(u32,4,(96u+r5),4386333u);
{u32 x=r1,y=(LD(u32,4,(92u+r5),4386336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L42ee3a;
L42ee25:steps+=2;
{u32 x=LD(u8,1,(133u+r5),4386341u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ee3a;
L42ee2e:steps+=2;
ST(u8,1,(133u+r5),1u,4386350u);
ST(u8,1,(25u+r4),1u,4386357u);
L42ee3a:steps+=2;
{u32 x=LD(u8,1,(138u+r5),4386362u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ee48;
L42ee43:steps+=1;
ST(u8,1,(27u+r4),0u,4386371u);
L42ee48:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4386376u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4386376u);}
{if(steps>=X->end){pc=4385680u;goto out_flags;}goto L42eb90;}
L42ee52:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4386386u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ef34;
L42ee5d:steps+=2;
{u32 x=LD(u8,1,(24u+r4),4386397u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ef34;
L42ee68:steps+=3;
r2=LD(u32,4,(188u+r7),4386408u);
{u32 x=LD(u32,4,(204u+r2),4386414u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L42ef34;
L42ee7a:steps+=2;
{u32 x=LD(u32,4,(220u+r7),4386426u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ef3c;
L42ee86:steps+=4;
r0=LD(u32,4,(176u+r7),4386438u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(7893224u),4386446u);
if(!zf)goto L42ee9a;
L42ee96:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42eeb5;
L42ee9a:steps+=9;
r1=LD(u32,4,(180u+r7),4386458u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4386471u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4386471u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42eeb5:steps+=4;
r1=LD(u32,4,(196u+r7),4386485u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ef2b;
L42eec2:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(247u+r7),4386498u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ef2b;
L42eecc:steps+=2;
r1=r6;
{u32 t=4478688u,p=r4-4;ST(u32,4,p,4386515u,4386510u);r4=p;pc=t;goto out;}
L42eed3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ef4c;
L42eed7:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ef4c;
L42eedb:steps+=4;
{u32 x=LD(u32,4,(72u+r7),4386523u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r7),z,4386523u);}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4386527u);r4=p;}
r1=(40u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4386541u,4386536u);r4=p;pc=t;goto out;}
L42eeed:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4386541u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4386546u);r4=p;}
r1=r6;
ST(u32,4,(224u+r4),3u,4386549u);
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4386565u,4386560u);r4=p;pc=t;goto out;}
L42ef05:steps+=3;
r1=(36u+r4);
ST(u32,4,(216u+r4),4294967295u,4386569u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4386585u,4386580u);r4=p;pc=t;goto out;}
L42ef19:steps+=3;
ST(u32,4,(2260u+r6),4485520u,4386585u);
ST(u32,4,(2256u+r6),r6,4386595u);
goto L42ef4c;
L42ef2b:steps+=2;
ST(u8,1,(245u+r7),1u,4386603u);
goto L42ef4c;
L42ef34:steps+=2;
{u32 x=LD(u32,4,(220u+r7),4386612u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ef4c;
L42ef3c:steps+=3;
r7=LD(u32,4,(32u+r4),4386620u);
{u32 x=r7,y=(4294967200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4393200u,p=r4-4;ST(u32,4,p,4386632u,4386627u);r4=p;pc=t;goto out;}
L42ef48:steps+=1;
r7=LD(u32,4,(32u+r4),4386632u);
L42ef4c:steps+=2;
{u32 x=LD(u8,1,(24u+r4),4386636u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f6da;
L42ef57:steps+=2;
{u32 x=LD(u32,4,(220u+r7),4386647u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42f6da;
L42ef63:steps+=5;
r0=LD(u32,4,(188u+r7),4386659u);
{u32 x=LD(u32,4,(204u+r0),4386665u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r0),z,4386665u);}
r0=LD(u32,4,(188u+r7),4386672u);
{u32 x=LD(u32,4,(204u+r0),4386678u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42f6da;
L42ef82:steps+=2;
ST(u32,4,(28u+r4),r3,4386690u);
goto L42ef90;
L42ef90:steps+=5;
r1=LD(u32,4,(188u+r7),4386704u);
r0=LD(u32,4,(20u+r1),4386710u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f6da;
L42efa4:steps+=11;
r6=LD(u32,4,(8u+r1),4386724u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4386734u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4386734u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),4386748u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42f6da;
L42efc6:steps+=2;
r0=LD(u32,4,(28u+r4),4386758u);
{u32 t=4397392u,p=r4-4;ST(u32,4,p,4386767u,4386762u);r4=p;pc=t;goto out;}
L42efcf:steps+=3;
r5=r0;
{u32 x=LD(u32,4,(84u+r5),4386769u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f0ab;
L42efda:steps+=2;
{u32 x=LD(u32,4,(48u+r5),4386778u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f0ab;
L42efe3:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4386787u);r4=p;}
{u32 x=7315164u,p=r4-4;ST(u32,4,p,x,4386789u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),15u,4386798u);
ST(u32,4,(92u+r4),0u,4386806u);
ST(u8,1,(76u+r4),0u,4386814u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4386824u,4386819u);r4=p;pc=t;goto out;}
L42f008:steps+=7;
r1=(64u+r4);
r0=(28u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4386831u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4386832u);r4=p;}
r6=(156u+r4);
ST(u32,4,(224u+r4),4u,4386840u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4386856u,4386851u);r4=p;pc=t;goto out;}
L42f028:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(216u+r4),5u,4386859u);
r6=LD(u32,4,(84u+r5),4386867u);
r3=r0;
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4386877u,4386872u);r4=p;pc=t;goto out;}
L42f03d:steps+=2;
{u32 x=LD(u32,4,(172u+r4),4386877u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42f057;
L42f047:steps+=3;
r2=LD(u32,4,(152u+r4),4386887u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4386894u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4386900u,4386895u);r4=p;pc=t;goto out;}
L42f054:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42f057:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(216u+r4),4294967295u,4386905u);
{u32 x=LD(u32,4,(88u+r4),4386916u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(172u+r4),15u,4386921u);
ST(u32,4,(168u+r4),r0,4386932u);
ST(u8,1,(152u+r4),((r0>>0)&255u),4386939u);
if(cf)goto L42f091;
L42f084:steps+=3;
r0=LD(u32,4,(68u+r4),4386948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4386952u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4386958u,4386953u);r4=p;pc=t;goto out;}
L42f08e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42f091:steps+=3;
r6=LD(u32,4,(84u+r5),4386961u);
r3=(28u+r5);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4386972u,4386967u);r4=p;pc=t;goto out;}
L42f09c:steps+=3;
r0=LD(u32,4,(188u+r7),4386972u);
{u32 x=LD(u32,4,(224u+r0),4386978u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(224u+r0),z,4386978u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L42f0ab:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4386987u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4386987u);}
{if(steps>=X->end){pc=4386704u;goto out_flags;}goto L42ef90;}
L42f0b5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f6da;
L42f0bd:steps+=3;
r1=LD(u32,4,(188u+r7),4387005u);
{u32 x=LD(u8,1,(240u+r1),4387011u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42f10a;
L42f0cb:steps+=2;
{u32 x=LD(u32,4,(208u+r7),4387019u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L42f10a;
L42f0d3:steps+=4;
{u32 x=LD(u32,4,(232u+r1),4387027u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(232u+r1),z,4387027u);}
r7=LD(u32,4,(188u+r7),4387034u);
{u32 x=LD(u32,4,(232u+r7),4387040u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L42f6da;
L42f0ec:steps+=11;
ST(u8,1,(240u+r7),1u,4387052u);
r1=LD(u32,4,(208u+r4),4387059u);
ST(u32,4,(0u+X->fs),r1,4387066u);
{u32 x=LD(u32,4,r4,4387073u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4387074u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4387075u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4387076u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4387077u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4387080u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4387081u);r4+=4;goto out;}
L42f10a:steps+=5;
r0=LD(u32,4,(208u+r7),4387082u);
{u32 x=LD(u32,4,(204u+r7),4387088u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r7),z,4387088u);}
r2=LD(u32,4,(204u+r7),4387094u);
{u32 x=r2,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L42f6be;
L42f128:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L42f6be;
L42f130:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(204u+r7),255u,4387122u);
ST(u32,4,(208u+r7),r0,4387132u);
r1=LD(u32,4,(76u+r1),4387138u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f151;
L42f149:steps+=4;
r2=LD(u32,4,(0u+r1),4387145u);
r0=LD(u32,4,(0u+r2),4387147u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4387149u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4387153u,4387151u);r4=p;pc=t;goto out;}
L42f151:steps+=6;
r1=LD(u32,4,(188u+r7),4387153u);
ST(u32,4,(76u+r1),r3,4387159u);
r2=LD(u32,4,(188u+r7),4387162u);
r1=LD(u32,4,(136u+r2),4387168u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f172;
L42f16a:steps+=4;
r0=LD(u32,4,(0u+r1),4387178u);
r2=LD(u32,4,(0u+r0),4387180u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4387182u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4387186u,4387184u);r4=p;pc=t;goto out;}
L42f172:steps+=3;
r0=LD(u32,4,(188u+r7),4387186u);
ST(u32,4,(136u+r0),r3,4387192u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L42f180:steps+=5;
r1=LD(u32,4,(188u+r7),4387200u);
r0=LD(u32,4,(20u+r1),4387206u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f1cc;
L42f190:steps+=11;
r6=LD(u32,4,(8u+r1),4387216u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4387226u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4387226u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42f1cc;
L42f1ac:steps+=2;
r0=r5;
{u32 t=4397392u,p=r4-4;ST(u32,4,p,4387251u,4387246u);r4=p;pc=t;goto out;}
L42f1b3:steps+=4;
r6=r0;
r1=LD(u32,4,(84u+r6),4387253u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f1c4;
L42f1bc:steps+=4;
r2=LD(u32,4,(0u+r1),4387260u);
r0=LD(u32,4,(0u+r2),4387262u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4387264u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4387268u,4387266u);r4=p;pc=t;goto out;}
L42f1c4:steps+=3;
ST(u32,4,(84u+r6),r3,4387268u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4387200u;goto out_flags;}goto L42f180;}
L42f1cc:steps+=6;
{u32 x=LD(u32,4,(196u+r7),4387276u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(196u+r7),z,4387276u);}
r0=LD(u32,4,(176u+r7),4387283u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(196u+r7),4387291u);
r6=(172u+r7);
if(zf)goto L42f52b;
L42f1ed:steps+=11;
r1=LD(u32,4,(8u+r6),4387309u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4387319u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4387319u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42f52b;
L42f20d:steps+=2;
r7=r5;
{u32 t=4398128u,p=r4-4;ST(u32,4,p,4387348u,4387343u);r4=p;pc=t;goto out;}
L42f214:steps+=4;
{u32 x=LD(u8,1,(7893153u),4387348u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(32u+r4),4387354u);
ST(u32,4,(188u+r5),r0,4387358u);
if(!zf)goto L42f4e0;
L42f22a:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(128u+r0),4387372u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f2f7;
L42f238:steps+=3;
r1=LD(u32,4,(76u+r0),4387384u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f2f7;
L42f243:steps+=2;
r2=(108u+r0);
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4387403u,4387398u);r4=p;pc=t;goto out;}
L42f24b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42f2f7;
L42f253:steps+=3;
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,4387411u);r4=p;}
r1=(40u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4387425u,4387420u);r4=p;pc=t;goto out;}
L42f261:steps+=4;
{u32 x=7314900u,p=r4-4;ST(u32,4,p,x,4387425u);r4=p;}
r1=(124u+r4);
ST(u32,4,(220u+r4),6u,4387434u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4387450u,4387445u);r4=p;pc=t;goto out;}
L42f27a:steps+=7;
ST(u8,1,(216u+r4),7u,4387450u);
r1=LD(u32,4,(188u+r5),4387458u);
{u32 x=r1,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4387467u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4387468u);r4=p;}
r6=(100u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4387478u,4387473u);r4=p;pc=t;goto out;}
L42f296:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(216u+r4),8u,4387481u);
r1=LD(u32,4,(7893224u),4387489u);
r2=LD(u32,4,(0u+r1),4387495u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4387497u);r4=p;}
r6=(40u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4387502u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4387503u);r4=p;}
r0=LD(u32,4,(120u+r2),4387504u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4387509u,4387507u);r4=p;pc=t;goto out;}
L42f2b5:steps+=2;
r1=(92u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4387518u,4387513u);r4=p;pc=t;goto out;}
L42f2be:steps+=2;
r1=(120u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4387527u,4387522u);r4=p;pc=t;goto out;}
L42f2c7:steps+=3;
r1=r6;
ST(u32,4,(216u+r4),4294967295u,4387529u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4387545u,4387540u);r4=p;pc=t;goto out;}
L42f2d9:steps+=4;
r1=LD(u32,4,(188u+r5),4387545u);
r1=LD(u32,4,(76u+r1),4387551u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f2ee;
L42f2e6:steps+=4;
r2=LD(u32,4,(0u+r1),4387558u);
r0=LD(u32,4,(0u+r2),4387560u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4387562u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4387566u,4387564u);r4=p;pc=t;goto out;}
L42f2ee:steps+=2;
r1=LD(u32,4,(188u+r5),4387566u);
ST(u32,4,(76u+r1),r7,4387572u);
L42f2f7:steps+=3;
r0=LD(u32,4,(188u+r5),4387575u);
{u32 x=LD(u32,4,(188u+r0),4387581u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f3d7;
L42f309:steps+=3;
r1=LD(u32,4,(136u+r0),4387593u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f3d7;
L42f317:steps+=2;
r2=(168u+r0);
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4387618u,4387613u);r4=p;pc=t;goto out;}
L42f322:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42f3d7;
L42f32a:steps+=3;
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,4387626u);r4=p;}
r1=(40u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4387640u,4387635u);r4=p;pc=t;goto out;}
L42f338:steps+=4;
{u32 x=7314900u,p=r4-4;ST(u32,4,p,x,4387640u);r4=p;}
r1=(124u+r4);
ST(u32,4,(220u+r4),9u,4387649u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4387665u,4387660u);r4=p;pc=t;goto out;}
L42f351:steps+=7;
ST(u8,1,(216u+r4),10u,4387665u);
r2=LD(u32,4,(188u+r5),4387673u);
{u32 x=r2,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4387685u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4387686u);r4=p;}
r6=(100u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4387696u,4387691u);r4=p;pc=t;goto out;}
L42f370:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(216u+r4),11u,4387699u);
r1=LD(u32,4,(7893224u),4387707u);
r2=LD(u32,4,(0u+r1),4387713u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4387715u);r4=p;}
r6=(40u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4387720u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4387721u);r4=p;}
r0=LD(u32,4,(120u+r2),4387722u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4387727u,4387725u);r4=p;pc=t;goto out;}
L42f38f:steps+=2;
r1=(92u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4387736u,4387731u);r4=p;pc=t;goto out;}
L42f398:steps+=2;
r1=(120u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4387745u,4387740u);r4=p;pc=t;goto out;}
L42f3a1:steps+=3;
r1=r6;
ST(u32,4,(216u+r4),4294967295u,4387747u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4387763u,4387758u);r4=p;pc=t;goto out;}
L42f3b3:steps+=4;
r1=LD(u32,4,(188u+r5),4387763u);
r1=LD(u32,4,(136u+r1),4387769u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f3cb;
L42f3c3:steps+=4;
r2=LD(u32,4,(0u+r1),4387779u);
r0=LD(u32,4,(0u+r2),4387781u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4387783u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4387787u,4387785u);r4=p;pc=t;goto out;}
L42f3cb:steps+=2;
r1=LD(u32,4,(188u+r5),4387787u);
ST(u32,4,(136u+r1),r7,4387793u);
L42f3d7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L42f3e0:steps+=5;
r0=LD(u32,4,(188u+r5),4387808u);
r1=(16u+r0);
r0=LD(u32,4,(4u+r1),4387817u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f4e0;
L42f3f4:steps+=11;
r6=LD(u32,4,(8u+r1),4387828u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4387838u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4387838u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42f4e0;
L42f414:steps+=2;
r0=r3;
{u32 t=4397392u,p=r4-4;ST(u32,4,p,4387867u,4387862u);r4=p;pc=t;goto out;}
L42f41b:steps+=3;
r7=r0;
{u32 x=LD(u32,4,(76u+r7),4387869u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f4d8;
L42f427:steps+=3;
r1=LD(u32,4,(84u+r7),4387879u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f4d8;
L42f432:steps+=3;
r6=(56u+r7);
r2=r6;
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4387900u,4387895u);r4=p;pc=t;goto out;}
L42f43c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42f4d8;
L42f444:steps+=3;
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,4387908u);r4=p;}
r1=(40u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4387922u,4387917u);r4=p;pc=t;goto out;}
L42f452:steps+=4;
{u32 x=7314932u,p=r4-4;ST(u32,4,p,x,4387922u);r4=p;}
r1=(124u+r4);
ST(u32,4,(220u+r4),12u,4387931u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4387947u,4387942u);r4=p;pc=t;goto out;}
L42f46b:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4387947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4387948u);r4=p;}
r6=(100u+r4);
ST(u8,1,(224u+r4),13u,4387953u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4387966u,4387961u);r4=p;pc=t;goto out;}
L42f47e:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(216u+r4),14u,4387969u);
r1=LD(u32,4,(7893224u),4387977u);
r2=LD(u32,4,(0u+r1),4387983u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4387985u);r4=p;}
r6=(40u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4387991u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4387992u);r4=p;}
r0=LD(u32,4,(120u+r2),4387993u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4387998u,4387996u);r4=p;pc=t;goto out;}
L42f49e:steps+=2;
r1=(92u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4388007u,4388002u);r4=p;pc=t;goto out;}
L42f4a7:steps+=2;
r1=(120u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4388016u,4388011u);r4=p;pc=t;goto out;}
L42f4b0:steps+=3;
r1=r6;
ST(u32,4,(216u+r4),4294967295u,4388018u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4388034u,4388029u);r4=p;pc=t;goto out;}
L42f4c2:steps+=3;
r1=LD(u32,4,(84u+r7),4388034u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f4d1;
L42f4c9:steps+=4;
r2=LD(u32,4,(0u+r1),4388041u);
r0=LD(u32,4,(0u+r2),4388043u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4388045u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4388049u,4388047u);r4=p;pc=t;goto out;}
L42f4d1:steps+=1;
ST(u32,4,(84u+r7),0u,4388049u);
L42f4d8:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4387808u;goto out_flags;}goto L42f3e0;}
L42f4e0:steps+=4;
r0=LD(u32,4,(188u+r5),4388064u);
r6=LD(u32,4,(76u+r0),4388070u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f4f5;
L42f4ed:steps+=2;
r3=(80u+r0);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4388085u,4388080u);r4=p;pc=t;goto out;}
L42f4f5:steps+=4;
r5=LD(u32,4,(188u+r5),4388085u);
r6=LD(u32,4,(136u+r5),4388091u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f6da;
L42f509:steps+=2;
r3=(140u+r5);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4388116u,4388111u);r4=p;pc=t;goto out;}
L42f514:steps+=10;
r1=LD(u32,4,(208u+r4),4388116u);
ST(u32,4,(0u+X->fs),r1,4388123u);
{u32 x=LD(u32,4,r4,4388130u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4388131u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4388132u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4388133u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4388134u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4388137u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4388138u);r4+=4;goto out;}
L42f52b:steps+=2;
{u32 x=LD(u8,1,(247u+r7),4388139u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f6da;
L42f537:steps+=2;
{u32 x=LD(u32,4,(220u+r7),4388151u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42f6da;
L42f543:steps+=3;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4388163u);r4=p;}
ST(u32,4,(220u+r7),1u,4388168u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4388183u,4388178u);r4=p;pc=t;goto out;}
L42f557:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4388186u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),15u,4388192u);
if(zf)goto L42f597;
L42f56d:steps+=3;
r1=(4294967200u+r7);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f57c;
L42f574:steps+=2;
r2=(136u+r7);
goto L42f57e;
L42f57c:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L42f57e:steps+=7;
r1=LD(u32,4,(200u+r7),4388222u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4388228u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4388229u);r4=p;}
r6=(1u+r1);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4388233u);r4=p;}
ST(u32,4,(200u+r7),r6,4388234u);
{u32 t=5316464u,p=r4-4;ST(u32,4,p,4388245u,4388240u);r4=p;pc=t;goto out;}
L42f595:steps+=1;
goto L42f599;
L42f597:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42f599:steps+=6;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(216u+r4),r6,4388252u);
{u32 x=7315172u,p=r4-4;ST(u32,4,p,x,4388259u);r4=p;}
r1=(40u+r4);
ST(u32,4,(192u+r7),r0,4388268u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4388279u,4388274u);r4=p;pc=t;goto out;}
L42f5b7:steps+=4;
ST(u32,4,(216u+r4),16u,4388279u);
r1=LD(u32,4,(192u+r7),4388290u);
r2=(36u+r4);
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4388305u,4388300u);r4=p;pc=t;goto out;}
L42f5d1:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(36u+r4);
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(216u+r4),r6,4388314u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4388326u,4388321u);r4=p;pc=t;goto out;}
L42f5e6:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f672;
L42f5ee:steps+=3;
{u32 x=7315060u,p=r4-4;ST(u32,4,p,x,4388334u);r4=p;}
r1=(96u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4388348u,4388343u);r4=p;pc=t;goto out;}
L42f5fc:steps+=4;
{u32 x=7315192u,p=r4-4;ST(u32,4,p,x,4388348u);r4=p;}
r1=(40u+r4);
ST(u32,4,(220u+r4),17u,4388357u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4388373u,4388368u);r4=p;pc=t;goto out;}
L42f615:steps+=10;
ST(u8,1,(216u+r4),18u,4388373u);
r1=LD(u32,4,(7893224u),4388381u);
r2=LD(u32,4,(0u+r1),4388387u);
r2=LD(u32,4,(120u+r2),4388389u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4388392u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4388398u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4388403u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4388406u,4388404u);r4=p;pc=t;goto out;}
L42f636:steps+=2;
r1=(36u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4388415u,4388410u);r4=p;pc=t;goto out;}
L42f63f:steps+=3;
r1=(92u+r4);
ST(u32,4,(216u+r4),r6,4388419u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4388431u,4388426u);r4=p;pc=t;goto out;}
L42f64f:steps+=3;
r1=LD(u32,4,(192u+r7),4388431u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f661;
L42f659:steps+=4;
r0=LD(u32,4,(0u+r1),4388441u);
r2=LD(u32,4,(0u+r0),4388443u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4388445u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4388449u,4388447u);r4=p;pc=t;goto out;}
L42f661:steps+=2;
ST(u8,1,(247u+r7),0u,4388449u);
ST(u32,4,(220u+r7),0u,4388456u);
L42f672:steps+=3;
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4388466u);r4=p;}
r1=(180u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4388483u,4388478u);r4=p;pc=t;goto out;}
L42f683:steps+=4;
ST(u32,4,(216u+r4),19u,4388483u);
r6=LD(u32,4,(192u+r7),4388494u);
r3=(176u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4388512u,4388507u);r4=p;pc=t;goto out;}
L42f6a0:steps+=2;
r1=r3;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4388519u,4388514u);r4=p;pc=t;goto out;}
L42f6a7:steps+=10;
r1=LD(u32,4,(208u+r4),4388519u);
ST(u32,4,(0u+X->fs),r1,4388526u);
{u32 x=LD(u32,4,r4,4388533u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4388534u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4388535u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4388536u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4388537u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4388540u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4388541u);r4+=4;goto out;}
L42f6be:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L42f6da;
L42f6c2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42f6da;
L42f6c6:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(204u+r7),r3,4388552u);
ST(u8,1,(245u+r7),((r3>>0)&255u),4388558u);
ST(u32,4,(208u+r7),r0,4388564u);
L42f6da:steps+=10;
r1=LD(u32,4,(208u+r4),4388570u);
ST(u32,4,(0u+X->fs),r1,4388577u);
{u32 x=LD(u32,4,r4,4388584u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4388585u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4388586u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4388587u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4388588u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4388591u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4388592u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42f700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4388608u:goto L42f700;
case 4388632u:goto L42f718;
case 4388651u:goto L42f72b;
case 4388666u:goto L42f73a;
case 4388688u:goto L42f750;
case 4388690u:goto L42f752;
case 4388706u:goto L42f762;
case 4388734u:goto L42f77e;
case 4388741u:goto L42f785;
case 4388750u:goto L42f78e;
case 4388757u:goto L42f795;
case 4388766u:goto L42f79e;
case 4388782u:goto L42f7ae;
case 4388787u:goto L42f7b3;
default:goto out_flags;}
L42f700:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4388608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4388614u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4388615u);r4=p;}
r3=r1;
r0=LD(u32,4,(188u+r3),4388618u);
{u32 x=LD(u32,4,(76u+r0),4388624u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4388628u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4388629u);r4=p;}
if(zf)goto L42f72b;
L42f718:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4388632u;if(X->exec(X->cpu,3,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4388632u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
r1=LD(u32,4,(76u+r1),4388637u);
r2=LD(u32,4,(0u+r1),4388640u);
r0=LD(u32,4,(96u+r2),4388642u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4388645u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4388646u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4388646u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4388651u,4388649u);r4=p;pc=t;goto out;}
L42f72b:steps+=3;
r1=LD(u32,4,(188u+r3),4388651u);
{u32 x=LD(u32,4,(136u+r1),4388657u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f750;
L42f73a:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4388666u;if(X->exec(X->cpu,3,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4388666u;}LOAD_REGS;LOAD_FLAGS;
r2=r1;
r1=LD(u32,4,(136u+r2),4388671u);
r0=LD(u32,4,(0u+r1),4388677u);
r2=LD(u32,4,(96u+r0),4388679u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4388682u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4388683u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4388683u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4388688u,4388686u);r4=p;pc=t;goto out;}
L42f750:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L42f752:steps+=5;
r0=LD(u32,4,(188u+r3),4388690u);
r1=(16u+r0);
r0=LD(u32,4,(4u+r1),4388699u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f7b3;
L42f762:steps+=11;
r6=LD(u32,4,(8u+r1),4388706u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4388716u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4388716u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42f7b3;
L42f77e:steps+=2;
r0=r7;
{u32 t=4397392u,p=r4-4;ST(u32,4,p,4388741u,4388736u);r4=p;pc=t;goto out;}
L42f785:steps+=2;
{u32 x=LD(u8,1,(134u+r0),4388741u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f7ae;
L42f78e:steps+=3;
r1=LD(u32,4,(84u+r0),4388750u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f7ae;
L42f795:steps+=2;
{u32 x=LD(u8,1,(356u+r1),4388757u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f7ae;
L42f79e:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4388766u;if(X->exec(X->cpu,3,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4388766u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
r2=LD(u32,4,(0u+r0),4388771u);
r0=LD(u32,4,(96u+r2),4388773u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4388776u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4388777u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4388777u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4388782u,4388780u);r4=p;pc=t;goto out;}
L42f7ae:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4388690u;goto out_flags;}goto L42f752;}
L42f7b3:steps+=6;
{u32 x=LD(u32,4,r4,4388787u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4388788u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4388789u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4388792u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4388793u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42f7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4388800u:goto L42f7c0;
case 4388858u:goto L42f7fa;
case 4388868u:goto L42f804;
case 4388877u:goto L42f80d;
case 4388886u:goto L42f816;
case 4388893u:goto L42f81d;
case 4388895u:goto L42f81f;
case 4388904u:goto L42f828;
case 4388945u:goto L42f851;
case 4388967u:goto L42f867;
case 4388974u:goto L42f86e;
case 4388984u:goto L42f878;
case 4388987u:goto L42f87b;
case 4389003u:goto L42f88b;
default:goto out_flags;}
L42f7c0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4388800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4388806u);r4=p;}
{u32 x=7174360u,p=r4-4;ST(u32,4,p,x,4388808u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4388813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4388819u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4388823u);r4=p;}
r0=LD(u32,4,(7721152u),4388824u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4388831u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4388836u);
{u32 x=LD(u32,4,(16u+r5),4388842u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(7893224u),4388846u);
if(zf)goto L42f88b;
L42f7fa:steps+=3;
r0=LD(u32,4,(2148u+r6),4388858u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f828;
L42f804:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4388868u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f81d;
L42f80d:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4388877u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f81d;
L42f816:steps+=2;
r0=1u;
goto L42f81f;
L42f81d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42f81f:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42f88b;
L42f828:steps+=8;
{u32 x=LD(u32,4,(72u+r1),4388904u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r1),z,4388904u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4388908u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4388910u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4388919u);
ST(u32,4,(36u+r4),0u,4388927u);
ST(u8,1,(20u+r4),0u,4388935u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4388945u,4388940u);r4=p;pc=t;goto out;}
L42f851:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4388945u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4388951u);r4=p;}
r1=r6;
ST(u32,4,(56u+r4),0u,4388954u);
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4388967u,4388962u);r4=p;pc=t;goto out;}
L42f867:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4388967u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42f87b;
L42f86e:steps+=3;
r1=LD(u32,4,(12u+r4),4388974u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4388978u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4388984u,4388979u);r4=p;pc=t;goto out;}
L42f878:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42f87b:steps+=2;
ST(u32,4,(2260u+r6),4485520u,4388987u);
ST(u32,4,(2256u+r6),r6,4388997u);
L42f88b:steps+=7;
r1=LD(u32,4,(40u+r4),4389003u);
ST(u32,4,(0u+X->fs),r1,4389007u);
{u32 x=LD(u32,4,r4,4389014u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4389015u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4389018u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4389019u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42f8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4389024u:goto L42f8a0;
case 4389084u:goto L42f8dc;
case 4389095u:goto L42f8e7;
case 4389127u:goto L42f907;
case 4389143u:goto L42f917;
case 4389154u:goto L42f922;
case 4389164u:goto L42f92c;
case 4389174u:goto L42f936;
case 4389182u:goto L42f93e;
case 4389195u:goto L42f94b;
case 4389216u:goto L42f960;
case 4389226u:goto L42f96a;
case 4389234u:goto L42f972;
case 4389254u:goto L42f986;
case 4389280u:goto L42f9a0;
case 4389297u:goto L42f9b1;
case 4389329u:goto L42f9d1;
case 4389336u:goto L42f9d8;
case 4389345u:goto L42f9e1;
case 4389356u:goto L42f9ec;
case 4389361u:goto L42f9f1;
case 4389379u:goto L42fa03;
case 4389387u:goto L42fa0b;
case 4389406u:goto L42fa1e;
case 4389414u:goto L42fa26;
case 4389431u:goto L42fa37;
case 4389435u:goto L42fa3b;
case 4389449u:goto L42fa49;
case 4389469u:goto L42fa5d;
case 4389476u:goto L42fa64;
case 4389506u:goto L42fa82;
case 4389536u:goto L42faa0;
case 4389555u:goto L42fab3;
case 4389559u:goto L42fab7;
case 4389590u:goto L42fad6;
case 4389627u:goto L42fafb;
case 4389647u:goto L42fb0f;
case 4389654u:goto L42fb16;
case 4389659u:goto L42fb1b;
case 4389664u:goto L42fb20;
case 4389667u:goto L42fb23;
default:goto out_flags;}
L42f8a0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4389024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4389030u);r4=p;}
{u32 x=7106184u,p=r4-4;ST(u32,4,p,x,4389032u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4389037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4389043u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4389047u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4389048u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4389049u);r4=p;}
r0=LD(u32,4,(7721152u),4389050u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4389057u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4389062u);
r7=r1;
ST(u32,4,(16u+r4),r7,4389070u);
r2=LD(u32,4,(8u+r5),4389074u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(84u+r7),4389079u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f92c;
L42f8dc:steps+=3;
r0=LD(u32,4,(56u+r7),4389084u);
{u32 x=r2,y=(LD(u32,4,(136u+r0),4389087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42f92c;
L42f8e7:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4389095u);r4=p;}
{u32 x=7315216u,p=r4-4;ST(u32,4,p,x,4389097u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4389106u);
ST(u32,4,(48u+r4),r3,4389114u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4389118u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4389127u,4389122u);r4=p;pc=t;goto out;}
L42f907:steps+=4;
ST(u32,4,(88u+r4),r3,4389127u);
r6=LD(u32,4,(56u+r7),4389131u);
r3=(20u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4389143u,4389138u);r4=p;pc=t;goto out;}
L42f917:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4389143u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fb23;
L42f922:steps+=3;
r1=LD(u32,4,(24u+r4),4389154u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4389158u);r4=p;}
goto L42fb1b;
L42f92c:steps+=4;
r0=LD(u32,4,(52u+r7),4389164u);
r1=LD(u32,4,(76u+r0),4389167u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f960;
L42f936:steps+=2;
{u32 x=r2,y=(LD(u32,4,(136u+r1),4389174u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42f960;
L42f93e:steps+=4;
r7=r0;
r6=LD(u32,4,(76u+r7),4389184u);
r3=(80u+r7);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4389195u,4389190u);r4=p;pc=t;goto out;}
L42f94b:steps+=9;
r1=LD(u32,4,(80u+r4),4389195u);
ST(u32,4,(0u+X->fs),r1,4389199u);
{u32 x=LD(u32,4,r4,4389206u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4389207u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4389208u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4389209u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4389212u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4389213u);r4+=8;goto out;}
L42f960:steps+=3;
r0=LD(u32,4,(136u+r0),4389216u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f9a0;
L42f96a:steps+=2;
{u32 x=r2,y=(LD(u32,4,(136u+r0),4389226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42f9a0;
L42f972:steps+=4;
r7=LD(u32,4,(52u+r7),4389234u);
r6=LD(u32,4,(136u+r7),4389237u);
r3=(140u+r7);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4389254u,4389249u);r4=p;pc=t;goto out;}
L42f986:steps+=9;
r1=LD(u32,4,(80u+r4),4389254u);
ST(u32,4,(0u+X->fs),r1,4389258u);
{u32 x=LD(u32,4,r4,4389265u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4389266u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4389267u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4389268u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4389271u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4389272u);r4+=8;goto out;}
L42f9a0:steps+=5;
r1=LD(u32,4,(52u+r7),4389280u);
r0=LD(u32,4,(20u+r1),4389283u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42fb23;
L42f9b1:steps+=11;
r6=LD(u32,4,(8u+r1),4389297u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4389307u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4389307u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42fb23;
L42f9d1:steps+=2;
r0=r3;
{u32 t=4397392u,p=r4-4;ST(u32,4,p,4389336u,4389331u);r4=p;pc=t;goto out;}
L42f9d8:steps+=4;
r6=r0;
r0=LD(u32,4,(84u+r6),4389338u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f9ec;
L42f9e1:steps+=3;
r2=LD(u32,4,(8u+r5),4389345u);
{u32 x=LD(u32,4,(136u+r0),4389348u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f9f1;
L42f9ec:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4389280u;goto out_flags;}goto L42f9a0;}
L42f9f1:steps+=4;
r7=r0;
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=7315148u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4389379u,4389374u);r4=p;pc=t;goto out;}
L42fa03:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42fad6;
L42fa0b:steps+=4;
r7=LD(u32,4,(84u+r6),4389387u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=7315232u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4389406u,4389401u);r4=p;pc=t;goto out;}
L42fa1e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42fad6;
L42fa26:steps+=4;
r1=LD(u32,4,(84u+r6),4389414u);
r0=(28u+r6);
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4375184u,p=r4-4;ST(u32,4,p,4389431u,4389426u);r4=p;pc=t;goto out;}
L42fa37:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42faa0;
L42fa3b:steps+=3;
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4389435u);r4=p;}
r1=(52u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4389449u,4389444u);r4=p;pc=t;goto out;}
L42fa49:steps+=4;
ST(u32,4,(88u+r4),2u,4389449u);
r6=LD(u32,4,(84u+r6),4389457u);
r3=(48u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4389469u,4389464u);r4=p;pc=t;goto out;}
L42fa5d:steps+=2;
r1=r3;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4389476u,4389471u);r4=p;pc=t;goto out;}
L42fa64:steps+=6;
r1=LD(u32,4,(16u+r4),4389476u);
r0=LD(u32,4,(52u+r1),4389480u);
{u32 x=LD(u32,4,(224u+r0),4389483u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(224u+r0),z,4389483u);}
r0=LD(u32,4,(52u+r1),4389490u);
{u32 x=LD(u32,4,(224u+r0),4389493u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42fb23;
L42fa82:steps+=11;
r1=r0;
ST(u8,1,(244u+r1),1u,4389508u);
r1=LD(u32,4,(80u+r4),4389515u);
ST(u32,4,(0u+X->fs),r1,4389519u);
{u32 x=LD(u32,4,r4,4389526u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4389527u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4389528u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4389529u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4389532u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4389533u);r4+=8;goto out;}
L42faa0:steps+=4;
r7=LD(u32,4,(84u+r6),4389536u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=7315156u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4389555u,4389550u);r4=p;pc=t;goto out;}
L42fab3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42fb23;
L42fab7:steps+=11;
r2=LD(u32,4,(84u+r6),4389559u);
ST(u8,1,(356u+r2),0u,4389562u);
r1=LD(u32,4,(80u+r4),4389569u);
ST(u32,4,(0u+X->fs),r1,4389573u);
{u32 x=LD(u32,4,r4,4389580u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4389581u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4389582u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4389583u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4389586u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4389587u);r4+=8;goto out;}
L42fad6:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4389590u);r4=p;}
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4389592u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4389601u);
ST(u32,4,(48u+r4),0u,4389609u);
ST(u8,1,(32u+r4),0u,4389617u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4389627u,4389622u);r4=p;pc=t;goto out;}
L42fafb:steps+=4;
ST(u32,4,(88u+r4),1u,4389627u);
r6=LD(u32,4,(84u+r6),4389635u);
r3=(20u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4389647u,4389642u);r4=p;pc=t;goto out;}
L42fb0f:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4389647u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fb23;
L42fb16:steps+=2;
r0=LD(u32,4,(24u+r4),4389654u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4389658u);r4=p;}
L42fb1b:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4389664u,4389659u);r4=p;pc=t;goto out;}
L42fb20:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42fb23:steps+=9;
r1=LD(u32,4,(80u+r4),4389667u);
ST(u32,4,(0u+X->fs),r1,4389671u);
{u32 x=LD(u32,4,r4,4389678u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4389679u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4389680u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4389681u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4389684u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4389685u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f42fb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4389696u:goto L42fb40;
case 4389727u:goto L42fb5f;
case 4389731u:goto L42fb63;
case 4389760u:goto L42fb80;
case 4389777u:goto L42fb91;
case 4389809u:goto L42fbb1;
case 4389816u:goto L42fbb8;
case 4389823u:goto L42fbbf;
case 4389831u:goto L42fbc7;
case 4389840u:goto L42fbd0;
case 4389856u:goto L42fbe0;
case 4389866u:goto L42fbea;
case 4389874u:goto L42fbf2;
case 4389876u:goto L42fbf4;
case 4389893u:goto L42fc05;
case 4389925u:goto L42fc25;
case 4389932u:goto L42fc2c;
case 4389941u:goto L42fc35;
case 4389952u:goto L42fc40;
case 4389961u:goto L42fc49;
case 4389974u:goto L42fc56;
case 4390013u:goto L42fc7d;
case 4390031u:goto L42fc8f;
case 4390041u:goto L42fc99;
case 4390046u:goto L42fc9e;
case 4390049u:goto L42fca1;
case 4390055u:goto L42fca7;
case 4390068u:goto L42fcb4;
case 4390078u:goto L42fcbe;
case 4390081u:goto L42fcc1;
case 4390103u:goto L42fcd7;
case 4390113u:goto L42fce1;
case 4390118u:goto L42fce6;
case 4390121u:goto L42fce9;
case 4390127u:goto L42fcef;
case 4390138u:goto L42fcfa;
case 4390148u:goto L42fd04;
case 4390151u:goto L42fd07;
case 4390191u:goto L42fd2f;
case 4390201u:goto L42fd39;
case 4390205u:goto L42fd3d;
case 4390215u:goto L42fd47;
case 4390219u:goto L42fd4b;
case 4390225u:goto L42fd51;
case 4390232u:goto L42fd58;
case 4390243u:goto L42fd63;
case 4390254u:goto L42fd6e;
default:goto out_flags;}
L42fb40:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4389696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4389705u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4389706u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4389707u);r4=p;}
r7=LD(u32,4,(12u+r5),4389708u);
r6=r1;
r2=7315240u;
ST(u32,4,(12u+r4),r6,4389718u);
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4389727u,4389722u);r4=p;pc=t;goto out;}
L42fb5f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42fbe0;
L42fb63:steps+=7;
r0=LD(u32,4,(52u+r6),4389731u);
r3=LD(u32,4,(8u+r5),4389734u);
ST(u8,1,(243u+r0),1u,4389737u);
r1=LD(u32,4,(52u+r6),4389744u);
ST(u32,4,(228u+r1),200u,4389747u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}

L42fb80:steps+=5;
r1=LD(u32,4,(52u+r6),4389760u);
r0=LD(u32,4,(20u+r1),4389763u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42fd6e;
L42fb91:steps+=11;
r6=LD(u32,4,(8u+r1),4389777u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4389787u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4389787u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42fd6e;
L42fbb1:steps+=2;
r0=r7;
{u32 t=4397392u,p=r4-4;ST(u32,4,p,4389816u,4389811u);r4=p;pc=t;goto out;}
L42fbb8:steps+=3;
r1=LD(u32,4,(84u+r0),4389816u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42fbc7;
L42fbbf:steps+=2;
{u32 x=LD(u32,4,(136u+r1),4389823u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42fbd0;
L42fbc7:steps+=3;
r6=LD(u32,4,(12u+r4),4389831u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4389760u;goto out_flags;}goto L42fb80;}
L42fbd0:steps+=7;
ST(u8,1,(137u+r0),1u,4389840u);
{u32 x=LD(u32,4,r4,4389847u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4389848u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4389849u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4389852u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4389853u);r4+=16;goto out;}
L42fbe0:steps+=2;
r2=7315252u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4389866u,4389861u);r4=p;pc=t;goto out;}
L42fbea:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42fd2f;
L42fbf2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L42fbf4:steps+=5;
r1=LD(u32,4,(52u+r6),4389876u);
r0=LD(u32,4,(20u+r1),4389879u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42fd6e;
L42fc05:steps+=11;
r6=LD(u32,4,(8u+r1),4389893u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4389903u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4389903u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42fd6e;
L42fc25:steps+=2;
r0=r3;
{u32 t=4397392u,p=r4-4;ST(u32,4,p,4389932u,4389927u);r4=p;pc=t;goto out;}
L42fc2c:steps+=4;
r7=r0;
r0=LD(u32,4,(84u+r7),4389934u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42fc40;
L42fc35:steps+=3;
r2=LD(u32,4,(8u+r5),4389941u);
{u32 x=LD(u32,4,(136u+r0),4389944u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42fc49;
L42fc40:steps+=3;
r6=LD(u32,4,(12u+r4),4389952u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4389876u;goto out_flags;}goto L42fbf4;}
L42fc49:steps+=2;
{u32 x=LD(u8,1,(132u+r7),4389961u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42fd6e;
L42fc56:steps+=10;
r0=LD(u32,4,(12u+r4),4389974u);
r3=LD(u32,4,(16u+r5),4389978u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4389981u);r4=p;}
ST(u8,1,(132u+r7),1u,4389983u);
r1=LD(u32,4,(52u+r0),4389990u);
{u32 x=7314436u,p=r4-4;ST(u32,4,p,x,4389993u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4389998u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(245u+r1),0u,4390001u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,4390013u,4390008u);r4=p;pc=t;goto out;}
L42fc7d:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4390013u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(24u+r4);
r2=r3;
ST(u32,4,(16u+r4),r0,4390022u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4390031u,4390026u);r4=p;pc=t;goto out;}
L42fc8f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(24u+r0),4390036u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fc9e;
L42fc99:steps+=2;
r0=LD(u32,4,(4u+r0),4390041u);
goto L42fca1;
L42fc9e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42fca1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4390049u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4390055u,4390050u);r4=p;pc=t;goto out;}
L42fca7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),4390058u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4390062u);
if(cf)goto L42fcc1;
L42fcb4:steps+=3;
r2=LD(u32,4,(24u+r4),4390068u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4390072u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4390078u,4390073u);r4=p;pc=t;goto out;}
L42fcbe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42fcc1:steps+=7;
r0=LD(u32,4,(20u+r3),4390081u);
r1=LD(u32,4,(12u+r4),4390084u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4390088u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(24u+r4);
r2=r3;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4390103u,4390098u);r4=p;pc=t;goto out;}
L42fcd7:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(24u+r0),4390108u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fce6;
L42fce1:steps+=2;
r0=LD(u32,4,(4u+r0),4390113u);
goto L42fce9;
L42fce6:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42fce9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4390121u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4390127u,4390122u);r4=p;pc=t;goto out;}
L42fcef:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),4390130u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L42fd07;
L42fcfa:steps+=3;
r1=LD(u32,4,(24u+r4),4390138u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4390142u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4390148u,4390143u);r4=p;pc=t;goto out;}
L42fd04:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42fd07:steps+=18;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r7),r0,4390160u);
r0=LD(u32,4,(16u+r4),4390163u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r7),r0,4390172u);
ST(u32,4,(108u+r7),0u,4390175u);
{u32 x=LD(u32,4,r4,4390182u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4390183u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4390184u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4390187u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4390188u);r4+=16;goto out;}
L42fd2f:steps+=2;
r2=7315260u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4390201u,4390196u);r4=p;pc=t;goto out;}
L42fd39:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42fd4b;
L42fd3d:steps+=2;
r2=7315272u;
{u32 t=4375264u,p=r4-4;ST(u32,4,p,4390215u,4390210u);r4=p;pc=t;goto out;}
L42fd47:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42fd6e;
L42fd4b:steps+=2;
{u32 x=LD(u8,1,(111u+r6),4390219u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42fd6e;
L42fd51:steps+=3;
r0=LD(u32,4,(56u+r6),4390225u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42fd6e;
L42fd58:steps+=3;
r2=LD(u32,4,(8u+r5),4390232u);
{u32 x=r2,y=(LD(u32,4,(136u+r0),4390235u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42fd6e;
L42fd63:steps+=2;
ST(u32,4,(104u+r6),255u,4390243u);
ST(u8,1,(108u+r6),1u,4390250u);
L42fd6e:steps+=6;
{u32 x=LD(u32,4,r4,4390254u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4390255u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4390256u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4390259u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4390260u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
