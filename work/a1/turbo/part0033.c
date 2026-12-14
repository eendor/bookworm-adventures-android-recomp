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
u32 a1_f492c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4795408u:goto L492c10;
default:goto out_flags;}
L492c10:steps+=6;
r2=LD(u32,4,(0u+r1),4795408u);
r1=LD(u32,4,(4u+r4),4795410u);
ST(u32,4,(0u+r0),r2,4795414u);
r2=LD(u32,4,(0u+r1),4795416u);
ST(u32,4,(4u+r0),r2,4795418u);
{pc=LD(u32,4,r4,4795421u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4795424u:goto L492c20;
case 4795461u:goto L492c45;
case 4795519u:goto L492c7f;
case 4795536u:goto L492c90;
case 4795552u:goto L492ca0;
case 4795566u:goto L492cae;
case 4795575u:goto L492cb7;
case 4795585u:goto L492cc1;
default:goto out_flags;}
L492c20:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4795424u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4795425u);r4=p;}
r6=LD(u32,4,(16u+r4),4795426u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4795430u);r4=p;}
r7=r0;
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4795442u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4795442u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L492cb7;
L492c45:steps+=21;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4795465u);r4=p;}
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4795469u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=(0u+(r0<<3));
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(0u+(r0<<3));
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(0u+r7+(r5<<0));
r6=(0u+r3+(r7<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4795509u);r4=p;}
ST(u32,4,(20u+r4),r6,4795510u);
{u32 t=4796576u,p=r4-4;ST(u32,4,p,4795519u,4795514u);r4=p;pc=t;goto out;}
L492c7f:steps+=6;
r6=LD(u32,4,(28u+r4),4795519u);
r1=(0u+r3+(r6<<0));
r7=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4795528u);r4=p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4796576u,p=r4-4;ST(u32,4,p,4795536u,4795531u);r4=p;pc=t;goto out;}
L492c90:steps+=6;
r7=LD(u32,4,(36u+r4),4795536u);
r6=r7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4795542u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4796576u,p=r4-4;ST(u32,4,p,4795552u,4795547u);r4=p;pc=t;goto out;}
L492ca0:steps+=4;
r7=LD(u32,4,(28u+r4),4795552u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4795556u);r4=p;}
r6=LD(u32,4,(40u+r4),4795557u);
{u32 t=4796576u,p=r4-4;ST(u32,4,p,4795566u,4795561u);r4=p;pc=t;goto out;}
L492cae:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4795569u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4795570u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4795571u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4795572u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4795573u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4795574u);r4+=4;goto out;}
L492cb7:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4795575u);r4=p;}
r6=LD(u32,4,(20u+r4),4795576u);
{u32 t=4796576u,p=r4-4;ST(u32,4,p,4795585u,4795580u);r4=p;pc=t;goto out;}
L492cc1:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4795588u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4795589u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4795590u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4795591u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4795616u:goto L492ce0;
default:goto out_flags;}
L492ce0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4795618u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4795632u:goto L492cf0;
default:goto out_flags;}
L492cf0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4795634u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4795648u:goto L492d00;
case 4795694u:goto L492d2e;
case 4795712u:goto L492d40;
case 4795714u:goto L492d42;
case 4795751u:goto L492d67;
case 4795759u:goto L492d6f;
case 4795766u:goto L492d76;
default:goto out_flags;}
L492d00:steps+=22;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4795648u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4795649u);r4=p;}
r5=LD(u32,4,(12u+r4),4795650u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4795663u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4795663u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4795682u);r4=p;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4795691u);r4=p;}
if(((sf^of)|zf))goto L492d76;
L492d2e:steps+=4;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r5+(r1<<2));
goto L492d42;
L492d40:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L492d42:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4795719u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4795723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4795725u);r4=p;}
{u32 x=r7,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,4795729u);
ST(u32,4,(20u+r1),r0,4795736u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4795739u);r4=p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4795743u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4795751u,4795746u);r4=p;pc=t;goto out;}
L492d67:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4795751u);r4=p;}
r1=r6;
{u32 t=4796720u,p=r4-4;ST(u32,4,p,4795759u,4795754u);r4=p;pc=t;goto out;}
L492d6f:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4795712u;goto out_flags;}goto L492d40;}
L492d76:steps+=5;
{u32 x=LD(u32,4,r4,4795766u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4795767u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4795768u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4795769u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4795770u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4795776u:goto L492d80;
case 4795813u:goto L492da5;
case 4795830u:goto L492db6;
case 4795861u:goto L492dd5;
case 4795870u:goto L492dde;
case 4795873u:goto L492de1;
case 4795903u:goto L492dff;
default:goto out_flags;}
L492d80:steps+=18;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4795776u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4795777u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4795778u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4795779u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4795780u);r4=p;}
r7=r0;
r6=r1;
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4795794u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4795794u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L492dff;
L492da5:steps+=6;
r5=28u;
{u32 x=r7,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L492de1;
L492db6:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4795835u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4795839u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4795841u);r4=p;}
ST(u32,4,(24u+r1),15u,4795842u);
ST(u32,4,(20u+r1),r3,4795849u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4795852u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4795853u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4795861u,4795856u);r4=p;pc=t;goto out;}
L492dd5:steps+=3;
r1=r7;
r2=r7;
{u32 t=4798032u,p=r4-4;ST(u32,4,p,4795870u,4795865u);r4=p;pc=t;goto out;}
L492dde:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L492de1:steps+=11;
{u32 x=r7,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r7+(r5<<0));
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4795884u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4795884u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4795830u;goto out_flags;}goto L492db6;}
L492dff:steps+=6;
{u32 x=LD(u32,4,r4,4795903u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4795904u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4795905u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4795906u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4795907u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4795908u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4795920u:goto L492e10;
case 4795991u:goto L492e57;
case 4796025u:goto L492e79;
case 4796038u:goto L492e86;
case 4796043u:goto L492e8b;
case 4796046u:goto L492e8e;
case 4796063u:goto L492e9f;
case 4796067u:goto L492ea3;
case 4796100u:goto L492ec4;
case 4796115u:goto L492ed3;
case 4796118u:goto L492ed6;
case 4796130u:goto L492ee2;
case 4796134u:goto L492ee6;
case 4796136u:goto L492ee8;
case 4796154u:goto L492efa;
case 4796162u:goto L492f02;
case 4796173u:goto L492f0d;
case 4796181u:goto L492f15;
case 4796188u:goto L492f1c;
case 4796193u:goto L492f21;
case 4796208u:goto L492f30;
case 4796218u:goto L492f3a;
case 4796221u:goto L492f3d;
case 4796234u:goto L492f4a;
case 4796261u:goto L492f65;
default:goto out_flags;}
L492e10:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4795920u);r4=p;}
{u32 x=7796232u,p=r4-4;ST(u32,4,p,x,4795922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4795927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4795933u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4795937u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4795944u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4795948u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4795949u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4795950u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4795951u);r4=p;}
r0=LD(u32,4,(8474856u),4795952u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4795959u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4795964u);
r5=LD(u32,4,(76u+r4),4795970u);
r3=(28u+r5);
{u32 x=r3,y=(LD(u32,4,(80u+r4),4795977u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r5,4795981u);
if(zf)goto L492f4a;
L492e57:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4795991u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4795995u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4795996u);r4=p;}
r1=(40u+r4);
r7=r3;
ST(u32,4,(64u+r4),15u,4796003u);
ST(u32,4,(60u+r4),r6,4796011u);
ST(u8,1,(44u+r4),0u,4796015u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4796025u,4796020u);r4=p;pc=t;goto out;}
L492e79:steps+=4;
ST(u32,4,(68u+r4),r6,4796025u);
{u32 x=LD(u32,4,(24u+r5),4796029u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r5),4796033u);
if(cf)goto L492e8b;
L492e86:steps+=2;
r1=LD(u32,4,(4u+r5),4796038u);
goto L492e8e;
L492e8b:steps+=1;
r1=(4u+r5);
L492e8e:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796046u);r4=p;}
r0=LD(u32,4,(52u+r4),4796047u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796051u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796052u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4796053u);r4=p;}
r1=(44u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4796063u,4796058u);r4=p;pc=t;goto out;}
L492e9f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L492ed3;
L492ea3:steps+=12;
r2=LD(u32,4,(20u+r4),4796067u);
r0=LD(u32,4,(20u+r4),4796071u);
ST(u8,1,(24u+r4),0u,4796075u);
r1=LD(u32,4,(24u+r4),4796080u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796084u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4796085u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796086u);r4=p;}
r1=(28u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796090u);r4=p;}
r0=r3;
r7=r5;
{u32 t=4797936u,p=r4-4;ST(u32,4,p,4796100u,4796095u);r4=p;pc=t;goto out;}
L492ec4:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4796103u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4796105u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4796110u);r4=p;}
r1=r5;
goto L492f1c;
L492ed3:steps+=1;
r6=(4u+r3);
L492ed6:steps+=4;
r1=LD(u32,4,(4294967284u+r6),4796118u);
{u32 x=r6,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r6),4796124u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L492ee6;
L492ee2:steps+=2;
r0=LD(u32,4,(0u+r6),4796130u);
goto L492ee8;
L492ee6:steps+=1;
r0=r6;
L492ee8:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796136u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796137u);r4=p;}
r0=LD(u32,4,(56u+r4),4796138u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796142u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4796143u);r4=p;}
r1=(44u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4796154u,4796149u);r4=p;pc=t;goto out;}
L492efa:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4796156u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4796158u);r4=p;}
if(!(sf^of))goto L492f15;
L492f02:steps+=4;
r5=(4294967292u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4796165u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4796173u,4796168u);r4=p;pc=t;goto out;}
L492f0d:steps+=3;
r7=r5;
r5=LD(u32,4,(20u+r4),4796175u);
{if(steps>=X->end){pc=4796118u;goto out_flags;}goto L492ed6;}
L492f15:steps+=3;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796185u);r4=p;}
r1=r7;
L492f1c:steps+=1;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4796193u,4796188u);r4=p;pc=t;goto out;}
L492f21:steps+=3;
ST(u32,4,(68u+r4),4294967295u,4796193u);
{u32 x=LD(u32,4,(52u+r4),4796201u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L492f3d;
L492f30:steps+=3;
r2=LD(u32,4,(32u+r4),4796208u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4796212u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4796218u,4796213u);r4=p;pc=t;goto out;}
L492f3a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L492f3d:steps+=3;
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(80u+r4),4796224u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4795991u;goto out_flags;}goto L492e57;}
L492f4a:steps+=10;
r1=LD(u32,4,(60u+r4),4796234u);
ST(u32,4,(0u+X->fs),r1,4796238u);
{u32 x=LD(u32,4,r4,4796245u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4796246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4796247u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4796248u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4796249u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4796250u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4796261u,4796256u);r4=p;pc=t;goto out;}
L492f65:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4796264u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4796272u:goto L492f70;
case 4796300u:goto L492f8c;
default:goto out_flags;}
L492f70:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796272u);r4=p;}
r1=LD(u32,4,(12u+r4),4796273u);
ST(u8,1,(0u+r4),0u,4796277u);
r0=LD(u32,4,(0u+r4),4796281u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796284u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796285u);r4=p;}
r1=LD(u32,4,(20u+r4),4796286u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4796290u);r4=p;}
r2=LD(u32,4,(20u+r4),4796291u);
{u32 t=4797168u,p=r4-4;ST(u32,4,p,4796300u,4796295u);r4=p;pc=t;goto out;}
L492f8c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4796303u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4796304u:goto L492f90;
case 4796314u:goto L492f9a;
case 4796320u:goto L492fa0;
case 4796338u:goto L492fb2;
case 4796360u:goto L492fc8;
case 4796362u:goto L492fca;
default:goto out_flags;}
L492f90:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4796304u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4796309u);r4=p;}
r7=r0;
if(zf)goto L492fca;
L492f9a:steps+=1;
r3=(0u+r3);
L492fa0:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4796320u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4796322u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4796330u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4796338u,4796333u);r4=p;pc=t;goto out;}
L492fb2:steps+=8;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r6),4796340u);
ST(u32,4,(28u+r7),r0,4796343u);
r1=LD(u32,4,(32u+r6),4796346u);
ST(u32,4,(32u+r7),r1,4796349u);
r2=LD(u32,4,(36u+r6),4796352u);
ST(u32,4,(36u+r7),r2,4796355u);
if(!zf){if(steps>=X->end){pc=4796320u;goto out_flags;}goto L492fa0;}
L492fc8:steps+=1;
r0=r7;
L492fca:steps+=3;
{u32 x=LD(u32,4,r4,4796362u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4796363u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4796364u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4796368u:goto L492fd0;
case 4796396u:goto L492fec;
default:goto out_flags;}
L492fd0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796368u);r4=p;}
r1=LD(u32,4,(12u+r4),4796369u);
ST(u8,1,(0u+r4),0u,4796373u);
r0=LD(u32,4,(0u+r4),4796377u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796380u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796381u);r4=p;}
r1=LD(u32,4,(20u+r4),4796382u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4796386u);r4=p;}
r2=LD(u32,4,(20u+r4),4796387u);
{u32 t=4797312u,p=r4-4;ST(u32,4,p,4796396u,4796391u);r4=p;pc=t;goto out;}
L492fec:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4796399u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4796400u:goto L492ff0;
case 4796410u:goto L492ffa;
case 4796416u:goto L493000;
case 4796434u:goto L493012;
case 4796456u:goto L493028;
case 4796458u:goto L49302a;
default:goto out_flags;}
L492ff0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4796400u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4796405u);r4=p;}
r7=r0;
if(zf)goto L49302a;
L492ffa:steps+=1;
r3=(0u+r3);
L493000:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4796416u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4796418u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4796426u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4796434u,4796429u);r4=p;pc=t;goto out;}
L493012:steps+=8;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r6),4796436u);
ST(u32,4,(28u+r7),r0,4796439u);
r1=LD(u32,4,(32u+r6),4796442u);
ST(u32,4,(32u+r7),r1,4796445u);
r2=LD(u32,4,(36u+r6),4796448u);
ST(u32,4,(36u+r7),r2,4796451u);
if(!zf){if(steps>=X->end){pc=4796416u;goto out_flags;}goto L493000;}
L493028:steps+=1;
r0=r7;
L49302a:steps+=3;
{u32 x=LD(u32,4,r4,4796458u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4796459u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4796460u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f493030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4796464u:goto L493030;
case 4796494u:goto L49304e;
default:goto out_flags;}
L493030:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796464u);r4=p;}
r1=LD(u32,4,(12u+r4),4796465u);
ST(u8,1,(0u+r4),0u,4796469u);
r0=LD(u32,4,(0u+r4),4796473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796476u);r4=p;}
r0=LD(u32,4,(16u+r4),4796477u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796481u);r4=p;}
r1=LD(u32,4,(16u+r4),4796482u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4796486u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796487u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796488u);r4=p;}
{u32 t=4797456u,p=r4-4;ST(u32,4,p,4796494u,4796489u);r4=p;pc=t;goto out;}
L49304e:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4796497u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f493060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4796512u:goto L493060;
case 4796527u:goto L49306f;
case 4796528u:goto L493070;
case 4796551u:goto L493087;
case 4796555u:goto L49308b;
case 4796558u:goto L49308e;
default:goto out_flags;}
L493060:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4796512u);r4=p;}
r5=LD(u32,4,(8u+r4),4796513u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4796517u);r4=p;}
r6=r1;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4796522u);r4=p;}
r7=r0;
if(zf)goto L49308e;
L49306f:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4796527u);r4=p;}
L493070:steps+=8;
r0=LD(u32,4,(4294967276u+r6),4796528u);
{u32 x=r7,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(4u+r7);
r3=(4u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796543u);r4=p;}
ST(u32,4,(0u+r7),r0,4796544u);
{u32 t=4451600u,p=r4-4;ST(u32,4,p,4796551u,4796546u);r4=p;pc=t;goto out;}
L493087:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4796528u;goto out_flags;}goto L493070;}
L49308b:steps+=2;
r0=r7;
{u32 x=LD(u32,4,r4,4796557u);r4+=4;r3=x;}
L49308e:steps+=4;
{u32 x=LD(u32,4,r4,4796558u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4796559u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4796560u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4796561u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4930a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4796576u:goto L4930a0;
case 4796594u:goto L4930b2;
case 4796598u:goto L4930b6;
case 4796600u:goto L4930b8;
case 4796615u:goto L4930c7;
case 4796619u:goto L4930cb;
case 4796627u:goto L4930d3;
case 4796636u:goto L4930dc;
case 4796641u:goto L4930e1;
case 4796644u:goto L4930e4;
case 4796659u:goto L4930f3;
case 4796663u:goto L4930f7;
case 4796671u:goto L4930ff;
case 4796680u:goto L493108;
case 4796684u:goto L49310c;
case 4796686u:goto L49310e;
case 4796701u:goto L49311d;
case 4796707u:goto L493123;
case 4796715u:goto L49312b;
default:goto out_flags;}
L4930a0:steps+=7;
{u32 x=LD(u32,4,(24u+r7),4796576u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),4796580u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4796583u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4796584u);r4=p;}
r5=LD(u32,4,(12u+r4),4796585u);
r3=(4u+r7);
if(cf)goto L4930b6;
L4930b2:steps+=2;
r0=LD(u32,4,(0u+r3),4796594u);
goto L4930b8;
L4930b6:steps+=1;
r0=r3;
L4930b8:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796600u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796601u);r4=p;}
r0=LD(u32,4,(20u+r6),4796602u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796605u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4796606u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4796615u,4796610u);r4=p;pc=t;goto out;}
L4930c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4930d3;
L4930cb:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4796619u);r4=p;}
r1=r7;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,4796627u,4796622u);r4=p;pc=t;goto out;}
L4930d3:steps+=3;
{u32 x=LD(u32,4,(24u+r6),4796627u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r6),4796631u);
if(cf)goto L4930e1;
L4930dc:steps+=2;
r0=LD(u32,4,(4u+r6),4796636u);
goto L4930e4;
L4930e1:steps+=1;
r0=(4u+r6);
L4930e4:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796644u);r4=p;}
r1=LD(u32,4,(20u+r5),4796645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796648u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796649u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4796650u);r4=p;}
r1=r5;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4796659u,4796654u);r4=p;pc=t;goto out;}
L4930f3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4930ff;
L4930f7:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4796663u);r4=p;}
r1=r6;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,4796671u,4796666u);r4=p;pc=t;goto out;}
L4930ff:steps+=3;
{u32 x=LD(u32,4,(24u+r7),4796671u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),4796675u);
if(cf)goto L49310c;
L493108:steps+=2;
r0=LD(u32,4,(0u+r3),4796680u);
goto L49310e;
L49310c:steps+=1;
r0=r3;
L49310e:steps+=7;
r2=LD(u32,4,(20u+r6),4796686u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796689u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796690u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4796691u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4796692u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4796701u,4796696u);r4=p;pc=t;goto out;}
L49311d:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4796703u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4796704u);r4+=4;r3=x;}
if(!(sf^of))goto L49312b;
L493123:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4796707u);r4=p;}
r1=r7;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,4796715u,4796710u);r4=p;pc=t;goto out;}
L49312b:steps+=1;
{pc=LD(u32,4,r4,4796715u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f493130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4796720u:goto L493130;
case 4796784u:goto L493170;
case 4796808u:goto L493188;
case 4796813u:goto L49318d;
case 4796816u:goto L493190;
case 4796829u:goto L49319d;
case 4796833u:goto L4931a1;
case 4796836u:goto L4931a4;
case 4796872u:goto L4931c8;
case 4796882u:goto L4931d2;
case 4796884u:goto L4931d4;
case 4796920u:goto L4931f8;
case 4796923u:goto L4931fb;
case 4796964u:goto L493224;
case 4796977u:goto L493231;
case 4796987u:goto L49323b;
case 4796997u:goto L493245;
case 4797000u:goto L493248;
default:goto out_flags;}
L493130:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4796720u);r4=p;}
{u32 x=7796184u,p=r4-4;ST(u32,4,p,x,4796722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4796727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796733u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4796737u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4796738u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4796739u);r4=p;}
r0=LD(u32,4,(8474856u),4796740u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796747u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4796752u);
r7=r1;
r5=LD(u32,4,(40u+r4),4796760u);
r6=(2u+r7+(r7<<0));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4796770u);
ST(u32,4,(16u+r4),r7,4796778u);
if(!(sf^of))goto L4931d2;
L493170:steps+=6;
r0=(0u+(r6<<3));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967292u+r5+(r0<<2)),4796793u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4294967288u+r5+(r0<<2)),4796798u);
r1=(0u+r5+(r0<<2));
if(cf)goto L49318d;
L493188:steps+=2;
r0=LD(u32,4,(4294967272u+r1),4796808u);
goto L493190;
L49318d:steps+=1;
r0=(4294967272u+r1);
L493190:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4796816u);r4=p;}
r2=LD(u32,4,(20u+r1),4796817u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796820u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4796821u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4796822u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4796829u,4796824u);r4=p;pc=t;goto out;}
L49319d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4931a4;
L4931a1:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4931a4:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4796836u);r4=p;}
r0=(0u+(r6<<3));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+r5+(r0<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4796851u);r4=p;}
r2=(0u+(r7<<3));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796862u);r4=p;}
r1=(0u+r5+(r2<<2));
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4796872u,4796867u);r4=p;pc=t;goto out;}
L4931c8:steps+=4;
r7=r6;
r6=(2u+r6+(r6<<0));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4796784u;goto out_flags;}goto L493170;}
L4931d2:steps+=1;
if(!zf)goto L4931fb;
L4931d4:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4796884u);r4=p;}
r0=(0u+(r3<<3));
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4294967268u+r5+(r0<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4796899u);r4=p;}
r2=(0u+(r7<<3));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796910u);r4=p;}
r1=(0u+r5+(r2<<2));
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4796920u,4796915u);r4=p;pc=t;goto out;}
L4931f8:steps+=1;
r7=(4294967295u+r3);
L4931fb:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4796928u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4796932u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4796934u);r4=p;}
r0=(80u+r4);
ST(u32,4,(24u+r1),15u,4796940u);
ST(u32,4,(20u+r1),0u,4796947u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4796954u);r4=p;}
ST(u8,1,(4u+r1),0u,4796955u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4796964u,4796959u);r4=p;pc=t;goto out;}
L493224:steps+=5;
r1=LD(u32,4,(44u+r4),4796964u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4796968u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4796969u);r4=p;}
r1=r7;
{u32 t=4797632u,p=r4-4;ST(u32,4,p,4796977u,4796972u);r4=p;pc=t;goto out;}
L493231:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),4796980u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L493248;
L49323b:steps+=3;
r2=LD(u32,4,(48u+r4),4796987u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4796991u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4796997u,4796992u);r4=p;pc=t;goto out;}
L493245:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L493248:steps+=8;
r1=LD(u32,4,(24u+r4),4797000u);
ST(u32,4,(0u+X->fs),r1,4797004u);
{u32 x=LD(u32,4,r4,4797011u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4797012u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4797013u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4797014u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4797018u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f493260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4797024u:goto L493260;
case 4797059u:goto L493283;
case 4797095u:goto L4932a7;
case 4797104u:goto L4932b0;
case 4797107u:goto L4932b3;
default:goto out_flags;}
L493260:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4797024u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4797025u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4797026u);r4=p;}
r7=r0;
r6=r1;
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4797040u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4797040u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4932b3;
L493283:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(36u+r4),r4,4797064u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4797070u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797072u);r4=p;}
{u32 x=r7,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,4797076u);
ST(u32,4,(20u+r1),r0,4797083u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4797086u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4797087u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4797095u,4797090u);r4=p;pc=t;goto out;}
L4932a7:steps+=3;
r1=r7;
r2=r7;
{u32 t=4798032u,p=r4-4;ST(u32,4,p,4797104u,4797099u);r4=p;pc=t;goto out;}
L4932b0:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4932b3:steps+=4;
{u32 x=LD(u32,4,r4,4797107u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4797108u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4797109u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4797110u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4932c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4797120u:goto L4932c0;
case 4797153u:goto L4932e1;
default:goto out_flags;}
L4932c0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4797120u);r4=p;}
r1=LD(u32,4,(8u+r4),4797121u);
r2=LD(u32,4,(8u+r4),4797125u);
ST(u8,1,(0u+r4),0u,4797129u);
r0=LD(u32,4,(0u+r4),4797133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797136u);r4=p;}
r0=LD(u32,4,(16u+r4),4797137u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4797141u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4797142u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797143u);r4=p;}
r0=LD(u32,4,(24u+r4),4797144u);
{u32 t=4797936u,p=r4-4;ST(u32,4,p,4797153u,4797148u);r4=p;pc=t;goto out;}
L4932e1:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4797156u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4932f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4797168u:goto L4932f0;
case 4797232u:goto L493330;
case 4797236u:goto L493334;
case 4797241u:goto L493339;
case 4797252u:goto L493344;
case 4797262u:goto L49334e;
case 4797264u:goto L493350;
case 4797269u:goto L493355;
case 4797276u:goto L49335c;
case 4797285u:goto L493365;
default:goto out_flags;}
L4932f0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4797168u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4797171u);r4=p;}
{u32 x=7832480u,p=r4-4;ST(u32,4,p,x,4797173u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4797178u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797184u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4797188u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4797189u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4797190u);r4=p;}
r0=LD(u32,4,(8474856u),4797191u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797198u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4797202u);
ST(u32,4,(4294967280u+r5),r4,4797208u);
r6=LD(u32,4,(8u+r5),4797211u);
r3=r1;
r7=r2;
ST(u32,4,(4294967276u+r5),r6,4797218u);
ST(u32,4,(4294967292u+r5),0u,4797221u);
r4=(0u+r4);
L493330:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L493365;
L493334:steps+=1;
{u32 t=4794784u,p=r4-4;ST(u32,4,p,4797241u,4797236u);r4=p;pc=t;goto out;}
L493339:steps+=4;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4797244u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4797232u;goto out_flags;}goto L493330;}
L493344:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4797252u);
r7=LD(u32,4,(8u+r5),4797255u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49335c;
L49334e:steps+=1;
r7=r7;
L493350:steps+=1;
{u32 t=4792896u,p=r4-4;ST(u32,4,p,4797269u,4797264u);r4=p;pc=t;goto out;}
L493355:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4797264u;goto out_flags;}goto L493350;}
L49335c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4797276u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4797278u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4797285u,4797280u);r4=p;pc=t;goto out;}
L493365:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4797287u);
ST(u32,4,(0u+X->fs),r1,4797290u);
{u32 x=LD(u32,4,r4,4797297u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4797298u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4797299u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4797300u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4797303u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4797304u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f493380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4797312u:goto L493380;
case 4797376u:goto L4933c0;
case 4797380u:goto L4933c4;
case 4797385u:goto L4933c9;
case 4797396u:goto L4933d4;
case 4797406u:goto L4933de;
case 4797408u:goto L4933e0;
case 4797413u:goto L4933e5;
case 4797420u:goto L4933ec;
case 4797429u:goto L4933f5;
default:goto out_flags;}
L493380:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4797312u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4797315u);r4=p;}
{u32 x=7832448u,p=r4-4;ST(u32,4,p,x,4797317u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4797322u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797328u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4797332u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4797333u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4797334u);r4=p;}
r0=LD(u32,4,(8474856u),4797335u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797342u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4797346u);
ST(u32,4,(4294967280u+r5),r4,4797352u);
r6=LD(u32,4,(8u+r5),4797355u);
r3=r1;
r7=r2;
ST(u32,4,(4294967276u+r5),r6,4797362u);
ST(u32,4,(4294967292u+r5),0u,4797365u);
r4=(0u+r4);
L4933c0:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4933f5;
L4933c4:steps+=1;
{u32 t=4794944u,p=r4-4;ST(u32,4,p,4797385u,4797380u);r4=p;pc=t;goto out;}
L4933c9:steps+=4;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4797388u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4797376u;goto out_flags;}goto L4933c0;}
L4933d4:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4797396u);
r7=LD(u32,4,(8u+r5),4797399u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4933ec;
L4933de:steps+=1;
r7=r7;
L4933e0:steps+=1;
{u32 t=4792960u,p=r4-4;ST(u32,4,p,4797413u,4797408u);r4=p;pc=t;goto out;}
L4933e5:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4797408u;goto out_flags;}goto L4933e0;}
L4933ec:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4797420u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4797422u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4797429u,4797424u);r4=p;pc=t;goto out;}
L4933f5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4797431u);
ST(u32,4,(0u+X->fs),r1,4797434u);
{u32 x=LD(u32,4,r4,4797441u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4797442u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4797443u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4797444u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4797447u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4797448u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f493410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4797456u:goto L493410;
case 4797512u:goto L493448;
case 4797520u:goto L493450;
case 4797534u:goto L49345e;
case 4797549u:goto L49346d;
case 4797552u:goto L493470;
case 4797570u:goto L493482;
case 4797580u:goto L49348c;
case 4797584u:goto L493490;
case 4797589u:goto L493495;
case 4797596u:goto L49349c;
case 4797605u:goto L4934a5;
default:goto out_flags;}
L493410:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4797456u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4797459u);r4=p;}
{u32 x=7881857u,p=r4-4;ST(u32,4,p,x,4797461u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4797466u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797472u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4797476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4797477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4797478u);r4=p;}
r0=LD(u32,4,(8474856u),4797479u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797486u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4797490u);
ST(u32,4,(4294967280u+r5),r4,4797496u);
r6=LD(u32,4,(16u+r5),4797499u);
ST(u32,4,(4294967276u+r5),r6,4797502u);
ST(u32,4,(4294967292u+r5),0u,4797505u);
L493448:steps+=3;
r0=LD(u32,4,(8u+r5),4797512u);
{u32 x=r0,y=(LD(u32,4,(12u+r5),4797515u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4934a5;
L493450:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4797520u);
ST(u32,4,(4294967268u+r5),r6,4797523u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4797528u);
if(zf)goto L493470;
L49345e:steps+=5;
r1=LD(u32,4,(0u+r0),4797534u);
r3=(4u+r0);
r7=(4u+r6);
ST(u32,4,(0u+r6),r1,4797542u);
{u32 t=4443632u,p=r4-4;ST(u32,4,p,4797549u,4797544u);r4=p;pc=t;goto out;}
L49346d:steps+=1;
r0=LD(u32,4,(8u+r5),4797549u);
L493470:steps+=6;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967292u+r5),0u,4797558u);
ST(u32,4,(16u+r5),r6,4797562u);
ST(u32,4,(8u+r5),r0,4797565u);
{if(steps>=X->end){pc=4797512u;goto out_flags;}goto L493448;}
L493482:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4797570u);
r7=LD(u32,4,(16u+r5),4797573u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49349c;
L49348c:steps+=1;
r4=(0u+r4);
L493490:steps+=1;
{u32 t=4793024u,p=r4-4;ST(u32,4,p,4797589u,4797584u);r4=p;pc=t;goto out;}
L493495:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4797584u;goto out_flags;}goto L493490;}
L49349c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4797596u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4797598u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4797605u,4797600u);r4=p;pc=t;goto out;}
L4934a5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4797607u);
ST(u32,4,(0u+X->fs),r1,4797610u);
{u32 x=LD(u32,4,r4,4797617u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4797618u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4797619u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4797620u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4797623u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4797624u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4934c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4797632u:goto L4934c0;
case 4797698u:goto L493502;
case 4797722u:goto L49351a;
case 4797726u:goto L49351e;
case 4797745u:goto L493531;
case 4797749u:goto L493535;
case 4797772u:goto L49354c;
case 4797790u:goto L49355e;
case 4797817u:goto L493579;
case 4797824u:goto L493580;
case 4797834u:goto L49358a;
case 4797837u:goto L49358d;
default:goto out_flags;}
L4934c0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4797632u);r4=p;}
{u32 x=7796136u,p=r4-4;ST(u32,4,p,x,4797634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4797639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797645u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4797646u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4797647u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4797648u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4797649u);r4=p;}
r0=LD(u32,4,(8474856u),4797650u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797657u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4797662u);
r7=r1;
r5=LD(u32,4,(36u+r4),4797670u);
r0=(4294967295u+r7);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(40u+r4),4797684u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,4797688u);
if(!(sf^of))goto L49355e;
L493502:steps+=6;
r0=(0u+(r6<<3));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(68u+r4),4797707u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(0u+r5+(r0<<2));
r0=LD(u32,4,(48u+r4),4797716u);
if(!cf)goto L49351e;
L49351a:steps+=1;
r0=(48u+r4);
L49351e:steps+=8;
r1=LD(u32,4,(64u+r4),4797726u);
r2=LD(u32,4,(20u+r3),4797730u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4797733u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797734u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4797735u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4797736u);r4=p;}
r1=r3;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4797745u,4797740u);r4=p;pc=t;goto out;}
L493531:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49355e;
L493535:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4797749u);r4=p;}
r0=(0u+(r7<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4797758u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4797762u);r4=p;}
r1=(0u+r5+(r0<<2));
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4797772u,4797767u);r4=p;pc=t;goto out;}
L49354c:steps+=8;
r0=(4294967295u+r6);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(40u+r4),4797782u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of)){if(steps>=X->end){pc=4797698u;goto out_flags;}goto L493502;}
L49355e:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4797790u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4797792u);r4=p;}
r1=(52u+r4);
r2=(0u+(r7<<3));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4797807u);r4=p;}
r1=(0u+r5+(r2<<2));
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4797817u,4797812u);r4=p;pc=t;goto out;}
L493579:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4797817u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49358d;
L493580:steps+=3;
r0=LD(u32,4,(48u+r4),4797824u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797828u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4797834u,4797829u);r4=p;pc=t;goto out;}
L49358a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49358d:steps+=9;
r1=LD(u32,4,(20u+r4),4797837u);
ST(u32,4,(0u+X->fs),r1,4797841u);
{u32 x=LD(u32,4,r4,4797848u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4797849u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4797850u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4797851u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4797852u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4797856u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4935b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4797872u:goto L4935b0;
case 4797912u:goto L4935d8;
case 4797925u:goto L4935e5;
default:goto out_flags;}
L4935b0:steps+=15;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4797872u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4797873u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(32u+r4),r4,4797879u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4797885u);r4=p;}
r6=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4797889u);r4=p;}
{u32 x=r6,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r1),15u,4797893u);
ST(u32,4,(20u+r1),r0,4797900u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4797903u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4797904u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4797912u,4797907u);r4=p;pc=t;goto out;}
L4935d8:steps+=4;
r1=r6;
r2=r6;
r6=LD(u32,4,(40u+r4),4797916u);
{u32 t=4798032u,p=r4-4;ST(u32,4,p,4797925u,4797920u);r4=p;pc=t;goto out;}
L4935e5:steps+=4;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4797928u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4797929u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4797930u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4935f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4797936u:goto L4935f0;
case 4797989u:goto L493625;
case 4797991u:goto L493627;
case 4798007u:goto L493637;
case 4798011u:goto L49363b;
default:goto out_flags;}
L4935f0:steps+=22;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4797936u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4797937u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4797938u);r4=p;}
r6=r0;
r5=LD(u32,4,(16u+r4),4797941u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4797954u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4797954u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r5;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49363b;
L493625:steps+=1;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L493627:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4797991u);r4=p;}
{u32 x=r6,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4797996u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4797998u);r4=p;}
r1=(0u+r6+(r5<<0));
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4798007u,4798002u);r4=p;pc=t;goto out;}
L493637:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4797991u;goto out_flags;}goto L493627;}
L49363b:steps+=5;
{u32 x=LD(u32,4,r4,4798011u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4798012u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,4798015u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4798016u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f493650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4798032u:goto L493650;
case 4798084u:goto L493684;
case 4798119u:goto L4936a7;
case 4798148u:goto L4936c4;
case 4798158u:goto L4936ce;
case 4798168u:goto L4936d8;
case 4798171u:goto L4936db;
case 4798208u:goto L493700;
case 4798226u:goto L493712;
case 4798230u:goto L493716;
case 4798232u:goto L493718;
default:goto out_flags;}
L493650:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4798032u);r4=p;}
{u32 x=7809624u,p=r4-4;ST(u32,4,p,x,4798034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4798039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798045u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798046u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4798047u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4798048u);r4=p;}
r0=LD(u32,4,(8474856u),4798049u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798056u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4798061u);
r7=r2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4798069u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4798073u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4798074u);r4=p;}
ST(u32,4,(36u+r4),r3,4798075u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4798084u,4798079u);r4=p;pc=t;goto out;}
L493684:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(40u+r4),r4,4798089u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4798093u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4798095u);r4=p;}
r0=(68u+r4);
ST(u32,4,(24u+r1),15u,4798100u);
ST(u32,4,(20u+r1),r3,4798107u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798110u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4798111u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4798119u,4798114u);r4=p;pc=t;goto out;}
L4936a7:steps+=11;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4798126u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4798126u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4798140u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4796720u,p=r4-4;ST(u32,4,p,4798148u,4798143u);r4=p;pc=t;goto out;}
L4936c4:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(56u+r4),4798151u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4936db;
L4936ce:steps+=3;
r1=LD(u32,4,(36u+r4),4798158u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798162u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4798168u,4798163u);r4=p;pc=t;goto out;}
L4936d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4936db:steps+=7;
r1=LD(u32,4,(16u+r4),4798171u);
ST(u32,4,(0u+X->fs),r1,4798175u);
{u32 x=LD(u32,4,r4,4798182u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4798183u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4798184u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4798188u);r4+=4;goto out;}
L493700:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4798208u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4798210u);r4=p;}
{u32 x=r6,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4798218u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4798226u,4798221u);r4=p;pc=t;goto out;}
L493712:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4798208u;goto out_flags;}goto L493700;}
L493716:steps+=1;
r0=r7;
L493718:steps+=3;
{u32 x=LD(u32,4,r4,4798232u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4798233u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4798234u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f493720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4798240u:goto L493720;
default:goto out_flags;}
L493720:steps+=1;
{pc=5357456u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f493730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4798256u:goto L493730;
case 4798270u:goto L49373e;
case 4798284u:goto L49374c;
case 4798298u:goto L49375a;
case 4798310u:goto L493766;
case 4798318u:goto L49376e;
default:goto out_flags;}
L493730:steps+=4;
r0=LD(u32,4,(292u+r1),4798256u);
r2=LD(u32,4,(4u+r4),4798262u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L49376e;
L49373e:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4798270u);r4=p;}
r6=LD(u32,4,(300u+r1),4798271u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4798281u);r4+=4;r6=x;}
if(!(sf^of))goto L49376e;
L49374c:steps+=4;
r0=LD(u32,4,(296u+r1),4798284u);
r2=LD(u32,4,(8u+r4),4798290u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L49376e;
L49375a:steps+=4;
r1=LD(u32,4,(304u+r1),4798298u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49376e;
L493766:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,4798315u);r4+=12;goto out;}
L49376e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4798320u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4937a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4798368u:goto L4937a0;
default:goto out_flags;}
L4937a0:steps+=2;
r0=8067240u;
{pc=LD(u32,4,r4,4798373u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4937b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4798384u:goto L4937b0;
default:goto out_flags;}
L4937b0:steps+=2;
r0=8067240u;
{pc=LD(u32,4,r4,4798389u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4937c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4798400u:goto L4937c0;
default:goto out_flags;}
L4937c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4798402u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4937d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4798416u:goto L4937d0;
default:goto out_flags;}
L4937d0:steps+=4;
r0=LD(u32,4,(200u+r1),4798416u);
r1=LD(u32,4,(4u+r4),4798422u);
ST(u32,4,(308u+r0),r1,4798426u);
{pc=LD(u32,4,r4,4798432u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4937f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4798448u:goto L4937f0;
default:goto out_flags;}
L4937f0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(228u+r1),4798448u)))<<0)&255u);
{pc=LD(u32,4,r4,4798454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f493800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4798464u:goto L493800;
case 4798487u:goto L493817;
case 4798503u:goto L493827;
default:goto out_flags;}
L493800:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798464u);r4=p;}
r1=LD(u32,4,(200u+r1),4798465u);
r0=LD(u32,4,(8u+r4),4798471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798475u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4807152u,p=r4-4;ST(u32,4,p,4798487u,4798482u);r4=p;pc=t;goto out;}
L493817:steps+=6;
r1=LD(u32,4,(12u+r4),4798487u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4798491u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4798493u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798495u);r4=p;}
r1=r0;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4798503u,4798498u);r4=p;pc=t;goto out;}
L493827:steps+=2;
{u32 x=LD(u32,4,r4,4798503u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4798504u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f493830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4798512u:goto L493830;
default:goto out_flags;}
L493830:steps+=2;
r0=LD(u32,4,(24u+r0),4798512u);
{pc=LD(u32,4,r4,4798515u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f493840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4798528u:goto L493840;
default:goto out_flags;}
L493840:steps+=2;
r0=LD(u32,4,(28u+r0),4798528u);
{pc=LD(u32,4,r4,4798531u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f493850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4798544u:goto L493850;
case 4798560u:goto L493860;
case 4798566u:goto L493866;
default:goto out_flags;}
L493850:steps+=2;
r0=LD(u32,4,(60u+r0),4798544u);
{pc=LD(u32,4,r4,4798547u);r4+=4;goto out;}
L493860:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798560u);r4=p;}
{u32 t=4808608u,p=r4-4;ST(u32,4,p,4798566u,4798561u);r4=p;pc=t;goto out;}
L493866:steps+=2;
{u32 x=LD(u32,4,r4,4798566u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4798567u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f493870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4798576u:goto L493870;
case 4798625u:goto L4938a1;
case 4798642u:goto L4938b2;
case 4798796u:goto L49394c;
case 4798814u:goto L49395e;
case 4798821u:goto L493965;
case 4798841u:goto L493979;
case 4798843u:goto L49397b;
case 4798877u:goto L49399d;
case 4799037u:goto L493a3d;
case 4799048u:goto L493a48;
case 4799059u:goto L493a53;
case 4799065u:goto L493a59;
case 4799076u:goto L493a64;
case 4799087u:goto L493a6f;
case 4799093u:goto L493a75;
case 4799104u:goto L493a80;
case 4799115u:goto L493a8b;
case 4799121u:goto L493a91;
case 4799132u:goto L493a9c;
case 4799138u:goto L493aa2;
case 4799144u:goto L493aa8;
case 4799155u:goto L493ab3;
case 4799166u:goto L493abe;
case 4799177u:goto L493ac9;
case 4799188u:goto L493ad4;
case 4799240u:goto L493b08;
case 4799256u:goto L493b18;
case 4799262u:goto L493b1e;
case 4799264u:goto L493b20;
case 4799266u:goto L493b22;
case 4799351u:goto L493b77;
case 4799361u:goto L493b81;
case 4799377u:goto L493b91;
case 4799390u:goto L493b9e;
case 4799392u:goto L493ba0;
case 4799394u:goto L493ba2;
case 4799453u:goto L493bdd;
case 4799463u:goto L493be7;
case 4799479u:goto L493bf7;
case 4799501u:goto L493c0d;
case 4799503u:goto L493c0f;
case 4799505u:goto L493c11;
case 4799537u:goto L493c31;
case 4799555u:goto L493c43;
case 4799571u:goto L493c53;
case 4799577u:goto L493c59;
case 4799579u:goto L493c5b;
case 4799581u:goto L493c5d;
case 4799610u:goto L493c7a;
case 4799623u:goto L493c87;
case 4799640u:goto L493c98;
case 4799653u:goto L493ca5;
case 4799668u:goto L493cb4;
case 4799677u:goto L493cbd;
case 4799693u:goto L493ccd;
case 4799709u:goto L493cdd;
case 4799763u:goto L493d13;
case 4799792u:goto L493d30;
case 4799809u:goto L493d41;
case 4799819u:goto L493d4b;
case 4799822u:goto L493d4e;
case 4799846u:goto L493d66;
case 4799859u:goto L493d73;
case 4799876u:goto L493d84;
case 4799880u:goto L493d88;
case 4799893u:goto L493d95;
case 4799910u:goto L493da6;
case 4799935u:goto L493dbf;
case 4799945u:goto L493dc9;
case 4799961u:goto L493dd9;
case 4799976u:goto L493de8;
case 4799978u:goto L493dea;
case 4799980u:goto L493dec;
case 4799997u:goto L493dfd;
case 4800010u:goto L493e0a;
case 4800016u:goto L493e10;
case 4800062u:goto L493e3e;
case 4800091u:goto L493e5b;
case 4800106u:goto L493e6a;
case 4800121u:goto L493e79;
case 4800131u:goto L493e83;
case 4800147u:goto L493e93;
case 4800165u:goto L493ea5;
case 4800167u:goto L493ea7;
case 4800169u:goto L493ea9;
case 4800192u:goto L493ec0;
case 4800221u:goto L493edd;
case 4800236u:goto L493eec;
case 4800246u:goto L493ef6;
case 4800262u:goto L493f06;
case 4800280u:goto L493f18;
case 4800282u:goto L493f1a;
case 4800284u:goto L493f1c;
case 4800307u:goto L493f33;
case 4800336u:goto L493f50;
case 4800351u:goto L493f5f;
case 4800368u:goto L493f70;
case 4800382u:goto L493f7e;
case 4800389u:goto L493f85;
case 4800396u:goto L493f8c;
case 4800403u:goto L493f93;
case 4800415u:goto L493f9f;
default:goto out_flags;}
L493870:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4798576u);r4=p;}
{u32 x=7944371u,p=r4-4;ST(u32,4,p,x,4798578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4798583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798589u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4798593u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4798594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4798595u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4798596u);r4=p;}
r0=LD(u32,4,(8474856u),4798597u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798604u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,4798609u);
r5=LD(u32,4,(80u+r4),4798615u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4798619u);r4=p;}
{u32 t=7119120u,p=r4-4;ST(u32,4,p,4798625u,4798620u);r4=p;pc=t;goto out;}
L4938a1:steps+=4;
r7=(40u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4798628u);r4=p;}
ST(u32,4,(76u+r4),0u,4798629u);
{u32 t=5355552u,p=r4-4;ST(u32,4,p,4798642u,4798637u);r4=p;pc=t;goto out;}
L4938b2:steps+=22;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(84u+r4),4798642u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(88u+r4),4798646u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(92u+r4),4798650u)))<<0)&255u);
r3=1u;
ST(u8,1,(72u+r4),((r3>>0)&255u),4798659u);
ST(u32,4,(176u+r5),8040076u,4798663u);
ST(u32,4,(180u+r5),8040136u,4798673u);
ST(u32,4,(184u+r5),8064188u,4798683u);
ST(u32,4,(188u+r5),8049316u,4798693u);
r6=(188u+r5);
{u32 x=260u,p=r4-4;ST(u32,4,p,x,4798709u);r4=p;}
ST(u32,4,(0u+r5),8067832u,4798714u);
ST(u32,4,(0u+r7),8067876u,4798721u);
ST(u32,4,(176u+r5),8068160u,4798727u);
ST(u32,4,(180u+r5),8068192u,4798737u);
ST(u32,4,(184u+r5),8068208u,4798747u);
ST(u32,4,(0u+r6),8068216u,4798757u);
ST(u8,1,(229u+r5),((r0>>0)&255u),4798763u);
ST(u8,1,(230u+r5),((r1>>0)&255u),4798769u);
ST(u8,1,(231u+r5),((r2>>0)&255u),4798775u);
ST(u32,4,(244u+r5),100u,4798781u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4798796u,4798791u);r4=p;pc=t;goto out;}
L49394c:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r7,4798801u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),2u,4798807u);
if(zf)goto L493979;
L49395e:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4798814u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4798815u);r4=p;}
{u32 t=5405616u,p=r4-4;ST(u32,4,p,4798821u,4798816u);r4=p;pc=t;goto out;}
L493965:steps+=4;
ST(u32,4,(0u+r7),8062772u,4798821u);
ST(u32,4,(256u+r7),0u,4798827u);
r1=r7;
goto L49397b;
L493979:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L49397b:steps+=9;
{u32 x=233u,p=r4-4;ST(u32,4,p,x,4798843u);r4=p;}
ST(u8,1,(76u+r4),((r3>>0)&255u),4798848u);
{u32 x=310u,p=r4-4;ST(u32,4,p,x,4798852u);r4=p;}
ST(u32,4,(216u+r5),r1,4798857u);
r0=LD(u32,4,(0u+r1),4798863u);
r2=LD(u32,4,(160u+r0),4798865u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4798871u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4798873u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4798877u,4798875u);r4=p;pc=t;goto out;}
L49399d:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4798879u);r4=p;}
r0=4800912u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798885u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4798890u);r4=p;}
r2=4800832u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4798896u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798897u);r4=p;}
r0=4806992u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798903u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798906u);r4=p;}
r0=4806752u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798912u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798915u);r4=p;}
r0=4806688u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798921u);r4=p;}
r0=180u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798927u);r4=p;}
r0=4819024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798933u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798936u);r4=p;}
r0=4800944u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798942u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798945u);r4=p;}
r0=4798448u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798951u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798954u);r4=p;}
r0=4798416u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798960u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798963u);r4=p;}
r0=4801024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798969u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798972u);r4=p;}
r0=4798464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798978u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798981u);r4=p;}
r0=4803056u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798987u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798990u);r4=p;}
r0=4801632u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798996u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4798999u);r4=p;}
r0=4801072u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799005u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4799008u);r4=p;}
r0=4801328u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799014u);r4=p;}
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799022u);r4=p;}
ST(u8,1,(233u+r5),0u,4799023u);
ST(u8,1,(232u+r5),0u,4799030u);
L493a3d:steps+=2;
ST(u32,4,(236u+r5),r3,4799037u);
{u32 t=4807536u,p=r4-4;ST(u32,4,p,4799048u,4799043u);r4=p;pc=t;goto out;}
L493a48:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799048u);r4=p;}
r7=8067252u;
{u32 t=4812544u,p=r4-4;ST(u32,4,p,4799059u,4799054u);r4=p;pc=t;goto out;}
L493a53:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799059u);r4=p;}
{u32 t=4812912u,p=r4-4;ST(u32,4,p,4799065u,4799060u);r4=p;pc=t;goto out;}
L493a59:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799065u);r4=p;}
r7=8067276u;
{u32 t=4813264u,p=r4-4;ST(u32,4,p,4799076u,4799071u);r4=p;pc=t;goto out;}
L493a64:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799076u);r4=p;}
r7=8067288u;
{u32 t=4813632u,p=r4-4;ST(u32,4,p,4799087u,4799082u);r4=p;pc=t;goto out;}
L493a6f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799087u);r4=p;}
{u32 t=4814000u,p=r4-4;ST(u32,4,p,4799093u,4799088u);r4=p;pc=t;goto out;}
L493a75:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799093u);r4=p;}
r7=8067320u;
{u32 t=4813264u,p=r4-4;ST(u32,4,p,4799104u,4799099u);r4=p;pc=t;goto out;}
L493a80:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799104u);r4=p;}
r7=8067328u;
{u32 t=4813632u,p=r4-4;ST(u32,4,p,4799115u,4799110u);r4=p;pc=t;goto out;}
L493a8b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799115u);r4=p;}
{u32 t=4814352u,p=r4-4;ST(u32,4,p,4799121u,4799116u);r4=p;pc=t;goto out;}
L493a91:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799121u);r4=p;}
r7=8067356u;
{u32 t=4813264u,p=r4-4;ST(u32,4,p,4799132u,4799127u);r4=p;pc=t;goto out;}
L493a9c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799132u);r4=p;}
{u32 t=4814704u,p=r4-4;ST(u32,4,p,4799138u,4799133u);r4=p;pc=t;goto out;}
L493aa2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799138u);r4=p;}
{u32 t=4815056u,p=r4-4;ST(u32,4,p,4799144u,4799139u);r4=p;pc=t;goto out;}
L493aa8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799144u);r4=p;}
r7=8067380u;
{u32 t=4812544u,p=r4-4;ST(u32,4,p,4799155u,4799150u);r4=p;pc=t;goto out;}
L493ab3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799155u);r4=p;}
r7=8067388u;
{u32 t=4813632u,p=r4-4;ST(u32,4,p,4799166u,4799161u);r4=p;pc=t;goto out;}
L493abe:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799166u);r4=p;}
r7=8067400u;
{u32 t=4813264u,p=r4-4;ST(u32,4,p,4799177u,4799172u);r4=p;pc=t;goto out;}
L493ac9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799177u);r4=p;}
r7=8067420u;
{u32 t=4812544u,p=r4-4;ST(u32,4,p,4799188u,4799183u);r4=p;pc=t;goto out;}
L493ad4:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4799188u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4799188u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8546708u),4799190u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4799196u;if(X->exec(X->cpu,5,67422396612856ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4799196u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(104u+r5),((r3>>0)&255u),4799202u);
ST(u8,1,(130u+r5),((r3>>0)&255u),4799205u);
ST(u8,1,(228u+r5),0u,4799211u);
r2=LD(u32,4,(884u+r1),4799218u);
{u32 x=316u,p=r4-4;ST(u32,4,p,x,4799224u);r4=p;}
ST(u32,4,(224u+r5),r2,4799229u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4799240u,4799235u);r4=p;pc=t;goto out;}
L493b08:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4799243u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),3u,4799249u);
if(zf)goto L493b20;
L493b18:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799256u);r4=p;}
{u32 t=5015984u,p=r4-4;ST(u32,4,p,4799262u,4799257u);r4=p;pc=t;goto out;}
L493b1e:steps+=1;
goto L493b22;
L493b20:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L493b22:steps+=17;
ST(u8,1,(72u+r4),((r3>>0)&255u),4799266u);
ST(u32,4,(192u+r5),r0,4799270u);
ST(u32,4,(276u+r0),4910112u,4799276u);
r0=LD(u32,4,(192u+r5),4799286u);
ST(u32,4,(280u+r0),4946512u,4799292u);
r0=LD(u32,4,(192u+r5),4799302u);
ST(u32,4,(284u+r0),4946528u,4799308u);
r0=LD(u32,4,(8546708u),4799318u);
r1=LD(u32,4,(196u+r0),4799323u);
r2=LD(u32,4,(192u+r0),4799329u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4799335u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4799336u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4799337u);r4=p;}
r6=(40u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4799342u);r4=p;}
r1=r6;
{u32 t=5356864u,p=r4-4;ST(u32,4,p,4799351u,4799346u);r4=p;pc=t;goto out;}
L493b77:steps+=2;
{u32 x=320u,p=r4-4;ST(u32,4,p,x,4799351u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4799361u,4799356u);r4=p;pc=t;goto out;}
L493b81:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4799364u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),4u,4799370u);
if(zf)goto L493ba0;
L493b91:steps+=4;
r1=(180u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4799383u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799384u);r4=p;}
{u32 t=4804928u,p=r4-4;ST(u32,4,p,4799390u,4799385u);r4=p;pc=t;goto out;}
L493b9e:steps+=1;
goto L493ba2;
L493ba0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L493ba2:steps+=11;
ST(u8,1,(72u+r4),((r3>>0)&255u),4799394u);
ST(u32,4,(200u+r5),r0,4799398u);
ST(u8,1,(229u+r0),0u,4799404u);
r0=LD(u32,4,(200u+r5),4799411u);
ST(u32,4,(236u+r0),20u,4799417u);
r1=LD(u32,4,(200u+r5),4799427u);
ST(u32,4,(260u+r1),r6,4799433u);
r2=LD(u32,4,(200u+r5),4799439u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4799445u);r4=p;}
r1=r6;
{u32 t=5345296u,p=r4-4;ST(u32,4,p,4799453u,4799448u);r4=p;pc=t;goto out;}
L493bdd:steps+=2;
{u32 x=184u,p=r4-4;ST(u32,4,p,x,4799453u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4799463u,4799458u);r4=p;pc=t;goto out;}
L493be7:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4799466u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),5u,4799472u);
if(zf)goto L493c0f;
L493bf7:steps+=7;
r1=(184u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4799485u);r4=p;}
r1=LD(u32,4,(8539584u),4799486u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4799492u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4799493u);r4=p;}
r6=r0;
{u32 t=5368704u,p=r4-4;ST(u32,4,p,4799501u,4799496u);r4=p;pc=t;goto out;}
L493c0d:steps+=1;
goto L493c11;
L493c0f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L493c11:steps+=7;
ST(u8,1,(72u+r4),((r3>>0)&255u),4799505u);
ST(u32,4,(204u+r5),r0,4799509u);
ST(u8,1,(176u+r0),0u,4799515u);
r2=LD(u32,4,(204u+r5),4799522u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4799528u);r4=p;}
r1=(40u+r5);
{u32 t=5345296u,p=r4-4;ST(u32,4,p,4799537u,4799532u);r4=p;pc=t;goto out;}
L493c31:steps+=4;
r7=16u;
{u32 x=LD(u32,4,(112u+r5),4799542u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r5),z,4799542u);}
{u32 x=236u,p=r4-4;ST(u32,4,p,x,4799545u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4799555u,4799550u);r4=p;pc=t;goto out;}
L493c43:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4799558u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),6u,4799564u);
if(zf)goto L493c5b;
L493c53:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799571u);r4=p;}
{u32 t=5080512u,p=r4-4;ST(u32,4,p,4799577u,4799572u);r4=p;pc=t;goto out;}
L493c59:steps+=1;
goto L493c5d;
L493c5b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L493c5d:steps+=8;
ST(u8,1,(72u+r4),((r3>>0)&255u),4799581u);
ST(u32,4,(220u+r5),r0,4799585u);
r2=LD(u32,4,(0u+r0),4799591u);
{u32 x=240u,p=r4-4;ST(u32,4,p,x,4799593u);r4=p;}
r1=r0;
r0=LD(u32,4,(120u+r2),4799600u);
{u32 x=320u,p=r4-4;ST(u32,4,p,x,4799603u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4799610u,4799608u);r4=p;pc=t;goto out;}
L493c7a:steps+=4;
r1=LD(u32,4,(220u+r5),4799610u);
r2=LD(u32,4,(0u+r1),4799616u);
r0=LD(u32,4,(112u+r2),4799618u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4799623u,4799621u);r4=p;pc=t;goto out;}
L493c87:steps+=5;
r1=LD(u32,4,(220u+r5),4799623u);
r2=LD(u32,4,(0u+r1),4799629u);
r0=LD(u32,4,(132u+r2),4799631u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4799637u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4799640u,4799638u);r4=p;pc=t;goto out;}
L493c98:steps+=4;
r1=LD(u32,4,(220u+r5),4799640u);
r2=LD(u32,4,(0u+r1),4799646u);
r0=LD(u32,4,(124u+r2),4799648u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4799653u,4799651u);r4=p;pc=t;goto out;}
L493ca5:steps+=4;
r1=LD(u32,4,(220u+r5),4799653u);
r2=r0;
r0=r1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,4799668u,4799663u);r4=p;pc=t;goto out;}
L493cb4:steps+=3;
r6=r0;
r0=r1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4799677u,4799672u);r4=p;pc=t;goto out;}
L493cbd:steps+=7;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4799684u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4799685u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4799687u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,4799693u,4799688u);r4=p;pc=t;goto out;}
L493ccd:steps+=5;
r1=LD(u32,4,(220u+r5),4799693u);
r2=LD(u32,4,(0u+r1),4799699u);
r0=LD(u32,4,(100u+r2),4799701u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4799709u,4799707u);r4=p;pc=t;goto out;}
L493cdd:steps+=11;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4799709u);r4=p;}
r6=15u;
{u32 x=8067240u,p=r4-4;ST(u32,4,p,x,4799716u);r4=p;}
r1=(44u+r4);
ST(u8,1,(104u+r5),((r3>>0)&255u),4799725u);
ST(u8,1,(130u+r5),((r3>>0)&255u),4799728u);
ST(u32,4,(116u+r5),10001u,4799734u);
ST(u32,4,(68u+r4),r6,4799741u);
ST(u32,4,(64u+r4),0u,4799745u);
ST(u8,1,(48u+r4),0u,4799753u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4799763u,4799758u);r4=p;pc=t;goto out;}
L493d13:steps+=8;
ST(u8,1,(72u+r4),7u,4799763u);
r1=LD(u32,4,(8546708u),4799768u);
r1=LD(u32,4,(1588u+r1),4799774u);
r2=LD(u32,4,(0u+r1),4799780u);
r2=LD(u32,4,(60u+r2),4799782u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799789u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4799792u,4799790u);r4=p;pc=t;goto out;}
L493d30:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),zf,4799794u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4799799u);
{u32 x=LD(u32,4,(60u+r4),4799803u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L493d4e;
L493d41:steps+=3;
r0=LD(u32,4,(40u+r4),4799809u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799813u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4799819u,4799814u);r4=p;pc=t;goto out;}
L493d4b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L493d4e:steps+=5;
{u32 x=LD(u8,1,(27u+r4),4799822u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,4799827u);
ST(u32,4,(56u+r4),0u,4799831u);
ST(u8,1,(40u+r4),0u,4799839u);
if(zf)goto L493d73;
L493d66:steps+=3;
r1=LD(u32,4,(8546708u),4799846u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4799852u);r4=p;}
{u32 t=5548528u,p=r4-4;ST(u32,4,p,4799859u,4799854u);r4=p;pc=t;goto out;}
L493d73:steps+=3;
r1=LD(u32,4,(8546708u),4799859u);
r1=LD(u32,4,(1588u+r1),4799865u);
{u32 t=4935472u,p=r4-4;ST(u32,4,p,4799876u,4799871u);r4=p;pc=t;goto out;}
L493d84:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L493d95;
L493d88:steps+=3;
r1=LD(u32,4,(8546708u),4799880u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4799886u);r4=p;}
{u32 t=5548528u,p=r4-4;ST(u32,4,p,4799893u,4799888u);r4=p;pc=t;goto out;}
L493d95:steps+=3;
r2=LD(u32,4,(8546708u),4799893u);
r0=LD(u32,4,(1588u+r2),4799899u);
{u32 t=6676896u,p=r4-4;ST(u32,4,p,4799910u,4799905u);r4=p;pc=t;goto out;}
L493da6:steps+=7;
r0=LD(u32,4,(8546708u),4799910u);
r1=LD(u32,4,(800u+r0),4799915u);
r2=LD(u32,4,(0u+r1),4799921u);
r0=LD(u32,4,(200u+r5),4799923u);
r2=LD(u32,4,(32u+r2),4799929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799932u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4799935u,4799933u);r4=p;pc=t;goto out;}
L493dbf:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4799935u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4799945u,4799940u);r4=p;pc=t;goto out;}
L493dc9:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4799948u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),8u,4799954u);
if(zf)goto L493dea;
L493dd9:steps+=5;
r1=(176u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4799967u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4799968u);r4=p;}
r1=r3;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4799976u,4799971u);r4=p;pc=t;goto out;}
L493de8:steps+=1;
goto L493dec;
L493dea:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L493dec:steps+=4;
{u32 x=LD(u8,1,(88u+r4),4799980u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),((r3>>0)&255u),4799985u);
ST(u32,4,(196u+r5),r0,4799989u);
if(!zf)goto L493e0a;
L493dfd:steps+=3;
{u32 x=LD(u8,1,(92u+r4),4799997u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8539036u),4800002u);
if(zf)goto L493e10;
L493e0a:steps+=1;
r1=LD(u32,4,(8540132u),4800010u);
L493e10:steps+=10;
ST(u32,4,(176u+r0),r1,4800016u);
r0=LD(u32,4,(196u+r5),4800022u);
ST(u8,1,(90u+r0),((r3>>0)&255u),4800028u);
r1=LD(u32,4,(196u+r5),4800031u);
ST(u8,1,(64u+r1),((r3>>0)&255u),4800037u);
r0=LD(u32,4,(196u+r5),4800040u);
{u32 x=LD(u32,4,(72u+r0),4800046u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4800046u);}
r6=LD(u32,4,(196u+r5),4800049u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4800062u,4800057u);r4=p;pc=t;goto out;}
L493e3e:steps+=7;
r7=LD(u32,4,(196u+r5),4800062u);
r2=LD(u32,4,(0u+r7),4800068u);
r1=LD(u32,4,(176u+r7),4800070u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4800076u);r4=p;}
r6=(40u+r4);
ST(u32,4,(32u+r4),r2,4800082u);
{u32 t=5206032u,p=r4-4;ST(u32,4,p,4800091u,4800086u);r4=p;pc=t;goto out;}
L493e5b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800091u);r4=p;}
r0=LD(u32,4,(32u+r4),4800092u);
r2=LD(u32,4,(156u+r0),4800096u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4800106u,4800104u);r4=p;pc=t;goto out;}
L493e6a:steps+=4;
r0=LD(u32,4,(196u+r5),4800106u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800112u);r4=p;}
r1=(40u+r5);
{u32 t=5345296u,p=r4-4;ST(u32,4,p,4800121u,4800116u);r4=p;pc=t;goto out;}
L493e79:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4800121u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4800131u,4800126u);r4=p;pc=t;goto out;}
L493e83:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4800134u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),9u,4800140u);
if(zf)goto L493ea7;
L493e93:steps+=5;
r1=(176u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4800153u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800154u);r4=p;}
r1=10u;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4800165u,4800160u);r4=p;pc=t;goto out;}
L493ea5:steps+=1;
goto L493ea9;
L493ea7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L493ea9:steps+=5;
ST(u8,1,(72u+r4),((r3>>0)&255u),4800169u);
ST(u32,4,(208u+r5),r0,4800173u);
r1=LD(u32,4,(8540428u),4800179u);
r6=r0;
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4800192u,4800187u);r4=p;pc=t;goto out;}
L493ec0:steps+=7;
r7=LD(u32,4,(208u+r5),4800192u);
r1=LD(u32,4,(0u+r7),4800198u);
ST(u32,4,(28u+r4),r1,4800200u);
r1=LD(u32,4,(176u+r7),4800204u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4800210u);r4=p;}
r6=(40u+r4);
{u32 t=5206032u,p=r4-4;ST(u32,4,p,4800221u,4800216u);r4=p;pc=t;goto out;}
L493edd:steps+=5;
r2=LD(u32,4,(28u+r4),4800221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800225u);r4=p;}
r0=LD(u32,4,(156u+r2),4800226u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4800236u,4800234u);r4=p;pc=t;goto out;}
L493eec:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4800236u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4800246u,4800241u);r4=p;pc=t;goto out;}
L493ef6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4800249u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),10u,4800255u);
if(zf)goto L493f1a;
L493f06:steps+=5;
r1=(176u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4800268u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800269u);r4=p;}
r1=11u;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4800280u,4800275u);r4=p;pc=t;goto out;}
L493f18:steps+=1;
goto L493f1c;
L493f1a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L493f1c:steps+=5;
ST(u8,1,(72u+r4),((r3>>0)&255u),4800284u);
ST(u32,4,(212u+r5),r0,4800288u);
r1=LD(u32,4,(8539500u),4800294u);
r6=r0;
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4800307u,4800302u);r4=p;pc=t;goto out;}
L493f33:steps+=7;
r7=LD(u32,4,(212u+r5),4800307u);
r1=LD(u32,4,(0u+r7),4800313u);
ST(u32,4,(28u+r4),r1,4800315u);
r1=LD(u32,4,(8539500u),4800319u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4800325u);r4=p;}
r6=(40u+r4);
{u32 t=5206032u,p=r4-4;ST(u32,4,p,4800336u,4800331u);r4=p;pc=t;goto out;}
L493f50:steps+=5;
r2=LD(u32,4,(28u+r4),4800336u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800340u);r4=p;}
r0=LD(u32,4,(156u+r2),4800341u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4800351u,4800349u);r4=p;pc=t;goto out;}
L493f5f:steps+=5;
r1=LD(u32,4,(208u+r5),4800351u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4800357u);r4=p;}
r6=(40u+r5);
r1=r6;
{u32 t=5345296u,p=r4-4;ST(u32,4,p,4800368u,4800363u);r4=p;pc=t;goto out;}
L493f70:steps+=4;
r2=LD(u32,4,(212u+r5),4800368u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4800374u);r4=p;}
r1=r6;
{u32 t=5345296u,p=r4-4;ST(u32,4,p,4800382u,4800377u);r4=p;pc=t;goto out;}
L493f7e:steps+=2;
{u32 x=LD(u8,1,(84u+r4),4800382u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L493f9f;
L493f85:steps+=2;
{u32 x=LD(u8,1,(88u+r4),4800389u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L493f9f;
L493f8c:steps+=2;
{u32 x=LD(u8,1,(92u+r4),4800396u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L493f9f;
L493f93:steps+=2;
r0=LD(u32,4,(200u+r5),4800403u);
ST(u8,1,(312u+r0),((r3>>0)&255u),4800409u);
L493f9f:steps+=10;
r0=r5;
r1=LD(u32,4,(64u+r4),4800417u);
ST(u32,4,(0u+X->fs),r1,4800421u);
{u32 x=LD(u32,4,r4,4800428u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4800429u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4800430u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4800431u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4800432u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4800436u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f493fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4800448u:goto L493fc0;
case 4800456u:goto L493fc8;
case 4800463u:goto L493fcf;
case 4800469u:goto L493fd5;
case 4800472u:goto L493fd8;
default:goto out_flags;}
L493fc0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4800448u);r4=p;}
r6=r1;
{u32 t=4800480u,p=r4-4;ST(u32,4,p,4800456u,4800451u);r4=p;pc=t;goto out;}
L493fc8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4800456u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L493fd8;
L493fcf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4800463u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4800469u,4800464u);r4=p;pc=t;goto out;}
L493fd5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L493fd8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4800474u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4800475u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f493fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4800480u:goto L493fe0;
case 4800608u:goto L494060;
case 4800616u:goto L494068;
case 4800629u:goto L494075;
case 4800649u:goto L494089;
case 4800660u:goto L494094;
case 4800670u:goto L49409e;
case 4800679u:goto L4940a7;
case 4800711u:goto L4940c7;
case 4800742u:goto L4940e6;
case 4800749u:goto L4940ed;
case 4800759u:goto L4940f7;
case 4800762u:goto L4940fa;
case 4800785u:goto L494111;
case 4800803u:goto L494123;
default:goto out_flags;}
L493fe0:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4800480u);r4=p;}
{u32 x=7892060u,p=r4-4;ST(u32,4,p,x,4800482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4800487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800493u);r4=p;}
{u32 x=r4,y=(172u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4800500u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4800501u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4800502u);r4=p;}
r0=LD(u32,4,(8474856u),4800503u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800510u);r4=p;}
r0=(188u+r4);
ST(u32,4,(0u+X->fs),r0,4800518u);
r6=r1;
ST(u32,4,(48u+r4),r6,4800526u);
r7=(40u+r6);
ST(u32,4,(0u+r6),8067832u,4800533u);
ST(u32,4,(0u+r7),8067876u,4800539u);
ST(u32,4,(176u+r6),8068160u,4800545u);
ST(u32,4,(180u+r6),8068192u,4800555u);
ST(u32,4,(184u+r6),8068208u,4800565u);
ST(u32,4,(188u+r6),8068216u,4800575u);
ST(u32,4,(196u+r4),1u,4800585u);
r1=LD(u32,4,(216u+r6),4800596u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494068;
L494060:steps+=4;
r0=LD(u32,4,(0u+r1),4800608u);
r2=LD(u32,4,(0u+r0),4800610u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4800612u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4800616u,4800614u);r4=p;pc=t;goto out;}
L494068:steps+=3;
r0=LD(u32,4,(8546708u),4800616u);
{u32 x=LD(u8,1,(833u+r0),4800621u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L494089;
L494075:steps+=8;
r2=LD(u32,4,(0u+r6),4800629u);
r2=LD(u32,4,(32u+r2),4800631u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4800634u);r4=p;}
{u32 x=8042412u,p=r4-4;ST(u32,4,p,x,4800635u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800644u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4800649u,4800647u);r4=p;pc=t;goto out;}
L494089:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4800649u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4800651u);r4=p;}
r1=r7;
{u32 t=5345056u,p=r4-4;ST(u32,4,p,4800660u,4800655u);r4=p;pc=t;goto out;}
L494094:steps+=3;
r1=LD(u32,4,(192u+r6),4800660u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4940a7;
L49409e:steps+=4;
r0=LD(u32,4,(0u+r1),4800670u);
r2=LD(u32,4,(8u+r0),4800672u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4800675u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4800679u,4800677u);r4=p;pc=t;goto out;}
L4940a7:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4800679u);r4=p;}
{u32 x=8067240u,p=r4-4;ST(u32,4,p,x,4800681u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4800690u);
ST(u32,4,(48u+r4),r3,4800698u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4800702u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4800711u,4800706u);r4=p;pc=t;goto out;}
L4940c7:steps+=8;
ST(u8,1,(196u+r4),2u,4800711u);
r0=LD(u32,4,(8546708u),4800719u);
r1=LD(u32,4,(1588u+r0),4800724u);
r2=LD(u32,4,(0u+r1),4800730u);
r2=LD(u32,4,(24u+r2),4800732u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800739u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4800742u,4800740u);r4=p;pc=t;goto out;}
L4940e6:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4800742u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4940fa;
L4940ed:steps+=3;
r0=LD(u32,4,(24u+r4),4800749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800753u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4800759u,4800754u);r4=p;pc=t;goto out;}
L4940f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4940fa:steps+=5;
r1=r7;
ST(u32,4,(44u+r4),15u,4800764u);
ST(u32,4,(40u+r4),r3,4800772u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4800776u);
{u32 t=5355728u,p=r4-4;ST(u32,4,p,4800785u,4800780u);r4=p;pc=t;goto out;}
L494111:steps+=3;
r1=r6;
ST(u32,4,(196u+r4),4294967295u,4800787u);
{u32 t=7119280u,p=r4-4;ST(u32,4,p,4800803u,4800798u);r4=p;pc=t;goto out;}
L494123:steps+=8;
r1=LD(u32,4,(188u+r4),4800803u);
ST(u32,4,(0u+X->fs),r1,4800810u);
{u32 x=LD(u32,4,r4,4800817u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4800818u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4800819u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4800820u);r4+=4;r3=x;}
{u32 x=r4,y=(184u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4800827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f494140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4800832u:goto L494140;
case 4800850u:goto L494152;
case 4800868u:goto L494164;
case 4800883u:goto L494173;
case 4800901u:goto L494185;
default:goto out_flags;}
L494140:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4800832u);r4=p;}
r6=r1;
r1=LD(u32,4,(208u+r6),4800835u);
r0=LD(u32,4,(0u+r1),4800841u);
r2=LD(u32,4,(124u+r0),4800843u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4800846u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4800850u,4800848u);r4=p;pc=t;goto out;}
L494152:steps+=5;
r1=LD(u32,4,(208u+r6),4800850u);
r0=LD(u32,4,(0u+r1),4800856u);
r2=LD(u32,4,(148u+r0),4800858u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4800864u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4800868u,4800866u);r4=p;pc=t;goto out;}
L494164:steps+=5;
r1=LD(u32,4,(212u+r6),4800868u);
r0=LD(u32,4,(0u+r1),4800874u);
r2=LD(u32,4,(124u+r0),4800876u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4800879u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4800883u,4800881u);r4=p;pc=t;goto out;}
L494173:steps+=5;
r1=LD(u32,4,(212u+r6),4800883u);
r0=LD(u32,4,(0u+r1),4800889u);
r2=LD(u32,4,(148u+r0),4800891u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4800897u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4800901u,4800899u);r4=p;pc=t;goto out;}
L494185:steps+=2;
{u32 x=LD(u32,4,r4,4800901u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4800902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f494190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4800912u:goto L494190;
case 4800938u:goto L4941aa;
default:goto out_flags;}
L494190:steps+=7;
r0=LD(u32,4,(4u+r4),4800912u);
r1=LD(u32,4,(200u+r1),4800916u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4800922u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4800924u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4800926u);r4=p;}
{u32 x=r1,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4800938u,4800933u);r4=p;pc=t;goto out;}
L4941aa:steps+=1;
{pc=LD(u32,4,r4,4800938u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4941b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4800944u:goto L4941b0;
case 4800980u:goto L4941d4;
case 4801019u:goto L4941fb;
default:goto out_flags;}
L4941b0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4800944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4800950u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4800950u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4800955u);r4=p;}
r6=r1;
r1=LD(u32,4,(204u+r6),4800958u);
r0=LD(u32,4,(0u+r1),4800964u);
r2=LD(u32,4,(280u+r0),4800966u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4800975u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4800975u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4800980u,4800978u);r4=p;pc=t;goto out;}
L4941d4:steps+=11;
r0=LD(u32,4,(200u+r6),4800980u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4800986u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4800986u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(204u+r6),4800988u);
r2=LD(u32,4,(152u+r2),4800994u);
r1=(136u+r0);
r0=LD(u32,4,(0u+r1),4801006u);
r0=LD(u32,4,(0u+r0),4801008u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4801013u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4801013u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4801016u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4801019u,4801017u);r4=p;pc=t;goto out;}
L4941fb:steps+=4;
{u32 x=LD(u32,4,r4,4801019u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4801022u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4801023u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f494200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4801024u:goto L494200;
case 4801070u:goto L49422e;
default:goto out_flags;}
L494200:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=4801024u;if(X->exec(X->cpu,4,70171183851288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4801024u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
r2=LD(u32,4,(40u+r0),4801032u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4801035u;if(X->exec(X->cpu,5,66048007078136ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4801035u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(164u+r2),4801041u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4801047u);r4=p;}
r6=LD(u32,4,(100u+r0),4801048u);
r1=(40u+r0);
ST(u8,1,(228u+r0),1u,4801054u);
r0=LD(u32,4,(88u+r0),4801061u);
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4801066u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4801067u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4801070u,4801068u);r4=p;pc=t;goto out;}
L49422e:steps+=2;
{u32 x=LD(u32,4,r4,4801070u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4801071u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f494230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4801072u:goto L494230;
case 4801101u:goto L49424d;
case 4801122u:goto L494262;
case 4801151u:goto L49427f;
case 4801166u:goto L49428e;
case 4801181u:goto L49429d;
case 4801199u:goto L4942af;
case 4801214u:goto L4942be;
case 4801232u:goto L4942d0;
case 4801236u:goto L4942d4;
case 4801251u:goto L4942e3;
case 4801266u:goto L4942f2;
case 4801284u:goto L494304;
case 4801299u:goto L494313;
case 4801317u:goto L494325;
default:goto out_flags;}
L494230:steps+=10;
r2=LD(u32,4,(8u+r4),4801072u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4801076u);r4=p;}
r6=r1;
r1=LD(u32,4,(200u+r6),4801079u);
r0=LD(u32,4,(0u+r1),4801085u);
r0=LD(u32,4,(292u+r0),4801087u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4801093u);r4=p;}
r2=LD(u32,4,(12u+r4),4801094u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4801098u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4801101u,4801099u);r4=p;pc=t;goto out;}
L49424d:steps+=5;
r0=LD(u32,4,(200u+r6),4801101u);
r2=LD(u32,4,(160u+r0),4801107u);
{u32 x=r0,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4942d4;
L494262:steps+=11;
r1=LD(u32,4,(8u+r0),4801122u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4801132u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4801132u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4942d4;
L49427f:steps+=5;
r1=LD(u32,4,(204u+r6),4801151u);
r2=LD(u32,4,(0u+r1),4801157u);
r0=LD(u32,4,(124u+r2),4801159u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4801162u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4801166u,4801164u);r4=p;pc=t;goto out;}
L49428e:steps+=5;
r1=LD(u32,4,(208u+r6),4801166u);
r2=LD(u32,4,(0u+r1),4801172u);
r0=LD(u32,4,(124u+r2),4801174u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4801177u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4801181u,4801179u);r4=p;pc=t;goto out;}
L49429d:steps+=5;
r1=LD(u32,4,(208u+r6),4801181u);
r2=LD(u32,4,(0u+r1),4801187u);
r0=LD(u32,4,(148u+r2),4801189u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4801195u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4801199u,4801197u);r4=p;pc=t;goto out;}
L4942af:steps+=5;
r1=LD(u32,4,(212u+r6),4801199u);
r2=LD(u32,4,(0u+r1),4801205u);
r0=LD(u32,4,(124u+r2),4801207u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4801210u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4801214u,4801212u);r4=p;pc=t;goto out;}
L4942be:steps+=5;
r1=LD(u32,4,(212u+r6),4801214u);
r2=LD(u32,4,(0u+r1),4801220u);
r0=LD(u32,4,(148u+r2),4801222u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4801228u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4801232u,4801230u);r4=p;pc=t;goto out;}
L4942d0:steps+=2;
{u32 x=LD(u32,4,r4,4801232u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4801233u);r4+=12;goto out;}
L4942d4:steps+=5;
r1=LD(u32,4,(204u+r6),4801236u);
r2=LD(u32,4,(0u+r1),4801242u);
r0=LD(u32,4,(124u+r2),4801244u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4801247u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4801251u,4801249u);r4=p;pc=t;goto out;}
L4942e3:steps+=5;
r1=LD(u32,4,(208u+r6),4801251u);
r2=LD(u32,4,(0u+r1),4801257u);
r0=LD(u32,4,(124u+r2),4801259u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4801262u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4801266u,4801264u);r4=p;pc=t;goto out;}
L4942f2:steps+=5;
r1=LD(u32,4,(208u+r6),4801266u);
r2=LD(u32,4,(0u+r1),4801272u);
r0=LD(u32,4,(148u+r2),4801274u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4801280u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4801284u,4801282u);r4=p;pc=t;goto out;}
L494304:steps+=5;
r1=LD(u32,4,(212u+r6),4801284u);
r2=LD(u32,4,(0u+r1),4801290u);
r0=LD(u32,4,(124u+r2),4801292u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4801295u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4801299u,4801297u);r4=p;pc=t;goto out;}
L494313:steps+=5;
r1=LD(u32,4,(212u+r6),4801299u);
r2=LD(u32,4,(0u+r1),4801305u);
r0=LD(u32,4,(148u+r2),4801307u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4801313u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4801317u,4801315u);r4=p;pc=t;goto out;}
L494325:steps+=2;
{u32 x=LD(u32,4,r4,4801317u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4801318u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f494330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4801328u:goto L494330;
case 4801352u:goto L494348;
case 4801359u:goto L49434f;
default:goto out_flags;}
L494330:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4801328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4801334u);r4=p;}
r2=LD(u32,4,(8u+r5),4801335u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4801338u);r4=p;}
r6=r1;
r1=LD(u32,4,(192u+r6),4801341u);
{u32 t=7029312u,p=r4-4;ST(u32,4,p,4801352u,4801347u);r4=p;pc=t;goto out;}
L494348:steps+=2;
r1=r6;
{u32 t=4801920u,p=r4-4;ST(u32,4,p,4801359u,4801354u);r4=p;pc=t;goto out;}
L49434f:steps+=4;
{u32 x=LD(u32,4,r4,4801359u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4801362u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4801363u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f494380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4801408u:goto L494380;
case 4801434u:goto L49439a;
case 4801463u:goto L4943b7;
case 4801472u:goto L4943c0;
case 4801480u:goto L4943c8;
case 4801488u:goto L4943d0;
case 4801496u:goto L4943d8;
case 4801503u:goto L4943df;
case 4801520u:goto L4943f0;
case 4801536u:goto L494400;
case 4801552u:goto L494410;
default:goto out_flags;}
L494380:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4801408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4801420u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4801421u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(188u+r6),4801424u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4801431u);r4=p;}
if(!zf)goto L4943f0;
L49439a:steps+=10;
r0=LD(u32,4,(16u+r5),4801434u);
r1=LD(u32,4,(12u+r5),4801437u);
r3=LD(u32,4,(8u+r5),4801440u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4801443u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4801444u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4801445u);r4=p;}
{u32 x=8039612u,p=r4-4;ST(u32,4,p,x,4801446u);r4=p;}
r1=(4294967256u+r6);
r7=(32u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,4801463u,4801458u);r4=p;pc=t;goto out;}
L4943b7:steps+=2;
{u32 x=LD(u8,1,(191u+r6),4801463u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4943f0;
L4943c0:steps+=2;
{u32 x=r3,y=(410u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4943f0;
L4943c8:steps+=3;
r0=LD(u32,4,(12u+r5),4801480u);
{u32 x=r0,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4943f0;
L4943d0:steps+=2;
{u32 x=r3,y=(730u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4943f0;
L4943d8:steps+=2;
{u32 x=r0,y=(344u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4943f0;
L4943df:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(196u+r6),4801505u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(196u+r6),r2,4801514u);
L4943f0:steps+=6;
{u32 x=LD(u32,4,r4,4801520u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4801521u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4801522u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4801525u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4801526u);r4+=16;goto out;}
L494400:steps+=1;
{pc=LD(u32,4,r4,4801536u);r4+=16;goto out;}
L494410:steps+=1;
{pc=LD(u32,4,r4,4801552u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f494420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4801568u:goto L494420;
case 4801590u:goto L494436;
case 4801607u:goto L494447;
case 4801609u:goto L494449;
case 4801612u:goto L49444c;
case 4801615u:goto L49444f;
case 4801617u:goto L494451;
case 4801619u:goto L494453;
default:goto out_flags;}
L494420:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4801568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(188u+r1),4801580u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4801587u);r4=p;}
if(!zf)goto L49444f;
L494436:steps+=8;
r0=LD(u32,4,(12u+r5),4801590u);
r2=LD(u32,4,(8u+r5),4801593u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4801596u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4801597u);r4=p;}
{u32 x=8039588u,p=r4-4;ST(u32,4,p,x,4801598u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(20u+r4);
{u32 t=4256944u,p=r4-4;ST(u32,4,p,4801615u,4801610u);r4=p;pc=t;goto out;}
L494447:steps+=1;
if(zf){pc=4801645u;goto out_flags;}
L494449:steps+=2;
{u32 x=((r0>>0)&255u),y=(232u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=4801611u;X->fault=2;goto fault;
L49444c:steps+=2;
r0=(r0&4294967040u)|((((u32)(247u))<<0)&255u);
{u32 t=LD(u32,4,(4294967179u+r6),4801614u),p=r4-4;ST(u32,4,p,4801617u,4801614u);r4=p;pc=t;goto out;}
L49444f:steps+=3;
{u32 x=LD(u32,4,r4,4801615u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4801618u);r4+=4;r5=x;}
goto L494453;
L494451:steps+=1;
X->fpc=4801617u;X->fault=2;goto fault;
L494453:steps+=1;
{pc=LD(u32,4,r4,4801619u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f494460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4801632u:goto L494460;
case 4801645u:goto L49446d;
case 4801651u:goto L494473;
case 4801666u:goto L494482;
case 4801681u:goto L494491;
case 4801699u:goto L4944a3;
case 4801714u:goto L4944b2;
case 4801732u:goto L4944c4;
default:goto out_flags;}
L494460:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4801632u);r4=p;}
r6=r1;
r1=LD(u32,4,(200u+r6),4801635u);
r0=LD(u32,4,(0u+r1),4801641u);
r2=LD(u32,4,(320u+r0),4801643u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4801651u,4801649u);r4=p;pc=t;goto out;}
L49446d:steps+=7;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),4801646u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4801646u);}
{u32 x=((r3>>8)&255u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4801650u;if(X->exec(X->cpu,10,66821101243534ull,296352743424ull,0ull)){X->fault=3;*X->steps=steps;return 4801650u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(2085653249u+r3),4801656u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2085653249u+r3),z,4801656u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4801662u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4801666u,4801664u);r4=p;pc=t;goto out;}
L494473:steps+=5;
r1=LD(u32,4,(204u+r6),4801651u);
r0=LD(u32,4,(0u+r1),4801657u);
r2=LD(u32,4,(124u+r0),4801659u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4801662u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4801666u,4801664u);r4=p;pc=t;goto out;}
L494482:steps+=5;
r1=LD(u32,4,(208u+r6),4801666u);
r0=LD(u32,4,(0u+r1),4801672u);
r2=LD(u32,4,(124u+r0),4801674u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4801677u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4801681u,4801679u);r4=p;pc=t;goto out;}
L494491:steps+=5;
r1=LD(u32,4,(208u+r6),4801681u);
r0=LD(u32,4,(0u+r1),4801687u);
r2=LD(u32,4,(148u+r0),4801689u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4801695u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4801699u,4801697u);r4=p;pc=t;goto out;}
L4944a3:steps+=5;
r1=LD(u32,4,(212u+r6),4801699u);
r0=LD(u32,4,(0u+r1),4801705u);
r2=LD(u32,4,(124u+r0),4801707u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4801710u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4801714u,4801712u);r4=p;pc=t;goto out;}
L4944b2:steps+=5;
r1=LD(u32,4,(212u+r6),4801714u);
r0=LD(u32,4,(0u+r1),4801720u);
r2=LD(u32,4,(148u+r0),4801722u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4801728u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4801732u,4801730u);r4=p;pc=t;goto out;}
L4944c4:steps+=2;
{u32 x=LD(u32,4,r4,4801732u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4801733u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4944d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4801744u:goto L4944d0;
case 4801771u:goto L4944eb;
case 4801786u:goto L4944fa;
case 4801795u:goto L494503;
case 4801804u:goto L49450c;
case 4801811u:goto L494513;
case 4801813u:goto L494515;
case 4801822u:goto L49451e;
case 4801845u:goto L494535;
case 4801849u:goto L494539;
case 4801855u:goto L49453f;
case 4801909u:goto L494575;
default:goto out_flags;}
L4944d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4801744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4801756u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4801757u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4801758u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(48u+r7),4801761u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L494575;
L4944eb:steps+=4;
r0=LD(u32,4,(8546708u),4801771u);
r0=LD(u32,4,(2088u+r0),4801776u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49451e;
L4944fa:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4801786u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494513;
L494503:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4801795u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494513;
L49450c:steps+=2;
r0=1u;
goto L494515;
L494513:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L494515:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L494575;
L49451e:steps+=7;
r1=LD(u32,4,(20u+r7),4801822u);
r2=LD(u32,4,(0u+r1),4801825u);
r6=LD(u32,4,(12u+r5),4801827u);
r0=LD(u32,4,(332u+r2),4801830u);
r3=LD(u32,4,(212u+r1),4801836u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4801842u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4801845u,4801843u);r4=p;pc=t;goto out;}
L494535:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49453f;
L494539:steps+=2;
{u32 x=LD(u8,1,(51u+r7),4801849u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494575;
L49453f:steps+=14;
r2=LD(u32,4,(8547524u),4801855u);
r0=LD(u32,4,(120u+r2),4801861u);
r2=LD(u32,4,(8u+r0),4801864u);
ST(u32,4,(0u+r2),4u,4801867u);
ST(u32,4,(8u+r2),r6,4801873u);
{u32 x=LD(u32,4,(8u+r0),4801876u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4801876u);}
r0=LD(u32,4,(4294967116u+r7),4801880u);
r0=LD(u32,4,(32u+r0),4801886u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4801889u);r4=p;}
r1=(4294967116u+r7);
{u32 x=8039888u,p=r4-4;ST(u32,4,p,x,4801897u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4801906u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4801909u,4801907u);r4=p;pc=t;goto out;}
L494575:steps+=6;
{u32 x=LD(u32,4,r4,4801909u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4801910u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4801911u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4801914u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4801915u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f494580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4801920u:goto L494580;
case 4802006u:goto L4945d6;
case 4802029u:goto L4945ed;
case 4802049u:goto L494601;
case 4802059u:goto L49460b;
case 4802062u:goto L49460e;
case 4802099u:goto L494633;
case 4802109u:goto L49463d;
case 4802128u:goto L494650;
case 4802166u:goto L494676;
case 4802193u:goto L494691;
case 4802216u:goto L4946a8;
case 4802226u:goto L4946b2;
case 4802229u:goto L4946b5;
case 4802272u:goto L4946e0;
case 4802282u:goto L4946ea;
case 4802292u:goto L4946f4;
case 4802302u:goto L4946fe;
case 4802321u:goto L494711;
case 4802377u:goto L494749;
case 4802395u:goto L49475b;
case 4802401u:goto L494761;
case 4802430u:goto L49477e;
case 4802454u:goto L494796;
case 4802477u:goto L4947ad;
case 4802499u:goto L4947c3;
case 4802532u:goto L4947e4;
default:goto out_flags;}
L494580:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4801920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4801926u);r4=p;}
{u32 x=7809568u,p=r4-4;ST(u32,4,p,x,4801928u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4801933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4801939u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4801946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4801947u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4801948u);r4=p;}
r0=LD(u32,4,(8474856u),4801949u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4801956u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4801964u);
r6=r1;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4801972u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8067436u,p=r4-4;ST(u32,4,p,x,4801976u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),15u,4801985u);
ST(u32,4,(104u+r4),r3,4801993u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4801997u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4802006u,4802001u);r4=p;pc=t;goto out;}
L4945d6:steps+=5;
r0=(76u+r4);
ST(u32,4,(192u+r4),r3,4802010u);
r1=LD(u32,4,(192u+r6),4802017u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802023u);r4=p;}
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4802029u,4802024u);r4=p;pc=t;goto out;}
L4945ed:steps+=4;
ST(u32,4,(192u+r4),4294967295u,4802029u);
{u32 x=LD(u32,4,(100u+r4),4802040u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L49460e;
L494601:steps+=3;
r1=LD(u32,4,(80u+r4),4802049u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4802053u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4802059u,4802054u);r4=p;pc=t;goto out;}
L49460b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49460e:steps+=10;
r2=LD(u32,4,(196u+r6),4802062u);
r0=LD(u32,4,(0u+r2),4802068u);
ST(u32,4,(100u+r4),15u,4802070u);
ST(u32,4,(96u+r4),r3,4802078u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4802082u);
r2=LD(u32,4,(0u+r7),4802086u);
ST(u32,4,(68u+r4),r0,4802088u);
r0=LD(u32,4,(120u+r2),4802092u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4802099u,4802097u);r4=p;pc=t;goto out;}
L494633:steps+=5;
r2=LD(u32,4,(0u+r7),4802099u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802101u);r4=p;}
r0=LD(u32,4,(116u+r2),4802102u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4802109u,4802107u);r4=p;pc=t;goto out;}
L49463d:steps+=5;
r2=LD(u32,4,(72u+r4),4802109u);
r1=LD(u32,4,(196u+r6),4802113u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802119u);r4=p;}
r0=LD(u32,4,(164u+r2),4802120u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4802128u,4802126u);r4=p;pc=t;goto out;}
L494650:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4802128u);r4=p;}
{u32 x=8067452u,p=r4-4;ST(u32,4,p,x,4802130u);r4=p;}
r1=(112u+r4);
ST(u32,4,(136u+r4),15u,4802139u);
ST(u32,4,(132u+r4),r3,4802150u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4802157u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4802166u,4802161u);r4=p;pc=t;goto out;}
L494676:steps+=5;
r1=(104u+r4);
ST(u32,4,(192u+r4),1u,4802170u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4802181u);r4=p;}
r1=LD(u32,4,(192u+r6),4802182u);
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4802193u,4802188u);r4=p;pc=t;goto out;}
L494691:steps+=4;
ST(u32,4,(192u+r4),4294967295u,4802193u);
{u32 x=LD(u32,4,(128u+r4),4802204u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L4946b5;
L4946a8:steps+=3;
r2=LD(u32,4,(108u+r4),4802216u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4802220u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4802226u,4802221u);r4=p;pc=t;goto out;}
L4946b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4946b5:steps+=10;
r0=LD(u32,4,(200u+r6),4802229u);
r1=LD(u32,4,(0u+r0),4802235u);
ST(u32,4,(128u+r4),15u,4802237u);
ST(u32,4,(124u+r4),r3,4802248u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4802252u);
r2=LD(u32,4,(0u+r7),4802256u);
r0=LD(u32,4,(128u+r2),4802258u);
ST(u32,4,(68u+r4),r1,4802264u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4802272u,4802270u);r4=p;pc=t;goto out;}
L4946e0:steps+=5;
r2=LD(u32,4,(0u+r7),4802272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802274u);r4=p;}
r0=LD(u32,4,(124u+r2),4802275u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4802282u,4802280u);r4=p;pc=t;goto out;}
L4946ea:steps+=5;
r2=LD(u32,4,(0u+r7),4802282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802284u);r4=p;}
r0=LD(u32,4,(120u+r2),4802285u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4802292u,4802290u);r4=p;pc=t;goto out;}
L4946f4:steps+=5;
r2=LD(u32,4,(0u+r7),4802292u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802294u);r4=p;}
r0=LD(u32,4,(116u+r2),4802295u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4802302u,4802300u);r4=p;pc=t;goto out;}
L4946fe:steps+=5;
r2=LD(u32,4,(80u+r4),4802302u);
r1=LD(u32,4,(200u+r6),4802306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802312u);r4=p;}
r0=LD(u32,4,(160u+r2),4802313u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4802321u,4802319u);r4=p;pc=t;goto out;}
L494711:steps+=14;
r0=LD(u32,4,(200u+r6),4802321u);
r7=LD(u32,4,(56u+r0),4802327u);
r1=LD(u32,4,(60u+r0),4802330u);
{u32 x=r0,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,4802340u);
ST(u32,4,(4u+r0),r3,4802342u);
ST(u32,4,(8u+r0),r7,4802345u);
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r0),r1,4802351u);
r1=LD(u32,4,(8540428u),4802354u);
r7=LD(u32,4,(204u+r6),4802360u);
r3=LD(u32,4,(200u+r6),4802366u);
{u32 t=5206000u,p=r4-4;ST(u32,4,p,4802377u,4802372u);r4=p;pc=t;goto out;}
L494749:steps+=6;
r2=LD(u32,4,(60u+r3),4802377u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(8539584u),4802384u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4802389u);r4=p;}
{u32 t=5205968u,p=r4-4;ST(u32,4,p,4802395u,4802390u);r4=p;pc=t;goto out;}
L49475b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802395u);r4=p;}
{u32 t=5206000u,p=r4-4;ST(u32,4,p,4802401u,4802396u);r4=p;pc=t;goto out;}
L494761:steps+=11;
{u32 x=r0,y=(LD(u32,4,(52u+r3),4802401u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802404u);r4=p;}
r0=r3;
r1=LD(u32,4,(56u+r0),4802407u);
r2=LD(u32,4,(48u+r0),4802410u);
r0=(5u+r1+(r2<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802417u);r4=p;}
r0=LD(u32,4,(0u+r7),4802418u);
r2=LD(u32,4,(160u+r0),4802420u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4802430u,4802428u);r4=p;pc=t;goto out;}
L49477e:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4802430u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4802430u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(204u+r6),4802432u);
r0=LD(u32,4,(0u+r1),4802438u);
r2=LD(u32,4,(280u+r0),4802440u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4802449u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4802449u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4802454u,4802452u);r4=p;pc=t;goto out;}
L494796:steps+=4;
r1=LD(u32,4,(8540428u),4802454u);
r7=LD(u32,4,(208u+r6),4802460u);
r3=LD(u32,4,(204u+r6),4802466u);
{u32 t=5206000u,p=r4-4;ST(u32,4,p,4802477u,4802472u);r4=p;pc=t;goto out;}
L4947ad:steps+=9;
r1=LD(u32,4,(52u+r3),4802477u);
r2=LD(u32,4,(48u+r3),4802480u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(0u+r7),4802485u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4802487u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4802488u);r4=p;}
r1=r7;
r0=LD(u32,4,(164u+r0),4802491u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4802499u,4802497u);r4=p;pc=t;goto out;}
L4947c3:steps+=10;
r1=LD(u32,4,(212u+r6),4802499u);
r6=LD(u32,4,(204u+r6),4802505u);
r0=LD(u32,4,(60u+r6),4802511u);
{u32 x=r0,y=(LD(u32,4,(52u+r6),4802514u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),4802517u);
r2=LD(u32,4,(164u+r2),4802519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802525u);r4=p;}
r0=LD(u32,4,(48u+r6),4802526u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802529u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4802532u,4802530u);r4=p;pc=t;goto out;}
L4947e4:steps+=9;
r1=LD(u32,4,(184u+r4),4802532u);
ST(u32,4,(0u+X->fs),r1,4802539u);
{u32 x=LD(u32,4,r4,4802546u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4802547u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4802548u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4802549u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4802552u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4802553u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f494800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4802560u:goto L494800;
default:goto out_flags;}
L494800:steps+=6;
r1=LD(u32,4,(8546708u),4802560u);
r0=LD(u32,4,(0u+r1),4802566u);
r2=LD(u32,4,(8540016u),4802568u);
r0=LD(u32,4,(216u+r0),4802574u);
ST(u32,4,(4u+r4),r2,4802580u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f494820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4802592u:goto L494820;
case 4802648u:goto L494858;
case 4802650u:goto L49485a;
case 4802666u:goto L49486a;
case 4802678u:goto L494876;
case 4802691u:goto L494883;
case 4802697u:goto L494889;
case 4802704u:goto L494890;
case 4802708u:goto L494894;
case 4802722u:goto L4948a2;
case 4802749u:goto L4948bd;
case 4802758u:goto L4948c6;
case 4802799u:goto L4948ef;
case 4802803u:goto L4948f3;
case 4802812u:goto L4948fc;
case 4802817u:goto L494901;
case 4802833u:goto L494911;
case 4802847u:goto L49491f;
case 4802857u:goto L494929;
case 4802864u:goto L494930;
case 4802869u:goto L494935;
case 4802905u:goto L494959;
case 4802925u:goto L49496d;
case 4802936u:goto L494978;
case 4802953u:goto L494989;
case 4802964u:goto L494994;
case 4802979u:goto L4949a3;
case 4802995u:goto L4949b3;
case 4803027u:goto L4949d3;
default:goto out_flags;}
L494820:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4802592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4802598u);r4=p;}
{u32 x=7948280u,p=r4-4;ST(u32,4,p,x,4802600u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4802605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802611u);r4=p;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4802615u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4802616u);r4=p;}
r0=LD(u32,4,(8474856u),4802617u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802624u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,4802629u);
r7=r1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r7),4802637u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4949d3;
L494858:steps+=4;
r1=LD(u32,4,(20u+r7),4802648u);
r0=LD(u32,4,(8u+r5),4802651u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),4802654u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49496d;
goto L49486a;
L49485a:steps+=8;
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(0u+r3),4802653u),y=(((r3>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,4802653u);}
{u32 x=LD(u32,4,(251658240u+r0),4802655u),y=(66437u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(251658240u+r0),z,4802655u);}
{u32 x=LD(u8,1,(2491583249u+r3),4802665u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2491583249u+r3),z,4802665u);}
{u32 x=LD(u8,1,(0u+r0),4802671u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4802671u);}
{u32 x=LD(u8,1,(1u+r2),4802673u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1u+r2),z,4802673u);}
{u32 t=r0,p=r4-4;ST(u32,4,p,4802678u,4802676u);r4=p;pc=t;goto out;}
L49486a:steps+=4;
r2=LD(u32,4,(0u+r1),4802666u);
r0=LD(u32,4,(148u+r2),4802668u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4802674u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4802678u,4802676u);r4=p;pc=t;goto out;}
L494876:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(54u+r7),4802678u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8546708u),4802683u);
if(!zf)goto L4948fc;
L494883:steps+=2;
{u32 x=LD(u8,1,(55u+r7),4802691u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4948ef;
L494889:steps+=2;
r1=r6;
{u32 t=4519296u,p=r4-4;ST(u32,4,p,4802704u,4802699u);r4=p;pc=t;goto out;}
L494890:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4948ef;
L494894:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4802708u);r4=p;}
r1=(44u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4802722u,4802717u);r4=p;pc=t;goto out;}
L4948a2:steps+=5;
r1=(40u+r4);
ST(u32,4,(128u+r4),0u,4802726u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4802737u);r4=p;}
r1=LD(u32,4,(8546708u),4802738u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4802749u,4802744u);r4=p;pc=t;goto out;}
L4948bd:steps+=2;
r1=(40u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4802758u,4802753u);r4=p;pc=t;goto out;}
L4948c6:steps+=11;
r0=LD(u32,4,(8546708u),4802758u);
ST(u32,4,(2200u+r0),4524176u,4802763u);
ST(u32,4,(2196u+r0),r0,4802773u);
r1=LD(u32,4,(120u+r4),4802779u);
ST(u32,4,(0u+X->fs),r1,4802783u);
{u32 x=LD(u32,4,r4,4802790u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4802791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4802792u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4802795u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4802796u);r4+=8;goto out;}
L4948ef:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4948fc;
L4948f3:steps+=2;
{u32 x=LD(u8,1,(55u+r7),4802803u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4949d3;
L4948fc:steps+=1;
{u32 t=4473952u,p=r4-4;ST(u32,4,p,4802817u,4802812u);r4=p;pc=t;goto out;}
L494901:steps+=4;
r1=LD(u32,4,(8546708u),4802817u);
r0=LD(u32,4,(1988u+r1),4802823u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49491f;
L494911:steps+=5;
r1=LD(u32,4,(800u+r1),4802833u);
r2=LD(u32,4,(0u+r1),4802839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4802841u);r4=p;}
r0=LD(u32,4,(32u+r2),4802842u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4802847u,4802845u);r4=p;pc=t;goto out;}
L49491f:steps+=2;
{u32 x=LD(u8,1,(55u+r7),4802847u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4949d3;
L494929:steps+=3;
r0=LD(u32,4,(40u+r7),4802857u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494935;
L494930:steps+=1;
{u32 t=5407696u,p=r4-4;ST(u32,4,p,4802869u,4802864u);r4=p;pc=t;goto out;}
L494935:steps+=10;
r1=LD(u32,4,(8546708u),4802869u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4802875u;if(X->exec(X->cpu,4,70171183665020ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4802875u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(884u+r1),4802881u);
r2=LD(u32,4,(0u+r1),4802887u);
r0=LD(u32,4,(84u+r2),4802889u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4802892u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4802894u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4802895u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4802895u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=140u,p=r4-4;ST(u32,4,p,x,4802898u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4802905u,4802903u);r4=p;pc=t;goto out;}
L494959:steps+=8;
r1=LD(u32,4,(120u+r4),4802905u);
ST(u32,4,(0u+X->fs),r1,4802909u);
{u32 x=LD(u32,4,r4,4802916u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4802917u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4802918u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4802921u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4802922u);r4+=8;goto out;}
L49496d:steps+=3;
r1=LD(u32,4,(32u+r7),4802925u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),4802928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L494989;
L494978:steps+=4;
r1=LD(u32,4,(28u+r7),4802936u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4802939u;if(X->exec(X->cpu,4,66391604461712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4802939u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4802945u;if(X->exec(X->cpu,32,70239903327848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4802945u;}LOAD_REGS;LOAD_FLAGS;
goto L4949a3;
L494989:steps+=3;
r1=LD(u32,4,(36u+r7),4802953u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),4802956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4949d3;
L494994:steps+=3;
r1=LD(u32,4,(28u+r7),4802964u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4802967u;if(X->exec(X->cpu,4,66391604461712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4802967u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4802973u;if(X->exec(X->cpu,18,70239903327848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4802973u;}LOAD_REGS;LOAD_FLAGS;
L4949a3:steps+=5;
r2=LD(u32,4,(0u+r1),4802979u);
r0=LD(u32,4,(280u+r2),4802981u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4802990u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4802990u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4802995u,4802993u);r4=p;pc=t;goto out;}
L4949b3:steps+=10;
r2=LD(u32,4,(8u+r7),4802995u);
r2=LD(u32,4,(0u+r2),4802998u);
r1=(8u+r7);
r7=LD(u32,4,(28u+r7),4803003u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4803006u;if(X->exec(X->cpu,4,68040871903376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803006u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(152u+r7),4803012u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4803021u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803021u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4803024u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4803027u,4803025u);r4=p;pc=t;goto out;}
L4949d3:steps+=8;
r1=LD(u32,4,(120u+r4),4803027u);
ST(u32,4,(0u+X->fs),r1,4803031u);
{u32 x=LD(u32,4,r4,4803038u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4803039u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4803040u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4803043u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4803044u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4949f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4803056u:goto L4949f0;
case 4803095u:goto L494a17;
case 4803138u:goto L494a42;
case 4803145u:goto L494a49;
default:goto out_flags;}
L4949f0:steps+=12;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4803056u);r4=p;}
r6=LD(u32,4,(8u+r4),4803057u);
r0=r1;
r2=LD(u32,4,(180u+r0),4803063u);
r2=LD(u32,4,(0u+r2),4803069u);
r1=(180u+r0);
r0=LD(u32,4,(200u+r0),4803077u);
r0=LD(u32,4,(140u+r0),4803083u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4803089u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4803091u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4803092u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4803095u,4803093u);r4=p;pc=t;goto out;}
L494a17:steps+=2;
{u32 x=LD(u32,4,r4,4803095u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4803096u);r4+=8;goto out;}
L494a42:steps+=2;
r1=r0;
{u32 t=5407776u,p=r4-4;ST(u32,4,p,4803145u,4803140u);r4=p;pc=t;goto out;}
L494a49:steps+=1;
{pc=LD(u32,4,r4,4803145u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f494a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4803152u:goto L494a50;
case 4803177u:goto L494a69;
case 4803197u:goto L494a7d;
case 4803210u:goto L494a8a;
case 4803229u:goto L494a9d;
case 4803234u:goto L494aa2;
case 4803242u:goto L494aaa;
case 4803261u:goto L494abd;
case 4803271u:goto L494ac7;
case 4803285u:goto L494ad5;
case 4803311u:goto L494aef;
case 4803338u:goto L494b0a;
case 4803346u:goto L494b12;
case 4803358u:goto L494b1e;
case 4803366u:goto L494b26;
case 4803383u:goto L494b37;
case 4803392u:goto L494b40;
case 4803405u:goto L494b4d;
case 4803418u:goto L494b5a;
case 4803447u:goto L494b77;
case 4803476u:goto L494b94;
case 4803509u:goto L494bb5;
case 4803511u:goto L494bb7;
case 4803539u:goto L494bd3;
case 4803557u:goto L494be5;
case 4803584u:goto L494c00;
case 4803597u:goto L494c0d;
case 4803603u:goto L494c13;
case 4803620u:goto L494c24;
case 4803635u:goto L494c33;
case 4803650u:goto L494c42;
case 4803659u:goto L494c4b;
case 4803668u:goto L494c54;
case 4803675u:goto L494c5b;
case 4803684u:goto L494c64;
case 4803720u:goto L494c88;
case 4803733u:goto L494c95;
case 4803737u:goto L494c99;
case 4803772u:goto L494cbc;
case 4803780u:goto L494cc4;
case 4803782u:goto L494cc6;
case 4803799u:goto L494cd7;
case 4803824u:goto L494cf0;
default:goto out_flags;}
L494a50:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4803152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4803164u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4803165u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4803166u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),4803169u);
r2=LD(u32,4,(68u+r0),4803171u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4803174u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4803177u,4803175u);r4=p;pc=t;goto out;}
L494a69:steps+=4;
{u32 x=LD(u32,4,(40u+r6),4803177u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r6),z,4803177u);}
{u32 x=LD(u8,1,(191u+r6),4803181u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(40u+r6),4803188u);
if(zf)goto L494c0d;
L494a7d:steps+=2;
{u32 x=LD(u8,1,(192u+r6),4803197u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494c0d;
L494a8a:steps+=3;
r1=LD(u32,4,(8546708u),4803210u);
{u32 x=LD(u8,1,(1234u+r1),4803216u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494c0d;
L494a9d:steps+=1;
{u32 t=4519296u,p=r4-4;ST(u32,4,p,4803234u,4803229u);r4=p;pc=t;goto out;}
L494aa2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L494c0d;
L494aaa:steps+=5;
r0=LD(u32,4,(196u+r6),4803242u);
r7=LD(u32,4,(184u+r6),4803248u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4803254u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4803255u);r4=p;}
{u32 t=7101104u,p=r4-4;ST(u32,4,p,4803261u,4803256u);r4=p;pc=t;goto out;}
L494abd:steps+=3;
r0=LD(u32,4,(204u+r6),4803261u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L494ad5;
L494ac7:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(204u+r6),r0,4803274u);
goto L494c00;
L494ad5:steps+=7;
r1=LD(u32,4,(184u+r6),4803285u);
r2=LD(u32,4,(60u+r1),4803291u);
r1=LD(u32,4,(180u+r6),4803294u);
r0=LD(u32,4,(0u+r1),4803300u);
ST(u32,4,(20u+r4),r2,4803302u);
r2=LD(u32,4,(124u+r0),4803306u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4803311u,4803309u);r4=p;pc=t;goto out;}
L494aef:steps+=7;
r3=r0;
r0=LD(u32,4,(184u+r6),4803313u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(28u+r0),4803321u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,4803324u);
ST(u32,4,(36u+r4),r7,4803328u);
if(((sf^of)|zf))goto L494c00;
L494b0a:steps+=1;
ST(u32,4,(24u+r4),4294967295u,4803338u);
L494b12:steps+=4;
{u32 x=r7,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r7+(r7<<0));
ST(u32,4,(32u+r4),r1,4803352u);
if(((sf^of)|zf))goto L494b26;
L494b1e:steps+=1;
ST(u32,4,(32u+r4),240u,4803358u);
L494b26:steps+=4;
r2=LD(u32,4,(184u+r6),4803366u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(24u+r2),4803374u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L494be5;
L494b37:steps+=1;
goto L494b40;
L494b40:steps+=3;
r2=LD(u32,4,(180u+r6),4803392u);
r0=r2;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4803405u,4803400u);r4=p;pc=t;goto out;}
L494b4d:steps+=4;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(24u+r4),4803407u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,4803418u,4803413u);r4=p;pc=t;goto out;}
L494b5a:steps+=9;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(184u+r6),4803421u);
r2=LD(u32,4,(24u+r0),4803427u);
r0=LD(u32,4,(20u+r4),4803430u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r2+(r0<<0)),4803441u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494b94;
L494b77:steps+=9;
r0=LD(u32,4,(32u+r4),4803447u);
r2=240u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r3+(r1<<2)),r2,4803471u);
goto L494bd3;
L494b94:steps+=10;
r0=LD(u32,4,(0u+r3+(r1<<2)),4803476u);
r2=r0;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=((r0>>8)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L494bb7;
L494bb5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L494bb7:steps+=10;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),4803516u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(36u+r4),4803530u);
ST(u32,4,(0u+r2+(r1<<2)),r0,4803534u);
r3=r2;
L494bd3:steps+=4;
r0=LD(u32,4,(184u+r6),4803539u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(24u+r0),4803548u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4803392u;goto out_flags;}goto L494b40;}
L494be5:steps+=6;
r1=LD(u32,4,(184u+r6),4803557u);
{u32 x=LD(u32,4,(24u+r4),4803563u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4803563u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(28u+r1),4803571u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,4803574u);
if((sf^of)){if(steps>=X->end){pc=4803346u;goto out_flags;}goto L494b12;}
L494c00:steps+=4;
r1=LD(u32,4,(180u+r6),4803584u);
r2=LD(u32,4,(0u+r1),4803590u);
r0=LD(u32,4,(100u+r2),4803592u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4803597u,4803595u);r4=p;pc=t;goto out;}
L494c0d:steps+=2;
{u32 x=LD(u32,4,(40u+r6),4803597u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L494c24;
L494c13:steps+=4;
r0=LD(u32,4,(156u+r6),4803603u);
r1=4294967279u;
{u32 x=LD(u32,4,(72u+r6),4803614u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r6),z,4803614u);}
{u32 x=LD(u32,4,(72u+r0),4803617u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4803617u);}
L494c24:steps+=3;
r1=LD(u32,4,(176u+r6),4803620u);
{u32 x=LD(u32,4,(136u+r1),4803626u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L494c5b;
L494c33:steps+=3;
r2=LD(u32,4,(8546708u),4803635u);
{u32 x=LD(u8,1,(1234u+r2),4803641u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494c5b;
L494c42:steps+=2;
{u32 x=LD(u8,1,(191u+r6),4803650u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494c5b;
L494c4b:steps+=2;
{u32 x=LD(u8,1,(193u+r6),4803659u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494c5b;
L494c54:steps+=3;
r0=LD(u32,4,(0u+r1),4803668u);
r2=LD(u32,4,(88u+r0),4803670u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4803675u,4803673u);r4=p;pc=t;goto out;}
L494c5b:steps+=2;
{u32 x=LD(u8,1,(188u+r6),4803675u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494cd7;
L494c64:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4803684u;if(X->exec(X->cpu,4,67697274519760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803684u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4803690u;if(X->exec(X->cpu,18,70239903328048ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803690u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4803696u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803696u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4803700u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803700u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4803704u;if(X->exec(X->cpu,30,67697274519760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803704u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4803710u;if(X->exec(X->cpu,17,67697274519604ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803710u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4803713u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803713u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4803720u,4803715u);r4=p;pc=t;goto out;}
L494c88:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4803720u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803720u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4803722u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803722u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=4803726u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803726u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L494cc4;
L494c95:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L494cc4;
L494c99:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=4803737u;if(X->exec(X->cpu,27,70239903328376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803737u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4803745u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803745u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4803749u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803749u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4803753u;if(X->exec(X->cpu,30,67697274519760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803753u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4803759u;if(X->exec(X->cpu,24,70171183851632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803759u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4803765u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803765u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L494cc6;
L494cbc:steps+=2;
ST(u8,1,(188u+r6),((r1>>0)&255u),4803772u);
goto L494cc6;
L494cc4:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4803780u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4803780u;}LOAD_REGS;LOAD_FLAGS;
L494cc6:steps+=7;
r0=LD(u32,4,(0u+r6),4803782u);
r2=LD(u32,4,(164u+r0),4803784u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4803790u);r4=p;}
r1=LD(u32,4,(48u+r6),4803791u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4803794u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4803799u,4803797u);r4=p;pc=t;goto out;}
L494cd7:steps+=9;
r0=LD(u32,4,(4294967256u+r6),4803799u);
r2=LD(u32,4,(32u+r0),4803802u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4803805u);r4=p;}
{u32 x=r6,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039504u,p=r4-4;ST(u32,4,p,x,4803810u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4803819u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4803824u,4803822u);r4=p;pc=t;goto out;}
L494cf0:steps+=7;
{u32 x=LD(u32,4,r4,4803824u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4803825u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4803826u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4803827u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4803830u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4803831u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f494d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4803840u:goto L494d00;
case 4803874u:goto L494d22;
case 4803883u:goto L494d2b;
case 4803895u:goto L494d37;
case 4803923u:goto L494d53;
case 4803940u:goto L494d64;
case 4803944u:goto L494d68;
case 4803953u:goto L494d71;
case 4803962u:goto L494d7a;
case 4803969u:goto L494d81;
case 4803983u:goto L494d8f;
case 4803997u:goto L494d9d;
case 4804004u:goto L494da4;
case 4804006u:goto L494da6;
case 4804015u:goto L494daf;
case 4804024u:goto L494db8;
case 4804044u:goto L494dcc;
case 4804081u:goto L494df1;
case 4804127u:goto L494e1f;
default:goto out_flags;}
L494d00:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4803840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4803852u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4803853u);r4=p;}
r6=r1;
r1=LD(u32,4,(152u+r6),4803856u);
r0=LD(u32,4,(0u+r1),4803862u);
r2=LD(u32,4,(20u+r0),4803864u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4803867u);r4=p;}
r7=LD(u32,4,(8u+r5),4803868u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4803871u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4803874u,4803872u);r4=p;pc=t;goto out;}
L494d22:steps+=2;
{u32 x=LD(u8,1,(191u+r6),4803874u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494d53;
L494d2b:steps+=3;
r0=8548032u;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4803895u,4803890u);r4=p;pc=t;goto out;}
L494d37:steps+=9;
r0=LD(u32,4,(176u+r6),4803895u);
r1=LD(u32,4,(60u+r0),4803901u);
r2=LD(u32,4,(56u+r0),4803904u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4803907u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4803908u);r4=p;}
{u32 x=104u,p=r4-4;ST(u32,4,p,x,4803909u);r4=p;}
{u32 x=410u,p=r4-4;ST(u32,4,p,x,4803911u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4803923u,4803918u);r4=p;pc=t;goto out;}
L494d53:steps+=4;
r0=LD(u32,4,(176u+r6),4803923u);
r0=LD(u32,4,(136u+r0),4803929u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494d68;
L494d64:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L494da6;
L494d68:steps+=2;
{u32 x=LD(u8,1,(193u+r6),4803944u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494da6;
L494d71:steps+=2;
{u32 x=LD(u8,1,(191u+r6),4803953u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494dcc;
L494d7a:steps+=2;
r1=r7;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4803969u,4803964u);r4=p;pc=t;goto out;}
L494d81:steps+=4;
{u32 x=104u,p=r4-4;ST(u32,4,p,x,4803969u);r4=p;}
{u32 x=417u,p=r4-4;ST(u32,4,p,x,4803971u);r4=p;}
r1=r7;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4803983u,4803978u);r4=p;pc=t;goto out;}
L494d8f:steps+=5;
r1=LD(u32,4,(176u+r6),4803983u);
r2=LD(u32,4,(0u+r1),4803989u);
r0=LD(u32,4,(104u+r2),4803991u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4803994u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4803997u,4803995u);r4=p;pc=t;goto out;}
L494d9d:steps+=2;
r1=r7;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4804004u,4803999u);r4=p;pc=t;goto out;}
L494da4:steps+=1;
goto L494dcc;
L494da6:steps+=2;
{u32 x=LD(u8,1,(191u+r6),4804006u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494dcc;
L494daf:steps+=2;
{u32 x=LD(u8,1,(192u+r6),4804015u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494dcc;
L494db8:steps+=5;
r3=LD(u32,4,(180u+r6),4804024u);
{u32 x=104u,p=r4-4;ST(u32,4,p,x,4804030u);r4=p;}
{u32 x=417u,p=r4-4;ST(u32,4,p,x,4804032u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4804044u,4804039u);r4=p;pc=t;goto out;}
L494dcc:steps+=8;
r1=LD(u32,4,(160u+r6),4804044u);
r3=LD(u32,4,(212u+r1),4804050u);
ST(u32,4,(20u+r4),r7,4804056u);
r0=8039512u;
r7=(4294967256u+r6);
r6=(16u+r4);
ST(u32,4,(16u+r4),r0,4804072u);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,4804081u,4804076u);r4=p;pc=t;goto out;}
L494df1:steps+=14;
r2=LD(u32,4,(8547524u),4804081u);
r0=LD(u32,4,(120u+r2),4804087u);
r1=LD(u32,4,(8u+r0),4804090u);
ST(u32,4,(0u+r1),4u,4804093u);
ST(u32,4,(8u+r1),r3,4804099u);
{u32 x=LD(u32,4,(8u+r0),4804102u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4804102u);}
r0=LD(u32,4,(0u+r7),4804106u);
r2=LD(u32,4,(32u+r0),4804108u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4804111u);r4=p;}
{u32 x=8039528u,p=r4-4;ST(u32,4,p,x,4804113u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4804122u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4804127u,4804125u);r4=p;pc=t;goto out;}
L494e1f:steps+=6;
{u32 x=LD(u32,4,r4,4804127u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4804128u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4804129u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4804132u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4804133u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f494e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4804144u:goto L494e30;
case 4804165u:goto L494e45;
case 4804166u:goto L494e46;
case 4804170u:goto L494e4a;
case 4804194u:goto L494e62;
case 4804209u:goto L494e71;
case 4804215u:goto L494e77;
case 4804224u:goto L494e80;
case 4804236u:goto L494e8c;
default:goto out_flags;}
L494e30:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4804144u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4804145u);r4=p;}
r6=r1;
r0=LD(u32,4,(16u+r6),4804148u);
r2=LD(u32,4,(160u+r0),4804151u);
{u32 x=r0,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L494e4a;
goto L494e46;
L494e45:steps+=2;
{u32 x=((r0>>0)&255u),y=(51u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(24u)&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
goto L494e4a;
L494e46:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L494e62;
L494e4a:steps+=9;
r1=LD(u32,4,(8u+r0),4804170u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4804180u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804180u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L494e62:steps+=5;
{u32 x=r0,y=(4294967282u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r0,4804199u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4804203u;if(X->exec(X->cpu,17,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804203u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L494e77;
L494e71:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4804209u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804209u;}LOAD_REGS;LOAD_FLAGS;
L494e77:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4804215u;if(X->exec(X->cpu,27,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804215u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4804224u,4804219u);r4=p;pc=t;goto out;}
L494e80:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4804224u);r4=p;}
r0=(4294967112u+r6);
{u32 t=4804256u,p=r4-4;ST(u32,4,p,4804236u,4804231u);r4=p;pc=t;goto out;}
L494e8c:steps+=3;
{u32 x=LD(u32,4,r4,4804236u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4804237u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4804238u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f494ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4804256u:goto L494ea0;
case 4804287u:goto L494ebf;
case 4804291u:goto L494ec3;
case 4804315u:goto L494edb;
case 4804335u:goto L494eef;
case 4804337u:goto L494ef1;
case 4804341u:goto L494ef5;
case 4804347u:goto L494efb;
case 4804351u:goto L494eff;
case 4804359u:goto L494f07;
case 4804370u:goto L494f12;
case 4804413u:goto L494f3d;
case 4804428u:goto L494f4c;
case 4804451u:goto L494f63;
case 4804457u:goto L494f69;
default:goto out_flags;}
L494ea0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4804256u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4804257u);r4=p;}
r3=LD(u32,4,(12u+r4),4804258u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4804262u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4804263u);r4=p;}
r7=r0;
r0=LD(u32,4,(200u+r7),4804266u);
r2=LD(u32,4,(160u+r0),4804272u);
{u32 x=r0,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L494ec3;
L494ebf:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L494edb;
L494ec3:steps+=9;
r1=LD(u32,4,(8u+r0),4804291u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4804301u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804301u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L494edb:steps+=6;
r6=LD(u32,4,(200u+r7),4804315u);
r0=LD(u32,4,(60u+r6),4804321u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4804325u;if(X->exec(X->cpu,31,67697274519788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804325u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf)goto L494ef1;
L494eef:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L494ef1:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L494efb;
L494ef5:steps+=2;
r3=r1;
ST(u32,4,(20u+r4),r3,4804343u);
L494efb:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L494f07;
L494eff:steps+=1;
ST(u32,4,(20u+r4),0u,4804351u);
L494f07:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4804359u;if(X->exec(X->cpu,4,67765993996480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804359u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4804370u,4804365u);r4=p;pc=t;goto out;}
L494f12:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4804370u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804370u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(204u+r7),4804374u);
r2=LD(u32,4,(152u+r2),4804380u);
ST(u32,4,(12u+r4),r0,4804386u);
r0=LD(u32,4,(136u+r6),4804390u);
r0=LD(u32,4,(0u+r0),4804396u);
r1=(136u+r6);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4804407u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804407u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4804410u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4804413u,4804411u);r4=p;pc=t;goto out;}
L494f3d:steps+=3;
r1=LD(u32,4,(200u+r7),4804413u);
{u32 x=LD(u32,4,(208u+r1),4804419u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L494f69;
L494f4c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4804428u;if(X->exec(X->cpu,17,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804428u;}LOAD_REGS;LOAD_FLAGS;
r7=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4804434u;if(X->exec(X->cpu,48,68040871903424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804434u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4804440u;if(X->exec(X->cpu,45,67972152426704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804440u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4804451u,4804446u);r4=p;pc=t;goto out;}
L494f63:steps+=1;
ST(u32,4,(208u+r7),r0,4804451u);
L494f69:steps+=5;
{u32 x=LD(u32,4,r4,4804457u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4804458u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4804459u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4804460u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4804461u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f494f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4804464u:goto L494f70;
case 4804527u:goto L494faf;
case 4804560u:goto L494fd0;
case 4804573u:goto L494fdd;
case 4804593u:goto L494ff1;
case 4804606u:goto L494ffe;
case 4804622u:goto L49500e;
case 4804629u:goto L495015;
case 4804651u:goto L49502b;
case 4804658u:goto L495032;
case 4804673u:goto L495041;
case 4804679u:goto L495047;
case 4804690u:goto L495052;
case 4804718u:goto L49506e;
case 4804720u:goto L495070;
case 4804722u:goto L495072;
case 4804750u:goto L49508e;
case 4804752u:goto L495090;
case 4804754u:goto L495092;
case 4804795u:goto L4950bb;
default:goto out_flags;}
L494f70:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4804464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4804473u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4804474u);r4=p;}
r6=r1;
r0=LD(u32,4,(16u+r6),4804477u);
r3=LD(u32,4,(160u+r6),4804480u);
r1=LD(u32,4,(224u+r0),4804486u);
r2=LD(u32,4,(228u+r0),4804492u);
r0=LD(u32,4,(160u+r3),4804498u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4804506u);r4=p;}
r7=(156u+r3);
ST(u32,4,(56u+r4),r1,4804513u);
ST(u32,4,(60u+r4),r2,4804517u);
if(zf)goto L4950bb;
L494faf:steps+=11;
r1=LD(u32,4,(8u+r7),4804527u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4804537u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804537u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4950bb;
L494fd0:steps+=3;
r1=LD(u32,4,(56u+r4),4804560u);
{u32 x=r1,y=(LD(u32,4,(48u+r3),4804564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4950bb;
L494fdd:steps+=5;
r0=LD(u32,4,(164u+r6),4804573u);
r2=LD(u32,4,(56u+r0),4804579u);
{u32 x=r2,y=(LD(u32,4,(48u+r0),4804582u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4950bb;
L494ff1:steps+=3;
r1=LD(u32,4,(60u+r4),4804593u);
{u32 x=r1,y=(LD(u32,4,(52u+r3),4804597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4950bb;
L494ffe:steps+=5;
r0=r3;
r2=LD(u32,4,(60u+r0),4804608u);
{u32 x=r2,y=(LD(u32,4,(52u+r0),4804611u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4950bb;
L49500e:steps+=2;
r1=r7;
{u32 t=4214416u,p=r4-4;ST(u32,4,p,4804629u,4804624u);r4=p;pc=t;goto out;}
L495015:steps+=7;
r1=r0;
r0=LD(u32,4,(60u+r3),4804631u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4804635u;if(X->exec(X->cpu,31,66872640798956ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804635u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4950bb;
L49502b:steps+=2;
r1=r7;
{u32 t=4214416u,p=r4-4;ST(u32,4,p,4804658u,4804653u);r4=p;pc=t;goto out;}
L495032:steps+=5;
{u32 x=r0,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,4804663u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4804667u;if(X->exec(X->cpu,17,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804667u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L495047;
L495041:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4804673u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804673u;}LOAD_REGS;LOAD_FLAGS;
L495047:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4804679u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804679u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),4804681u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4804686u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804686u;}LOAD_REGS;LOAD_FLAGS;
if(((sf^of)|zf))goto L495070;
L495052:steps+=7;
r1=LD(u32,4,(164u+r6),4804690u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4804696u;if(X->exec(X->cpu,48,66391604461712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804696u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4804702u);
r0=LD(u32,4,(280u+r2),4804704u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4804713u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804713u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4804718u,4804716u);r4=p;pc=t;goto out;}
L49506e:steps+=1;
goto L495092;
L495070:steps+=1;
if(!(sf^of))goto L495090;
L495072:steps+=7;
r1=LD(u32,4,(164u+r6),4804722u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4804728u;if(X->exec(X->cpu,18,66391604461712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804728u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4804734u);
r0=LD(u32,4,(280u+r2),4804736u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4804745u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804745u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4804750u,4804748u);r4=p;pc=t;goto out;}
L49508e:steps+=1;
goto L495092;
L495090:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4804752u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804752u;}LOAD_REGS;LOAD_FLAGS;
L495092:steps+=10;
r2=LD(u32,4,(144u+r6),4804754u);
r2=LD(u32,4,(0u+r2),4804760u);
r1=(144u+r6);
r6=LD(u32,4,(164u+r6),4804768u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4804774u;if(X->exec(X->cpu,4,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804774u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(152u+r6),4804780u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4804789u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4804789u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4804792u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4804795u,4804793u);r4=p;pc=t;goto out;}
L4950bb:steps+=6;
{u32 x=LD(u32,4,r4,4804795u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4804796u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4804797u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4804800u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4804801u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4950d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4804816u:goto L4950d0;
case 4804850u:goto L4950f2;
case 4804866u:goto L495102;
case 4804903u:goto L495127;
case 4804916u:goto L495134;
default:goto out_flags;}
L4950d0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4804816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4804828u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4804829u);r4=p;}
r7=LD(u32,4,(8u+r5),4804830u);
r6=r1;
r0=LD(u32,4,(160u+r6),4804835u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4804841u);r4=p;}
ST(u32,4,(16u+r0),r7,4804842u);
{u32 t=5347904u,p=r4-4;ST(u32,4,p,4804850u,4804845u);r4=p;pc=t;goto out;}
L4950f2:steps+=6;
r2=LD(u32,4,(0u+r7),4804850u);
r0=LD(u32,4,(160u+r6),4804852u);
r2=LD(u32,4,(32u+r2),4804858u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4804861u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4804866u,4804864u);r4=p;pc=t;goto out;}
L495102:steps+=10;
r0=LD(u8,1,(191u+r6),4804866u);
r1=LD(u8,1,(190u+r6),4804873u);
r2=LD(u8,1,(189u+r6),4804880u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4804887u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4804888u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4804889u);r4=p;}
{u32 x=r6,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4804893u);r4=p;}
r7=(24u+r4);
{u32 t=4815472u,p=r4-4;ST(u32,4,p,4804903u,4804898u);r4=p;pc=t;goto out;}
L495127:steps+=3;
r6=LD(u32,4,(8546708u),4804903u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4804909u);r4=p;}
{u32 t=5491904u,p=r4-4;ST(u32,4,p,4804916u,4804911u);r4=p;pc=t;goto out;}
L495134:steps+=5;
{u32 x=LD(u32,4,r4,4804916u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4804917u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4804920u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4804921u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f495140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4804928u:goto L495140;
case 4804986u:goto L49517a;
case 4805013u:goto L495195;
default:goto out_flags;}
L495140:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4804928u);r4=p;}
{u32 x=7851176u,p=r4-4;ST(u32,4,p,x,4804930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4804935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4804941u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4804942u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4804943u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4804944u);r4=p;}
r0=LD(u32,4,(8474856u),4804945u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4804952u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4804957u);
r6=LD(u32,4,(32u+r4),4804963u);
r0=LD(u32,4,(36u+r4),4804967u);
r7=LD(u32,4,(8539984u),4804971u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4804977u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4804978u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4804980u);r4=p;}
{u32 t=5374880u,p=r4-4;ST(u32,4,p,4804986u,4804981u);r4=p;pc=t;goto out;}
L49517a:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,4804988u);
ST(u32,4,(0u+r6),8067484u,4804992u);
ST(u32,4,(136u+r6),8067824u,4804998u);
{u32 t=4811392u,p=r4-4;ST(u32,4,p,4805013u,4805008u);r4=p;pc=t;goto out;}
L495195:steps+=27;
ST(u32,4,(252u+r6),r0,4805013u);
ST(u8,1,(69u+r0),1u,4805019u);
r0=LD(u32,4,(252u+r6),4805023u);
ST(u32,4,(4u+r0),r0,4805029u);
r0=LD(u32,4,(252u+r6),4805032u);
ST(u32,4,(0u+r0),r0,4805038u);
r0=LD(u32,4,(252u+r6),4805040u);
ST(u32,4,(8u+r0),r0,4805046u);
ST(u32,4,(256u+r6),r3,4805049u);
ST(u32,4,(288u+r6),15u,4805055u);
ST(u32,4,(284u+r6),r3,4805065u);
ST(u8,1,(268u+r6),((r3>>0)&255u),4805071u);
ST(u32,4,(292u+r6),r3,4805077u);
ST(u32,4,(296u+r6),r3,4805083u);
ST(u32,4,(300u+r6),r3,4805089u);
ST(u32,4,(304u+r6),r3,4805095u);
ST(u8,1,(312u+r6),((r3>>0)&255u),4805101u);
ST(u32,4,(308u+r6),4294967295u,4805107u);
r0=r6;
r1=LD(u32,4,(16u+r4),4805119u);
ST(u32,4,(0u+X->fs),r1,4805123u);
{u32 x=LD(u32,4,r4,4805130u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4805131u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4805132u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4805133u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4805137u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f495220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4805152u:goto L495220;
case 4805160u:goto L495228;
case 4805167u:goto L49522f;
case 4805173u:goto L495235;
case 4805176u:goto L495238;
default:goto out_flags;}
L495220:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4805152u);r4=p;}
r6=r1;
{u32 t=4805184u,p=r4-4;ST(u32,4,p,4805160u,4805155u);r4=p;pc=t;goto out;}
L495228:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4805160u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L495238;
L49522f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4805167u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4805173u,4805168u);r4=p;pc=t;goto out;}
L495235:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L495238:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4805178u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4805179u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f495240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4805184u:goto L495240;
case 4805200u:goto L495250;
case 4805257u:goto L495289;
case 4805269u:goto L495295;
case 4805272u:goto L495298;
case 4805310u:goto L4952be;
case 4805317u:goto L4952c5;
default:goto out_flags;}
L495240:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4805184u);r4=p;}
{u32 x=7851128u,p=r4-4;ST(u32,4,p,x,4805186u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4805191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4805197u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4805198u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4805199u);r4=p;}
L495250:steps+=12;
r0=LD(u32,4,(8474856u),4805200u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4805207u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4805212u);
r6=r1;
ST(u32,4,(8u+r4),r6,4805220u);
ST(u32,4,(0u+r6),8067484u,4805224u);
ST(u32,4,(136u+r6),8067824u,4805230u);
ST(u32,4,(20u+r4),0u,4805240u);
{u32 x=LD(u32,4,(288u+r6),4805248u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L495298;
L495289:steps+=3;
r0=LD(u32,4,(268u+r6),4805257u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4805263u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4805269u,4805264u);r4=p;pc=t;goto out;}
L495295:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L495298:steps+=5;
ST(u32,4,(288u+r6),15u,4805272u);
ST(u32,4,(284u+r6),0u,4805282u);
r0=(248u+r6);
ST(u8,1,(268u+r6),0u,4805298u);
{u32 t=4808608u,p=r4-4;ST(u32,4,p,4805310u,4805305u);r4=p;pc=t;goto out;}
L4952be:steps+=2;
r1=r6;
{u32 t=5375200u,p=r4-4;ST(u32,4,p,4805317u,4805312u);r4=p;pc=t;goto out;}
L4952c5:steps+=6;
r1=LD(u32,4,(12u+r4),4805317u);
ST(u32,4,(0u+X->fs),r1,4805321u);
{u32 x=LD(u32,4,r4,4805328u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4805329u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4805333u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4952e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4805344u:goto L4952e0;
case 4805431u:goto L495337;
case 4805445u:goto L495345;
case 4805467u:goto L49535b;
case 4805480u:goto L495368;
case 4805491u:goto L495373;
case 4805503u:goto L49537f;
case 4805507u:goto L495383;
case 4805534u:goto L49539e;
case 4805545u:goto L4953a9;
case 4805556u:goto L4953b4;
case 4805566u:goto L4953be;
case 4805593u:goto L4953d9;
case 4805596u:goto L4953dc;
case 4805622u:goto L4953f6;
case 4805628u:goto L4953fc;
case 4805643u:goto L49540b;
case 4805645u:goto L49540d;
case 4805657u:goto L495419;
case 4805671u:goto L495427;
case 4805696u:goto L495440;
case 4805700u:goto L495444;
case 4805708u:goto L49544c;
case 4805727u:goto L49545f;
case 4805742u:goto L49546e;
case 4805754u:goto L49547a;
case 4805765u:goto L495485;
case 4805772u:goto L49548c;
case 4805795u:goto L4954a3;
case 4805803u:goto L4954ab;
case 4805811u:goto L4954b3;
case 4805820u:goto L4954bc;
case 4805846u:goto L4954d6;
case 4805853u:goto L4954dd;
case 4805876u:goto L4954f4;
case 4805883u:goto L4954fb;
case 4805895u:goto L495507;
case 4805903u:goto L49550f;
case 4805927u:goto L495527;
case 4805931u:goto L49552b;
case 4805941u:goto L495535;
case 4805972u:goto L495554;
case 4805977u:goto L495559;
case 4806032u:goto L495590;
case 4806055u:goto L4955a7;
case 4806063u:goto L4955af;
case 4806069u:goto L4955b5;
case 4806093u:goto L4955cd;
case 4806106u:goto L4955da;
case 4806115u:goto L4955e3;
case 4806131u:goto L4955f3;
case 4806145u:goto L495601;
case 4806153u:goto L495609;
case 4806161u:goto L495611;
case 4806172u:goto L49561c;
case 4806186u:goto L49562a;
case 4806190u:goto L49562e;
case 4806211u:goto L495643;
case 4806225u:goto L495651;
case 4806227u:goto L495653;
case 4806232u:goto L495658;
case 4806241u:goto L495661;
case 4806252u:goto L49566c;
case 4806263u:goto L495677;
case 4806278u:goto L495686;
case 4806288u:goto L495690;
case 4806303u:goto L49569f;
case 4806319u:goto L4956af;
case 4806324u:goto L4956b4;
case 4806337u:goto L4956c1;
case 4806364u:goto L4956dc;
case 4806373u:goto L4956e5;
case 4806392u:goto L4956f8;
case 4806400u:goto L495700;
case 4806413u:goto L49570d;
case 4806432u:goto L495720;
case 4806451u:goto L495733;
case 4806455u:goto L495737;
case 4806473u:goto L495749;
case 4806486u:goto L495756;
case 4806489u:goto L495759;
case 4806511u:goto L49576f;
case 4806520u:goto L495778;
case 4806552u:goto L495798;
default:goto out_flags;}
L4952e0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4805344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4805350u);r4=p;}
{u32 x=7832387u,p=r4-4;ST(u32,4,p,x,4805352u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4805357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4805363u);r4=p;}
{u32 x=r4,y=(288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4805370u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(280u+r4),r0,4805377u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4805384u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4805385u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4805386u);r4=p;}
r0=LD(u32,4,(8474856u),4805387u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4805394u);r4=p;}
r0=(304u+r4);
ST(u32,4,(0u+X->fs),r0,4805402u);
r0=LD(u32,4,(8u+r5),4805408u);
r3=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4805413u);r4=p;}
r7=(56u+r4);
ST(u32,4,(52u+r4),r3,4805418u);
ST(u32,4,(40u+r4),r0,4805422u);
{u32 t=5191136u,p=r4-4;ST(u32,4,p,4805431u,4805426u);r4=p;pc=t;goto out;}
L495337:steps+=2;
ST(u32,4,(312u+r4),0u,4805431u);
r0=LD(u32,4,(60u+r3),4805442u);
L495345:steps+=9;
r1=LD(u32,4,(56u+r3),4805445u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4805451u);r4=p;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4805455u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4805456u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4805458u);r4=p;}
r6=r7;
{u32 t=5200816u,p=r4-4;ST(u32,4,p,4805467u,4805462u);r4=p;pc=t;goto out;}
L49535b:steps+=3;
r1=LD(u32,4,(144u+r3),4805467u);
r0=r7;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4805480u,4805475u);r4=p;pc=t;goto out;}
L495368:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4805480u;if(X->exec(X->cpu,4,66941360275648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4805480u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4805491u,4805486u);r4=p;pc=t;goto out;}
L495373:steps+=4;
r7=r0;
r0=LD(u32,4,(160u+r3),4805493u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L495383;
L49537f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L49539e;
L495383:steps+=9;
r1=LD(u32,4,(164u+r3),4805507u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4805520u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4805520u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L49539e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4805534u;if(X->exec(X->cpu,4,66941360275656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4805534u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4805545u,4805540u);r4=p;pc=t;goto out;}
L4953a9:steps+=4;
r0=(1u+r0+(r7<<0));
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4953dc;
L4953b4:steps+=3;
r0=LD(u32,4,(160u+r3),4805556u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4953d9;
L4953be:steps+=9;
r1=LD(u32,4,(164u+r3),4805566u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4805579u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4805579u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4953d9:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4953dc:steps+=7;
r1=LD(u32,4,(144u+r3),4805596u);
r6=LD(u32,4,(236u+r3),4805602u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),4805611u);
ST(u32,4,(40u+r4),r0,4805613u);
r0=LD(u32,4,(16u+r2),4805617u);
if(zf)goto L49540b;
L4953f6:steps+=2;
ST(u32,4,(44u+r4),r6,4805622u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4805628u,4805626u);r4=p;pc=t;goto out;}
L4953fc:steps+=7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(32u+r4),r0,4805637u);
goto L495419;
L49540b:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,4805645u,4805643u);r4=p;pc=t;goto out;}
L49540d:steps+=2;
ST(u32,4,(44u+r4),r0,4805645u);
ST(u32,4,(32u+r4),0u,4805649u);
L495419:steps+=3;
{u32 x=r7,y=(LD(u32,4,(40u+r4),4805657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,4805661u);
if(!((sf^of)|zf))goto L49576f;
L495427:steps+=6;
r6=(0u+(r7<<3));
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,4805684u);
goto L495444;
L495440:steps+=1;
r6=LD(u32,4,(28u+r4),4805696u);
L495444:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L49576f;
L49544c:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4805708u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4805708u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4805712u;if(X->exec(X->cpu,32,66941360275648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4805712u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4805718u;if(X->exec(X->cpu,35,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4805718u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4805727u,4805722u);r4=p;pc=t;goto out;}
L49545f:steps+=4;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(LD(u32,4,(212u+r3),4805730u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4805736u);
if(zf)goto L49547a;
L49546e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(208u+r3),4805742u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L495507;
L49547a:steps+=3;
r6=LD(u32,4,(36u+r4),4805754u);
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4805765u,4805760u);r4=p;pc=t;goto out;}
L495485:steps+=2;
r1=r6;
{u32 t=5200592u,p=r4-4;ST(u32,4,p,4805772u,4805767u);r4=p;pc=t;goto out;}
L49548c:steps+=9;
r1=LD(u32,4,(60u+r3),4805772u);
r2=LD(u32,4,(56u+r3),4805775u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4805781u);r4=p;}
{u32 x=r2,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4805785u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4805786u);r4=p;}
{u32 x=4294967291u,p=r4-4;ST(u32,4,p,x,4805788u);r4=p;}
{u32 t=5200816u,p=r4-4;ST(u32,4,p,4805795u,4805790u);r4=p;pc=t;goto out;}
L4954a3:steps+=2;
{u32 x=r7,y=(LD(u32,4,(208u+r3),4805795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4954dd;
L4954ab:steps+=2;
{u32 x=r7,y=(LD(u32,4,(212u+r3),4805803u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4954dd;
L4954b3:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4805811u);r4=p;}
r1=r6;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4805820u,4805815u);r4=p;pc=t;goto out;}
L4954bc:steps+=6;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4805820u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4805827u);r4=p;}
r1=r2;
r0=(164u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4805846u,4805841u);r4=p;pc=t;goto out;}
L4954d6:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4805853u,4805848u);r4=p;pc=t;goto out;}
L4954dd:steps+=7;
r0=LD(u32,4,(24u+r4),4805853u);
r3=LD(u32,4,(8540764u),4805857u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4805866u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,4805867u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4805876u,4805871u);r4=p;pc=t;goto out;}
L4954f4:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4805883u,4805878u);r4=p;pc=t;goto out;}
L4954fb:steps+=3;
r3=LD(u32,4,(48u+r4),4805883u);
r6=LD(u32,4,(28u+r4),4805887u);
r0=LD(u32,4,(24u+r4),4805891u);
L495507:steps+=2;
{u32 x=r7,y=(LD(u32,4,(308u+r3),4805895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49552b;
L49550f:steps+=6;
r3=LD(u32,4,(8539444u),4805903u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4805912u);r4=p;}
r0=LD(u32,4,(40u+r4),4805913u);
{u32 x=265u,p=r4-4;ST(u32,4,p,x,4805917u);r4=p;}
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4805927u,4805922u);r4=p;pc=t;goto out;}
L495527:steps+=1;
r3=LD(u32,4,(48u+r4),4805927u);
L49552b:steps+=3;
r0=LD(u32,4,(160u+r3),4805931u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L495554;
L495535:steps+=11;
r1=LD(u32,4,(164u+r3),4805941u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4805954u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4805954u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L495559;
L495554:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4805977u,4805972u);r4=p;pc=t;goto out;}
L495559:steps+=10;
r0=LD(u32,4,(160u+r3),4805977u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4805983u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4805987u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4805989u);r4=p;}
r1=(280u+r4);
ST(u32,4,(304u+r4),15u,4805997u);
ST(u32,4,(300u+r4),0u,4806008u);
ST(u8,1,(284u+r4),0u,4806019u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4806032u,4806027u);r4=p;pc=t;goto out;}
L495590:steps+=4;
ST(u8,1,(312u+r4),1u,4806032u);
{u32 x=LD(u32,4,(288u+r3),4806040u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(284u+r3),4806047u);
if(cf)goto L4955af;
L4955a7:steps+=2;
r1=LD(u32,4,(268u+r3),4806055u);
goto L4955b5;
L4955af:steps+=1;
r1=(268u+r3);
L4955b5:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4806069u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4806070u);r4=p;}
r1=LD(u32,4,(296u+r4),4806071u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4806078u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4806079u);r4=p;}
r1=(284u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4806093u,4806088u);r4=p;pc=t;goto out;}
L4955cd:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r7,y=(LD(u32,4,(208u+r3),4806098u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L495601;
L4955da:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=150u;
if(!zf)goto L4955f3;
L4955e3:steps+=4;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4806115u);r4=p;}
r1=15u;
r0=(240u+r4);
goto L495653;
L4955f3:steps+=3;
r1=230u;
r0=(188u+r4);
goto L495651;
L495601:steps+=2;
{u32 x=r7,y=(LD(u32,4,(212u+r3),4806145u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49562a;
L495609:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4806157u);r4=p;}
if(!zf)goto L49561c;
L495611:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(256u+r4);
goto L495653;
L49561c:steps+=3;
r1=255u;
r0=(224u+r4);
goto L495653;
L49562a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L495643;
L49562e:steps+=5;
{u32 x=70u,p=r4-4;ST(u32,4,p,x,4806190u);r4=p;}
r2=110u;
r1=130u;
r0=(176u+r4);
goto L495653;
L495643:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=255u;
r0=(204u+r4);
L495651:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4806225u);r4=p;}
L495653:steps+=1;
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4806232u,4806227u);r4=p;pc=t;goto out;}
L495658:steps+=2;
r1=(52u+r4);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4806241u,4806236u);r4=p;pc=t;goto out;}
L495661:steps+=3;
r0=LD(u32,4,(152u+r3),4806241u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4956af;
L49566c:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r3),4806255u);
if(zf)goto L495690;
L495677:steps+=5;
r2=LD(u32,4,(0u+r1),4806263u);
r2=LD(u32,4,(28u+r2),4806265u);
r0=(268u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4806275u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4806278u,4806276u);r4=p;pc=t;goto out;}
L495686:steps+=4;
r6=LD(u32,4,(56u+r3),4806278u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4956b4;
L495690:steps+=5;
r0=LD(u32,4,(0u+r1),4806288u);
r0=LD(u32,4,(28u+r0),4806290u);
r2=(268u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4806300u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4806303u,4806301u);r4=p;pc=t;goto out;}
L49569f:steps+=8;
r1=LD(u32,4,(56u+r3),4806303u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
goto L4956b4;
L4956af:steps+=1;
r6=4u;
L4956b4:steps+=4;
r1=LD(u32,4,(144u+r3),4806324u);
r2=LD(u32,4,(0u+r1),4806330u);
r0=LD(u32,4,(4u+r2),4806332u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4806337u,4806335u);r4=p;pc=t;goto out;}
L4956c1:steps+=8;
{u32 x=r0,y=(LD(u32,4,(24u+r4),4806337u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(268u+r4);
{u32 x=r0,y=(LD(u32,4,(32u+r4),4806348u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4806352u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4806353u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4806354u);r4=p;}
r0=(64u+r4);
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4806364u,4806359u);r4=p;pc=t;goto out;}
L4956dc:steps+=2;
{u32 x=LD(u32,4,(256u+r3),4806364u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L495737;
L4956e5:steps+=4;
r2=(268u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4806380u);r4=p;}
r1=(248u+r3);
{u32 t=4807152u,p=r4-4;ST(u32,4,p,4806392u,4806387u);r4=p;pc=t;goto out;}
L4956f8:steps+=3;
r7=r0;
{u32 x=LD(u32,4,(20u+r7),4806394u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L495733;
L495700:steps+=4;
r1=LD(u32,4,(144u+r3),4806400u);
r0=LD(u32,4,(0u+r1),4806406u);
r2=LD(u32,4,(4u+r0),4806408u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4806413u,4806411u);r4=p;pc=t;goto out;}
L49570d:steps+=6;
{u32 x=r0,y=(LD(u32,4,(24u+r4),4806413u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r4),4806417u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4806421u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4806422u);r4=p;}
r0=(60u+r4);
{u32 t=5201072u,p=r4-4;ST(u32,4,p,4806432u,4806427u);r4=p;pc=t;goto out;}
L495720:steps+=7;
r1=LD(u32,4,(96u+r4),4806432u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4806440u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4806441u);r4=p;}
r0=(64u+r4);
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4806451u,4806446u);r4=p;pc=t;goto out;}
L495733:steps+=1;
r7=LD(u32,4,(20u+r4),4806451u);
L495737:steps+=3;
ST(u8,1,(312u+r4),0u,4806455u);
{u32 x=LD(u32,4,(292u+r4),4806463u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L495759;
L495749:steps+=3;
r2=LD(u32,4,(272u+r4),4806473u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4806480u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4806486u,4806481u);r4=p;pc=t;goto out;}
L495756:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L495759:steps+=5;
{u32 x=LD(u32,4,(28u+r4),4806489u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4806489u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(40u+r4),4806497u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,4806501u);
if(((sf^of)|zf)){if(steps>=X->end){pc=4805696u;goto out_flags;}goto L495440;}
L49576f:steps+=2;
r1=(52u+r4);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,4806520u,4806515u);r4=p;pc=t;goto out;}
L495778:steps+=9;
r1=LD(u32,4,(304u+r4),4806520u);
ST(u32,4,(0u+X->fs),r1,4806527u);
{u32 x=LD(u32,4,r4,4806534u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4806535u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4806536u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4806537u);r4+=4;r3=x;}
r1=LD(u32,4,(280u+r4),4806538u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4806552u,4806547u);r4=p;pc=t;goto out;}
L495798:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4806554u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4806555u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4957a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4806560u:goto L4957a0;
case 4806577u:goto L4957b1;
case 4806594u:goto L4957c2;
case 4806602u:goto L4957ca;
default:goto out_flags;}
L4957a0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4806560u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(260u+r6),4806563u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4806570u);r4=p;}
r7=LD(u32,4,(12u+r4),4806571u);
if(zf)goto L4957c2;
L4957b1:steps+=5;
r1=LD(u32,4,(260u+r6),4806577u);
r0=LD(u32,4,(0u+r1),4806583u);
r2=LD(u32,4,(236u+r0),4806585u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4806591u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4806594u,4806592u);r4=p;pc=t;goto out;}
L4957c2:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4806594u);r4=p;}
r1=r6;
{u32 t=5382192u,p=r4-4;ST(u32,4,p,4806602u,4806597u);r4=p;pc=t;goto out;}
L4957ca:steps+=3;
{u32 x=LD(u32,4,r4,4806602u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4806603u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4806604u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4957d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4806608u:goto L4957d0;
case 4806623u:goto L4957df;
case 4806635u:goto L4957eb;
case 4806649u:goto L4957f9;
case 4806663u:goto L495807;
case 4806680u:goto L495818;
default:goto out_flags;}
L4957d0:steps+=5;
r0=LD(u32,4,(292u+r1),4806608u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4806614u);r4=p;}
r6=LD(u32,4,(8u+r4),4806615u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L495818;
L4957df:steps+=4;
r2=LD(u32,4,(300u+r1),4806623u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L495818;
L4957eb:steps+=4;
r0=LD(u32,4,(296u+r1),4806635u);
r2=LD(u32,4,(12u+r4),4806641u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L495818;
L4957f9:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4806649u);r4=p;}
r7=LD(u32,4,(304u+r1),4806650u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4806660u);r4+=4;r7=x;}
if(!(sf^of))goto L495818;
L495807:steps+=7;
r0=LD(u32,4,(20u+r4),4806663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4806667u);r4=p;}
r0=LD(u32,4,(20u+r4),4806668u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4806672u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4806673u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4806674u);r4=p;}
{u32 t=5381984u,p=r4-4;ST(u32,4,p,4806680u,4806675u);r4=p;pc=t;goto out;}
L495818:steps+=2;
{u32 x=LD(u32,4,r4,4806680u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4806681u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f495820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4806688u:goto L495820;
case 4806709u:goto L495835;
case 4806712u:goto L495838;
default:goto out_flags;}
L495820:steps+=5;
r0=LD(u32,4,(200u+r1),4806688u);
r2=LD(u32,4,(160u+r0),4806694u);
{u32 x=r0,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L495838;
L495835:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4806711u);r4+=4;goto out;}
L495838:steps+=10;
r1=LD(u32,4,(8u+r0),4806712u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4806722u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4806722u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4806736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f495860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4806752u:goto L495860;
case 4806801u:goto L495891;
case 4806809u:goto L495899;
case 4806819u:goto L4958a3;
case 4806840u:goto L4958b8;
case 4806853u:goto L4958c5;
case 4806873u:goto L4958d9;
case 4806875u:goto L4958db;
case 4806913u:goto L495901;
case 4806943u:goto L49591f;
default:goto out_flags;}
L495860:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4806752u);r4=p;}
{u32 x=7862283u,p=r4-4;ST(u32,4,p,x,4806754u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4806759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4806765u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4806769u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4806770u);r4=p;}
r0=LD(u32,4,(8474856u),4806771u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4806778u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4806783u);
r6=r1;
r1=LD(u32,4,(216u+r6),4806791u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L495899;
L495891:steps+=4;
r0=LD(u32,4,(0u+r1),4806801u);
r2=LD(u32,4,(0u+r0),4806803u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4806805u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4806809u,4806807u);r4=p;pc=t;goto out;}
L495899:steps+=2;
{u32 x=260u,p=r4-4;ST(u32,4,p,x,4806809u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4806819u,4806814u);r4=p;pc=t;goto out;}
L4958a3:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r7,4806824u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,4806830u);
if(zf)goto L4958d9;
L4958b8:steps+=4;
r0=(188u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4806846u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4806847u);r4=p;}
{u32 t=5405616u,p=r4-4;ST(u32,4,p,4806853u,4806848u);r4=p;pc=t;goto out;}
L4958c5:steps+=4;
ST(u32,4,(0u+r7),8062772u,4806853u);
ST(u32,4,(256u+r7),0u,4806859u);
r1=r7;
goto L4958db;
L4958d9:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4958db:steps+=9;
{u32 x=233u,p=r4-4;ST(u32,4,p,x,4806875u);r4=p;}
ST(u32,4,(32u+r4),4294967295u,4806880u);
{u32 x=310u,p=r4-4;ST(u32,4,p,x,4806888u);r4=p;}
ST(u32,4,(216u+r6),r1,4806893u);
r0=LD(u32,4,(0u+r1),4806899u);
r2=LD(u32,4,(160u+r0),4806901u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4806907u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4806909u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4806913u,4806911u);r4=p;pc=t;goto out;}
L495901:steps+=7;
r0=LD(u32,4,(216u+r6),4806913u);
r1=LD(u32,4,(36u+r4),4806919u);
ST(u8,1,(216u+r0),1u,4806923u);
r2=LD(u32,4,(216u+r6),4806930u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4806936u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4806937u);r4=p;}
{u32 t=5407248u,p=r4-4;ST(u32,4,p,4806943u,4806938u);r4=p;pc=t;goto out;}
L49591f:steps+=9;
ST(u8,1,(232u+r6),0u,4806943u);
ST(u8,1,(233u+r6),1u,4806950u);
r1=LD(u32,4,(20u+r4),4806957u);
ST(u32,4,(0u+X->fs),r1,4806961u);
{u32 x=LD(u32,4,r4,4806968u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4806969u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4806970u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4806974u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f495950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4806992u:goto L495950;
case 4807004u:goto L49595c;
case 4807014u:goto L495966;
case 4807049u:goto L495989;
case 4807072u:goto L4959a0;
case 4807088u:goto L4959b0;
default:goto out_flags;}
L495950:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4806992u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(232u+r6),4806995u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L495966;
L49595c:steps+=1;
ST(u32,4,(244u+r6),100u,4807004u);
L495966:steps+=11;
r0=LD(u32,4,(8546708u),4807014u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4807019u;if(X->exec(X->cpu,4,70171183665020ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4807019u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(884u+r0),4807025u);
r2=LD(u32,4,(0u+r1),4807031u);
r0=LD(u32,4,(8u+r4),4807033u);
r2=LD(u32,4,(84u+r2),4807037u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4807040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807042u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4807043u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4807043u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807046u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4807049u,4807047u);r4=p;pc=t;goto out;}
L495989:steps+=4;
ST(u8,1,(232u+r6),1u,4807049u);
ST(u8,1,(233u+r6),0u,4807056u);
{u32 x=LD(u32,4,r4,4807063u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4807064u);r4+=8;goto out;}
L4959a0:steps+=1;
{pc=LD(u32,4,r4,4807072u);r4+=8;goto out;}
L4959b0:steps+=1;
{pc=LD(u32,4,r4,4807088u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4959f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4807152u:goto L4959f0;
case 4807208u:goto L495a28;
case 4807214u:goto L495a2e;
case 4807219u:goto L495a33;
case 4807226u:goto L495a3a;
case 4807235u:goto L495a43;
case 4807240u:goto L495a48;
case 4807243u:goto L495a4b;
case 4807258u:goto L495a5a;
case 4807266u:goto L495a62;
case 4807307u:goto L495a8b;
case 4807330u:goto L495aa2;
case 4807346u:goto L495ab2;
case 4807356u:goto L495abc;
case 4807359u:goto L495abf;
case 4807386u:goto L495ada;
case 4807396u:goto L495ae4;
case 4807399u:goto L495ae7;
case 4807426u:goto L495b02;
case 4807436u:goto L495b0c;
case 4807439u:goto L495b0f;
case 4807460u:goto L495b24;
case 4807464u:goto L495b28;
case 4807469u:goto L495b2d;
case 4807474u:goto L495b32;
case 4807479u:goto L495b37;
default:goto out_flags;}
L4959f0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4807152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4807158u);r4=p;}
{u32 x=7832336u,p=r4-4;ST(u32,4,p,x,4807160u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4807165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807171u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4807175u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4807176u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4807177u);r4=p;}
r0=LD(u32,4,(8474856u),4807178u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807185u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,4807190u);
r7=LD(u32,4,(8u+r5),4807196u);
r3=r1;
r0=r3;
{u32 t=4810048u,p=r4-4;ST(u32,4,p,4807208u,4807203u);r4=p;pc=t;goto out;}
L495a28:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L495a33;
L495a2e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4807219u,4807214u);r4=p;pc=t;goto out;}
L495a33:steps+=3;
r0=LD(u32,4,(4u+r3),4807219u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L495a62;
L495a3a:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4807226u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),4807230u);
if(cf)goto L495a48;
L495a43:steps+=2;
r0=LD(u32,4,(16u+r6),4807235u);
goto L495a4b;
L495a48:steps+=1;
r0=(16u+r6);
L495a4b:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807243u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807244u);r4=p;}
r0=LD(u32,4,(20u+r7),4807245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807248u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4807249u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4807258u,4807253u);r4=p;pc=t;goto out;}
L495a5a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L495b24;
L495a62:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),15u,4807268u);
ST(u32,4,(44u+r4),r0,4807276u);
ST(u8,1,(28u+r4),((r0>>0)&255u),4807280u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807288u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4807289u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4807294u);r4=p;}
ST(u32,4,(132u+r4),r0,4807295u);
{u32 t=4808848u,p=r4-4;ST(u32,4,p,4807307u,4807302u);r4=p;pc=t;goto out;}
L495a8b:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4807307u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4807308u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807309u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807314u);r4=p;}
r0=r3;
ST(u8,1,(136u+r4),1u,4807317u);
{u32 t=4808032u,p=r4-4;ST(u32,4,p,4807330u,4807325u);r4=p;pc=t;goto out;}
L495aa2:steps+=5;
r3=LD(u32,4,(0u+r0),4807330u);
r6=LD(u32,4,(4u+r0),4807332u);
r7=16u;
{u32 x=LD(u32,4,(104u+r4),4807340u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L495abf;
L495ab2:steps+=3;
r1=LD(u32,4,(84u+r4),4807346u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807350u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4807356u,4807351u);r4=p;pc=t;goto out;}
L495abc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L495abf:steps+=5;
{u32 x=LD(u32,4,(76u+r4),4807359u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),15u,4807363u);
ST(u32,4,(100u+r4),0u,4807371u);
ST(u8,1,(84u+r4),0u,4807379u);
if(cf)goto L495ae7;
L495ada:steps+=3;
r2=LD(u32,4,(56u+r4),4807386u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4807390u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4807396u,4807391u);r4=p;pc=t;goto out;}
L495ae4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L495ae7:steps+=5;
{u32 x=LD(u32,4,(48u+r4),4807399u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,4807403u);
ST(u32,4,(72u+r4),0u,4807411u);
ST(u8,1,(56u+r4),0u,4807419u);
if(cf)goto L495b0f;
L495b02:steps+=3;
r0=LD(u32,4,(28u+r4),4807426u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807430u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4807436u,4807431u);r4=p;pc=t;goto out;}
L495b0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L495b0f:steps+=3;
ST(u32,4,(48u+r4),15u,4807439u);
ST(u32,4,(44u+r4),0u,4807447u);
ST(u8,1,(28u+r4),0u,4807455u);
L495b24:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L495b2d;
L495b28:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4807469u,4807464u);r4=p;pc=t;goto out;}
L495b2d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4807469u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L495b37;
L495b32:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4807479u,4807474u);r4=p;pc=t;goto out;}
L495b37:steps+=10;
r0=(40u+r6);
r1=LD(u32,4,(112u+r4),4807482u);
ST(u32,4,(0u+X->fs),r1,4807486u);
{u32 x=LD(u32,4,r4,4807493u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4807494u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4807495u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4807496u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4807499u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4807500u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f495b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4807504u:goto L495b50;
default:goto out_flags;}
L495b50:steps+=1;
{pc=4808608u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f495b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4807520u:goto L495b60;
default:goto out_flags;}
L495b60:steps+=2;
r0=LD(u32,4,(8u+r0),4807520u);
{pc=LD(u32,4,r4,4807523u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f495b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4807536u:goto L495b70;
case 4807616u:goto L495bc0;
case 4807625u:goto L495bc9;
case 4807642u:goto L495bda;
case 4807680u:goto L495c00;
case 4807688u:goto L495c08;
case 4807692u:goto L495c0c;
case 4807697u:goto L495c11;
case 4807728u:goto L495c30;
case 4807738u:goto L495c3a;
case 4807741u:goto L495c3d;
case 4807747u:goto L495c43;
case 4807776u:goto L495c60;
case 4807785u:goto L495c69;
case 4807798u:goto L495c76;
case 4807821u:goto L495c8d;
case 4807827u:goto L495c93;
case 4807837u:goto L495c9d;
case 4807840u:goto L495ca0;
default:goto out_flags;}
L495b70:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4807536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4807542u);r4=p;}
{u32 x=7891952u,p=r4-4;ST(u32,4,p,x,4807544u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4807549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807555u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4807559u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4807560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4807561u);r4=p;}
r0=LD(u32,4,(8474856u),4807562u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807569u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4807574u);
r0=LD(u32,4,(8u+r5),4807580u);
ST(u32,4,(0u+r0),8067240u,4807583u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8067240u;
ST(u32,4,(52u+r4),15u,4807596u);
ST(u32,4,(48u+r4),r3,4807604u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4807608u);
r1=(1u+r0);

L495bc0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4807616u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4807616u;goto out_flags;}goto L495bc0;}
L495bc9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807627u);r4=p;}
{u32 x=8067240u,p=r4-4;ST(u32,4,p,x,4807628u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4807642u,4807637u);r4=p;pc=t;goto out;}
L495bda:steps+=9;
ST(u32,4,(96u+r4),r3,4807642u);
r6=LD(u32,4,(8547524u),4807646u);
r7=LD(u32,4,(472u+r6),4807652u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807668u);r4=p;}
r0=(32u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,4807680u,4807675u);r4=p;pc=t;goto out;}
L495c00:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4807682u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L495c0c;
L495c08:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L495c11;
L495c0c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4807697u,4807692u);r4=p;pc=t;goto out;}
L495c11:steps+=8;
{u32 x=LD(u32,4,(4u+r3),4807697u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4807700u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,4807711u);
{u32 x=LD(u32,4,(52u+r4),4807719u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),4807723u);
if(cf)goto L495c3d;
L495c30:steps+=3;
r0=LD(u32,4,(32u+r4),4807728u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807732u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4807738u,4807733u);r4=p;pc=t;goto out;}
L495c3a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L495c3d:steps+=2;
{u32 x=LD(u8,1,(4u+r7),4807741u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L495ca0;
L495c43:steps+=7;
r1=LD(u32,4,(0u+r7),4807747u);
r0=r1;
ST(u32,4,(80u+r4),15u,4807751u);
ST(u32,4,(76u+r4),0u,4807759u);
ST(u8,1,(60u+r4),0u,4807767u);
r6=(1u+r0);

L495c60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4807776u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4807776u;goto out_flags;}goto L495c60;}
L495c69:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807787u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807788u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4807798u,4807793u);r4=p;pc=t;goto out;}
L495c76:steps+=5;
{u32 x=4808688u,p=r4-4;ST(u32,4,p,x,4807798u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807807u);r4=p;}
ST(u32,4,(104u+r4),1u,4807808u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,4807821u,4807816u);r4=p;pc=t;goto out;}
L495c8d:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4807821u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L495ca0;
L495c93:steps+=3;
r2=LD(u32,4,(60u+r4),4807827u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4807831u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4807837u,4807832u);r4=p;pc=t;goto out;}
L495c9d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L495ca0:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),4807842u);
ST(u32,4,(0u+X->fs),r1,4807846u);
{u32 x=LD(u32,4,r4,4807853u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4807854u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4807855u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4807856u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4807859u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4807860u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f495cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4807872u:goto L495cc0;
case 4807878u:goto L495cc6;
case 4807887u:goto L495ccf;
case 4807890u:goto L495cd2;
case 4807912u:goto L495ce8;
case 4807921u:goto L495cf1;
case 4807924u:goto L495cf4;
default:goto out_flags;}
L495cc0:steps+=2;
{u32 x=LD(u32,4,(52u+r6),4807872u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L495cd2;
L495cc6:steps+=3;
r0=LD(u32,4,(32u+r6),4807878u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4807881u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4807887u,4807882u);r4=p;pc=t;goto out;}
L495ccf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L495cd2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4807890u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r6),15u,4807893u);
ST(u32,4,(48u+r6),r3,4807900u);
ST(u8,1,(32u+r6),((r3>>0)&255u),4807903u);
{u32 x=LD(u32,4,(24u+r6),4807906u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L495cf4;
L495ce8:steps+=3;
r1=LD(u32,4,(4u+r6),4807912u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4807915u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4807921u,4807916u);r4=p;pc=t;goto out;}
L495cf1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L495cf4:steps+=5;
ST(u32,4,(20u+r6),r3,4807924u);
ST(u32,4,(24u+r6),15u,4807927u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4807934u);
{u32 x=LD(u32,4,r4,4807937u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4807938u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f495d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4807952u:goto L495d10;
default:goto out_flags;}
L495d10:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4807955u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f495d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4808016u:goto L495d50;
default:goto out_flags;}
L495d50:steps+=4;
r2=LD(u32,4,(4u+r1),4808016u);
ST(u32,4,(4u+r0),r2,4808019u);
ST(u32,4,(0u+r0),r1,4808022u);
{pc=LD(u32,4,r4,4808024u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f495d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4808032u:goto L495d60;
case 4808054u:goto L495d76;
case 4808069u:goto L495d85;
case 4808081u:goto L495d91;
case 4808095u:goto L495d9f;
case 4808099u:goto L495da3;
case 4808104u:goto L495da8;
case 4808114u:goto L495db2;
case 4808128u:goto L495dc0;
case 4808136u:goto L495dc8;
case 4808149u:goto L495dd5;
case 4808161u:goto L495de1;
case 4808172u:goto L495dec;
case 4808176u:goto L495df0;
case 4808181u:goto L495df5;
case 4808187u:goto L495dfb;
case 4808205u:goto L495e0d;
case 4808213u:goto L495e15;
case 4808234u:goto L495e2a;
case 4808246u:goto L495e36;
case 4808264u:goto L495e48;
case 4808268u:goto L495e4c;
case 4808289u:goto L495e61;
case 4808303u:goto L495e6f;
case 4808307u:goto L495e73;
case 4808319u:goto L495e7f;
case 4808329u:goto L495e89;
case 4808341u:goto L495e95;
case 4808353u:goto L495ea1;
case 4808365u:goto L495ead;
case 4808369u:goto L495eb1;
case 4808380u:goto L495ebc;
case 4808388u:goto L495ec4;
case 4808420u:goto L495ee4;
case 4808433u:goto L495ef1;
case 4808441u:goto L495ef9;
case 4808453u:goto L495f05;
case 4808457u:goto L495f09;
case 4808472u:goto L495f18;
case 4808485u:goto L495f25;
case 4808497u:goto L495f31;
case 4808512u:goto L495f40;
case 4808524u:goto L495f4c;
case 4808528u:goto L495f50;
case 4808540u:goto L495f5c;
case 4808601u:goto L495f99;
default:goto out_flags;}
L495d60:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4808035u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4808036u);r4=p;}
r5=LD(u32,4,(40u+r4),4808037u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),4808043u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),4808047u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4808050u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4808051u);r4=p;}
if(!zf)goto L495d91;
L495d76:steps+=6;
r0=LD(u32,4,(52u+r4),4808054u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4808058u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4808059u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4808061u);r4=p;}
r7=r3;
{u32 t=4809600u,p=r4-4;ST(u32,4,p,4808069u,4808064u);r4=p;pc=t;goto out;}
L495d85:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4808071u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4808072u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4808073u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4808074u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4808078u);r4+=20;goto out;}
L495d91:steps+=5;
r7=LD(u32,4,(56u+r4),4808081u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),4808087u);
ST(u32,4,(32u+r4),r2,4808089u);
if(zf)goto L495da3;
L495d9f:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L495da8;
L495da3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4808104u,4808099u);r4=p;pc=t;goto out;}
L495da8:steps+=3;
r6=LD(u32,4,(60u+r4),4808104u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),4808108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L495de1;
L495db2:steps+=4;
r7=LD(u32,4,(52u+r4),4808114u);
r0=(12u+r6);
r1=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4808128u,4808123u);r4=p;pc=t;goto out;}
L495dc0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L495f50;
L495dc8:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4808136u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4808137u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4808139u);r4=p;}
r1=r6;
r7=r3;
{u32 t=4809600u,p=r4-4;ST(u32,4,p,4808149u,4808144u);r4=p;pc=t;goto out;}
L495dd5:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4808151u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4808152u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4808153u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4808154u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4808158u);r4+=20;goto out;}
L495de1:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),4808163u);
ST(u32,4,(32u+r4),r0,4808166u);
if(zf)goto L495df0;
L495dec:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L495df5;
L495df0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4808181u,4808176u);r4=p;pc=t;goto out;}
L495df5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4808181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L495e36;
L495dfb:steps+=5;
r1=LD(u32,4,(4u+r3),4808187u);
r1=LD(u32,4,(8u+r1),4808190u);
r0=LD(u32,4,(52u+r4),4808193u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4808205u,4808200u);r4=p;pc=t;goto out;}
L495e0d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L495f4c;
L495e15:steps+=8;
r2=LD(u32,4,(52u+r4),4808213u);
r0=LD(u32,4,(4u+r3),4808217u);
r1=LD(u32,4,(8u+r0),4808220u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4808223u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4808224u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4808226u);r4=p;}
r7=r3;
{u32 t=4809600u,p=r4-4;ST(u32,4,p,4808234u,4808229u);r4=p;pc=t;goto out;}
L495e2a:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4808236u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4808237u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4808238u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4808239u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4808243u);r4+=20;goto out;}
L495e36:steps+=5;
r7=LD(u32,4,(52u+r4),4808246u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(48u+r4),r0,4808255u);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4808264u,4808259u);r4=p;pc=t;goto out;}
L495e48:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L495eb1;
L495e4c:steps+=5;
r1=LD(u32,4,(56u+r4),4808268u);
ST(u32,4,(24u+r4),r6,4808272u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r1,4808280u);
{u32 t=4812112u,p=r4-4;ST(u32,4,p,4808289u,4808284u);r4=p;pc=t;goto out;}
L495e61:steps+=4;
r6=LD(u32,4,(24u+r4),4808289u);
r1=(12u+r6);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4808303u,4808298u);r4=p;pc=t;goto out;}
L495e6f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L495ead;
L495e73:steps+=5;
r2=LD(u32,4,(8u+r6),4808307u);
{u32 x=LD(u8,1,(69u+r2),4808310u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4808314u);r4=p;}
r7=r3;
if(zf)goto L495e95;
L495e7f:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4808319u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4808321u);r4=p;}
r1=r6;
{u32 t=4809600u,p=r4-4;ST(u32,4,p,4808329u,4808324u);r4=p;pc=t;goto out;}
L495e89:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4808331u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4808332u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4808333u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4808334u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4808338u);r4+=20;goto out;}
L495e95:steps+=4;
r1=LD(u32,4,(64u+r4),4808341u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4808345u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4808347u);r4=p;}
{u32 t=4809600u,p=r4-4;ST(u32,4,p,4808353u,4808348u);r4=p;pc=t;goto out;}
L495ea1:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4808355u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4808356u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4808357u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4808358u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4808362u);r4+=20;goto out;}
L495ead:steps+=1;
r6=LD(u32,4,(60u+r4),4808365u);
L495eb1:steps+=3;
r1=LD(u32,4,(48u+r4),4808369u);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4808380u,4808375u);r4=p;pc=t;goto out;}
L495ebc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L495f4c;
L495ec4:steps+=8;
r0=LD(u32,4,(56u+r4),4808388u);
r1=LD(u32,4,(4u+r3),4808392u);
ST(u32,4,(24u+r4),r6,4808395u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r0,4808403u);
ST(u32,4,(32u+r4),r1,4808407u);
ST(u32,4,(28u+r4),r3,4808411u);
{u32 t=4812240u,p=r4-4;ST(u32,4,p,4808420u,4808415u);r4=p;pc=t;goto out;}
L495ee4:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=4808800u,p=r4-4;ST(u32,4,p,4808433u,4808428u);r4=p;pc=t;goto out;}
L495ef1:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(24u+r4),4808435u);
if(!zf)goto L495f09;
L495ef9:steps+=3;
r1=LD(u32,4,(52u+r4),4808441u);
r0=(12u+r6);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4808453u,4808448u);r4=p;pc=t;goto out;}
L495f05:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L495f4c;
L495f09:steps+=5;
r1=LD(u32,4,(60u+r4),4808457u);
r2=LD(u32,4,(8u+r1),4808461u);
{u32 x=LD(u8,1,(69u+r2),4808464u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L495f31;
L495f18:steps+=5;
r0=LD(u32,4,(52u+r4),4808472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4808476u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4808477u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4808479u);r4=p;}
{u32 t=4809600u,p=r4-4;ST(u32,4,p,4808485u,4808480u);r4=p;pc=t;goto out;}
L495f25:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4808487u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4808488u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4808489u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4808490u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4808494u);r4+=20;goto out;}
L495f31:steps+=6;
r1=LD(u32,4,(52u+r4),4808497u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4808501u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4808502u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4808504u);r4=p;}
r1=r6;
{u32 t=4809600u,p=r4-4;ST(u32,4,p,4808512u,4808507u);r4=p;pc=t;goto out;}
L495f40:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4808514u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4808515u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4808516u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4808517u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4808521u);r4+=20;goto out;}
L495f4c:steps+=1;
r7=LD(u32,4,(52u+r4),4808524u);
L495f50:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4808528u);r4=p;}
r0=r7;
r3=(32u+r4);
{u32 t=4809072u,p=r4-4;ST(u32,4,p,4808540u,4808535u);r4=p;pc=t;goto out;}
L495f5c:steps+=11;
r2=LD(u32,4,(0u+r0),4808540u);
ST(u32,4,(0u+r5),r2,4808542u);
r0=LD(u32,4,(4u+r0),4808545u);
{u32 x=LD(u32,4,r4,4808548u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4808549u);
{u32 x=LD(u32,4,r4,4808552u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4808555u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4808556u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4808560u);r4+=20;goto out;}
L495f99:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,4808603u);
{pc=LD(u32,4,r4,4808605u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f495fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4808608u:goto L495fa0;
case 4808639u:goto L495fbf;
case 4808648u:goto L495fc8;
default:goto out_flags;}
L495fa0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4808608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4808617u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4808620u);
r1=LD(u32,4,(0u+r0),4808623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4808625u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4808626u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4808627u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4808628u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4808633u);r4=p;}
{u32 t=4809344u,p=r4-4;ST(u32,4,p,4808639u,4808634u);r4=p;pc=t;goto out;}
L495fbf:steps+=3;
r1=LD(u32,4,(4u+r7),4808639u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4808642u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4808648u,4808643u);r4=p;pc=t;goto out;}
L495fc8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4808653u);
ST(u32,4,(8u+r7),r0,4808656u);
{u32 x=LD(u32,4,r4,4808659u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4808662u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4808663u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f495ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4808688u:goto L495ff0;
case 4808700u:goto L495ffc;
case 4808704u:goto L496000;
case 4808708u:goto L496004;
case 4808715u:goto L49600b;
case 4808720u:goto L496010;
case 4808724u:goto L496014;
case 4808732u:goto L49601c;
case 4808735u:goto L49601f;
case 4808741u:goto L496025;
case 4808751u:goto L49602f;
case 4808778u:goto L49604a;
case 4808788u:goto L496054;
case 4808793u:goto L496059;
default:goto out_flags;}
L495ff0:steps+=4;
r1=LD(u32,4,(4u+r4),4808688u);
r0=LD(u32,4,(12u+r1),4808692u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),4808695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L496000;
L495ffc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496004;
L496000:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L49601f;
L496004:steps+=3;
r1=LD(u32,4,(0u+r0),4808708u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L49601c;
L49600b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L496014;
L496010:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L49601f;
L496014:steps+=3;
r0=LD(u32,4,(8u+r0),4808724u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L49601f;
L49601c:steps+=1;
r0=LD(u32,4,(8u+r0),4808732u);
L49601f:steps+=3;
r0=LD(u32,4,(0u+r0),4808735u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49602f;
L496025:steps+=5;
r2=LD(u32,4,(0u+r0),4808741u);
r1=r0;
r0=LD(u32,4,(0u+r2),4808745u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4808747u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4808751u,4808749u);r4=p;pc=t;goto out;}
L49602f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4808753u);r4+=4;goto out;}
L49604a:steps+=4;
r0=LD(u32,4,(0u+r6),4808778u);
r1=LD(u32,4,(4u+r6),4808780u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4808783u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496059;
L496054:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4808793u,4808788u);r4=p;pc=t;goto out;}
L496059:steps+=3;
r0=LD(u32,4,(4u+r6),4808793u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4808799u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4808800u:goto L496060;
case 4808806u:goto L496066;
case 4808810u:goto L49606a;
case 4808815u:goto L49606f;
default:goto out_flags;}
L496060:steps+=3;
r0=LD(u32,4,(0u+r7),4808800u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49606a;
L496066:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),4808806u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49606f;
L49606a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4808815u,4808810u);r4=p;pc=t;goto out;}
L49606f:steps+=6;
r0=LD(u32,4,(4u+r7),4808815u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4808820u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4808828u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4808832u:goto L496080;
default:goto out_flags;}
L496080:steps+=2;
r0=LD(u32,4,(4u+r0),4808832u);
{pc=LD(u32,4,r4,4808835u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4808848u:goto L496090;
case 4808916u:goto L4960d4;
case 4808949u:goto L4960f5;
default:goto out_flags;}
L496090:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4808848u);r4=p;}
{u32 x=7796088u,p=r4-4;ST(u32,4,p,x,4808850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4808855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4808861u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4808862u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4808863u);r4=p;}
r0=LD(u32,4,(8474856u),4808864u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4808871u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4808876u);
r6=LD(u32,4,(28u+r4),4808882u);
r0=LD(u32,4,(32u+r4),4808886u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4808892u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4808894u);r4=p;}
ST(u32,4,(24u+r6),15u,4808895u);
ST(u32,4,(20u+r6),r3,4808902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4808905u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4808908u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4808916u,4808911u);r4=p;pc=t;goto out;}
L4960d4:steps+=10;
r2=LD(u32,4,(36u+r4),4808916u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4808920u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4808925u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4808929u);r4=p;}
ST(u32,4,(24u+r1),15u,4808930u);
ST(u32,4,(20u+r1),r3,4808937u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4808940u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4808941u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4808949u,4808944u);r4=p;pc=t;goto out;}
L4960f5:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),4808951u);
ST(u32,4,(0u+X->fs),r1,4808955u);
{u32 x=LD(u32,4,r4,4808962u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4808963u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4808964u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4808968u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4808976u:goto L496110;
default:goto out_flags;}
L496110:steps+=2;
{u32 x=r0,y=(69u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4808979u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4809008u:goto L496130;
default:goto out_flags;}
L496130:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4809011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4809024u:goto L496140;
default:goto out_flags;}
L496140:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4809027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4809040u:goto L496150;
default:goto out_flags;}
L496150:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4809043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4809056u:goto L496160;
default:goto out_flags;}
L496160:steps+=5;
r2=LD(u32,4,(4u+r1),4809056u);
r2=LD(u32,4,(0u+r2),4809059u);
ST(u32,4,(4u+r0),r2,4809061u);
ST(u32,4,(0u+r0),r1,4809064u);
{pc=LD(u32,4,r4,4809066u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4809072u:goto L496170;
case 4809112u:goto L496198;
case 4809120u:goto L4961a0;
case 4809133u:goto L4961ad;
case 4809138u:goto L4961b2;
case 4809141u:goto L4961b5;
case 4809156u:goto L4961c4;
case 4809169u:goto L4961d1;
case 4809173u:goto L4961d5;
case 4809176u:goto L4961d8;
case 4809182u:goto L4961de;
case 4809189u:goto L4961e5;
case 4809201u:goto L4961f1;
case 4809208u:goto L4961f8;
case 4809218u:goto L496202;
case 4809223u:goto L496207;
case 4809247u:goto L49621f;
case 4809256u:goto L496228;
case 4809272u:goto L496238;
case 4809277u:goto L49623d;
case 4809280u:goto L496240;
case 4809293u:goto L49624d;
case 4809297u:goto L496251;
case 4809317u:goto L496265;
default:goto out_flags;}
L496170:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4809072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8u+r5),4809081u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4809084u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4809085u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),4809088u);
r6=LD(u32,4,(4u+r0),4809091u);
{u32 x=LD(u8,1,(69u+r6),4809094u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u32,4,(8u+r4),r1,4809102u);
ST(u8,1,(12u+r4),((r0>>0)&255u),4809106u);
if(!zf)goto L4961e5;
L496198:steps+=1;
goto L4961a0;
L4961a0:steps+=4;
{u32 x=LD(u32,4,(36u+r6),4809120u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),4809124u);
ST(u32,4,(8u+r4),r6,4809127u);
if(cf)goto L4961b2;
L4961ad:steps+=2;
r0=LD(u32,4,(16u+r6),4809133u);
goto L4961b5;
L4961b2:steps+=1;
r0=(16u+r6);
L4961b5:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809141u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4809142u);r4=p;}
r0=LD(u32,4,(20u+r7),4809143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4809146u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4809147u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4809156u,4809151u);r4=p;pc=t;goto out;}
L4961c4:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4809163u);
if(zf)goto L4961d5;
L4961d1:steps+=2;
r6=LD(u32,4,(0u+r6),4809169u);
goto L4961d8;
L4961d5:steps+=1;
r6=LD(u32,4,(8u+r6),4809173u);
L4961d8:steps+=2;
{u32 x=LD(u8,1,(69u+r6),4809176u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4809120u;goto out_flags;}goto L4961a0;}
L4961de:steps+=2;
r1=LD(u32,4,(8u+r4),4809182u);
r2=LD(u32,4,(8u+r5),4809186u);
L4961e5:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,4809191u);
ST(u32,4,(16u+r4),r2,4809195u);
if(zf)goto L496228;
L4961f1:steps+=3;
r0=LD(u32,4,(4u+r2),4809201u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),4809204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49621f;
L4961f8:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4809208u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4809209u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4809215u);r4=p;}
r7=r2;
L496202:steps+=1;
{u32 t=4809600u,p=r4-4;ST(u32,4,p,4809223u,4809218u);r4=p;pc=t;goto out;}
L496207:steps+=11;
r1=LD(u32,4,(0u+r0),4809223u);
r2=LD(u32,4,(4u+r0),4809225u);
ST(u32,4,(0u+r3),r1,4809228u);
ST(u32,4,(4u+r3),r2,4809230u);
ST(u8,1,(8u+r3),1u,4809233u);
r0=r3;
{u32 x=LD(u32,4,r4,4809239u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4809240u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4809243u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4809244u);r4+=8;goto out;}
L49621f:steps+=2;
r6=(16u+r4);
{u32 t=4812112u,p=r4-4;ST(u32,4,p,4809256u,4809251u);r4=p;pc=t;goto out;}
L496228:steps+=5;
{u32 x=LD(u32,4,(24u+r7),4809256u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r4),4809260u);
r2=LD(u32,4,(20u+r7),4809264u);
r1=(12u+r6);
if(cf)goto L49623d;
L496238:steps+=2;
r0=LD(u32,4,(4u+r7),4809272u);
goto L496240;
L49623d:steps+=1;
r0=(4u+r7);
L496240:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4809280u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4809281u);r4=p;}
r0=LD(u32,4,(20u+r1),4809282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4809285u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4809286u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4809293u,4809288u);r4=p;pc=t;goto out;}
L49624d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L496265;
L496251:steps+=8;
r1=LD(u32,4,(12u+r4),4809297u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4809301u);r4=p;}
r7=LD(u32,4,(8u+r5),4809302u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809305u);r4=p;}
r1=LD(u32,4,(16u+r4),4809306u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4809314u);r4=p;}
{if(steps>=X->end){pc=4809218u;goto out_flags;}goto L496202;}
L496265:steps+=10;
r0=LD(u32,4,(16u+r4),4809317u);
{u32 x=LD(u32,4,r4,4809321u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r0,4809322u);
ST(u32,4,(4u+r3),r6,4809324u);
ST(u8,1,(8u+r3),0u,4809327u);
r0=r3;
{u32 x=LD(u32,4,r4,4809333u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4809336u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4809337u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4809344u:goto L496280;
case 4809363u:goto L496293;
case 4809367u:goto L496297;
case 4809372u:goto L49629c;
case 4809380u:goto L4962a4;
case 4809391u:goto L4962af;
case 4809395u:goto L4962b3;
case 4809400u:goto L4962b8;
case 4809406u:goto L4962be;
case 4809420u:goto L4962cc;
case 4809472u:goto L496300;
case 4809476u:goto L496304;
case 4809482u:goto L49630a;
case 4809487u:goto L49630f;
case 4809493u:goto L496315;
case 4809502u:goto L49631e;
case 4809515u:goto L49632b;
case 4809525u:goto L496335;
default:goto out_flags;}
L496280:steps+=9;
r0=LD(u32,4,(4u+r7),4809344u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4809350u);r4=p;}
r3=LD(u32,4,(24u+r4),4809351u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4809357u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4809358u);r4=p;}
r6=LD(u32,4,(0u+r0),4809359u);
if(zf)goto L496297;
L496293:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49629c;
L496297:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4809372u,4809367u);r4=p;pc=t;goto out;}
L49629c:steps+=3;
r5=LD(u32,4,(36u+r4),4809372u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496300;
L4962a4:steps+=4;
r0=LD(u32,4,(40u+r4),4809380u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4809386u);
if(zf)goto L4962b3;
L4962af:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4962b8;
L4962b3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4809400u,4809395u);r4=p;pc=t;goto out;}
L4962b8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4809400u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496300;
L4962be:steps+=5;
r1=LD(u32,4,(4u+r7),4809406u);
r2=LD(u32,4,(4u+r1),4809409u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4809412u);r4=p;}
r1=r7;
{u32 t=4811840u,p=r4-4;ST(u32,4,p,4809420u,4809415u);r4=p;pc=t;goto out;}
L4962cc:steps+=17;
r0=LD(u32,4,(4u+r7),4809420u);
ST(u32,4,(4u+r0),r0,4809423u);
r0=LD(u32,4,(4u+r7),4809426u);
ST(u32,4,(8u+r7),0u,4809429u);
ST(u32,4,(0u+r0),r0,4809436u);
r0=LD(u32,4,(4u+r7),4809438u);
ST(u32,4,(8u+r0),r0,4809441u);
r0=LD(u32,4,(4u+r7),4809444u);
r1=LD(u32,4,(0u+r0),4809447u);
r0=LD(u32,4,(28u+r4),4809449u);
ST(u32,4,(4u+r0),r1,4809453u);
ST(u32,4,(0u+r0),r7,4809456u);
{u32 x=LD(u32,4,r4,4809458u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4809459u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4809460u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4809464u);r4+=24;goto out;}
L496300:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49630a;
L496304:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4809476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49630f;
L49630a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4809487u,4809482u);r4=p;pc=t;goto out;}
L49630f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4809487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L496335;
L496315:steps+=2;
r6=(32u+r4);
{u32 t=4812240u,p=r4-4;ST(u32,4,p,4809502u,4809497u);r4=p;pc=t;goto out;}
L49631e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4809502u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4809503u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4809508u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4809509u);r4=p;}
{u32 t=4810368u,p=r4-4;ST(u32,4,p,4809515u,4809510u);r4=p;pc=t;goto out;}
L49632b:steps+=3;
r5=LD(u32,4,(36u+r4),4809515u);
r3=LD(u32,4,(32u+r4),4809519u);
{if(steps>=X->end){pc=4809472u;goto out_flags;}goto L496300;}
L496335:steps+=8;
r0=LD(u32,4,(28u+r4),4809525u);
{u32 x=LD(u32,4,r4,4809529u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4809530u);
{u32 x=LD(u32,4,r4,4809533u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4809534u);
{u32 x=LD(u32,4,r4,4809536u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4809540u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4809600u:goto L496380;
case 4809649u:goto L4963b1;
case 4809684u:goto L4963d4;
case 4809702u:goto L4963e6;
case 4809725u:goto L4963fd;
case 4809743u:goto L49640f;
case 4809760u:goto L496420;
case 4809776u:goto L496430;
case 4809783u:goto L496437;
case 4809792u:goto L496440;
case 4809796u:goto L496444;
case 4809807u:goto L49644f;
case 4809810u:goto L496452;
case 4809828u:goto L496464;
case 4809837u:goto L49646d;
case 4809846u:goto L496476;
case 4809868u:goto L49648c;
case 4809873u:goto L496491;
case 4809881u:goto L496499;
case 4809909u:goto L4964b5;
case 4809911u:goto L4964b7;
case 4809919u:goto L4964bf;
case 4809941u:goto L4964d5;
case 4809945u:goto L4964d9;
case 4809953u:goto L4964e1;
case 4809981u:goto L4964fd;
case 4809997u:goto L49650d;
default:goto out_flags;}
L496380:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4809600u);r4=p;}
{u32 x=7832280u,p=r4-4;ST(u32,4,p,x,4809602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4809607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4809613u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4809617u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4809618u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4809619u);r4=p;}
r0=LD(u32,4,(8474856u),4809620u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4809627u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4809632u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4809640u),y=(76695843u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4963fd;
L4963b1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4809649u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,4809653u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4809662u);
ST(u32,4,(48u+r4),r6,4809670u);
ST(u8,1,(32u+r4),0u,4809674u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4809684u,4809679u);r4=p;pc=t;goto out;}
L4963d4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4809688u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4809693u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4809702u,4809697u);r4=p;pc=t;goto out;}
L4963e6:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4809702u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4809711u);r4=p;}
ST(u32,4,(56u+r4),7964372u,4809712u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4809725u,4809720u);r4=p;pc=t;goto out;}
L4963fd:steps+=8;
r2=LD(u32,4,(116u+r4),4809725u);
r0=LD(u32,4,(4u+r7),4809729u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4809732u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4809734u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4809735u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4809736u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4809737u);r4=p;}
{u32 t=4811456u,p=r4-4;ST(u32,4,p,4809743u,4809738u);r4=p;pc=t;goto out;}
L49640f:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4809745u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4809753u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4809753u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496430;
L496420:steps+=6;
ST(u32,4,(4u+r0),r5,4809760u);
r0=LD(u32,4,(4u+r7),4809763u);
ST(u32,4,(0u+r0),r5,4809766u);
r1=LD(u32,4,(4u+r7),4809768u);
ST(u32,4,(8u+r1),r5,4809771u);
goto L496452;
L496430:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4809776u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L496444;
L496437:steps+=4;
ST(u32,4,(0u+r6),r5,4809783u);
r0=LD(u32,4,(4u+r7),4809785u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4809788u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496452;
L496440:steps+=2;
ST(u32,4,(0u+r0),r5,4809792u);
goto L496452;
L496444:steps+=4;
ST(u32,4,(8u+r6),r5,4809796u);
r0=LD(u32,4,(4u+r7),4809799u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4809802u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496452;
L49644f:steps+=1;
ST(u32,4,(8u+r0),r5,4809807u);
L496452:steps+=5;
r2=LD(u32,4,(4u+r5),4809810u);
{u32 x=LD(u8,1,(68u+r2),4809813u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L49650d;
L496464:steps+=4;
r1=LD(u32,4,(0u+r0),4809828u);
r2=LD(u32,4,(4u+r1),4809830u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4809833u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4964b7;
L49646d:steps+=3;
r2=LD(u32,4,(8u+r2),4809837u);
{u32 x=LD(u8,1,(68u+r2),4809840u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49648c;
L496476:steps+=8;
ST(u8,1,(68u+r1),((r3>>0)&255u),4809846u);
ST(u8,1,(68u+r2),((r3>>0)&255u),4809849u);
r2=LD(u32,4,(0u+r0),4809852u);
r1=LD(u32,4,(4u+r2),4809854u);
ST(u8,1,(68u+r1),0u,4809857u);
r2=LD(u32,4,(0u+r0),4809861u);
r6=LD(u32,4,(4u+r2),4809863u);
goto L4964fd;
L49648c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4809868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496499;
L496491:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4809873u);r4=p;}
r6=r1;
{u32 t=4811216u,p=r4-4;ST(u32,4,p,4809881u,4809876u);r4=p;pc=t;goto out;}
L496499:steps+=9;
r0=LD(u32,4,(4u+r6),4809881u);
ST(u8,1,(68u+r0),((r3>>0)&255u),4809884u);
r1=LD(u32,4,(4u+r6),4809887u);
r2=LD(u32,4,(4u+r1),4809890u);
ST(u8,1,(68u+r2),0u,4809893u);
r0=LD(u32,4,(4u+r6),4809897u);
r1=LD(u32,4,(4u+r0),4809900u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4809903u);r4=p;}
{u32 t=4811312u,p=r4-4;ST(u32,4,p,4809909u,4809904u);r4=p;pc=t;goto out;}
L4964b5:steps+=1;
goto L4964fd;
L4964b7:steps+=3;
r2=LD(u32,4,(0u+r2),4809911u);
{u32 x=LD(u8,1,(68u+r2),4809913u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4964d5;
L4964bf:steps+=8;
ST(u8,1,(68u+r1),((r3>>0)&255u),4809919u);
ST(u8,1,(68u+r2),((r3>>0)&255u),4809922u);
r2=LD(u32,4,(0u+r0),4809925u);
r1=LD(u32,4,(4u+r2),4809927u);
ST(u8,1,(68u+r1),0u,4809930u);
r2=LD(u32,4,(0u+r0),4809934u);
r6=LD(u32,4,(4u+r2),4809936u);
goto L4964fd;
L4964d5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4809941u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4964e1;
L4964d9:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4809945u);r4=p;}
r6=r1;
{u32 t=4811312u,p=r4-4;ST(u32,4,p,4809953u,4809948u);r4=p;pc=t;goto out;}
L4964e1:steps+=9;
r0=LD(u32,4,(4u+r6),4809953u);
ST(u8,1,(68u+r0),((r3>>0)&255u),4809956u);
r1=LD(u32,4,(4u+r6),4809959u);
r2=LD(u32,4,(4u+r1),4809962u);
ST(u8,1,(68u+r2),0u,4809965u);
r0=LD(u32,4,(4u+r6),4809969u);
r1=LD(u32,4,(4u+r0),4809972u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4809975u);r4=p;}
{u32 t=4811216u,p=r4-4;ST(u32,4,p,4809981u,4809976u);r4=p;pc=t;goto out;}
L4964fd:steps+=4;
r1=LD(u32,4,(4u+r6),4809981u);
{u32 x=LD(u8,1,(68u+r1),4809984u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4809828u;goto out_flags;}goto L496464;}
L49650d:steps+=14;
r2=LD(u32,4,(4u+r7),4809997u);
r0=LD(u32,4,(4u+r2),4810000u);
ST(u8,1,(68u+r0),((r3>>0)&255u),4810003u);
r0=LD(u32,4,(108u+r4),4810006u);
ST(u32,4,(4u+r0),r5,4810010u);
ST(u32,4,(0u+r0),r7,4810013u);
r1=LD(u32,4,(92u+r4),4810015u);
ST(u32,4,(0u+X->fs),r1,4810019u);
{u32 x=LD(u32,4,r4,4810026u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4810027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4810028u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4810029u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4810033u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4810048u:goto L496540;
case 4810064u:goto L496550;
case 4810068u:goto L496554;
case 4810080u:goto L496560;
case 4810084u:goto L496564;
case 4810086u:goto L496566;
case 4810099u:goto L496573;
case 4810103u:goto L496577;
case 4810108u:goto L49657c;
case 4810112u:goto L496580;
case 4810118u:goto L496586;
case 4810121u:goto L496589;
default:goto out_flags;}
L496540:steps+=7;
r0=LD(u32,4,(4u+r0),4810048u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4810051u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4810052u);r4=p;}
r6=LD(u32,4,(4u+r0),4810053u);
{u32 x=LD(u8,1,(69u+r6),4810056u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L496589;
L496550:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4810064u);r4=p;}
r3=(4u+r7);
L496554:steps+=4;
{u32 x=LD(u32,4,(24u+r7),4810068u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),4810072u);
r1=(12u+r6);
if(cf)goto L496564;
L496560:steps+=2;
r0=LD(u32,4,(0u+r3),4810080u);
goto L496566;
L496564:steps+=1;
r0=r3;
L496566:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4810086u);r4=p;}
r2=LD(u32,4,(20u+r1),4810087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4810090u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4810091u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4810092u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4810099u,4810094u);r4=p;pc=t;goto out;}
L496573:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49657c;
L496577:steps+=2;
r6=LD(u32,4,(8u+r6),4810103u);
goto L496580;
L49657c:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),4810110u);
L496580:steps+=2;
{u32 x=LD(u8,1,(69u+r6),4810112u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4810068u;goto out_flags;}goto L496554;}
L496586:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,4810120u);r4+=4;r3=x;}
L496589:steps+=3;
{u32 x=LD(u32,4,r4,4810121u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4810122u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4810123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4810128u:goto L496590;
default:goto out_flags;}
L496590:steps+=3;
r0=LD(u32,4,(4u+r0),4810128u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4810134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4965f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4810224u:goto L4965f0;
case 4810258u:goto L496612;
case 4810314u:goto L49664a;
case 4810324u:goto L496654;
case 4810329u:goto L496659;
default:goto out_flags;}
L4965f0:steps+=3;
ST(u32,4,(0u+r0),0u,4810224u);
ST(u32,4,(4u+r0),0u,4810230u);
{pc=LD(u32,4,r4,4810237u);r4+=4;goto out;}
L496612:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4810260u);
{pc=LD(u32,4,r4,4810262u);r4+=4;goto out;}
L49664a:steps+=4;
r0=LD(u32,4,(0u+r6),4810314u);
r1=LD(u32,4,(4u+r6),4810316u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4810319u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496659;
L496654:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4810329u,4810324u);r4=p;pc=t;goto out;}
L496659:steps+=3;
r0=LD(u32,4,(4u+r6),4810329u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4810335u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4810336u:goto L496660;
default:goto out_flags;}
L496660:steps+=2;
{u32 x=r0,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4810339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4810352u:goto L496670;
default:goto out_flags;}
L496670:steps+=2;
r0=76695844u;
{pc=LD(u32,4,r4,4810357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4810368u:goto L496680;
case 4810417u:goto L4966b1;
case 4810452u:goto L4966d4;
case 4810470u:goto L4966e6;
case 4810493u:goto L4966fd;
case 4810502u:goto L496706;
case 4810510u:goto L49670e;
case 4810515u:goto L496713;
case 4810524u:goto L49671c;
case 4810528u:goto L496720;
case 4810539u:goto L49672b;
case 4810548u:goto L496734;
case 4810551u:goto L496737;
case 4810563u:goto L496743;
case 4810568u:goto L496748;
case 4810572u:goto L49674c;
case 4810576u:goto L496750;
case 4810579u:goto L496753;
case 4810586u:goto L49675a;
case 4810592u:goto L496760;
case 4810596u:goto L496764;
case 4810603u:goto L49676b;
case 4810607u:goto L49676f;
case 4810609u:goto L496771;
case 4810617u:goto L496779;
case 4810623u:goto L49677f;
case 4810630u:goto L496786;
case 4810637u:goto L49678d;
case 4810646u:goto L496796;
case 4810658u:goto L4967a2;
case 4810662u:goto L4967a6;
case 4810671u:goto L4967af;
case 4810674u:goto L4967b2;
case 4810688u:goto L4967c0;
case 4810700u:goto L4967cc;
case 4810705u:goto L4967d1;
case 4810712u:goto L4967d8;
case 4810716u:goto L4967dc;
case 4810719u:goto L4967df;
case 4810741u:goto L4967f5;
case 4810752u:goto L496800;
case 4810764u:goto L49680c;
case 4810768u:goto L496810;
case 4810777u:goto L496819;
case 4810783u:goto L49681f;
case 4810792u:goto L496828;
case 4810807u:goto L496837;
case 4810814u:goto L49683e;
case 4810820u:goto L496844;
case 4810827u:goto L49684b;
case 4810835u:goto L496853;
case 4810843u:goto L49685b;
case 4810858u:goto L49686a;
case 4810865u:goto L496871;
case 4810888u:goto L496888;
case 4810890u:goto L49688a;
case 4810896u:goto L496890;
case 4810911u:goto L49689f;
case 4810917u:goto L4968a5;
case 4810923u:goto L4968ab;
case 4810931u:goto L4968b3;
case 4810938u:goto L4968ba;
case 4810942u:goto L4968be;
case 4810959u:goto L4968cf;
case 4810961u:goto L4968d1;
case 4810968u:goto L4968d8;
case 4810984u:goto L4968e8;
case 4810990u:goto L4968ee;
case 4810997u:goto L4968f5;
case 4811012u:goto L496904;
case 4811015u:goto L496907;
case 4811025u:goto L496911;
case 4811034u:goto L49691a;
case 4811037u:goto L49691d;
case 4811059u:goto L496933;
case 4811068u:goto L49693c;
case 4811071u:goto L49693f;
case 4811087u:goto L49694f;
case 4811101u:goto L49695d;
case 4811107u:goto L496963;
default:goto out_flags;}
L496680:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4810368u);r4=p;}
{u32 x=7832232u,p=r4-4;ST(u32,4,p,x,4810370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4810375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4810381u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4810385u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4810386u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4810387u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4810388u);r4=p;}
r0=LD(u32,4,(8474856u),4810389u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4810396u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4810401u);
r7=LD(u32,4,(116u+r4),4810407u);
{u32 x=LD(u8,1,(69u+r7),4810411u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4966fd;
L4966b1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4810417u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,4810421u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4810430u);
ST(u32,4,(48u+r4),r6,4810438u);
ST(u8,1,(32u+r4),0u,4810442u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4810452u,4810447u);r4=p;pc=t;goto out;}
L4966d4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4810456u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4810461u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4810470u,4810465u);r4=p;pc=t;goto out;}
L4966e6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,4810470u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4810479u);r4=p;}
ST(u32,4,(56u+r4),7964384u,4810480u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4810493u,4810488u);r4=p;pc=t;goto out;}
L4966fd:steps+=2;
r6=(112u+r4);
{u32 t=4812240u,p=r4-4;ST(u32,4,p,4810502u,4810497u);r4=p;pc=t;goto out;}
L496706:steps+=3;
r0=LD(u32,4,(0u+r7),4810502u);
{u32 x=LD(u8,1,(69u+r0),4810504u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L496713;
L49670e:steps+=2;
r5=LD(u32,4,(8u+r7),4810510u);
goto L49672b;
L496713:steps+=3;
r2=LD(u32,4,(8u+r7),4810515u);
{u32 x=LD(u8,1,(69u+r2),4810518u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L496720;
L49671c:steps+=2;
r5=r0;
goto L49672b;
L496720:steps+=4;
r1=LD(u32,4,(116u+r4),4810528u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8u+r1),4810534u);
if(!zf)goto L496796;
L49672b:steps+=3;
{u32 x=LD(u8,1,(69u+r5),4810539u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4810543u);
if(!zf)goto L496737;
L496734:steps+=1;
ST(u32,4,(4u+r5),r6,4810548u);
L496737:steps+=4;
r2=LD(u32,4,(104u+r4),4810551u);
r0=LD(u32,4,(4u+r2),4810555u);
{u32 x=LD(u32,4,(4u+r0),4810558u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496748;
L496743:steps+=2;
ST(u32,4,(4u+r0),r5,4810563u);
goto L496753;
L496748:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4810568u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496750;
L49674c:steps+=2;
ST(u32,4,(0u+r6),r5,4810572u);
goto L496753;
L496750:steps+=1;
ST(u32,4,(8u+r6),r5,4810576u);
L496753:steps+=3;
r3=LD(u32,4,(4u+r2),4810579u);
{u32 x=LD(u32,4,(0u+r3),4810582u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496771;
L49675a:steps+=2;
{u32 x=LD(u8,1,(69u+r5),4810586u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L496764;
L496760:steps+=2;
r0=r6;
goto L49676f;
L496764:steps+=2;
r0=r5;
{u32 t=4812000u,p=r4-4;ST(u32,4,p,4810603u,4810598u);r4=p;pc=t;goto out;}
L49676b:steps+=1;
r2=LD(u32,4,(104u+r4),4810603u);
L49676f:steps+=1;
ST(u32,4,(0u+r3),r0,4810607u);
L496771:steps+=3;
r3=LD(u32,4,(4u+r2),4810609u);
{u32 x=LD(u32,4,(8u+r3),4810612u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4967f5;
L496779:steps+=2;
{u32 x=LD(u8,1,(69u+r5),4810617u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L496786;
L49677f:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4810625u);
goto L4967f5;
L496786:steps+=2;
r0=r5;
{u32 t=4811968u,p=r4-4;ST(u32,4,p,4810637u,4810632u);r4=p;pc=t;goto out;}
L49678d:steps+=3;
r2=LD(u32,4,(104u+r4),4810637u);
ST(u32,4,(8u+r3),r0,4810641u);
goto L4967f5;
L496796:steps+=5;
ST(u32,4,(4u+r0),r1,4810646u);
r0=LD(u32,4,(0u+r7),4810649u);
ST(u32,4,(0u+r1),r0,4810651u);
{u32 x=r1,y=(LD(u32,4,(8u+r7),4810653u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4967a6;
L4967a2:steps+=2;
r6=r1;
goto L4967c0;
L4967a6:steps+=3;
{u32 x=LD(u8,1,(69u+r5),4810662u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4810666u);
if(!zf)goto L4967b2;
L4967af:steps+=1;
ST(u32,4,(4u+r5),r6,4810671u);
L4967b2:steps+=5;
ST(u32,4,(0u+r6),r5,4810674u);
r2=LD(u32,4,(8u+r7),4810676u);
ST(u32,4,(8u+r1),r2,4810679u);
r0=LD(u32,4,(8u+r7),4810682u);
ST(u32,4,(4u+r0),r1,4810685u);
L4967c0:steps+=4;
r2=LD(u32,4,(104u+r4),4810688u);
r0=LD(u32,4,(4u+r2),4810692u);
{u32 x=LD(u32,4,(4u+r0),4810695u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4967d1;
L4967cc:steps+=2;
ST(u32,4,(4u+r0),r1,4810700u);
goto L4967df;
L4967d1:steps+=3;
r0=LD(u32,4,(4u+r7),4810705u);
{u32 x=LD(u32,4,(0u+r0),4810708u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4967dc;
L4967d8:steps+=2;
ST(u32,4,(0u+r0),r1,4810712u);
goto L4967df;
L4967dc:steps+=1;
ST(u32,4,(8u+r0),r1,4810716u);
L4967df:steps+=7;
r0=LD(u32,4,(4u+r7),4810719u);
ST(u32,4,(4u+r1),r0,4810722u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(68u+r7),4810725u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(68u+r1),4810728u)))<<0)&255u);
ST(u8,1,(68u+r1),((r2>>0)&255u),4810731u);
r2=LD(u32,4,(104u+r4),4810734u);
ST(u8,1,(68u+r7),((r0>>0)&255u),4810738u);
L4967f5:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(68u+r7),4810743u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496907;
L496800:steps+=3;
r0=LD(u32,4,(4u+r2),4810752u);
{u32 x=r5,y=(LD(u32,4,(4u+r0),4810755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L496904;
L49680c:steps+=1;
r4=(0u+r4);
L496810:steps+=2;
{u32 x=LD(u8,1,(68u+r5),4810768u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496904;
L496819:steps+=3;
r1=LD(u32,4,(0u+r6),4810777u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49688a;
L49681f:steps+=3;
r1=LD(u32,4,(8u+r6),4810783u);
{u32 x=LD(u8,1,(68u+r1),4810786u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49683e;
L496828:steps+=5;
ST(u8,1,(68u+r1),((r3>>0)&255u),4810792u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4810795u);r4=p;}
r1=r6;
ST(u8,1,(68u+r6),0u,4810798u);
{u32 t=4811216u,p=r4-4;ST(u32,4,p,4810807u,4810802u);r4=p;pc=t;goto out;}
L496837:steps+=2;
r1=LD(u32,4,(8u+r6),4810807u);
r2=LD(u32,4,(104u+r4),4810810u);
L49683e:steps+=2;
{u32 x=LD(u8,1,(69u+r1),4810814u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4968be;
L496844:steps+=3;
r0=LD(u32,4,(0u+r1),4810820u);
{u32 x=LD(u8,1,(68u+r0),4810822u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496853;
L49684b:steps+=3;
r0=LD(u32,4,(8u+r1),4810827u);
{u32 x=LD(u8,1,(68u+r0),4810830u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4968ba;
L496853:steps+=3;
r0=LD(u32,4,(8u+r1),4810835u);
{u32 x=LD(u8,1,(68u+r0),4810838u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496871;
L49685b:steps+=5;
r0=LD(u32,4,(0u+r1),4810843u);
ST(u8,1,(68u+r0),((r3>>0)&255u),4810845u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4810848u);r4=p;}
ST(u8,1,(68u+r1),0u,4810849u);
{u32 t=4811312u,p=r4-4;ST(u32,4,p,4810858u,4810853u);r4=p;pc=t;goto out;}
L49686a:steps+=2;
r1=LD(u32,4,(8u+r6),4810858u);
r2=LD(u32,4,(104u+r4),4810861u);
L496871:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(68u+r6),4810865u)))<<0)&255u);
ST(u8,1,(68u+r1),((r0>>0)&255u),4810868u);
ST(u8,1,(68u+r6),((r3>>0)&255u),4810871u);
r1=LD(u32,4,(8u+r1),4810874u);
ST(u8,1,(68u+r1),((r3>>0)&255u),4810877u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4810880u);r4=p;}
r1=r6;
{u32 t=4811216u,p=r4-4;ST(u32,4,p,4810888u,4810883u);r4=p;pc=t;goto out;}
L496888:steps+=1;
goto L496904;
L49688a:steps+=2;
{u32 x=LD(u8,1,(68u+r1),4810890u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4968a5;
L496890:steps+=5;
ST(u8,1,(68u+r1),((r3>>0)&255u),4810896u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4810899u);r4=p;}
r1=r6;
ST(u8,1,(68u+r6),0u,4810902u);
{u32 t=4811312u,p=r4-4;ST(u32,4,p,4810911u,4810906u);r4=p;pc=t;goto out;}
L49689f:steps+=2;
r1=LD(u32,4,(0u+r6),4810911u);
r2=LD(u32,4,(104u+r4),4810913u);
L4968a5:steps+=2;
{u32 x=LD(u8,1,(69u+r1),4810917u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4968be;
L4968ab:steps+=3;
r0=LD(u32,4,(8u+r1),4810923u);
{u32 x=LD(u8,1,(68u+r0),4810926u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4968d1;
L4968b3:steps+=3;
r0=LD(u32,4,(0u+r1),4810931u);
{u32 x=LD(u8,1,(68u+r0),4810933u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4968d1;
L4968ba:steps+=1;
ST(u8,1,(68u+r1),0u,4810938u);
L4968be:steps+=5;
r1=LD(u32,4,(4u+r2),4810942u);
r5=r6;
{u32 x=r5,y=(LD(u32,4,(4u+r1),4810947u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4810950u);
if(!zf){if(steps>=X->end){pc=4810768u;goto out_flags;}goto L496810;}
L4968cf:steps+=1;
goto L496904;
L4968d1:steps+=3;
r0=LD(u32,4,(0u+r1),4810961u);
{u32 x=LD(u8,1,(68u+r0),4810963u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4968ee;
L4968d8:steps+=5;
r0=LD(u32,4,(8u+r1),4810968u);
ST(u8,1,(68u+r0),((r3>>0)&255u),4810971u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4810974u);r4=p;}
ST(u8,1,(68u+r1),0u,4810975u);
{u32 t=4811216u,p=r4-4;ST(u32,4,p,4810984u,4810979u);r4=p;pc=t;goto out;}
L4968e8:steps+=2;
r1=LD(u32,4,(0u+r6),4810984u);
r2=LD(u32,4,(104u+r4),4810986u);
L4968ee:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(68u+r6),4810990u)))<<0)&255u);
ST(u8,1,(68u+r1),((r0>>0)&255u),4810993u);
ST(u8,1,(68u+r6),((r3>>0)&255u),4810996u);
r1=LD(u32,4,(0u+r1),4810999u);
ST(u8,1,(68u+r1),((r3>>0)&255u),4811001u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4811004u);r4=p;}
r1=r6;
{u32 t=4811312u,p=r4-4;ST(u32,4,p,4811012u,4811007u);r4=p;pc=t;goto out;}
L4968f5:steps+=7;
{u32 x=LD(u32,4,r4,4810997u);r4+=4;r6=x;}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r1),4810999u);
ST(u8,1,(68u+r1),((r3>>0)&255u),4811001u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4811004u);r4=p;}
r1=r6;
{u32 t=4811312u,p=r4-4;ST(u32,4,p,4811012u,4811007u);r4=p;pc=t;goto out;}
L496904:steps+=1;
ST(u8,1,(68u+r5),((r3>>0)&255u),4811012u);
L496907:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(64u+r7),4811020u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49691d;
L496911:steps+=3;
r2=LD(u32,4,(44u+r7),4811025u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4811028u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4811034u,4811029u);r4=p;pc=t;goto out;}
L49691a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49691d:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=15u;
ST(u32,4,(64u+r7),r3,4811044u);
ST(u32,4,(60u+r7),r6,4811047u);
ST(u8,1,(44u+r7),0u,4811050u);
{u32 x=LD(u32,4,(36u+r7),4811054u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49693f;
L496933:steps+=3;
r0=LD(u32,4,(16u+r7),4811059u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4811062u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4811068u,4811063u);r4=p;pc=t;goto out;}
L49693c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49693f:steps+=5;
ST(u32,4,(36u+r7),r3,4811071u);
ST(u32,4,(32u+r7),r6,4811074u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4811077u);r4=p;}
ST(u8,1,(16u+r7),0u,4811078u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4811087u,4811082u);r4=p;pc=t;goto out;}
L49694f:steps+=5;
r1=LD(u32,4,(108u+r4),4811087u);
r0=LD(u32,4,(8u+r1),4811091u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L496963;
L49695d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4811104u);
L496963:steps+=14;
r0=LD(u32,4,(108u+r4),4811107u);
r1=LD(u32,4,(112u+r4),4811111u);
r2=LD(u32,4,(116u+r4),4811115u);
ST(u32,4,(0u+r0),r1,4811119u);
ST(u32,4,(4u+r0),r2,4811121u);
r1=LD(u32,4,(88u+r4),4811124u);
ST(u32,4,(0u+X->fs),r1,4811128u);
{u32 x=LD(u32,4,r4,4811135u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4811136u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4811137u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4811138u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4811139u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4811143u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4969c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4811200u:goto L4969c0;
default:goto out_flags;}
L4969c0:steps+=2;
r0=LD(u32,4,(4u+r0),4811200u);
{pc=LD(u32,4,r4,4811203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4969d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4811216u:goto L4969d0;
case 4811232u:goto L4969e0;
case 4811235u:goto L4969e3;
case 4811253u:goto L4969f5;
case 4811264u:goto L496a00;
case 4811271u:goto L496a07;
case 4811281u:goto L496a11;
default:goto out_flags;}
L4969d0:steps+=6;
r0=LD(u32,4,(8u+r1),4811216u);
r2=LD(u32,4,(0u+r0),4811219u);
ST(u32,4,(8u+r1),r2,4811221u);
r2=LD(u32,4,(0u+r0),4811224u);
{u32 x=LD(u8,1,(69u+r2),4811226u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4969e3;
L4969e0:steps+=1;
ST(u32,4,(4u+r2),r1,4811232u);
L4969e3:steps+=6;
r2=LD(u32,4,(4u+r1),4811235u);
ST(u32,4,(4u+r0),r2,4811238u);
r2=LD(u32,4,(4u+r4),4811241u);
r2=LD(u32,4,(4u+r2),4811245u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4811248u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496a00;
L4969f5:steps+=4;
ST(u32,4,(4u+r2),r0,4811253u);
ST(u32,4,(0u+r0),r1,4811256u);
ST(u32,4,(4u+r1),r0,4811258u);
{pc=LD(u32,4,r4,4811261u);r4+=8;goto out;}
L496a00:steps+=3;
r2=LD(u32,4,(4u+r1),4811264u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4811267u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496a11;
L496a07:steps+=4;
ST(u32,4,(0u+r2),r0,4811271u);
ST(u32,4,(0u+r0),r1,4811273u);
ST(u32,4,(4u+r1),r0,4811275u);
{pc=LD(u32,4,r4,4811278u);r4+=8;goto out;}
L496a11:steps+=4;
ST(u32,4,(8u+r2),r0,4811281u);
ST(u32,4,(0u+r0),r1,4811284u);
ST(u32,4,(4u+r1),r0,4811286u);
{pc=LD(u32,4,r4,4811289u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4811296u:goto L496a20;
default:goto out_flags;}
L496a20:steps+=3;
r0=LD(u32,4,(4u+r0),4811296u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4811302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4811312u:goto L496a30;
case 4811328u:goto L496a40;
case 4811331u:goto L496a43;
case 4811349u:goto L496a55;
case 4811361u:goto L496a61;
case 4811369u:goto L496a69;
case 4811381u:goto L496a75;
default:goto out_flags;}
L496a30:steps+=6;
r0=LD(u32,4,(0u+r1),4811312u);
r2=LD(u32,4,(8u+r0),4811314u);
ST(u32,4,(0u+r1),r2,4811317u);
r2=LD(u32,4,(8u+r0),4811319u);
{u32 x=LD(u8,1,(69u+r2),4811322u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496a43;
L496a40:steps+=1;
ST(u32,4,(4u+r2),r1,4811328u);
L496a43:steps+=6;
r2=LD(u32,4,(4u+r1),4811331u);
ST(u32,4,(4u+r0),r2,4811334u);
r2=LD(u32,4,(4u+r4),4811337u);
r2=LD(u32,4,(4u+r2),4811341u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4811344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496a61;
L496a55:steps+=4;
ST(u32,4,(4u+r2),r0,4811349u);
ST(u32,4,(8u+r0),r1,4811352u);
ST(u32,4,(4u+r1),r0,4811355u);
{pc=LD(u32,4,r4,4811358u);r4+=8;goto out;}
L496a61:steps+=3;
r2=LD(u32,4,(4u+r1),4811361u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4811364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496a75;
L496a69:steps+=4;
ST(u32,4,(8u+r2),r0,4811369u);
ST(u32,4,(8u+r0),r1,4811372u);
ST(u32,4,(4u+r1),r0,4811375u);
{pc=LD(u32,4,r4,4811378u);r4+=8;goto out;}
L496a75:steps+=4;
ST(u32,4,(0u+r2),r0,4811381u);
ST(u32,4,(8u+r0),r1,4811383u);
ST(u32,4,(4u+r1),r0,4811386u);
{pc=LD(u32,4,r4,4811389u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4811392u:goto L496a80;
case 4811402u:goto L496a8a;
case 4811406u:goto L496a8e;
case 4811412u:goto L496a94;
case 4811419u:goto L496a9b;
case 4811425u:goto L496aa1;
case 4811432u:goto L496aa8;
case 4811438u:goto L496aae;
default:goto out_flags;}
L496a80:steps+=2;
r1=1u;
{u32 t=4815648u,p=r4-4;ST(u32,4,p,4811402u,4811397u);r4=p;pc=t;goto out;}
L496a8a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L496a94;
L496a8e:steps+=1;
ST(u32,4,(0u+r0),0u,4811406u);
L496a94:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L496aa1;
L496a9b:steps+=1;
ST(u32,4,(0u+r1),0u,4811419u);
L496aa1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L496aae;
L496aa8:steps+=1;
ST(u32,4,(0u+r1),0u,4811432u);
L496aae:steps+=3;
ST(u8,1,(68u+r0),1u,4811438u);
ST(u8,1,(69u+r0),0u,4811442u);
{pc=LD(u32,4,r4,4811446u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4811456u:goto L496ac0;
case 4811509u:goto L496af5;
case 4811535u:goto L496b0f;
case 4811564u:goto L496b2c;
case 4811574u:goto L496b36;
case 4811596u:goto L496b4c;
case 4811605u:goto L496b55;
case 4811617u:goto L496b61;
default:goto out_flags;}
L496ac0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4811456u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4811459u);r4=p;}
{u32 x=7796049u,p=r4-4;ST(u32,4,p,x,4811461u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4811466u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4811472u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4811476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4811477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4811478u);r4=p;}
r0=LD(u32,4,(8474856u),4811479u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4811486u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4811490u);
ST(u32,4,(4294967280u+r5),r4,4811496u);
r1=1u;
{u32 t=4815648u,p=r4-4;ST(u32,4,p,4811509u,4811504u);r4=p;pc=t;goto out;}
L496af5:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,4811511u);
ST(u32,4,(4294967276u+r5),r6,4811518u);
ST(u32,4,(4294967272u+r5),r6,4811521u);
ST(u32,4,(4294967268u+r5),r6,4811524u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4811529u);
if(zf)goto L496b36;
L496b0f:steps+=10;
r0=LD(u32,4,(8u+r5),4811535u);
r1=LD(u32,4,(12u+r5),4811538u);
r2=LD(u32,4,(16u+r5),4811541u);
ST(u32,4,(0u+r6),r0,4811544u);
r0=(12u+r6);
ST(u32,4,(4u+r6),r1,4811549u);
r1=LD(u32,4,(20u+r5),4811552u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4811555u);r4=p;}
ST(u32,4,(8u+r6),r2,4811556u);
{u32 t=4812400u,p=r4-4;ST(u32,4,p,4811564u,4811559u);r4=p;pc=t;goto out;}
L496b2c:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(24u+r5),4811564u)))<<0)&255u);
ST(u8,1,(68u+r6),((r1>>0)&255u),4811567u);
ST(u8,1,(69u+r6),0u,4811570u);
L496b36:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4811576u);
ST(u32,4,(0u+X->fs),r1,4811579u);
{u32 x=LD(u32,4,r4,4811586u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4811587u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4811588u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4811589u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4811592u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4811593u);r4+=24;goto out;}
L496b4c:steps+=3;
r2=LD(u32,4,(4294967276u+r5),4811596u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4811599u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4811605u,4811600u);r4=p;pc=t;goto out;}
L496b55:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4811608u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4811610u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4811617u,4811612u);r4=p;pc=t;goto out;}
L496b61:steps+=1;
X->fpc=4811617u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4811680u:goto L496ba0;
case 4811714u:goto L496bc2;
case 4811770u:goto L496bfa;
case 4811775u:goto L496bff;
default:goto out_flags;}
L496ba0:steps+=3;
ST(u32,4,(0u+r0),0u,4811680u);
ST(u32,4,(4u+r0),0u,4811686u);
{pc=LD(u32,4,r4,4811693u);r4+=4;goto out;}
L496bc2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4811716u);
{pc=LD(u32,4,r4,4811718u);r4+=4;goto out;}
L496bfa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4811775u,4811770u);r4=p;pc=t;goto out;}
L496bff:steps+=6;
r0=LD(u32,4,(4u+r7),4811775u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4811780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4811788u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4811792u:goto L496c10;
default:goto out_flags;}
L496c10:steps+=8;
r2=LD(u32,4,(0u+r1),4811792u);
ST(u32,4,(0u+r0),r2,4811794u);
r1=LD(u32,4,(4u+r1),4811796u);
r2=LD(u32,4,(4u+r4),4811799u);
ST(u32,4,(4u+r0),r1,4811803u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4811806u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),4811808u);
{pc=LD(u32,4,r4,4811811u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4811824u:goto L496c30;
default:goto out_flags;}
L496c30:steps+=2;
ST(u32,4,(0u+r0),0u,4811824u);
{pc=LD(u32,4,r4,4811830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4811840u:goto L496c40;
case 4811861u:goto L496c55;
case 4811872u:goto L496c60;
case 4811885u:goto L496c6d;
case 4811893u:goto L496c75;
case 4811902u:goto L496c7e;
case 4811905u:goto L496c81;
case 4811920u:goto L496c90;
case 4811929u:goto L496c99;
case 4811932u:goto L496c9c;
case 4811947u:goto L496cab;
case 4811957u:goto L496cb5;
case 4811958u:goto L496cb6;
default:goto out_flags;}
L496c40:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811840u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4811841u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4811842u);r4=p;}
r6=LD(u32,4,(16u+r4),4811843u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(69u+r6),4811849u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4811852u);r4=p;}
ST(u32,4,(12u+r4),r1,4811853u);
r7=r6;
if(!zf)goto L496cb6;
L496c55:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4811861u);r4=p;}
r5=15u;
goto L496c60;
L496c60:steps+=4;
r0=LD(u32,4,(8u+r7),4811872u);
r1=LD(u32,4,(16u+r4),4811875u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4811879u);r4=p;}
{u32 t=4811840u,p=r4-4;ST(u32,4,p,4811885u,4811880u);r4=p;pc=t;goto out;}
L496c6d:steps+=3;
{u32 x=LD(u32,4,(64u+r6),4811885u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),4811889u);
if(cf)goto L496c81;
L496c75:steps+=3;
r1=LD(u32,4,(44u+r6),4811893u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4811896u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4811902u,4811897u);r4=p;pc=t;goto out;}
L496c7e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L496c81:steps+=5;
ST(u32,4,(64u+r6),r5,4811905u);
ST(u32,4,(60u+r6),r3,4811908u);
ST(u8,1,(44u+r6),((r3>>0)&255u),4811911u);
{u32 x=LD(u32,4,(36u+r6),4811914u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L496c9c;
L496c90:steps+=3;
r2=LD(u32,4,(16u+r6),4811920u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4811923u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4811929u,4811924u);r4=p;pc=t;goto out;}
L496c99:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L496c9c:steps+=5;
ST(u32,4,(36u+r6),r5,4811932u);
ST(u32,4,(32u+r6),r3,4811935u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4811938u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),4811939u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4811947u,4811942u);r4=p;pc=t;goto out;}
L496cab:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(69u+r7),4811950u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=4811872u;goto out_flags;}goto L496c60;}
L496cb5:steps+=1;
{u32 x=LD(u32,4,r4,4811957u);r4+=4;r5=x;}
L496cb6:steps+=5;
{u32 x=LD(u32,4,r4,4811958u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4811959u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4811960u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4811961u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4811962u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4811968u:goto L496cc0;
case 4811977u:goto L496cc9;
case 4811984u:goto L496cd0;
case 4811995u:goto L496cdb;
default:goto out_flags;}
L496cc0:steps+=3;
r1=LD(u32,4,(8u+r0),4811968u);
{u32 x=LD(u8,1,(69u+r1),4811971u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496cdb;
L496cc9:steps+=1;
r4=(0u+r4);
L496cd0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4811986u);
{u32 x=LD(u8,1,(69u+r1),4811989u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4811984u;goto out_flags;}goto L496cd0;}
L496cdb:steps+=1;
{pc=LD(u32,4,r4,4811995u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4812000u:goto L496ce0;
case 4812008u:goto L496ce8;
case 4812018u:goto L496cf2;
default:goto out_flags;}
L496ce0:steps+=3;
r1=LD(u32,4,(0u+r0),4812000u);
{u32 x=LD(u8,1,(69u+r1),4812002u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496cf2;
L496ce8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4812010u);
{u32 x=LD(u8,1,(69u+r1),4812012u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4812008u;goto out_flags;}goto L496ce8;}
L496cf2:steps+=1;
{pc=LD(u32,4,r4,4812018u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4812048u:goto L496d10;
default:goto out_flags;}
L496d10:steps+=2;
r0=76695844u;
{pc=LD(u32,4,r4,4812053u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4812064u:goto L496d20;
case 4812104u:goto L496d48;
default:goto out_flags;}
L496d20:steps+=2;
r1=1u;
{pc=4815648u;goto out_flags;}
L496d48:steps+=1;
{pc=LD(u32,4,r4,4812104u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4812112u:goto L496d50;
case 4812117u:goto L496d55;
case 4812122u:goto L496d5a;
case 4812131u:goto L496d63;
case 4812143u:goto L496d6f;
case 4812148u:goto L496d74;
case 4812156u:goto L496d7c;
case 4812165u:goto L496d85;
case 4812176u:goto L496d90;
case 4812180u:goto L496d94;
case 4812189u:goto L496d9d;
case 4812192u:goto L496da0;
case 4812199u:goto L496da7;
case 4812213u:goto L496db5;
case 4812222u:goto L496dbe;
case 4812227u:goto L496dc3;
case 4812230u:goto L496dc6;
default:goto out_flags;}
L496d50:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4812112u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496d5a;
L496d55:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4812122u,4812117u);r4=p;pc=t;goto out;}
L496d5a:steps+=3;
r0=LD(u32,4,(4u+r6),4812122u);
{u32 x=LD(u8,1,(69u+r0),4812125u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L496d74;
L496d63:steps+=4;
r0=LD(u32,4,(8u+r0),4812131u);
ST(u32,4,(4u+r6),r0,4812134u);
{u32 x=LD(u8,1,(69u+r0),4812137u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L496dc6;
L496d6f:steps+=1;
{pc=7556434u;goto out_flags;}
L496d74:steps+=3;
r1=LD(u32,4,(0u+r0),4812148u);
{u32 x=LD(u8,1,(69u+r1),4812150u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496d94;
L496d7c:steps+=3;
r0=LD(u32,4,(8u+r1),4812156u);
{u32 x=LD(u8,1,(69u+r0),4812159u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496d90;
L496d85:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4812167u);
{u32 x=LD(u8,1,(69u+r0),4812170u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4812165u;goto out_flags;}goto L496d85;}
L496d90:steps+=2;
ST(u32,4,(4u+r6),r1,4812176u);
{pc=LD(u32,4,r4,4812179u);r4+=4;goto out;}
L496d94:steps+=3;
r0=LD(u32,4,(4u+r0),4812180u);
{u32 x=LD(u8,1,(69u+r0),4812183u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496db5;
L496d9d:steps+=1;
r1=(0u+r1);
L496da0:steps+=3;
r1=LD(u32,4,(4u+r6),4812192u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),4812195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496db5;
L496da7:steps+=5;
ST(u32,4,(4u+r6),r0,4812199u);
r2=r0;
r0=LD(u32,4,(4u+r2),4812204u);
{u32 x=LD(u8,1,(69u+r0),4812207u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4812192u;goto out_flags;}goto L496da0;}
L496db5:steps+=3;
r1=LD(u32,4,(4u+r6),4812213u);
{u32 x=LD(u8,1,(69u+r1),4812216u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L496dc3;
L496dbe:steps+=1;
{pc=7556434u;goto out_flags;}
L496dc3:steps+=1;
ST(u32,4,(4u+r6),r0,4812227u);
L496dc6:steps+=1;
{pc=LD(u32,4,r4,4812230u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4812240u:goto L496dd0;
case 4812245u:goto L496dd5;
case 4812250u:goto L496dda;
case 4812259u:goto L496de3;
case 4812264u:goto L496de8;
case 4812273u:goto L496df1;
case 4812281u:goto L496df9;
case 4812288u:goto L496e00;
case 4812298u:goto L496e0a;
case 4812302u:goto L496e0e;
case 4812311u:goto L496e17;
case 4812319u:goto L496e1f;
case 4812333u:goto L496e2d;
default:goto out_flags;}
L496dd0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4812240u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496dda;
L496dd5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4812250u,4812245u);r4=p;pc=t;goto out;}
L496dda:steps+=3;
r0=LD(u32,4,(4u+r6),4812250u);
{u32 x=LD(u8,1,(69u+r0),4812253u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L496de8;
L496de3:steps+=1;
{pc=7556434u;goto out_flags;}
L496de8:steps+=3;
r1=LD(u32,4,(8u+r0),4812264u);
{u32 x=LD(u8,1,(69u+r1),4812267u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496e0e;
L496df1:steps+=3;
r0=LD(u32,4,(0u+r1),4812273u);
{u32 x=LD(u8,1,(69u+r0),4812275u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496e0a;
L496df9:steps+=1;
r4=(0u+r4);
L496e00:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4812290u);
{u32 x=LD(u8,1,(69u+r0),4812292u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4812288u;goto out_flags;}goto L496e00;}
L496e0a:steps+=2;
ST(u32,4,(4u+r6),r1,4812298u);
{pc=LD(u32,4,r4,4812301u);r4+=4;goto out;}
L496e0e:steps+=3;
r0=LD(u32,4,(4u+r0),4812302u);
{u32 x=LD(u8,1,(69u+r0),4812305u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496e2d;
L496e17:steps+=3;
r1=LD(u32,4,(4u+r6),4812311u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4812314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L496e2d;
L496e1f:steps+=5;
ST(u32,4,(4u+r6),r0,4812319u);
r2=r0;
r0=LD(u32,4,(4u+r2),4812324u);
{u32 x=LD(u8,1,(69u+r0),4812327u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4812311u;goto out_flags;}goto L496e17;}
L496e2d:steps+=2;
ST(u32,4,(4u+r6),r0,4812333u);
{pc=LD(u32,4,r4,4812336u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4812400u:goto L496e70;
case 4812467u:goto L496eb3;
case 4812499u:goto L496ed3;
default:goto out_flags;}
L496e70:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4812400u);r4=p;}
{u32 x=7795992u,p=r4-4;ST(u32,4,p,x,4812402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4812407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4812413u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4812414u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4812415u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4812416u);r4=p;}
r0=LD(u32,4,(8474856u),4812417u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4812424u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4812429u);
r7=r1;
r6=LD(u32,4,(32u+r4),4812437u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4812443u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4812445u);r4=p;}
ST(u32,4,(24u+r6),15u,4812446u);
ST(u32,4,(20u+r6),r3,4812453u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4812456u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4812459u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4812467u,4812462u);r4=p;pc=t;goto out;}
L496eb3:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4812467u);r4=p;}
r1=(28u+r6);
ST(u32,4,(28u+r4),r3,4812472u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4812476u);r4=p;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,4812480u);
ST(u32,4,(20u+r1),r3,4812487u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4812490u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4812491u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4812499u,4812494u);r4=p;pc=t;goto out;}
L496ed3:steps+=9;
r0=r6;
r1=LD(u32,4,(16u+r4),4812501u);
ST(u32,4,(0u+X->fs),r1,4812505u);
{u32 x=LD(u32,4,r4,4812512u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4812513u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4812514u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4812515u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4812519u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f496f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4812544u:goto L496f00;
case 4812601u:goto L496f39;
case 4812608u:goto L496f40;
case 4812623u:goto L496f4f;
case 4812638u:goto L496f5e;
case 4812647u:goto L496f67;
case 4812651u:goto L496f6b;
case 4812680u:goto L496f88;
case 4812689u:goto L496f91;
case 4812702u:goto L496f9e;
case 4812736u:goto L496fc0;
case 4812745u:goto L496fc9;
case 4812758u:goto L496fd6;
case 4812794u:goto L496ffa;
case 4812805u:goto L497005;
case 4812815u:goto L49700f;
case 4812818u:goto L497012;
case 4812840u:goto L497028;
case 4812850u:goto L497032;
case 4812853u:goto L497035;
case 4812876u:goto L49704c;
default:goto out_flags;}
L496f00:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4812544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4812550u);r4=p;}
{u32 x=7931947u,p=r4-4;ST(u32,4,p,x,4812552u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4812557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4812563u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4812567u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4812568u);r4=p;}
r0=LD(u32,4,(8474856u),4812569u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4812576u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4812581u);
r6=LD(u32,4,(8u+r5),4812587u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),4812592u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49704c;
L496f39:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4812601u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4812608u,4812603u);r4=p;pc=t;goto out;}
L496f40:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4812611u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4812617u);
if(zf)goto L496f67;
L496f4f:steps+=6;
r1=LD(u32,4,(16u+r5),4812623u);
r2=LD(u32,4,(12u+r5),4812626u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812629u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4812630u);r4=p;}
r6=r0;
{u32 t=4815808u,p=r4-4;ST(u32,4,p,4812638u,4812633u);r4=p;pc=t;goto out;}
L496f5e:steps+=3;
r6=LD(u32,4,(8u+r5),4812638u);
ST(u32,4,(16u+r4),r0,4812641u);
goto L496f6b;
L496f67:steps+=1;
ST(u32,4,(16u+r4),r3,4812647u);
L496f6b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4812651u);
r0=r7;
ST(u32,4,(72u+r4),15u,4812661u);
ST(u32,4,(68u+r4),r3,4812669u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4812673u);
r2=(1u+r0);
L496f88:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4812680u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4812680u;goto out_flags;}goto L496f88;}
L496f91:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4812691u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4812692u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4812702u,4812697u);r4=p;pc=t;goto out;}
L496f9e:steps+=8;
ST(u32,4,(88u+r4),1u,4812702u);
r1=LD(u32,4,(0u+r6),4812710u);
r0=r1;
ST(u32,4,(44u+r4),15u,4812714u);
ST(u32,4,(40u+r4),r3,4812722u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4812726u);
r6=(1u+r0);
r1=(0u+r1);
L496fc0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4812736u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4812736u;goto out_flags;}goto L496fc0;}
L496fc9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4812747u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812748u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4812758u,4812753u);r4=p;pc=t;goto out;}
L496fd6:steps+=11;
ST(u8,1,(88u+r4),2u,4812758u);
r0=LD(u32,4,(16u+r4),4812763u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4812767u);r4=p;}
r0=LD(u32,4,(8547524u),4812768u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4812773u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812782u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4812787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4812788u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4812794u,4812789u);r4=p;pc=t;goto out;}
L496ffa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4812799u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L497012;
L497005:steps+=3;
r1=LD(u32,4,(24u+r4),4812805u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4812809u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4812815u,4812810u);r4=p;pc=t;goto out;}
L49700f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L497012:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4812818u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4812822u);
ST(u32,4,(40u+r4),r3,4812830u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4812834u);
if(cf)goto L497035;
L497028:steps+=3;
r2=LD(u32,4,(52u+r4),4812840u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4812844u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4812850u,4812845u);r4=p;pc=t;goto out;}
L497032:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L497035:steps+=9;
r0=LD(u32,4,(8u+r5),4812853u);
r1=LD(u32,4,(80u+r4),4812856u);
ST(u32,4,(0u+X->fs),r1,4812860u);
{u32 x=LD(u32,4,r4,4812867u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4812868u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4812869u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4812872u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4812873u);r4+=16;goto out;}
L49704c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),4812878u);
ST(u32,4,(0u+X->fs),r1,4812882u);
{u32 x=LD(u32,4,r4,4812889u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4812890u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4812891u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4812894u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4812895u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
