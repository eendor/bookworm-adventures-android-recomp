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
u32 a1_f46fd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4652304u:goto L46fd10;
default:goto out_flags;}
L46fd10:steps+=6;
r1=LD(u32,4,(4u+r4),4652304u);
ST(u32,4,(4u+r0),r1,4652308u);
r1=LD(u32,4,(8u+r4),4652311u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4652317u);
{pc=LD(u32,4,r4,4652319u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46fd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4652336u:goto L46fd30;
default:goto out_flags;}
L46fd30:steps+=2;
r0=LD(u32,4,(4u+r0),4652336u);
{pc=LD(u32,4,r4,4652339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46fd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4652352u:goto L46fd40;
case 4652379u:goto L46fd5b;
case 4652383u:goto L46fd5f;
case 4652391u:goto L46fd67;
case 4652408u:goto L46fd78;
case 4652453u:goto L46fda5;
case 4652466u:goto L46fdb2;
case 4652470u:goto L46fdb6;
case 4652483u:goto L46fdc3;
case 4652487u:goto L46fdc7;
case 4652502u:goto L46fdd6;
case 4652507u:goto L46fddb;
case 4652519u:goto L46fde7;
case 4652522u:goto L46fdea;
case 4652530u:goto L46fdf2;
case 4652535u:goto L46fdf7;
case 4652547u:goto L46fe03;
case 4652560u:goto L46fe10;
case 4652563u:goto L46fe13;
case 4652575u:goto L46fe1f;
default:goto out_flags;}
L46fd40:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652355u);r4=p;}
r3=LD(u32,4,(20u+r4),4652356u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4652360u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4652361u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4652362u);r4=p;}
r7=LD(u32,4,(36u+r4),4652363u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46fdd6;
L46fd5b:steps+=1;
r6=LD(u32,4,(40u+r4),4652379u);
L46fd5f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46fdf2;
L46fd67:steps+=7;
r0=LD(u32,4,(44u+r4),4652391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652395u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4652396u);r4=p;}
r1=(24u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652401u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4652402u);r4=p;}
{u32 t=4661696u,p=r4-4;ST(u32,4,p,4652408u,4652403u);r4=p;pc=t;goto out;}
L46fd78:steps+=20;
r5=LD(u32,4,(36u+r4),4652408u);
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(32u+r4),4652428u);
r2=r7;
r1=r0;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46fdb6;
L46fda5:steps+=6;
r2=LD(u32,4,(44u+r4),4652453u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4652457u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4652458u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652459u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652460u);r4=p;}
{u32 t=4652352u,p=r4-4;ST(u32,4,p,4652466u,4652461u);r4=p;pc=t;goto out;}
L46fdb2:steps+=2;
r3=r5;
goto L46fdc7;
L46fdb6:steps+=6;
r0=LD(u32,4,(44u+r4),4652470u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4652475u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4652476u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4652477u);r4=p;}
{u32 t=4652352u,p=r4-4;ST(u32,4,p,4652483u,4652478u);r4=p;pc=t;goto out;}
L46fdc3:steps+=1;
r7=LD(u32,4,(32u+r4),4652483u);
L46fdc7:steps+=6;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4652383u;goto out_flags;}goto L46fd5f;}
L46fdd6:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46fdea;
L46fddb:steps+=5;
r0=LD(u32,4,(44u+r4),4652507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652511u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4652512u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652513u);r4=p;}
{u32 t=4662176u,p=r4-4;ST(u32,4,p,4652519u,4652514u);r4=p;pc=t;goto out;}
L46fde7:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46fdea:steps+=6;
{u32 x=LD(u32,4,r4,4652522u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4652523u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4652524u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4652525u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4652529u);r4+=4;goto out;}
L46fdf2:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4652502u;goto out_flags;}goto L46fdd6;}
L46fdf7:steps+=5;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46fe13;
L46fe03:steps+=5;
r2=LD(u32,4,(44u+r4),4652547u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4652551u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652552u);r4=p;}
r0=r7;
{u32 t=4670112u,p=r4-4;ST(u32,4,p,4652560u,4652555u);r4=p;pc=t;goto out;}
L46fe10:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46fe13:steps+=4;
r0=LD(u32,4,(44u+r4),4652563u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652567u);r4=p;}
r1=r7;
{u32 t=4670208u,p=r4-4;ST(u32,4,p,4652575u,4652570u);r4=p;pc=t;goto out;}
L46fe1f:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4652578u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4652579u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4652580u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4652581u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4652585u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46fe30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4652592u:goto L46fe30;
default:goto out_flags;}
L46fe30:steps+=2;
r0=LD(u32,4,(4u+r0),4652592u);
{pc=LD(u32,4,r4,4652595u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46fe40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4652608u:goto L46fe40;
case 4652653u:goto L46fe6d;
case 4652657u:goto L46fe71;
case 4652665u:goto L46fe79;
case 4652682u:goto L46fe8a;
case 4652761u:goto L46fed9;
case 4652778u:goto L46feea;
case 4652782u:goto L46feee;
case 4652795u:goto L46fefb;
case 4652799u:goto L46feff;
case 4652832u:goto L46ff20;
case 4652837u:goto L46ff25;
case 4652849u:goto L46ff31;
case 4652852u:goto L46ff34;
case 4652860u:goto L46ff3c;
case 4652865u:goto L46ff41;
case 4652891u:goto L46ff5b;
case 4652904u:goto L46ff68;
case 4652907u:goto L46ff6b;
case 4652919u:goto L46ff77;
default:goto out_flags;}
L46fe40:steps+=17;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652611u);r4=p;}
r3=LD(u32,4,(20u+r4),4652612u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4652616u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4652617u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4652618u);r4=p;}
r7=LD(u32,4,(36u+r4),4652619u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4652632u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4652632u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46ff20;
L46fe6d:steps+=1;
r6=LD(u32,4,(40u+r4),4652653u);
L46fe71:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46ff3c;
L46fe79:steps+=7;
r0=LD(u32,4,(44u+r4),4652665u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652669u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4652670u);r4=p;}
r1=(24u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652675u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4652676u);r4=p;}
{u32 t=4662336u,p=r4-4;ST(u32,4,p,4652682u,4652677u);r4=p;pc=t;goto out;}
L46fe8a:steps+=31;
r5=LD(u32,4,(36u+r4),4652682u);
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4652711u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4652711u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r4),4652713u);
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4652727u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4652738u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4652738u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(52u+r4),4652740u);
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46feee;
L46fed9:steps+=7;
r1=LD(u32,4,(44u+r4),4652761u);
r2=LD(u32,4,(16u+r4),4652765u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4652769u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4652770u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4652771u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652772u);r4=p;}
{u32 t=4652608u,p=r4-4;ST(u32,4,p,4652778u,4652773u);r4=p;pc=t;goto out;}
L46feea:steps+=2;
r3=r5;
goto L46feff;
L46feee:steps+=6;
r0=LD(u32,4,(44u+r4),4652782u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4652787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4652788u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4652789u);r4=p;}
{u32 t=4652608u,p=r4-4;ST(u32,4,p,4652795u,4652790u);r4=p;pc=t;goto out;}
L46fefb:steps+=1;
r7=LD(u32,4,(32u+r4),4652795u);
L46feff:steps+=11;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4652808u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4652808u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4652657u;goto out_flags;}goto L46fe71;}
L46ff20:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46ff34;
L46ff25:steps+=5;
r0=LD(u32,4,(44u+r4),4652837u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652841u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4652842u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652843u);r4=p;}
{u32 t=4662880u,p=r4-4;ST(u32,4,p,4652849u,4652844u);r4=p;pc=t;goto out;}
L46ff31:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46ff34:steps+=6;
{u32 x=LD(u32,4,r4,4652852u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4652853u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4652854u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4652855u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4652859u);r4+=4;goto out;}
L46ff3c:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4652832u;goto out_flags;}goto L46ff20;}
L46ff41:steps+=10;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4652874u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4652874u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46ff6b;
L46ff5b:steps+=5;
r2=LD(u32,4,(44u+r4),4652891u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4652895u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652896u);r4=p;}
r0=r7;
{u32 t=4670560u,p=r4-4;ST(u32,4,p,4652904u,4652899u);r4=p;pc=t;goto out;}
L46ff68:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46ff6b:steps+=4;
r0=LD(u32,4,(44u+r4),4652907u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652911u);r4=p;}
r1=r7;
{u32 t=4670704u,p=r4-4;ST(u32,4,p,4652919u,4652914u);r4=p;pc=t;goto out;}
L46ff77:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4652922u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4652923u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4652924u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4652925u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4652929u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ff90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4652944u:goto L46ff90;
default:goto out_flags;}
L46ff90:steps+=2;
r0=LD(u32,4,(4u+r0),4652944u);
{pc=LD(u32,4,r4,4652947u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f46ffa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4652960u:goto L46ffa0;
case 4653005u:goto L46ffcd;
case 4653009u:goto L46ffd1;
case 4653017u:goto L46ffd9;
case 4653034u:goto L46ffea;
case 4653113u:goto L470039;
case 4653130u:goto L47004a;
case 4653134u:goto L47004e;
case 4653147u:goto L47005b;
case 4653151u:goto L47005f;
case 4653184u:goto L470080;
case 4653189u:goto L470085;
case 4653201u:goto L470091;
case 4653204u:goto L470094;
case 4653212u:goto L47009c;
case 4653217u:goto L4700a1;
case 4653243u:goto L4700bb;
case 4653256u:goto L4700c8;
case 4653259u:goto L4700cb;
case 4653273u:goto L4700d9;
default:goto out_flags;}
L46ffa0:steps+=17;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652963u);r4=p;}
r3=LD(u32,4,(20u+r4),4652964u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4652968u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4652969u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4652970u);r4=p;}
r7=LD(u32,4,(36u+r4),4652971u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4652984u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4652984u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L470080;
L46ffcd:steps+=1;
r6=LD(u32,4,(40u+r4),4653005u);
L46ffd1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47009c;
L46ffd9:steps+=7;
r0=LD(u32,4,(44u+r4),4653017u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653021u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4653022u);r4=p;}
r1=(24u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653027u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4653028u);r4=p;}
{u32 t=4663040u,p=r4-4;ST(u32,4,p,4653034u,4653029u);r4=p;pc=t;goto out;}
L46ffea:steps+=31;
r5=LD(u32,4,(36u+r4),4653034u);
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4653063u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4653063u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r4),4653065u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4653079u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4653090u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4653090u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(52u+r4),4653092u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47004e;
L470039:steps+=7;
r1=LD(u32,4,(44u+r4),4653113u);
r2=LD(u32,4,(16u+r4),4653117u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4653121u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4653122u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4653123u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653124u);r4=p;}
{u32 t=4652960u,p=r4-4;ST(u32,4,p,4653130u,4653125u);r4=p;pc=t;goto out;}
L47004a:steps+=2;
r3=r5;
goto L47005f;
L47004e:steps+=6;
r0=LD(u32,4,(44u+r4),4653134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653138u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4653139u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4653140u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4653141u);r4=p;}
{u32 t=4652960u,p=r4-4;ST(u32,4,p,4653147u,4653142u);r4=p;pc=t;goto out;}
L47005b:steps+=1;
r7=LD(u32,4,(32u+r4),4653147u);
L47005f:steps+=11;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4653160u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4653160u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4653009u;goto out_flags;}goto L46ffd1;}
L470080:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L470094;
L470085:steps+=5;
r1=LD(u32,4,(44u+r4),4653189u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4653193u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4653194u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653195u);r4=p;}
{u32 t=4663584u,p=r4-4;ST(u32,4,p,4653201u,4653196u);r4=p;pc=t;goto out;}
L470091:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L470094:steps+=6;
{u32 x=LD(u32,4,r4,4653204u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4653205u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4653206u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4653207u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4653211u);r4+=4;goto out;}
L47009c:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4653184u;goto out_flags;}goto L470080;}
L4700a1:steps+=10;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4653226u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4653226u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4700cb;
L4700bb:steps+=5;
r2=LD(u32,4,(44u+r4),4653243u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4653247u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653248u);r4=p;}
r0=r7;
{u32 t=4671136u,p=r4-4;ST(u32,4,p,4653256u,4653251u);r4=p;pc=t;goto out;}
L4700c8:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4700cb:steps+=5;
r0=LD(u32,4,(44u+r4),4653259u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653263u);r4=p;}
r0=r7;
r1=r3;
{u32 t=4671312u,p=r4-4;ST(u32,4,p,4653273u,4653268u);r4=p;pc=t;goto out;}
L4700d9:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4653276u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4653277u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4653278u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4653279u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4653283u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4700f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4653296u:goto L4700f0;
default:goto out_flags;}
L4700f0:steps+=2;
r0=LD(u32,4,(4u+r0),4653296u);
{pc=LD(u32,4,r4,4653299u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4653312u:goto L470100;
case 4653357u:goto L47012d;
case 4653361u:goto L470131;
case 4653369u:goto L470139;
case 4653386u:goto L47014a;
case 4653465u:goto L470199;
case 4653482u:goto L4701aa;
case 4653486u:goto L4701ae;
case 4653499u:goto L4701bb;
case 4653503u:goto L4701bf;
case 4653536u:goto L4701e0;
case 4653541u:goto L4701e5;
case 4653553u:goto L4701f1;
case 4653556u:goto L4701f4;
case 4653564u:goto L4701fc;
case 4653569u:goto L470201;
case 4653595u:goto L47021b;
case 4653608u:goto L470228;
case 4653611u:goto L47022b;
case 4653625u:goto L470239;
default:goto out_flags;}
L470100:steps+=17;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653315u);r4=p;}
r3=LD(u32,4,(20u+r4),4653316u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4653320u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4653321u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4653322u);r4=p;}
r7=LD(u32,4,(36u+r4),4653323u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4653336u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4653336u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4701e0;
L47012d:steps+=1;
r6=LD(u32,4,(40u+r4),4653357u);
L470131:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4701fc;
L470139:steps+=7;
r0=LD(u32,4,(44u+r4),4653369u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653373u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4653374u);r4=p;}
r1=(24u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653379u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4653380u);r4=p;}
{u32 t=4663744u,p=r4-4;ST(u32,4,p,4653386u,4653381u);r4=p;pc=t;goto out;}
L47014a:steps+=31;
r5=LD(u32,4,(36u+r4),4653386u);
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4653415u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4653415u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r4),4653417u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4653431u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4653442u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4653442u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(52u+r4),4653444u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4701ae;
L470199:steps+=7;
r1=LD(u32,4,(44u+r4),4653465u);
r2=LD(u32,4,(16u+r4),4653469u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4653473u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4653474u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4653475u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653476u);r4=p;}
{u32 t=4653312u,p=r4-4;ST(u32,4,p,4653482u,4653477u);r4=p;pc=t;goto out;}
L4701aa:steps+=2;
r3=r5;
goto L4701bf;
L4701ae:steps+=6;
r0=LD(u32,4,(44u+r4),4653486u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653490u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4653491u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4653492u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4653493u);r4=p;}
{u32 t=4653312u,p=r4-4;ST(u32,4,p,4653499u,4653494u);r4=p;pc=t;goto out;}
L4701bb:steps+=1;
r7=LD(u32,4,(32u+r4),4653499u);
L4701bf:steps+=11;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4653512u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4653512u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4653361u;goto out_flags;}goto L470131;}
L4701e0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4701f4;
L4701e5:steps+=5;
r1=LD(u32,4,(44u+r4),4653541u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4653545u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4653546u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653547u);r4=p;}
{u32 t=4664288u,p=r4-4;ST(u32,4,p,4653553u,4653548u);r4=p;pc=t;goto out;}
L4701f1:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4701f4:steps+=6;
{u32 x=LD(u32,4,r4,4653556u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4653557u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4653558u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4653559u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4653563u);r4+=4;goto out;}
L4701fc:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4653536u;goto out_flags;}goto L4701e0;}
L470201:steps+=10;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4653578u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4653578u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47022b;
L47021b:steps+=5;
r2=LD(u32,4,(44u+r4),4653595u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4653599u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653600u);r4=p;}
r0=r7;
{u32 t=4671744u,p=r4-4;ST(u32,4,p,4653608u,4653603u);r4=p;pc=t;goto out;}
L470228:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47022b:steps+=5;
r0=LD(u32,4,(44u+r4),4653611u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653615u);r4=p;}
r0=r7;
r1=r3;
{u32 t=4671920u,p=r4-4;ST(u32,4,p,4653625u,4653620u);r4=p;pc=t;goto out;}
L470239:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4653628u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4653629u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4653630u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4653631u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4653635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4653648u:goto L470250;
default:goto out_flags;}
L470250:steps+=2;
r0=LD(u32,4,(4u+r0),4653648u);
{pc=LD(u32,4,r4,4653651u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4653664u:goto L470260;
case 4653709u:goto L47028d;
case 4653713u:goto L470291;
case 4653721u:goto L470299;
case 4653738u:goto L4702aa;
case 4653817u:goto L4702f9;
case 4653834u:goto L47030a;
case 4653838u:goto L47030e;
case 4653851u:goto L47031b;
case 4653855u:goto L47031f;
case 4653888u:goto L470340;
case 4653893u:goto L470345;
case 4653905u:goto L470351;
case 4653908u:goto L470354;
case 4653916u:goto L47035c;
case 4653921u:goto L470361;
case 4653947u:goto L47037b;
case 4653960u:goto L470388;
case 4653963u:goto L47038b;
case 4653977u:goto L470399;
default:goto out_flags;}
L470260:steps+=17;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653667u);r4=p;}
r3=LD(u32,4,(20u+r4),4653668u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4653672u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4653673u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4653674u);r4=p;}
r7=LD(u32,4,(36u+r4),4653675u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4653688u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4653688u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L470340;
L47028d:steps+=1;
r6=LD(u32,4,(40u+r4),4653709u);
L470291:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47035c;
L470299:steps+=7;
r0=LD(u32,4,(44u+r4),4653721u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653725u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4653726u);r4=p;}
r1=(24u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4653732u);r4=p;}
{u32 t=4664448u,p=r4-4;ST(u32,4,p,4653738u,4653733u);r4=p;pc=t;goto out;}
L4702aa:steps+=31;
r5=LD(u32,4,(36u+r4),4653738u);
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4653767u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4653767u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r4),4653769u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4653783u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4653794u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4653794u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(52u+r4),4653796u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47030e;
L4702f9:steps+=7;
r1=LD(u32,4,(44u+r4),4653817u);
r2=LD(u32,4,(16u+r4),4653821u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4653825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4653826u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4653827u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653828u);r4=p;}
{u32 t=4653664u,p=r4-4;ST(u32,4,p,4653834u,4653829u);r4=p;pc=t;goto out;}
L47030a:steps+=2;
r3=r5;
goto L47031f;
L47030e:steps+=6;
r0=LD(u32,4,(44u+r4),4653838u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4653843u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4653844u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4653845u);r4=p;}
{u32 t=4653664u,p=r4-4;ST(u32,4,p,4653851u,4653846u);r4=p;pc=t;goto out;}
L47031b:steps+=1;
r7=LD(u32,4,(32u+r4),4653851u);
L47031f:steps+=11;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4653864u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4653864u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4653713u;goto out_flags;}goto L470291;}
L470340:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L470354;
L470345:steps+=5;
r1=LD(u32,4,(44u+r4),4653893u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4653897u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4653898u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653899u);r4=p;}
{u32 t=4664992u,p=r4-4;ST(u32,4,p,4653905u,4653900u);r4=p;pc=t;goto out;}
L470351:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L470354:steps+=6;
{u32 x=LD(u32,4,r4,4653908u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4653909u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4653910u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4653911u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4653915u);r4+=4;goto out;}
L47035c:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4653888u;goto out_flags;}goto L470340;}
L470361:steps+=10;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4653930u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4653930u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47038b;
L47037b:steps+=5;
r2=LD(u32,4,(44u+r4),4653947u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4653951u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653952u);r4=p;}
r0=r7;
{u32 t=4672352u,p=r4-4;ST(u32,4,p,4653960u,4653955u);r4=p;pc=t;goto out;}
L470388:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47038b:steps+=5;
r0=LD(u32,4,(44u+r4),4653963u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653967u);r4=p;}
r0=r7;
r1=r3;
{u32 t=4672528u,p=r4-4;ST(u32,4,p,4653977u,4653972u);r4=p;pc=t;goto out;}
L470399:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4653980u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4653981u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4653982u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4653983u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4653987u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4703b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4654000u:goto L4703b0;
default:goto out_flags;}
L4703b0:steps+=2;
r0=LD(u32,4,(0u+r0),4654000u);
{pc=LD(u32,4,r4,4654002u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4703d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4654032u:goto L4703d0;
default:goto out_flags;}
L4703d0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4654032u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4654033u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4654037u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4654038u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4703e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4654048u:goto L4703e0;
case 4654088u:goto L470408;
default:goto out_flags;}
L4703e0:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4654051u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4654056u);
r1=LD(u32,4,(8u+r4),4654060u);
r2=LD(u32,4,(8u+r4),4654064u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4654068u);
r0=LD(u32,4,(4u+r4),4654072u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654076u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4654077u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4654078u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4665152u,p=r4-4;ST(u32,4,p,4654088u,4654083u);r4=p;pc=t;goto out;}
L470408:steps+=16;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4654095u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4654095u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r6+(r1<<2));
{u32 x=LD(u32,4,r4,4654122u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4654126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4654128u:goto L470430;
case 4654192u:goto L470470;
case 4654196u:goto L470474;
case 4654210u:goto L470482;
case 4654216u:goto L470488;
case 4654231u:goto L470497;
case 4654241u:goto L4704a1;
case 4654246u:goto L4704a6;
case 4654253u:goto L4704ad;
case 4654262u:goto L4704b6;
default:goto out_flags;}
L470430:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4654128u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4654131u);r4=p;}
{u32 x=7812065u,p=r4-4;ST(u32,4,p,x,4654133u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4654138u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654144u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4654148u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4654149u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4654150u);r4=p;}
r0=LD(u32,4,(8474856u),4654151u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654158u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4654162u);
ST(u32,4,(4294967280u+r5),r4,4654168u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4654175u);
ST(u32,4,(4294967276u+r5),r6,4654178u);
ST(u32,4,(4294967292u+r5),0u,4654181u);
r4=(0u+r4);
L470470:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4704b6;
L470474:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4654196u);
ST(u32,4,(4294967268u+r5),r6,4654199u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4654204u);
if(zf)goto L470488;
L470482:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4654210u);r4=p;}
{u32 t=4641632u,p=r4-4;ST(u32,4,p,4654216u,4654211u);r4=p;pc=t;goto out;}
L470488:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4654222u);
ST(u32,4,(8u+r5),r6,4654226u);
{if(steps>=X->end){pc=4654192u;goto out_flags;}goto L470470;}
L470497:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4654231u);
r7=LD(u32,4,(8u+r5),4654234u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4704ad;
L4704a1:steps+=1;
{u32 t=4596704u,p=r4-4;ST(u32,4,p,4654246u,4654241u);r4=p;pc=t;goto out;}
L4704a6:steps+=3;
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4654241u;goto out_flags;}goto L4704a1;}
L4704ad:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4654253u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4654255u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4654262u,4654257u);r4=p;pc=t;goto out;}
L4704b6:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4654262u);
ST(u32,4,(0u+X->fs),r1,4654265u);
{u32 x=LD(u32,4,r4,4654272u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4654273u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4654274u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4654275u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4654278u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4654279u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4704d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4654288u:goto L4704d0;
default:goto out_flags;}
L4704d0:steps+=2;
r0=LD(u32,4,(0u+r0),4654288u);
{pc=LD(u32,4,r4,4654290u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4704f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4654320u:goto L4704f0;
default:goto out_flags;}
L4704f0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4654320u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4654321u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4654325u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4654326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4654336u:goto L470500;
case 4654376u:goto L470528;
default:goto out_flags;}
L470500:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4654339u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4654344u);
r1=LD(u32,4,(8u+r4),4654348u);
r2=LD(u32,4,(8u+r4),4654352u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4654356u);
r0=LD(u32,4,(4u+r4),4654360u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654364u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4654365u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4654366u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4665248u,p=r4-4;ST(u32,4,p,4654376u,4654371u);r4=p;pc=t;goto out;}
L470528:steps+=13;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4654383u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4654383u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<3));
r0=(0u+r6+(r0<<2));
{u32 x=LD(u32,4,r4,4654404u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4654408u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4654416u:goto L470550;
case 4654480u:goto L470590;
case 4654484u:goto L470594;
case 4654489u:goto L470599;
case 4654500u:goto L4705a4;
case 4654510u:goto L4705ae;
case 4654512u:goto L4705b0;
case 4654517u:goto L4705b5;
case 4654524u:goto L4705bc;
case 4654533u:goto L4705c5;
default:goto out_flags;}
L470550:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4654416u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4654419u);r4=p;}
{u32 x=7812016u,p=r4-4;ST(u32,4,p,x,4654421u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4654426u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654432u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4654436u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4654437u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4654438u);r4=p;}
r0=LD(u32,4,(8474856u),4654439u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654446u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4654450u);
ST(u32,4,(4294967280u+r5),r4,4654456u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4654463u);
ST(u32,4,(4294967276u+r5),r6,4654466u);
ST(u32,4,(4294967292u+r5),0u,4654469u);
r4=(0u+r4);
L470590:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4705c5;
L470594:steps+=1;
{u32 t=4667840u,p=r4-4;ST(u32,4,p,4654489u,4654484u);r4=p;pc=t;goto out;}
L470599:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4654495u);
{if(steps>=X->end){pc=4654480u;goto out_flags;}goto L470590;}
L4705a4:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4654500u);
r7=LD(u32,4,(8u+r5),4654503u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4705bc;
L4705ae:steps+=1;
r7=r7;
L4705b0:steps+=1;
{u32 t=4660496u,p=r4-4;ST(u32,4,p,4654517u,4654512u);r4=p;pc=t;goto out;}
L4705b5:steps+=3;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4654512u;goto out_flags;}goto L4705b0;}
L4705bc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4654524u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4654526u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4654533u,4654528u);r4=p;pc=t;goto out;}
L4705c5:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4654533u);
ST(u32,4,(0u+X->fs),r1,4654536u);
{u32 x=LD(u32,4,r4,4654543u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4654544u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4654545u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4654546u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4654549u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4654550u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4705e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4654560u:goto L4705e0;
default:goto out_flags;}
L4705e0:steps+=2;
r0=LD(u32,4,(0u+r0),4654560u);
{pc=LD(u32,4,r4,4654562u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4654592u:goto L470600;
default:goto out_flags;}
L470600:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4654592u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4654593u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4654597u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4654598u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4654608u:goto L470610;
case 4654648u:goto L470638;
default:goto out_flags;}
L470610:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4654611u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4654616u);
r1=LD(u32,4,(8u+r4),4654620u);
r2=LD(u32,4,(8u+r4),4654624u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4654628u);
r0=LD(u32,4,(4u+r4),4654632u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654636u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4654637u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4654638u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4665328u,p=r4-4;ST(u32,4,p,4654648u,4654643u);r4=p;pc=t;goto out;}
L470638:steps+=14;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4654655u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4654655u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<1));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4654678u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4654682u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4654688u:goto L470660;
case 4654752u:goto L4706a0;
case 4654756u:goto L4706a4;
case 4654770u:goto L4706b2;
case 4654776u:goto L4706b8;
case 4654791u:goto L4706c7;
case 4654801u:goto L4706d1;
case 4654806u:goto L4706d6;
case 4654813u:goto L4706dd;
case 4654822u:goto L4706e6;
default:goto out_flags;}
L470660:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4654688u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4654691u);r4=p;}
{u32 x=7811985u,p=r4-4;ST(u32,4,p,x,4654693u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4654698u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654704u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4654708u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4654709u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4654710u);r4=p;}
r0=LD(u32,4,(8474856u),4654711u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654718u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4654722u);
ST(u32,4,(4294967280u+r5),r4,4654728u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4654735u);
ST(u32,4,(4294967276u+r5),r6,4654738u);
ST(u32,4,(4294967292u+r5),0u,4654741u);
r4=(0u+r4);
L4706a0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4706e6;
L4706a4:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4654756u);
ST(u32,4,(4294967268u+r5),r6,4654759u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4654764u);
if(zf)goto L4706b8;
L4706b2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4654770u);r4=p;}
{u32 t=4641808u,p=r4-4;ST(u32,4,p,4654776u,4654771u);r4=p;pc=t;goto out;}
L4706b8:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4654782u);
ST(u32,4,(8u+r5),r6,4654786u);
{if(steps>=X->end){pc=4654752u;goto out_flags;}goto L4706a0;}
L4706c7:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4654791u);
r7=LD(u32,4,(8u+r5),4654794u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4706dd;
L4706d1:steps+=1;
{u32 t=4605088u,p=r4-4;ST(u32,4,p,4654806u,4654801u);r4=p;pc=t;goto out;}
L4706d6:steps+=3;
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4654801u;goto out_flags;}goto L4706d1;}
L4706dd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4654813u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4654815u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4654822u,4654817u);r4=p;pc=t;goto out;}
L4706e6:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4654822u);
ST(u32,4,(0u+X->fs),r1,4654825u);
{u32 x=LD(u32,4,r4,4654832u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4654833u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4654834u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4654835u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4654838u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4654839u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4654848u:goto L470700;
default:goto out_flags;}
L470700:steps+=2;
r0=LD(u32,4,(0u+r0),4654848u);
{pc=LD(u32,4,r4,4654850u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4654880u:goto L470720;
default:goto out_flags;}
L470720:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4654880u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4654881u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4654885u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4654886u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4654896u:goto L470730;
case 4654936u:goto L470758;
default:goto out_flags;}
L470730:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4654899u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4654904u);
r1=LD(u32,4,(8u+r4),4654908u);
r2=LD(u32,4,(8u+r4),4654912u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4654916u);
r0=LD(u32,4,(4u+r4),4654920u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654924u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4654925u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4654926u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4665440u,p=r4-4;ST(u32,4,p,4654936u,4654931u);r4=p;pc=t;goto out;}
L470758:steps+=13;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4654943u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4654943u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4654963u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4654967u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4654976u:goto L470780;
case 4655040u:goto L4707c0;
case 4655044u:goto L4707c4;
case 4655058u:goto L4707d2;
case 4655064u:goto L4707d8;
case 4655079u:goto L4707e7;
case 4655089u:goto L4707f1;
case 4655094u:goto L4707f6;
case 4655101u:goto L4707fd;
case 4655110u:goto L470806;
default:goto out_flags;}
L470780:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4654976u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4654979u);r4=p;}
{u32 x=7811937u,p=r4-4;ST(u32,4,p,x,4654981u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4654986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654992u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4654996u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4654997u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4654998u);r4=p;}
r0=LD(u32,4,(8474856u),4654999u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655006u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4655010u);
ST(u32,4,(4294967280u+r5),r4,4655016u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4655023u);
ST(u32,4,(4294967276u+r5),r6,4655026u);
ST(u32,4,(4294967292u+r5),0u,4655029u);
r4=(0u+r4);
L4707c0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L470806;
L4707c4:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4655044u);
ST(u32,4,(4294967268u+r5),r6,4655047u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4655052u);
if(zf)goto L4707d8;
L4707d2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4655058u);r4=p;}
{u32 t=4641984u,p=r4-4;ST(u32,4,p,4655064u,4655059u);r4=p;pc=t;goto out;}
L4707d8:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4655070u);
ST(u32,4,(8u+r5),r6,4655074u);
{if(steps>=X->end){pc=4655040u;goto out_flags;}goto L4707c0;}
L4707e7:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4655079u);
r7=LD(u32,4,(8u+r5),4655082u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4707fd;
L4707f1:steps+=1;
{u32 t=4608608u,p=r4-4;ST(u32,4,p,4655094u,4655089u);r4=p;pc=t;goto out;}
L4707f6:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4655089u;goto out_flags;}goto L4707f1;}
L4707fd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4655101u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4655103u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4655110u,4655105u);r4=p;pc=t;goto out;}
L470806:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4655110u);
ST(u32,4,(0u+X->fs),r1,4655113u);
{u32 x=LD(u32,4,r4,4655120u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4655121u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4655122u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4655123u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4655126u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4655127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4655136u:goto L470820;
default:goto out_flags;}
L470820:steps+=2;
r0=LD(u32,4,(0u+r0),4655136u);
{pc=LD(u32,4,r4,4655138u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4655168u:goto L470840;
default:goto out_flags;}
L470840:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4655168u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4655169u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4655173u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4655174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4655184u:goto L470850;
case 4655209u:goto L470869;
case 4655216u:goto L470870;
case 4655226u:goto L47087a;
case 4655233u:goto L470881;
default:goto out_flags;}
L470850:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4655184u);r4=p;}
r5=LD(u32,4,(8u+r4),4655185u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4655189u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4655190u);r4=p;}
r6=r0;
r7=r3;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L470881;
L470869:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L470870;
L470870:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4655216u);r4=p;}
r0=(0u+r6+(r5<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655220u);r4=p;}
{u32 t=4660672u,p=r4-4;ST(u32,4,p,4655226u,4655221u);r4=p;pc=t;goto out;}
L47087a:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4655216u;goto out_flags;}goto L470870;}
L470881:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,4655235u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4655236u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4655237u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4655238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4655248u:goto L470890;
case 4655304u:goto L4708c8;
case 4655308u:goto L4708cc;
case 4655322u:goto L4708da;
case 4655331u:goto L4708e3;
case 4655345u:goto L4708f1;
case 4655355u:goto L4708fb;
case 4655360u:goto L470900;
case 4655365u:goto L470905;
case 4655372u:goto L47090c;
case 4655381u:goto L470915;
default:goto out_flags;}
L470890:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4655248u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4655251u);r4=p;}
{u32 x=7863009u,p=r4-4;ST(u32,4,p,x,4655253u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4655258u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655264u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4655268u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4655269u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4655270u);r4=p;}
r0=LD(u32,4,(8474856u),4655271u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655278u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4655282u);
ST(u32,4,(4294967280u+r5),r4,4655288u);
r7=r1;
r6=LD(u32,4,(8u+r5),4655293u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4655298u);
ST(u32,4,(4294967292u+r5),r3,4655301u);
L4708c8:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L470915;
L4708cc:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4655308u);
ST(u32,4,(4294967268u+r5),r6,4655311u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4655316u);
if(zf)goto L4708e3;
L4708da:steps+=3;
r1=LD(u32,4,(12u+r5),4655322u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4655325u);r4=p;}
{u32 t=4642992u,p=r4-4;ST(u32,4,p,4655331u,4655326u);r4=p;pc=t;goto out;}
L4708e3:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4655337u);
ST(u32,4,(8u+r5),r6,4655340u);
{if(steps>=X->end){pc=4655304u;goto out_flags;}goto L4708c8;}
L4708f1:steps+=4;
r3=LD(u32,4,(4294967276u+r5),4655345u);
r6=LD(u32,4,(8u+r5),4655348u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47090c;
L4708fb:steps+=1;
goto L470900;
L470900:steps+=1;
{u32 t=4622160u,p=r4-4;ST(u32,4,p,4655365u,4655360u);r4=p;pc=t;goto out;}
L470905:steps+=3;
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4655360u;goto out_flags;}goto L470900;}
L47090c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4655374u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4655375u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4655381u,4655376u);r4=p;pc=t;goto out;}
L470915:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4655381u);
ST(u32,4,(0u+X->fs),r1,4655384u);
{u32 x=LD(u32,4,r4,4655391u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4655392u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4655393u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4655394u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4655397u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4655398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4655408u:goto L470930;
default:goto out_flags;}
L470930:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4655408u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4655409u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4655413u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4655414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4655424u:goto L470940;
case 4655488u:goto L470980;
case 4655492u:goto L470984;
case 4655506u:goto L470992;
case 4655512u:goto L470998;
case 4655527u:goto L4709a7;
case 4655537u:goto L4709b1;
case 4655542u:goto L4709b6;
case 4655549u:goto L4709bd;
case 4655558u:goto L4709c6;
default:goto out_flags;}
L470940:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4655424u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4655427u);r4=p;}
{u32 x=7811889u,p=r4-4;ST(u32,4,p,x,4655429u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4655434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655440u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4655444u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4655445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4655446u);r4=p;}
r0=LD(u32,4,(8474856u),4655447u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655454u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4655458u);
ST(u32,4,(4294967280u+r5),r4,4655464u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4655471u);
ST(u32,4,(4294967276u+r5),r6,4655474u);
ST(u32,4,(4294967292u+r5),0u,4655477u);
r4=(0u+r4);
L470980:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4709c6;
L470984:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4655492u);
ST(u32,4,(4294967268u+r5),r6,4655495u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4655500u);
if(zf)goto L470998;
L470992:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4655506u);r4=p;}
{u32 t=4642144u,p=r4-4;ST(u32,4,p,4655512u,4655507u);r4=p;pc=t;goto out;}
L470998:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4655518u);
ST(u32,4,(8u+r5),r6,4655522u);
{if(steps>=X->end){pc=4655488u;goto out_flags;}goto L470980;}
L4709a7:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4655527u);
r7=LD(u32,4,(8u+r5),4655530u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4709bd;
L4709b1:steps+=1;
{u32 t=4612752u,p=r4-4;ST(u32,4,p,4655542u,4655537u);r4=p;pc=t;goto out;}
L4709b6:steps+=3;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4655537u;goto out_flags;}goto L4709b1;}
L4709bd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4655549u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4655551u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4655558u,4655553u);r4=p;pc=t;goto out;}
L4709c6:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4655558u);
ST(u32,4,(0u+X->fs),r1,4655561u);
{u32 x=LD(u32,4,r4,4655568u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4655569u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4655570u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4655571u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4655574u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4655575u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4709e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4655584u:goto L4709e0;
case 4655605u:goto L4709f5;
case 4655619u:goto L470a03;
case 4655620u:goto L470a04;
default:goto out_flags;}
L4709e0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4655584u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4655585u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4655589u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4655590u);r4+=4;goto out;}
L4709f5:steps+=6;
r6=LD(u32,4,(0u+r2),4655605u);
ST(u32,4,(0u+r1),r6,4655607u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4655605u;goto out_flags;}goto L4709f5;}
L470a03:steps+=1;
{u32 x=LD(u32,4,r4,4655619u);r4+=4;r6=x;}
L470a04:steps+=1;
{pc=LD(u32,4,r4,4655620u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4655632u:goto L470a10;
default:goto out_flags;}
L470a10:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4655632u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4655633u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4655637u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4655638u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4655648u:goto L470a20;
case 4655712u:goto L470a60;
case 4655716u:goto L470a64;
case 4655730u:goto L470a72;
case 4655736u:goto L470a78;
case 4655751u:goto L470a87;
case 4655761u:goto L470a91;
case 4655766u:goto L470a96;
case 4655773u:goto L470a9d;
case 4655782u:goto L470aa6;
default:goto out_flags;}
L470a20:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4655648u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4655651u);r4=p;}
{u32 x=7811841u,p=r4-4;ST(u32,4,p,x,4655653u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4655658u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655664u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4655668u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4655669u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4655670u);r4=p;}
r0=LD(u32,4,(8474856u),4655671u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655678u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4655682u);
ST(u32,4,(4294967280u+r5),r4,4655688u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4655695u);
ST(u32,4,(4294967276u+r5),r6,4655698u);
ST(u32,4,(4294967292u+r5),0u,4655701u);
r4=(0u+r4);
L470a60:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L470aa6;
L470a64:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4655716u);
ST(u32,4,(4294967268u+r5),r6,4655719u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4655724u);
if(zf)goto L470a78;
L470a72:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4655730u);r4=p;}
{u32 t=4642288u,p=r4-4;ST(u32,4,p,4655736u,4655731u);r4=p;pc=t;goto out;}
L470a78:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4655742u);
ST(u32,4,(8u+r5),r6,4655746u);
{if(steps>=X->end){pc=4655712u;goto out_flags;}goto L470a60;}
L470a87:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4655751u);
r7=LD(u32,4,(8u+r5),4655754u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L470a9d;
L470a91:steps+=1;
{u32 t=4612880u,p=r4-4;ST(u32,4,p,4655766u,4655761u);r4=p;pc=t;goto out;}
L470a96:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4655761u;goto out_flags;}goto L470a91;}
L470a9d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4655773u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4655775u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4655782u,4655777u);r4=p;pc=t;goto out;}
L470aa6:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4655782u);
ST(u32,4,(0u+X->fs),r1,4655785u);
{u32 x=LD(u32,4,r4,4655792u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4655793u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4655794u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4655795u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4655798u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4655799u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4655808u:goto L470ac0;
default:goto out_flags;}
L470ac0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4655808u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4655809u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4655813u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4655814u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4655824u:goto L470ad0;
case 4655888u:goto L470b10;
case 4655892u:goto L470b14;
case 4655906u:goto L470b22;
case 4655912u:goto L470b28;
case 4655927u:goto L470b37;
case 4655937u:goto L470b41;
case 4655942u:goto L470b46;
case 4655949u:goto L470b4d;
case 4655958u:goto L470b56;
default:goto out_flags;}
L470ad0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4655824u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4655827u);r4=p;}
{u32 x=7811793u,p=r4-4;ST(u32,4,p,x,4655829u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4655834u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655840u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4655844u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4655845u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4655846u);r4=p;}
r0=LD(u32,4,(8474856u),4655847u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655854u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4655858u);
ST(u32,4,(4294967280u+r5),r4,4655864u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4655871u);
ST(u32,4,(4294967276u+r5),r6,4655874u);
ST(u32,4,(4294967292u+r5),0u,4655877u);
r4=(0u+r4);
L470b10:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L470b56;
L470b14:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4655892u);
ST(u32,4,(4294967268u+r5),r6,4655895u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4655900u);
if(zf)goto L470b28;
L470b22:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4655906u);r4=p;}
{u32 t=4642448u,p=r4-4;ST(u32,4,p,4655912u,4655907u);r4=p;pc=t;goto out;}
L470b28:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4655918u);
ST(u32,4,(8u+r5),r6,4655922u);
{if(steps>=X->end){pc=4655888u;goto out_flags;}goto L470b10;}
L470b37:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4655927u);
r7=LD(u32,4,(8u+r5),4655930u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L470b4d;
L470b41:steps+=1;
{u32 t=4596560u,p=r4-4;ST(u32,4,p,4655942u,4655937u);r4=p;pc=t;goto out;}
L470b46:steps+=3;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4655937u;goto out_flags;}goto L470b41;}
L470b4d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4655949u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4655951u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4655958u,4655953u);r4=p;pc=t;goto out;}
L470b56:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4655958u);
ST(u32,4,(0u+X->fs),r1,4655961u);
{u32 x=LD(u32,4,r4,4655968u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4655969u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4655970u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4655971u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4655974u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4655975u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4655984u:goto L470b70;
default:goto out_flags;}
L470b70:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4655984u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4655985u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4655989u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4655990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4656000u:goto L470b80;
case 4656064u:goto L470bc0;
case 4656068u:goto L470bc4;
case 4656073u:goto L470bc9;
case 4656084u:goto L470bd4;
case 4656094u:goto L470bde;
case 4656096u:goto L470be0;
case 4656101u:goto L470be5;
case 4656108u:goto L470bec;
case 4656117u:goto L470bf5;
default:goto out_flags;}
L470b80:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4656000u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4656003u);r4=p;}
{u32 x=7811744u,p=r4-4;ST(u32,4,p,x,4656005u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4656010u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656016u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4656020u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4656021u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4656022u);r4=p;}
r0=LD(u32,4,(8474856u),4656023u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656030u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4656034u);
ST(u32,4,(4294967280u+r5),r4,4656040u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4656047u);
ST(u32,4,(4294967276u+r5),r6,4656050u);
ST(u32,4,(4294967292u+r5),0u,4656053u);
r4=(0u+r4);
L470bc0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L470bf5;
L470bc4:steps+=1;
{u32 t=4668720u,p=r4-4;ST(u32,4,p,4656073u,4656068u);r4=p;pc=t;goto out;}
L470bc9:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4656079u);
{if(steps>=X->end){pc=4656064u;goto out_flags;}goto L470bc0;}
L470bd4:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4656084u);
r7=LD(u32,4,(8u+r5),4656087u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L470bec;
L470bde:steps+=1;
r7=r7;
L470be0:steps+=1;
{u32 t=4661152u,p=r4-4;ST(u32,4,p,4656101u,4656096u);r4=p;pc=t;goto out;}
L470be5:steps+=3;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4656096u;goto out_flags;}goto L470be0;}
L470bec:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4656108u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4656110u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4656117u,4656112u);r4=p;pc=t;goto out;}
L470bf5:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4656117u);
ST(u32,4,(0u+X->fs),r1,4656120u);
{u32 x=LD(u32,4,r4,4656127u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4656128u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4656129u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4656130u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4656133u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4656134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4656144u:goto L470c10;
default:goto out_flags;}
L470c10:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656144u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4656145u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4656149u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4656150u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4656160u:goto L470c20;
case 4656224u:goto L470c60;
case 4656228u:goto L470c64;
case 4656233u:goto L470c69;
case 4656244u:goto L470c74;
case 4656254u:goto L470c7e;
case 4656256u:goto L470c80;
case 4656261u:goto L470c85;
case 4656268u:goto L470c8c;
case 4656277u:goto L470c95;
default:goto out_flags;}
L470c20:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4656160u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4656163u);r4=p;}
{u32 x=7811712u,p=r4-4;ST(u32,4,p,x,4656165u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4656170u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656176u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4656180u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4656181u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4656182u);r4=p;}
r0=LD(u32,4,(8474856u),4656183u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656190u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4656194u);
ST(u32,4,(4294967280u+r5),r4,4656200u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4656207u);
ST(u32,4,(4294967276u+r5),r6,4656210u);
ST(u32,4,(4294967292u+r5),0u,4656213u);
r4=(0u+r4);
L470c60:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L470c95;
L470c64:steps+=1;
{u32 t=4668880u,p=r4-4;ST(u32,4,p,4656233u,4656228u);r4=p;pc=t;goto out;}
L470c69:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4656239u);
{if(steps>=X->end){pc=4656224u;goto out_flags;}goto L470c60;}
L470c74:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4656244u);
r7=LD(u32,4,(8u+r5),4656247u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L470c8c;
L470c7e:steps+=1;
r7=r7;
L470c80:steps+=1;
{u32 t=4661216u,p=r4-4;ST(u32,4,p,4656261u,4656256u);r4=p;pc=t;goto out;}
L470c85:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4656256u;goto out_flags;}goto L470c80;}
L470c8c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4656268u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4656270u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4656277u,4656272u);r4=p;pc=t;goto out;}
L470c95:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4656277u);
ST(u32,4,(0u+X->fs),r1,4656280u);
{u32 x=LD(u32,4,r4,4656287u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4656288u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4656289u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4656290u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4656293u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4656294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4656304u:goto L470cb0;
default:goto out_flags;}
L470cb0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656304u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4656305u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4656309u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4656310u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4656320u:goto L470cc0;
case 4656384u:goto L470d00;
case 4656388u:goto L470d04;
case 4656393u:goto L470d09;
case 4656404u:goto L470d14;
case 4656414u:goto L470d1e;
case 4656416u:goto L470d20;
case 4656421u:goto L470d25;
case 4656428u:goto L470d2c;
case 4656437u:goto L470d35;
default:goto out_flags;}
L470cc0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4656320u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4656323u);r4=p;}
{u32 x=7811680u,p=r4-4;ST(u32,4,p,x,4656325u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4656330u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656336u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4656340u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4656341u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4656342u);r4=p;}
r0=LD(u32,4,(8474856u),4656343u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656350u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4656354u);
ST(u32,4,(4294967280u+r5),r4,4656360u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4656367u);
ST(u32,4,(4294967276u+r5),r6,4656370u);
ST(u32,4,(4294967292u+r5),0u,4656373u);
r4=(0u+r4);
L470d00:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L470d35;
L470d04:steps+=1;
{u32 t=4669040u,p=r4-4;ST(u32,4,p,4656393u,4656388u);r4=p;pc=t;goto out;}
L470d09:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4656399u);
{if(steps>=X->end){pc=4656384u;goto out_flags;}goto L470d00;}
L470d14:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4656404u);
r7=LD(u32,4,(8u+r5),4656407u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L470d2c;
L470d1e:steps+=1;
r7=r7;
L470d20:steps+=1;
{u32 t=4661280u,p=r4-4;ST(u32,4,p,4656421u,4656416u);r4=p;pc=t;goto out;}
L470d25:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4656416u;goto out_flags;}goto L470d20;}
L470d2c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4656428u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4656430u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4656437u,4656432u);r4=p;pc=t;goto out;}
L470d35:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4656437u);
ST(u32,4,(0u+X->fs),r1,4656440u);
{u32 x=LD(u32,4,r4,4656447u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4656448u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4656449u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4656450u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4656453u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4656454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4656464u:goto L470d50;
default:goto out_flags;}
L470d50:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656464u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4656465u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4656469u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4656470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4656480u:goto L470d60;
case 4656544u:goto L470da0;
case 4656548u:goto L470da4;
case 4656553u:goto L470da9;
case 4656564u:goto L470db4;
case 4656574u:goto L470dbe;
case 4656576u:goto L470dc0;
case 4656581u:goto L470dc5;
case 4656588u:goto L470dcc;
case 4656597u:goto L470dd5;
default:goto out_flags;}
L470d60:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4656480u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4656483u);r4=p;}
{u32 x=7811648u,p=r4-4;ST(u32,4,p,x,4656485u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4656490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656496u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4656500u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4656501u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4656502u);r4=p;}
r0=LD(u32,4,(8474856u),4656503u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656510u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4656514u);
ST(u32,4,(4294967280u+r5),r4,4656520u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4656527u);
ST(u32,4,(4294967276u+r5),r6,4656530u);
ST(u32,4,(4294967292u+r5),0u,4656533u);
r4=(0u+r4);
L470da0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L470dd5;
L470da4:steps+=1;
{u32 t=4669200u,p=r4-4;ST(u32,4,p,4656553u,4656548u);r4=p;pc=t;goto out;}
L470da9:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4656559u);
{if(steps>=X->end){pc=4656544u;goto out_flags;}goto L470da0;}
L470db4:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4656564u);
r7=LD(u32,4,(8u+r5),4656567u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L470dcc;
L470dbe:steps+=1;
r7=r7;
L470dc0:steps+=1;
{u32 t=4661344u,p=r4-4;ST(u32,4,p,4656581u,4656576u);r4=p;pc=t;goto out;}
L470dc5:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4656576u;goto out_flags;}goto L470dc0;}
L470dcc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4656588u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4656590u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4656597u,4656592u);r4=p;pc=t;goto out;}
L470dd5:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4656597u);
ST(u32,4,(0u+X->fs),r1,4656600u);
{u32 x=LD(u32,4,r4,4656607u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4656608u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4656609u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4656610u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4656613u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4656614u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4656624u:goto L470df0;
case 4656636u:goto L470dfc;
case 4656643u:goto L470e03;
case 4656648u:goto L470e08;
case 4656657u:goto L470e11;
case 4656660u:goto L470e14;
case 4656678u:goto L470e26;
case 4656687u:goto L470e2f;
case 4656690u:goto L470e32;
case 4656713u:goto L470e49;
case 4656715u:goto L470e4b;
default:goto out_flags;}
L470df0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4656624u);r4=p;}
r5=LD(u32,4,(8u+r4),4656625u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4656629u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L470e4b;
L470dfc:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4656636u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4656637u);r4=p;}
r6=(52u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L470e03:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4656643u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L470e14;
L470e08:steps+=3;
r0=LD(u32,4,(4294967276u+r6),4656648u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656651u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4656657u,4656652u);r4=p;pc=t;goto out;}
L470e11:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L470e14:steps+=5;
ST(u32,4,(0u+r6),15u,4656660u);
ST(u32,4,(4294967292u+r6),r3,4656666u);
ST(u8,1,(4294967276u+r6),((r3>>0)&255u),4656669u);
{u32 x=LD(u32,4,(4294967268u+r6),4656672u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L470e32;
L470e26:steps+=3;
r1=LD(u32,4,(4294967248u+r6),4656678u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656681u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4656687u,4656682u);r4=p;pc=t;goto out;}
L470e2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L470e32:steps+=7;
ST(u32,4,(4294967268u+r6),15u,4656690u);
ST(u32,4,(4294967264u+r6),r3,4656697u);
ST(u8,1,(4294967248u+r6),((r3>>0)&255u),4656700u);
{u32 x=r7,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4656643u;goto out_flags;}goto L470e03;}
L470e49:steps+=2;
{u32 x=LD(u32,4,r4,4656713u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4656714u);r4+=4;r3=x;}
L470e4b:steps+=3;
{u32 x=LD(u32,4,r4,4656715u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4656716u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4656717u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4656720u:goto L470e50;
case 4656749u:goto L470e6d;
default:goto out_flags;}
L470e50:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656720u);r4=p;}
r1=LD(u32,4,(12u+r4),4656721u);
ST(u8,1,(0u+r4),0u,4656725u);
r0=LD(u32,4,(0u+r4),4656729u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656732u);r4=p;}
r0=LD(u32,4,(16u+r4),4656733u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656737u);r4=p;}
r1=LD(u32,4,(16u+r4),4656738u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4656742u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656743u);r4=p;}
{u32 t=4678096u,p=r4-4;ST(u32,4,p,4656749u,4656744u);r4=p;pc=t;goto out;}
L470e6d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4656752u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4656768u:goto L470e80;
case 4656780u:goto L470e8c;
case 4656784u:goto L470e90;
case 4656796u:goto L470e9c;
case 4656809u:goto L470ea9;
case 4656822u:goto L470eb6;
case 4656823u:goto L470eb7;
default:goto out_flags;}
L470e80:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4656768u);r4=p;}
r5=LD(u32,4,(8u+r4),4656769u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4656773u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L470eb7;
L470e8c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4656780u);r4=p;}
r3=(28u+r7);
L470e90:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4656784u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4656786u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4656788u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4656796u,4656791u);r4=p;pc=t;goto out;}
L470e9c:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4656796u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4656798u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4656800u);r4=p;}
r1=(28u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4656809u,4656804u);r4=p;pc=t;goto out;}
L470ea9:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r7),4656809u)))<<0)&255u);
ST(u8,1,(56u+r6),((r0>>0)&255u),4656812u);
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4656784u;goto out_flags;}goto L470e90;}
L470eb6:steps+=1;
{u32 x=LD(u32,4,r4,4656822u);r4+=4;r3=x;}
L470eb7:steps+=3;
{u32 x=LD(u32,4,r4,4656823u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4656824u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4656825u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4656832u:goto L470ec0;
default:goto out_flags;}
L470ec0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656832u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4656833u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4656837u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4656838u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4656848u:goto L470ed0;
case 4656879u:goto L470eef;
default:goto out_flags;}
L470ed0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656848u);r4=p;}
r2=LD(u32,4,(16u+r4),4656849u);
ST(u8,1,(0u+r4),0u,4656853u);
r0=LD(u32,4,(0u+r4),4656857u);
r1=LD(u32,4,(0u+r4),4656860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656863u);r4=p;}
r0=LD(u32,4,(16u+r4),4656864u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656868u);r4=p;}
r1=LD(u32,4,(16u+r4),4656869u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4656873u);r4=p;}
{u32 t=4665680u,p=r4-4;ST(u32,4,p,4656879u,4656874u);r4=p;pc=t;goto out;}
L470eef:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4656882u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4656896u:goto L470f00;
case 4656903u:goto L470f07;
case 4656912u:goto L470f10;
case 4656918u:goto L470f16;
case 4656927u:goto L470f1f;
case 4656930u:goto L470f22;
case 4656950u:goto L470f36;
case 4656951u:goto L470f37;
default:goto out_flags;}
L470f00:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4656896u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L470f37;
L470f07:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4656903u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L470f10:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4656912u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L470f22;
L470f16:steps+=3;
r0=LD(u32,4,(4u+r6),4656918u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656921u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4656927u,4656922u);r4=p;pc=t;goto out;}
L470f1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L470f22:steps+=6;
ST(u32,4,(24u+r6),15u,4656930u);
ST(u32,4,(20u+r6),r3,4656937u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4656940u);
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4656912u;goto out_flags;}goto L470f10;}
L470f36:steps+=1;
{u32 x=LD(u32,4,r4,4656950u);r4+=4;r3=x;}
L470f37:steps+=2;
{u32 x=LD(u32,4,r4,4656951u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4656952u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4656960u:goto L470f40;
case 4656988u:goto L470f5c;
case 4656999u:goto L470f67;
case 4657011u:goto L470f73;
case 4657030u:goto L470f86;
default:goto out_flags;}
L470f40:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656960u);r4=p;}
r1=LD(u32,4,(12u+r4),4656961u);
ST(u8,1,(0u+r4),0u,4656965u);
r0=LD(u32,4,(0u+r4),4656969u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656972u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656973u);r4=p;}
r1=LD(u32,4,(20u+r4),4656974u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4656978u);r4=p;}
r2=LD(u32,4,(20u+r4),4656979u);
{u32 t=4678256u,p=r4-4;ST(u32,4,p,4656988u,4656983u);r4=p;pc=t;goto out;}
L470f5c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4656991u);r4+=4;goto out;}
L470f67:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4656999u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4657001u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4657003u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4657011u,4657006u);r4=p;pc=t;goto out;}
L470f73:steps+=7;
r0=LD(u32,4,(28u+r7),4657011u);
ST(u32,4,(28u+r6),r0,4657014u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r7),4657017u)))<<0)&255u);
ST(u8,1,(32u+r6),((r1>>0)&255u),4657020u);
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4656999u;goto out_flags;}goto L470f67;}
L470f86:steps+=2;
{u32 x=LD(u32,4,r4,4657030u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4657031u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4657040u:goto L470f90;
default:goto out_flags;}
L470f90:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657040u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4657041u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4657045u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4657046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4657056u:goto L470fa0;
case 4657087u:goto L470fbf;
case 4657111u:goto L470fd7;
case 4657116u:goto L470fdc;
case 4657123u:goto L470fe3;
default:goto out_flags;}
L470fa0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657056u);r4=p;}
r2=LD(u32,4,(16u+r4),4657057u);
ST(u8,1,(0u+r4),0u,4657061u);
r0=LD(u32,4,(0u+r4),4657065u);
r1=LD(u32,4,(0u+r4),4657068u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657071u);r4=p;}
r0=LD(u32,4,(16u+r4),4657072u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657076u);r4=p;}
r1=LD(u32,4,(16u+r4),4657077u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4657081u);r4=p;}
{u32 t=4665808u,p=r4-4;ST(u32,4,p,4657087u,4657082u);r4=p;pc=t;goto out;}
L470fbf:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4657090u);r4+=4;goto out;}
L470fd7:steps+=1;
{u32 t=4605088u,p=r4-4;ST(u32,4,p,4657116u,4657111u);r4=p;pc=t;goto out;}
L470fdc:steps+=3;
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4657111u;goto out_flags;}goto L470fd7;}
L470fe3:steps+=2;
{u32 x=LD(u32,4,r4,4657123u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4657124u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f470ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4657136u:goto L470ff0;
case 4657165u:goto L47100d;
default:goto out_flags;}
L470ff0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657136u);r4=p;}
r1=LD(u32,4,(12u+r4),4657137u);
ST(u8,1,(0u+r4),0u,4657141u);
r0=LD(u32,4,(0u+r4),4657145u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657148u);r4=p;}
r0=LD(u32,4,(16u+r4),4657149u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657153u);r4=p;}
r1=LD(u32,4,(16u+r4),4657154u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4657158u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657159u);r4=p;}
{u32 t=4678400u,p=r4-4;ST(u32,4,p,4657165u,4657160u);r4=p;pc=t;goto out;}
L47100d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4657168u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4657184u:goto L471020;
case 4657193u:goto L471029;
case 4657201u:goto L471031;
case 4657213u:goto L47103d;
case 4657226u:goto L47104a;
case 4657239u:goto L471057;
case 4657266u:goto L471072;
case 4657268u:goto L471074;
default:goto out_flags;}
L471020:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4657184u);r4=p;}
r6=r0;
{u32 x=r6,y=(LD(u32,4,(8u+r4),4657187u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471074;
L471029:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4657193u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4657194u);r4=p;}
r3=(28u+r7);
r5=(56u+r7);
L471031:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4657201u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4657203u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4657205u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4657213u,4657208u);r4=p;pc=t;goto out;}
L47103d:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4657213u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4657215u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4657217u);r4=p;}
r1=(28u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4657226u,4657221u);r4=p;pc=t;goto out;}
L47104a:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4657226u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4657228u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4657230u);r4=p;}
r1=(56u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4657239u,4657234u);r4=p;pc=t;goto out;}
L471057:steps+=9;
r0=LD(u32,4,(84u+r7),4657239u);
ST(u32,4,(84u+r6),r0,4657242u);
r1=LD(u32,4,(88u+r7),4657245u);
ST(u32,4,(88u+r6),r1,4657248u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(92u+r7),4657251u)))<<0)&255u);
ST(u8,1,(92u+r6),((r2>>0)&255u),4657254u);
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(16u+r4),4657260u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4657201u;goto out_flags;}goto L471031;}
L471072:steps+=2;
{u32 x=LD(u32,4,r4,4657266u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4657267u);r4+=4;r3=x;}
L471074:steps+=2;
{u32 x=LD(u32,4,r4,4657268u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4657269u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4657280u:goto L471080;
default:goto out_flags;}
L471080:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657280u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4657281u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4657285u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4657286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4657296u:goto L471090;
case 4657327u:goto L4710af;
case 4657351u:goto L4710c7;
case 4657356u:goto L4710cc;
case 4657363u:goto L4710d3;
default:goto out_flags;}
L471090:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657296u);r4=p;}
r2=LD(u32,4,(16u+r4),4657297u);
ST(u8,1,(0u+r4),0u,4657301u);
r0=LD(u32,4,(0u+r4),4657305u);
r1=LD(u32,4,(0u+r4),4657308u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657311u);r4=p;}
r0=LD(u32,4,(16u+r4),4657312u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657316u);r4=p;}
r1=LD(u32,4,(16u+r4),4657317u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4657321u);r4=p;}
{u32 t=4665952u,p=r4-4;ST(u32,4,p,4657327u,4657322u);r4=p;pc=t;goto out;}
L4710af:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4657330u);r4+=4;goto out;}
L4710c7:steps+=1;
{u32 t=4608608u,p=r4-4;ST(u32,4,p,4657356u,4657351u);r4=p;pc=t;goto out;}
L4710cc:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4657351u;goto out_flags;}goto L4710c7;}
L4710d3:steps+=2;
{u32 x=LD(u32,4,r4,4657363u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4657364u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4710e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4657376u:goto L4710e0;
case 4657405u:goto L4710fd;
default:goto out_flags;}
L4710e0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657376u);r4=p;}
r1=LD(u32,4,(12u+r4),4657377u);
ST(u8,1,(0u+r4),0u,4657381u);
r0=LD(u32,4,(0u+r4),4657385u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657388u);r4=p;}
r0=LD(u32,4,(16u+r4),4657389u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657393u);r4=p;}
r1=LD(u32,4,(16u+r4),4657394u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4657398u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657399u);r4=p;}
{u32 t=4678560u,p=r4-4;ST(u32,4,p,4657405u,4657400u);r4=p;pc=t;goto out;}
L4710fd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4657408u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4657424u:goto L471110;
case 4657433u:goto L471119;
case 4657441u:goto L471121;
case 4657453u:goto L47112d;
case 4657466u:goto L47113a;
case 4657479u:goto L471147;
case 4657494u:goto L471156;
case 4657496u:goto L471158;
default:goto out_flags;}
L471110:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4657424u);r4=p;}
r6=r0;
{u32 x=r6,y=(LD(u32,4,(8u+r4),4657427u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471158;
L471119:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4657433u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4657434u);r4=p;}
r3=(28u+r7);
r5=(56u+r7);
L471121:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4657441u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4657443u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4657445u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4657453u,4657448u);r4=p;pc=t;goto out;}
L47112d:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4657453u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4657455u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4657457u);r4=p;}
r1=(28u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4657466u,4657461u);r4=p;pc=t;goto out;}
L47113a:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4657466u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4657468u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4657470u);r4=p;}
r1=(56u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4657479u,4657474u);r4=p;pc=t;goto out;}
L471147:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(84u+r7),4657479u)))<<0)&255u);
ST(u8,1,(84u+r6),((r0>>0)&255u),4657482u);
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(16u+r4),4657488u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4657441u;goto out_flags;}goto L471121;}
L471156:steps+=2;
{u32 x=LD(u32,4,r4,4657494u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4657495u);r4+=4;r3=x;}
L471158:steps+=2;
{u32 x=LD(u32,4,r4,4657496u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4657497u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4657504u:goto L471160;
default:goto out_flags;}
L471160:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657504u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4657505u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4657509u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4657510u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4657520u:goto L471170;
case 4657551u:goto L47118f;
default:goto out_flags;}
L471170:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657520u);r4=p;}
r2=LD(u32,4,(16u+r4),4657521u);
ST(u8,1,(0u+r4),0u,4657525u);
r0=LD(u32,4,(0u+r4),4657529u);
r1=LD(u32,4,(0u+r4),4657532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657535u);r4=p;}
r0=LD(u32,4,(16u+r4),4657536u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657540u);r4=p;}
r1=LD(u32,4,(16u+r4),4657541u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4657545u);r4=p;}
{u32 t=4666096u,p=r4-4;ST(u32,4,p,4657551u,4657546u);r4=p;pc=t;goto out;}
L47118f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4657554u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4711a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4657568u:goto L4711a0;
case 4657577u:goto L4711a9;
case 4657584u:goto L4711b0;
case 4657591u:goto L4711b7;
case 4657598u:goto L4711be;
case 4657600u:goto L4711c0;
case 4657605u:goto L4711c5;
case 4657612u:goto L4711cc;
case 4657621u:goto L4711d5;
case 4657624u:goto L4711d8;
case 4657642u:goto L4711ea;
case 4657645u:goto L4711ed;
default:goto out_flags;}
L4711a0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4657568u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(8u+r4),4657571u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4711ed;
L4711a9:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4657577u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4657578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4657579u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r7;
L4711b0:steps+=3;
r6=LD(u32,4,(4u+r7),4657584u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4711d8;
L4711b7:steps+=3;
r3=LD(u32,4,(8u+r7),4657591u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4711cc;
L4711be:steps+=1;
r7=r7;
L4711c0:steps+=1;
{u32 t=4612880u,p=r4-4;ST(u32,4,p,4657605u,4657600u);r4=p;pc=t;goto out;}
L4711c5:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4657600u;goto out_flags;}goto L4711c0;}
L4711cc:steps+=3;
r0=LD(u32,4,(4u+r7),4657612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657615u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4657621u,4657616u);r4=p;pc=t;goto out;}
L4711d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4711d8:steps+=6;
ST(u32,4,(4u+r7),r5,4657624u);
ST(u32,4,(8u+r7),r5,4657627u);
ST(u32,4,(12u+r7),r5,4657630u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),4657636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4657584u;goto out_flags;}goto L4711b0;}
L4711ea:steps+=3;
{u32 x=LD(u32,4,r4,4657642u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4657643u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4657644u);r4+=4;r3=x;}
L4711ed:steps+=2;
{u32 x=LD(u32,4,r4,4657645u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4657646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4711f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4657648u:goto L4711f0;
case 4657677u:goto L47120d;
case 4657703u:goto L471227;
case 4657710u:goto L47122e;
case 4657717u:goto L471235;
default:goto out_flags;}
L4711f0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657648u);r4=p;}
r1=LD(u32,4,(12u+r4),4657649u);
ST(u8,1,(0u+r4),0u,4657653u);
r0=LD(u32,4,(0u+r4),4657657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657660u);r4=p;}
r0=LD(u32,4,(16u+r4),4657661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657665u);r4=p;}
r1=LD(u32,4,(16u+r4),4657666u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4657670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657671u);r4=p;}
{u32 t=4666176u,p=r4-4;ST(u32,4,p,4657677u,4657672u);r4=p;pc=t;goto out;}
L47120d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4657680u);r4+=4;goto out;}
L471227:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4657703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4657704u);r4=p;}
{u32 t=4660672u,p=r4-4;ST(u32,4,p,4657710u,4657705u);r4=p;pc=t;goto out;}
L47122e:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4657703u;goto out_flags;}goto L471227;}
L471235:steps+=2;
{u32 x=LD(u32,4,r4,4657717u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4657718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4657728u:goto L471240;
default:goto out_flags;}
L471240:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657728u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4657729u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4657733u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4657734u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4657744u:goto L471250;
case 4657782u:goto L471276;
default:goto out_flags;}
L471250:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4657747u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4657748u);r4=p;}
r7=r0;
ST(u8,1,(12u+r4),0u,4657751u);
r0=LD(u32,4,(12u+r4),4657756u);
r2=LD(u32,4,(12u+r4),4657760u);
r6=r1;
r1=LD(u32,4,(24u+r4),4657766u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657770u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657771u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4657772u);r4=p;}
r0=r3;
r1=r7;
{u32 t=4666416u,p=r4-4;ST(u32,4,p,4657782u,4657777u);r4=p;pc=t;goto out;}
L471276:steps+=10;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4657797u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4657798u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4657802u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4657808u:goto L471290;
case 4657820u:goto L47129c;
case 4657827u:goto L4712a3;
case 4657832u:goto L4712a8;
case 4657841u:goto L4712b1;
case 4657844u:goto L4712b4;
case 4657862u:goto L4712c6;
case 4657871u:goto L4712cf;
case 4657874u:goto L4712d2;
case 4657897u:goto L4712e9;
case 4657899u:goto L4712eb;
default:goto out_flags;}
L471290:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4657808u);r4=p;}
r5=LD(u32,4,(8u+r4),4657809u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4657813u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4712eb;
L47129c:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4657820u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4657821u);r4=p;}
r6=(52u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4712a3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4657827u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4712b4;
L4712a8:steps+=3;
r0=LD(u32,4,(4294967276u+r6),4657832u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657835u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4657841u,4657836u);r4=p;pc=t;goto out;}
L4712b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4712b4:steps+=5;
ST(u32,4,(0u+r6),15u,4657844u);
ST(u32,4,(4294967292u+r6),r3,4657850u);
ST(u8,1,(4294967276u+r6),((r3>>0)&255u),4657853u);
{u32 x=LD(u32,4,(4294967268u+r6),4657856u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4712d2;
L4712c6:steps+=3;
r1=LD(u32,4,(4294967248u+r6),4657862u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657865u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4657871u,4657866u);r4=p;pc=t;goto out;}
L4712cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4712d2:steps+=7;
ST(u32,4,(4294967268u+r6),15u,4657874u);
ST(u32,4,(4294967264u+r6),r3,4657881u);
ST(u8,1,(4294967248u+r6),((r3>>0)&255u),4657884u);
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4657827u;goto out_flags;}goto L4712a3;}
L4712e9:steps+=2;
{u32 x=LD(u32,4,r4,4657897u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4657898u);r4+=4;r3=x;}
L4712eb:steps+=3;
{u32 x=LD(u32,4,r4,4657899u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4657900u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4657901u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4712f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4657904u:goto L4712f0;
case 4657933u:goto L47130d;
default:goto out_flags;}
L4712f0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657904u);r4=p;}
r1=LD(u32,4,(12u+r4),4657905u);
ST(u8,1,(0u+r4),0u,4657909u);
r0=LD(u32,4,(0u+r4),4657913u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657916u);r4=p;}
r0=LD(u32,4,(16u+r4),4657917u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657921u);r4=p;}
r1=LD(u32,4,(16u+r4),4657922u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4657926u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657927u);r4=p;}
{u32 t=4678720u,p=r4-4;ST(u32,4,p,4657933u,4657928u);r4=p;pc=t;goto out;}
L47130d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4657936u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4657952u:goto L471320;
default:goto out_flags;}
L471320:steps+=2;
r0=LD(u32,4,(0u+r0),4657952u);
{pc=LD(u32,4,r4,4657954u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4657968u:goto L471330;
case 4657980u:goto L47133c;
case 4657984u:goto L471340;
case 4657996u:goto L47134c;
case 4658009u:goto L471359;
case 4658028u:goto L47136c;
case 4658029u:goto L47136d;
default:goto out_flags;}
L471330:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4657968u);r4=p;}
r5=LD(u32,4,(8u+r4),4657969u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4657973u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47136d;
L47133c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4657980u);r4=p;}
r3=(28u+r7);
L471340:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4657984u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4657986u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4657988u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4657996u,4657991u);r4=p;pc=t;goto out;}
L47134c:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4657996u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4657998u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4658000u);r4=p;}
r1=(28u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4658009u,4658004u);r4=p;pc=t;goto out;}
L471359:steps+=7;
r0=LD(u32,4,(56u+r7),4658009u);
ST(u32,4,(56u+r6),r0,4658012u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(60u+r7),4658015u)))<<0)&255u);
ST(u8,1,(60u+r6),((r1>>0)&255u),4658018u);
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4657984u;goto out_flags;}goto L471340;}
L47136c:steps+=1;
{u32 x=LD(u32,4,r4,4658028u);r4+=4;r3=x;}
L47136d:steps+=3;
{u32 x=LD(u32,4,r4,4658029u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4658030u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4658031u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4658048u:goto L471380;
default:goto out_flags;}
L471380:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658048u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4658049u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4658053u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4658054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4658064u:goto L471390;
case 4658107u:goto L4713bb;
case 4658174u:goto L4713fe;
default:goto out_flags;}
L471390:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4658067u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4658068u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4658073u);
r2=LD(u32,4,(12u+r4),4658077u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4658081u);
r0=LD(u32,4,(8u+r4),4658085u);
r3=r1;
r1=LD(u32,4,(12u+r4),4658091u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4658095u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658096u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4658097u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4673376u,p=r4-4;ST(u32,4,p,4658107u,4658102u);r4=p;pc=t;goto out;}
L4713bb:steps+=10;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4658122u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4658123u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4658127u);r4+=4;goto out;}
L4713fe:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4658176u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4658177u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4658192u:goto L471410;
case 4658214u:goto L471426;
case 4658223u:goto L47142f;
default:goto out_flags;}
L471410:steps+=2;
r0=LD(u32,4,(0u+r0),4658192u);
{pc=LD(u32,4,r4,4658194u);r4+=4;goto out;}
L471426:steps+=4;
ST(u32,4,(0u+r0),r1,4658214u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4658214u;goto out_flags;}goto L471426;}
L47142f:steps+=1;
{pc=LD(u32,4,r4,4658223u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4658240u:goto L471440;
case 4658289u:goto L471471;
case 4658311u:goto L471487;
case 4658316u:goto L47148c;
case 4658323u:goto L471493;
default:goto out_flags;}
L471440:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658240u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4658241u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4658245u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4658246u);r4+=4;goto out;}
L471471:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4658291u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4658292u);r4+=4;goto out;}
L471487:steps+=1;
{u32 t=4612880u,p=r4-4;ST(u32,4,p,4658316u,4658311u);r4=p;pc=t;goto out;}
L47148c:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4658311u;goto out_flags;}goto L471487;}
L471493:steps+=2;
{u32 x=LD(u32,4,r4,4658323u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4658324u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4714a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4658336u:goto L4714a0;
case 4658365u:goto L4714bd;
default:goto out_flags;}
L4714a0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658336u);r4=p;}
r1=LD(u32,4,(12u+r4),4658337u);
ST(u8,1,(0u+r4),0u,4658341u);
r0=LD(u32,4,(0u+r4),4658345u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4658348u);r4=p;}
r0=LD(u32,4,(16u+r4),4658349u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658353u);r4=p;}
r1=LD(u32,4,(16u+r4),4658354u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4658358u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4658359u);r4=p;}
{u32 t=4678912u,p=r4-4;ST(u32,4,p,4658365u,4658360u);r4=p;pc=t;goto out;}
L4714bd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4658368u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4714d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4658384u:goto L4714d0;
default:goto out_flags;}
L4714d0:steps+=2;
r0=LD(u32,4,(0u+r0),4658384u);
{pc=LD(u32,4,r4,4658386u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4714e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4658400u:goto L4714e0;
case 4658409u:goto L4714e9;
case 4658417u:goto L4714f1;
case 4658429u:goto L4714fd;
case 4658442u:goto L47150a;
case 4658455u:goto L471517;
case 4658470u:goto L471526;
case 4658472u:goto L471528;
default:goto out_flags;}
L4714e0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4658400u);r4=p;}
r6=r0;
{u32 x=r6,y=(LD(u32,4,(8u+r4),4658403u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471528;
L4714e9:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4658409u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4658410u);r4=p;}
r3=(28u+r7);
r5=(56u+r7);
L4714f1:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4658417u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4658419u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4658421u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4658429u,4658424u);r4=p;pc=t;goto out;}
L4714fd:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4658429u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4658431u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4658433u);r4=p;}
r1=(28u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4658442u,4658437u);r4=p;pc=t;goto out;}
L47150a:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4658442u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4658444u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4658446u);r4=p;}
r1=(56u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4658455u,4658450u);r4=p;pc=t;goto out;}
L471517:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(84u+r7),4658455u)))<<0)&255u);
ST(u8,1,(84u+r6),((r0>>0)&255u),4658458u);
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(16u+r4),4658464u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4658417u;goto out_flags;}goto L4714f1;}
L471526:steps+=2;
{u32 x=LD(u32,4,r4,4658470u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4658471u);r4+=4;r3=x;}
L471528:steps+=2;
{u32 x=LD(u32,4,r4,4658472u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4658473u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4658496u:goto L471540;
default:goto out_flags;}
L471540:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658496u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4658497u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4658501u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4658502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4658512u:goto L471550;
case 4658543u:goto L47156f;
default:goto out_flags;}
L471550:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658512u);r4=p;}
r2=LD(u32,4,(16u+r4),4658513u);
ST(u8,1,(0u+r4),0u,4658517u);
r0=LD(u32,4,(0u+r4),4658521u);
r1=LD(u32,4,(0u+r4),4658524u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4658527u);r4=p;}
r0=LD(u32,4,(16u+r4),4658528u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658532u);r4=p;}
r1=LD(u32,4,(16u+r4),4658533u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4658537u);r4=p;}
{u32 t=4666768u,p=r4-4;ST(u32,4,p,4658543u,4658538u);r4=p;pc=t;goto out;}
L47156f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4658546u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4658560u:goto L471580;
case 4658572u:goto L47158c;
case 4658579u:goto L471593;
case 4658584u:goto L471598;
case 4658593u:goto L4715a1;
case 4658596u:goto L4715a4;
case 4658614u:goto L4715b6;
case 4658623u:goto L4715bf;
case 4658626u:goto L4715c2;
case 4658649u:goto L4715d9;
case 4658651u:goto L4715db;
default:goto out_flags;}
L471580:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4658560u);r4=p;}
r5=LD(u32,4,(8u+r4),4658561u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4658565u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4715db;
L47158c:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4658572u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4658573u);r4=p;}
r6=(52u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L471593:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4658579u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4715a4;
L471598:steps+=3;
r0=LD(u32,4,(4294967276u+r6),4658584u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4658587u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4658593u,4658588u);r4=p;pc=t;goto out;}
L4715a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4715a4:steps+=5;
ST(u32,4,(0u+r6),15u,4658596u);
ST(u32,4,(4294967292u+r6),r3,4658602u);
ST(u8,1,(4294967276u+r6),((r3>>0)&255u),4658605u);
{u32 x=LD(u32,4,(4294967268u+r6),4658608u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4715c2;
L4715b6:steps+=3;
r1=LD(u32,4,(4294967248u+r6),4658614u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658617u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4658623u,4658618u);r4=p;pc=t;goto out;}
L4715bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4715c2:steps+=7;
ST(u32,4,(4294967268u+r6),15u,4658626u);
ST(u32,4,(4294967264u+r6),r3,4658633u);
ST(u8,1,(4294967248u+r6),((r3>>0)&255u),4658636u);
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4658579u;goto out_flags;}goto L471593;}
L4715d9:steps+=2;
{u32 x=LD(u32,4,r4,4658649u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4658650u);r4+=4;r3=x;}
L4715db:steps+=3;
{u32 x=LD(u32,4,r4,4658651u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4658652u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4658653u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4715e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4658656u:goto L4715e0;
case 4658685u:goto L4715fd;
default:goto out_flags;}
L4715e0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658656u);r4=p;}
r1=LD(u32,4,(12u+r4),4658657u);
ST(u8,1,(0u+r4),0u,4658661u);
r0=LD(u32,4,(0u+r4),4658665u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4658668u);r4=p;}
r0=LD(u32,4,(16u+r4),4658669u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658673u);r4=p;}
r1=LD(u32,4,(16u+r4),4658674u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4658678u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4658679u);r4=p;}
{u32 t=4679072u,p=r4-4;ST(u32,4,p,4658685u,4658680u);r4=p;pc=t;goto out;}
L4715fd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4658688u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4658704u:goto L471610;
default:goto out_flags;}
L471610:steps+=2;
r0=LD(u32,4,(0u+r0),4658704u);
{pc=LD(u32,4,r4,4658706u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4658720u:goto L471620;
case 4658732u:goto L47162c;
case 4658736u:goto L471630;
case 4658748u:goto L47163c;
case 4658761u:goto L471649;
case 4658780u:goto L47165c;
case 4658781u:goto L47165d;
default:goto out_flags;}
L471620:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4658720u);r4=p;}
r5=LD(u32,4,(8u+r4),4658721u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4658725u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47165d;
L47162c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4658732u);r4=p;}
r3=(28u+r7);
L471630:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4658736u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4658738u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4658740u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4658748u,4658743u);r4=p;pc=t;goto out;}
L47163c:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4658748u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4658750u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4658752u);r4=p;}
r1=(28u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4658761u,4658756u);r4=p;pc=t;goto out;}
L471649:steps+=7;
r0=LD(u32,4,(56u+r7),4658761u);
ST(u32,4,(56u+r6),r0,4658764u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(60u+r7),4658767u)))<<0)&255u);
ST(u8,1,(60u+r6),((r1>>0)&255u),4658770u);
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4658736u;goto out_flags;}goto L471630;}
L47165c:steps+=1;
{u32 x=LD(u32,4,r4,4658780u);r4+=4;r3=x;}
L47165d:steps+=3;
{u32 x=LD(u32,4,r4,4658781u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4658782u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4658783u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4658800u:goto L471670;
default:goto out_flags;}
L471670:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658800u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4658801u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4658805u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4658806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4658816u:goto L471680;
case 4658859u:goto L4716ab;
default:goto out_flags;}
L471680:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4658819u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4658820u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4658825u);
r2=LD(u32,4,(12u+r4),4658829u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4658833u);
r0=LD(u32,4,(8u+r4),4658837u);
r3=r1;
r1=LD(u32,4,(12u+r4),4658843u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4658847u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658848u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4658849u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4673696u,p=r4-4;ST(u32,4,p,4658859u,4658854u);r4=p;pc=t;goto out;}
L4716ab:steps+=10;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4658874u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4658875u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4658879u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4716c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4658880u:goto L4716c0;
case 4658887u:goto L4716c7;
case 4658896u:goto L4716d0;
case 4658902u:goto L4716d6;
case 4658911u:goto L4716df;
case 4658914u:goto L4716e2;
case 4658934u:goto L4716f6;
case 4658935u:goto L4716f7;
default:goto out_flags;}
L4716c0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4658880u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4716f7;
L4716c7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4658887u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L4716d0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4658896u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4716e2;
L4716d6:steps+=3;
r0=LD(u32,4,(4u+r6),4658902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4658905u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4658911u,4658906u);r4=p;pc=t;goto out;}
L4716df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4716e2:steps+=6;
ST(u32,4,(24u+r6),15u,4658914u);
ST(u32,4,(20u+r6),r3,4658921u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4658924u);
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4658896u;goto out_flags;}goto L4716d0;}
L4716f6:steps+=1;
{u32 x=LD(u32,4,r4,4658934u);r4+=4;r3=x;}
L4716f7:steps+=2;
{u32 x=LD(u32,4,r4,4658935u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4658936u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4658944u:goto L471700;
case 4658972u:goto L47171c;
default:goto out_flags;}
L471700:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658944u);r4=p;}
r1=LD(u32,4,(12u+r4),4658945u);
ST(u8,1,(0u+r4),0u,4658949u);
r0=LD(u32,4,(0u+r4),4658953u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4658956u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658957u);r4=p;}
r1=LD(u32,4,(20u+r4),4658958u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4658962u);r4=p;}
r2=LD(u32,4,(20u+r4),4658963u);
{u32 t=4679232u,p=r4-4;ST(u32,4,p,4658972u,4658967u);r4=p;pc=t;goto out;}
L47171c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4658975u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4658976u:goto L471720;
case 4658999u:goto L471737;
case 4659011u:goto L471743;
case 4659030u:goto L471756;
default:goto out_flags;}
L471720:steps+=2;
r0=LD(u32,4,(0u+r0),4658976u);
{pc=LD(u32,4,r4,4658978u);r4+=4;goto out;}
L471737:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4658999u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4659001u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4659003u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4659011u,4659006u);r4=p;pc=t;goto out;}
L471743:steps+=7;
r0=LD(u32,4,(28u+r7),4659011u);
ST(u32,4,(28u+r6),r0,4659014u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r7),4659017u)))<<0)&255u);
ST(u8,1,(32u+r6),((r1>>0)&255u),4659020u);
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4658999u;goto out_flags;}goto L471737;}
L471756:steps+=2;
{u32 x=LD(u32,4,r4,4659030u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4659031u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659056u:goto L471770;
default:goto out_flags;}
L471770:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659056u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4659057u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4659061u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4659062u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659072u:goto L471780;
case 4659103u:goto L47179f;
default:goto out_flags;}
L471780:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659072u);r4=p;}
r2=LD(u32,4,(16u+r4),4659073u);
ST(u8,1,(0u+r4),0u,4659077u);
r0=LD(u32,4,(0u+r4),4659081u);
r1=LD(u32,4,(0u+r4),4659084u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659087u);r4=p;}
r0=LD(u32,4,(16u+r4),4659088u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659092u);r4=p;}
r1=LD(u32,4,(16u+r4),4659093u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4659097u);r4=p;}
{u32 t=4667024u,p=r4-4;ST(u32,4,p,4659103u,4659098u);r4=p;pc=t;goto out;}
L47179f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4659106u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4717b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659120u:goto L4717b0;
case 4659127u:goto L4717b7;
case 4659136u:goto L4717c0;
case 4659142u:goto L4717c6;
case 4659151u:goto L4717cf;
case 4659154u:goto L4717d2;
case 4659174u:goto L4717e6;
case 4659175u:goto L4717e7;
default:goto out_flags;}
L4717b0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4659120u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4717e7;
L4717b7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4659127u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L4717c0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4659136u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4717d2;
L4717c6:steps+=3;
r0=LD(u32,4,(4u+r6),4659142u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659145u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4659151u,4659146u);r4=p;pc=t;goto out;}
L4717cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4717d2:steps+=6;
ST(u32,4,(24u+r6),15u,4659154u);
ST(u32,4,(20u+r6),r3,4659161u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4659164u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4659136u;goto out_flags;}goto L4717c0;}
L4717e6:steps+=1;
{u32 x=LD(u32,4,r4,4659174u);r4+=4;r3=x;}
L4717e7:steps+=2;
{u32 x=LD(u32,4,r4,4659175u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4659176u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4717f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659184u:goto L4717f0;
case 4659212u:goto L47180c;
default:goto out_flags;}
L4717f0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659184u);r4=p;}
r1=LD(u32,4,(12u+r4),4659185u);
ST(u8,1,(0u+r4),0u,4659189u);
r0=LD(u32,4,(0u+r4),4659193u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659196u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659197u);r4=p;}
r1=LD(u32,4,(20u+r4),4659198u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4659202u);r4=p;}
r2=LD(u32,4,(20u+r4),4659203u);
{u32 t=4679376u,p=r4-4;ST(u32,4,p,4659212u,4659207u);r4=p;pc=t;goto out;}
L47180c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4659215u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659216u:goto L471810;
default:goto out_flags;}
L471810:steps+=2;
r0=LD(u32,4,(0u+r0),4659216u);
{pc=LD(u32,4,r4,4659218u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659232u:goto L471820;
case 4659239u:goto L471827;
case 4659251u:goto L471833;
case 4659276u:goto L47184c;
default:goto out_flags;}
L471820:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4659232u);r4=p;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47184c;
L471827:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4659239u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4659241u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4659243u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4659251u,4659246u);r4=p;pc=t;goto out;}
L471833:steps+=9;
r0=LD(u32,4,(28u+r7),4659251u);
ST(u32,4,(28u+r6),r0,4659254u);
r1=LD(u32,4,(32u+r7),4659257u);
ST(u32,4,(32u+r6),r1,4659260u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4659263u)))<<0)&255u);
ST(u8,1,(36u+r6),((r2>>0)&255u),4659266u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4659239u;goto out_flags;}goto L471827;}
L47184c:steps+=2;
{u32 x=LD(u32,4,r4,4659276u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4659277u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659296u:goto L471860;
default:goto out_flags;}
L471860:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659296u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4659297u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4659301u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4659302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659312u:goto L471870;
case 4659343u:goto L47188f;
default:goto out_flags;}
L471870:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659312u);r4=p;}
r2=LD(u32,4,(16u+r4),4659313u);
ST(u8,1,(0u+r4),0u,4659317u);
r0=LD(u32,4,(0u+r4),4659321u);
r1=LD(u32,4,(0u+r4),4659324u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659327u);r4=p;}
r0=LD(u32,4,(16u+r4),4659328u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659332u);r4=p;}
r1=LD(u32,4,(16u+r4),4659333u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4659337u);r4=p;}
{u32 t=4667168u,p=r4-4;ST(u32,4,p,4659343u,4659338u);r4=p;pc=t;goto out;}
L47188f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4659346u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4718a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659360u:goto L4718a0;
case 4659367u:goto L4718a7;
case 4659376u:goto L4718b0;
case 4659382u:goto L4718b6;
case 4659391u:goto L4718bf;
case 4659394u:goto L4718c2;
case 4659414u:goto L4718d6;
case 4659415u:goto L4718d7;
default:goto out_flags;}
L4718a0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4659360u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4718d7;
L4718a7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4659367u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L4718b0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4659376u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4718c2;
L4718b6:steps+=3;
r0=LD(u32,4,(4u+r6),4659382u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659385u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4659391u,4659386u);r4=p;pc=t;goto out;}
L4718bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4718c2:steps+=6;
ST(u32,4,(24u+r6),15u,4659394u);
ST(u32,4,(20u+r6),r3,4659401u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4659404u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4659376u;goto out_flags;}goto L4718b0;}
L4718d6:steps+=1;
{u32 x=LD(u32,4,r4,4659414u);r4+=4;r3=x;}
L4718d7:steps+=2;
{u32 x=LD(u32,4,r4,4659415u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4659416u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4718e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659424u:goto L4718e0;
case 4659452u:goto L4718fc;
default:goto out_flags;}
L4718e0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659424u);r4=p;}
r1=LD(u32,4,(12u+r4),4659425u);
ST(u8,1,(0u+r4),0u,4659429u);
r0=LD(u32,4,(0u+r4),4659433u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659436u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659437u);r4=p;}
r1=LD(u32,4,(20u+r4),4659438u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4659442u);r4=p;}
r2=LD(u32,4,(20u+r4),4659443u);
{u32 t=4679520u,p=r4-4;ST(u32,4,p,4659452u,4659447u);r4=p;pc=t;goto out;}
L4718fc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4659455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659456u:goto L471900;
default:goto out_flags;}
L471900:steps+=2;
r0=LD(u32,4,(0u+r0),4659456u);
{pc=LD(u32,4,r4,4659458u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659472u:goto L471910;
case 4659479u:goto L471917;
case 4659491u:goto L471923;
case 4659516u:goto L47193c;
default:goto out_flags;}
L471910:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4659472u);r4=p;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47193c;
L471917:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4659479u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4659481u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4659483u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4659491u,4659486u);r4=p;pc=t;goto out;}
L471923:steps+=9;
r0=LD(u32,4,(28u+r7),4659491u);
ST(u32,4,(28u+r6),r0,4659494u);
r1=LD(u32,4,(32u+r7),4659497u);
ST(u32,4,(32u+r6),r1,4659500u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4659503u)))<<0)&255u);
ST(u8,1,(36u+r6),((r2>>0)&255u),4659506u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4659479u;goto out_flags;}goto L471917;}
L47193c:steps+=2;
{u32 x=LD(u32,4,r4,4659516u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4659517u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659536u:goto L471950;
default:goto out_flags;}
L471950:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659536u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4659537u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4659541u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4659542u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659552u:goto L471960;
case 4659583u:goto L47197f;
default:goto out_flags;}
L471960:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659552u);r4=p;}
r2=LD(u32,4,(16u+r4),4659553u);
ST(u8,1,(0u+r4),0u,4659557u);
r0=LD(u32,4,(0u+r4),4659561u);
r1=LD(u32,4,(0u+r4),4659564u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659567u);r4=p;}
r0=LD(u32,4,(16u+r4),4659568u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659572u);r4=p;}
r1=LD(u32,4,(16u+r4),4659573u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4659577u);r4=p;}
{u32 t=4667312u,p=r4-4;ST(u32,4,p,4659583u,4659578u);r4=p;pc=t;goto out;}
L47197f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4659586u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659600u:goto L471990;
case 4659607u:goto L471997;
case 4659616u:goto L4719a0;
case 4659622u:goto L4719a6;
case 4659631u:goto L4719af;
case 4659634u:goto L4719b2;
case 4659654u:goto L4719c6;
case 4659655u:goto L4719c7;
default:goto out_flags;}
L471990:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4659600u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4719c7;
L471997:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4659607u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L4719a0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4659616u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4719b2;
L4719a6:steps+=3;
r0=LD(u32,4,(4u+r6),4659622u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659625u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4659631u,4659626u);r4=p;pc=t;goto out;}
L4719af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4719b2:steps+=6;
ST(u32,4,(24u+r6),15u,4659634u);
ST(u32,4,(20u+r6),r3,4659641u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4659644u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4659616u;goto out_flags;}goto L4719a0;}
L4719c6:steps+=1;
{u32 x=LD(u32,4,r4,4659654u);r4+=4;r3=x;}
L4719c7:steps+=2;
{u32 x=LD(u32,4,r4,4659655u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4659656u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4719d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659664u:goto L4719d0;
case 4659692u:goto L4719ec;
default:goto out_flags;}
L4719d0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659664u);r4=p;}
r1=LD(u32,4,(12u+r4),4659665u);
ST(u8,1,(0u+r4),0u,4659669u);
r0=LD(u32,4,(0u+r4),4659673u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659676u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659677u);r4=p;}
r1=LD(u32,4,(20u+r4),4659678u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4659682u);r4=p;}
r2=LD(u32,4,(20u+r4),4659683u);
{u32 t=4679664u,p=r4-4;ST(u32,4,p,4659692u,4659687u);r4=p;pc=t;goto out;}
L4719ec:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4659695u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4719f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659696u:goto L4719f0;
default:goto out_flags;}
L4719f0:steps+=2;
r0=LD(u32,4,(0u+r0),4659696u);
{pc=LD(u32,4,r4,4659698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659712u:goto L471a00;
case 4659719u:goto L471a07;
case 4659731u:goto L471a13;
case 4659756u:goto L471a2c;
default:goto out_flags;}
L471a00:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4659712u);r4=p;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471a2c;
L471a07:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4659719u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4659721u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4659723u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4659731u,4659726u);r4=p;pc=t;goto out;}
L471a13:steps+=9;
r0=LD(u32,4,(28u+r7),4659731u);
ST(u32,4,(28u+r6),r0,4659734u);
r1=LD(u32,4,(32u+r7),4659737u);
ST(u32,4,(32u+r6),r1,4659740u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4659743u)))<<0)&255u);
ST(u8,1,(36u+r6),((r2>>0)&255u),4659746u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4659719u;goto out_flags;}goto L471a07;}
L471a2c:steps+=2;
{u32 x=LD(u32,4,r4,4659756u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4659757u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659776u:goto L471a40;
default:goto out_flags;}
L471a40:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659776u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4659777u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4659781u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4659782u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659792u:goto L471a50;
case 4659823u:goto L471a6f;
default:goto out_flags;}
L471a50:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659792u);r4=p;}
r2=LD(u32,4,(16u+r4),4659793u);
ST(u8,1,(0u+r4),0u,4659797u);
r0=LD(u32,4,(0u+r4),4659801u);
r1=LD(u32,4,(0u+r4),4659804u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659807u);r4=p;}
r0=LD(u32,4,(16u+r4),4659808u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659812u);r4=p;}
r1=LD(u32,4,(16u+r4),4659813u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4659817u);r4=p;}
{u32 t=4667456u,p=r4-4;ST(u32,4,p,4659823u,4659818u);r4=p;pc=t;goto out;}
L471a6f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4659826u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659840u:goto L471a80;
case 4659869u:goto L471a9d;
default:goto out_flags;}
L471a80:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659840u);r4=p;}
r1=LD(u32,4,(16u+r4),4659841u);
ST(u8,1,(0u+r4),0u,4659845u);
r0=LD(u32,4,(0u+r4),4659849u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659852u);r4=p;}
r0=LD(u32,4,(24u+r4),4659853u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659857u);r4=p;}
r1=LD(u32,4,(20u+r4),4659858u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4659862u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659863u);r4=p;}
{u32 t=4667584u,p=r4-4;ST(u32,4,p,4659869u,4659864u);r4=p;pc=t;goto out;}
L471a9d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4659872u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4660464u:goto L471cf0;
default:goto out_flags;}
L471cf0:steps+=1;
{pc=4596704u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4660480u:goto L471d00;
default:goto out_flags;}
L471d00:steps+=1;
{pc=4667840u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4660496u:goto L471d10;
case 4660502u:goto L471d16;
case 4660511u:goto L471d1f;
case 4660514u:goto L471d22;
default:goto out_flags;}
L471d10:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4660496u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L471d22;
L471d16:steps+=3;
r0=LD(u32,4,(4u+r6),4660502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4660505u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4660511u,4660506u);r4=p;pc=t;goto out;}
L471d1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L471d22:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4660516u);
ST(u32,4,(20u+r6),r0,4660523u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4660526u);
{pc=LD(u32,4,r4,4660529u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4660560u:goto L471d50;
default:goto out_flags;}
L471d50:steps+=1;
{pc=4605088u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4660592u:goto L471d70;
default:goto out_flags;}
L471d70:steps+=1;
{pc=4608608u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4660624u:goto L471d90;
default:goto out_flags;}
L471d90:steps+=1;
{pc=4622160u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4660656u:goto L471db0;
default:goto out_flags;}
L471db0:steps+=1;
{pc=4612752u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4660672u:goto L471dc0;
case 4660693u:goto L471dd5;
case 4660700u:goto L471ddc;
case 4660726u:goto L471df6;
case 4660733u:goto L471dfd;
case 4660743u:goto L471e07;
case 4660750u:goto L471e0e;
case 4660754u:goto L471e12;
case 4660776u:goto L471e28;
case 4660780u:goto L471e2c;
case 4660787u:goto L471e33;
case 4660796u:goto L471e3c;
case 4660800u:goto L471e40;
case 4660805u:goto L471e45;
case 4660812u:goto L471e4c;
case 4660823u:goto L471e57;
case 4660842u:goto L471e6a;
case 4660883u:goto L471e93;
case 4660887u:goto L471e97;
case 4660891u:goto L471e9b;
case 4660913u:goto L471eb1;
case 4660917u:goto L471eb5;
case 4660924u:goto L471ebc;
case 4660938u:goto L471eca;
case 4660955u:goto L471edb;
case 4660968u:goto L471ee8;
case 4660972u:goto L471eec;
case 4660982u:goto L471ef6;
case 4660991u:goto L471eff;
case 4660994u:goto L471f02;
case 4661005u:goto L471f0d;
case 4661020u:goto L471f1c;
case 4661027u:goto L471f23;
case 4661031u:goto L471f27;
case 4661047u:goto L471f37;
case 4661050u:goto L471f3a;
default:goto out_flags;}
L471dc0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4660672u);r4=p;}
r0=LD(u32,4,(12u+r4),4660673u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4660677u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4660678u);r4=p;}
r5=LD(u32,4,(16u+r4),4660679u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4660685u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4660686u);r4=p;}
if(zf)goto L471f3a;
L471dd5:steps+=3;
r7=LD(u32,4,(4u+r0),4660693u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471df6;
L471ddc:steps+=10;
r3=LD(u32,4,(8u+r0),4660700u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4660712u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4660712u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L471e07;
L471df6:steps+=2;
r6=r5;
{u32 t=4661392u,p=r4-4;ST(u32,4,p,4660733u,4660728u);r4=p;pc=t;goto out;}
L471dfd:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4660735u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4660736u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4660737u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4660738u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4660739u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4660740u);r4+=12;goto out;}
L471e07:steps+=3;
r6=LD(u32,4,(4u+r5),4660743u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L471e12;
L471e0e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L471e28;
L471e12:steps+=8;
r2=LD(u32,4,(8u+r5),4660754u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4660764u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4660764u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L471e28:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L471e93;
L471e2c:steps+=2;
r0=r3;
{u32 t=4668400u,p=r4-4;ST(u32,4,p,4660787u,4660782u);r4=p;pc=t;goto out;}
L471e33:steps+=4;
r7=LD(u32,4,(8u+r5),4660787u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L471e4c;
L471e3c:steps+=1;
r4=(0u+r4);
L471e40:steps+=1;
{u32 t=4612880u,p=r4-4;ST(u32,4,p,4660805u,4660800u);r4=p;pc=t;goto out;}
L471e45:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4660800u;goto out_flags;}goto L471e40;}
L471e4c:steps+=4;
r1=LD(u32,4,(28u+r4),4660812u);
r0=LD(u32,4,(4u+r1),4660816u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L471e6a;
L471e57:steps+=10;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r5),4660826u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4660829u);
r0=r5;
{u32 x=LD(u32,4,r4,4660834u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4660835u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4660836u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4660837u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4660838u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4660839u);r4+=12;goto out;}
L471e6a:steps+=18;
r1=LD(u32,4,(8u+r1),4660842u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4660852u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4660852u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r5),4660867u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4660870u);
r0=r5;
{u32 x=LD(u32,4,r4,4660875u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4660876u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4660877u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4660878u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4660879u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4660880u);r4+=12;goto out;}
L471e93:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L471e9b;
L471e97:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L471eb1;
L471e9b:steps+=8;
r2=LD(u32,4,(12u+r5),4660891u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4660901u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4660901u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L471eb1:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L471ee8;
L471eb5:steps+=2;
r1=r5;
{u32 t=4615424u,p=r4-4;ST(u32,4,p,4660924u,4660919u);r4=p;pc=t;goto out;}
L471ebc:steps+=5;
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 t=4668400u,p=r4-4;ST(u32,4,p,4660938u,4660933u);r4=p;pc=t;goto out;}
L471eca:steps+=6;
r0=LD(u32,4,(28u+r4),4660938u);
r1=LD(u32,4,(8u+r0),4660942u);
r2=LD(u32,4,(8u+r5),4660945u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4660948u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4660949u);r4=p;}
{u32 t=4668480u,p=r4-4;ST(u32,4,p,4660955u,4660950u);r4=p;pc=t;goto out;}
L471edb:steps+=8;
ST(u32,4,(8u+r5),r0,4660955u);
r0=r5;
{u32 x=LD(u32,4,r4,4660960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4660961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4660962u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4660963u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4660964u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4660965u);r4+=12;goto out;}
L471ee8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471f02;
L471eec:steps+=3;
r7=LD(u32,4,(8u+r5),4660972u);
r0=r6;
{u32 t=4632464u,p=r4-4;ST(u32,4,p,4660982u,4660977u);r4=p;pc=t;goto out;}
L471ef6:steps+=3;
r2=LD(u32,4,(4u+r5),4660982u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4660985u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4660991u,4660986u);r4=p;pc=t;goto out;}
L471eff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L471f02:steps+=3;
r6=LD(u32,4,(28u+r4),4660994u);
r1=r6;
{u32 t=4615424u,p=r4-4;ST(u32,4,p,4661005u,4661000u);r4=p;pc=t;goto out;}
L471f0d:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),r1,4661009u);
ST(u32,4,(8u+r5),r1,4661012u);
ST(u32,4,(12u+r5),r1,4661015u);
if(zf)goto L471f3a;
L471f1c:steps+=2;
r7=r5;
{u32 t=4622080u,p=r4-4;ST(u32,4,p,4661027u,4661022u);r4=p;pc=t;goto out;}
L471f23:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471f3a;
L471f27:steps+=6;
r0=LD(u32,4,(8u+r6),4661031u);
r1=LD(u32,4,(4u+r6),4661034u);
r2=LD(u32,4,(4u+r5),4661037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4661040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4661041u);r4=p;}
{u32 t=4668480u,p=r4-4;ST(u32,4,p,4661047u,4661042u);r4=p;pc=t;goto out;}
L471f37:steps+=1;
ST(u32,4,(8u+r5),r0,4661047u);
L471f3a:steps+=7;
{u32 x=LD(u32,4,r4,4661050u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4661051u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4661054u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4661055u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4661056u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4661057u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4661088u:goto L471f60;
default:goto out_flags;}
L471f60:steps+=1;
{pc=4612880u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4661120u:goto L471f80;
default:goto out_flags;}
L471f80:steps+=1;
{pc=4596560u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4661136u:goto L471f90;
default:goto out_flags;}
L471f90:steps+=1;
{pc=4668720u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4661152u:goto L471fa0;
case 4661158u:goto L471fa6;
case 4661167u:goto L471faf;
case 4661170u:goto L471fb2;
default:goto out_flags;}
L471fa0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4661152u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L471fb2;
L471fa6:steps+=3;
r0=LD(u32,4,(4u+r6),4661158u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4661161u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4661167u,4661162u);r4=p;pc=t;goto out;}
L471faf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L471fb2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4661172u);
ST(u32,4,(20u+r6),r0,4661179u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4661182u);
{pc=LD(u32,4,r4,4661185u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4661200u:goto L471fd0;
default:goto out_flags;}
L471fd0:steps+=1;
{pc=4668880u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f471fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4661216u:goto L471fe0;
case 4661222u:goto L471fe6;
case 4661231u:goto L471fef;
case 4661234u:goto L471ff2;
default:goto out_flags;}
L471fe0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4661216u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L471ff2;
L471fe6:steps+=3;
r0=LD(u32,4,(4u+r6),4661222u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4661225u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4661231u,4661226u);r4=p;pc=t;goto out;}
L471fef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L471ff2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4661236u);
ST(u32,4,(20u+r6),r0,4661243u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4661246u);
{pc=LD(u32,4,r4,4661249u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4661264u:goto L472010;
default:goto out_flags;}
L472010:steps+=1;
{pc=4669040u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4661280u:goto L472020;
case 4661286u:goto L472026;
case 4661295u:goto L47202f;
case 4661298u:goto L472032;
default:goto out_flags;}
L472020:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4661280u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L472032;
L472026:steps+=3;
r0=LD(u32,4,(4u+r6),4661286u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4661289u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4661295u,4661290u);r4=p;pc=t;goto out;}
L47202f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L472032:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4661300u);
ST(u32,4,(20u+r6),r0,4661307u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4661310u);
{pc=LD(u32,4,r4,4661313u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4661328u:goto L472050;
default:goto out_flags;}
L472050:steps+=1;
{pc=4669200u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4661344u:goto L472060;
case 4661350u:goto L472066;
case 4661359u:goto L47206f;
case 4661362u:goto L472072;
default:goto out_flags;}
L472060:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4661344u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L472072;
L472066:steps+=3;
r0=LD(u32,4,(4u+r6),4661350u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4661353u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4661359u,4661354u);r4=p;pc=t;goto out;}
L47206f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L472072:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4661364u);
ST(u32,4,(20u+r6),r0,4661371u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4661374u);
{pc=LD(u32,4,r4,4661377u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4661392u:goto L472090;
case 4661405u:goto L47209d;
case 4661410u:goto L4720a2;
case 4661418u:goto L4720aa;
case 4661423u:goto L4720af;
case 4661438u:goto L4720be;
default:goto out_flags;}
L472090:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4661395u);r4=p;}
r3=LD(u32,4,(8u+r6),4661396u);
{u32 x=LD(u32,4,(4u+r6),4661399u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4661402u);r4=p;}
if((cf|zf))goto L4720a2;
L47209d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4661410u,4661405u);r4=p;pc=t;goto out;}
L4720a2:steps+=3;
r7=LD(u32,4,(4u+r6),4661410u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4661413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4720af;
L4720aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4661423u,4661418u);r4=p;pc=t;goto out;}
L4720af:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4661423u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4661424u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4661425u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4661426u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4661431u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4661432u);r4=p;}
{u32 t=4661456u,p=r4-4;ST(u32,4,p,4661438u,4661433u);r4=p;pc=t;goto out;}
L4720be:steps+=4;
{u32 x=LD(u32,4,r4,4661438u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4661439u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4661443u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4720d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4661456u:goto L4720d0;
case 4661472u:goto L4720e0;
case 4661478u:goto L4720e6;
case 4661483u:goto L4720eb;
case 4661495u:goto L4720f7;
case 4661503u:goto L4720ff;
case 4661514u:goto L47210a;
case 4661520u:goto L472110;
case 4661525u:goto L472115;
case 4661532u:goto L47211c;
case 4661543u:goto L472127;
case 4661578u:goto L47214a;
case 4661583u:goto L47214f;
case 4661610u:goto L47216a;
case 4661615u:goto L47216f;
default:goto out_flags;}
L4720d0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4661456u);r4=p;}
r3=LD(u32,4,(16u+r4),4661457u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4661463u);r4=p;}
r5=LD(u32,4,(12u+r4),4661464u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4661468u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4661469u);r4=p;}
if(zf)goto L4720e6;
L4720e0:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),4661472u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4720eb;
L4720e6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4661483u,4661478u);r4=p;pc=t;goto out;}
L4720eb:steps+=4;
r7=LD(u32,4,(40u+r4),4661483u);
r6=LD(u32,4,(32u+r4),4661487u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472127;
L4720f7:steps+=2;
r0=LD(u32,4,(8u+r5),4661495u);
{u32 t=4668400u,p=r4-4;ST(u32,4,p,4661503u,4661498u);r4=p;pc=t;goto out;}
L4720ff:steps+=5;
r7=LD(u32,4,(8u+r5),4661503u);
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(zf)goto L47211c;
L47210a:steps+=1;
r3=(0u+r3);
L472110:steps+=1;
{u32 t=4612880u,p=r4-4;ST(u32,4,p,4661525u,4661520u);r4=p;pc=t;goto out;}
L472115:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4661520u;goto out_flags;}goto L472110;}
L47211c:steps+=3;
r6=LD(u32,4,(32u+r4),4661532u);
ST(u32,4,(8u+r5),r3,4661536u);
r3=LD(u32,4,(28u+r4),4661539u);
L472127:steps+=8;
r0=LD(u32,4,(24u+r4),4661543u);
{u32 x=LD(u32,4,r4,4661547u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4661548u);
{u32 x=LD(u32,4,r4,4661551u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4661552u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4661553u);
{u32 x=LD(u32,4,r4,4661555u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4661556u);r4+=28;goto out;}
L47214a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4661583u,4661578u);r4=p;pc=t;goto out;}
L47214f:steps+=6;
r0=LD(u32,4,(4u+r7),4661583u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4661588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4661596u);r4+=4;goto out;}
L47216a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4661615u,4661610u);r4=p;pc=t;goto out;}
L47216f:steps+=6;
r0=LD(u32,4,(4u+r7),4661615u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4661620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4661628u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4661648u:goto L472190;
default:goto out_flags;}
L472190:steps+=6;
r1=LD(u32,4,(4u+r4),4661648u);
ST(u32,4,(4u+r0),r1,4661652u);
r1=LD(u32,4,(8u+r4),4661655u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4661661u);
{pc=LD(u32,4,r4,4661663u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4721b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4661680u:goto L4721b0;
default:goto out_flags;}
L4721b0:steps+=2;
r0=LD(u32,4,(4u+r0),4661680u);
{pc=LD(u32,4,r4,4661683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4721c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4661696u:goto L4721c0;
case 4661746u:goto L4721f2;
case 4661756u:goto L4721fc;
case 4661760u:goto L472200;
case 4661767u:goto L472207;
case 4661774u:goto L47220e;
case 4661778u:goto L472212;
case 4661785u:goto L472219;
case 4661793u:goto L472221;
case 4661801u:goto L472229;
case 4661808u:goto L472230;
case 4661812u:goto L472234;
case 4661819u:goto L47223b;
case 4661823u:goto L47223f;
case 4661830u:goto L472246;
case 4661837u:goto L47224d;
case 4661845u:goto L472255;
case 4661851u:goto L47225b;
case 4661856u:goto L472260;
case 4661860u:goto L472264;
case 4661867u:goto L47226b;
case 4661871u:goto L47226f;
case 4661878u:goto L472276;
case 4661890u:goto L472282;
case 4661899u:goto L47228b;
case 4661903u:goto L47228f;
case 4661909u:goto L472295;
case 4661912u:goto L472298;
case 4661918u:goto L47229e;
case 4661925u:goto L4722a5;
case 4661931u:goto L4722ab;
case 4661938u:goto L4722b2;
case 4661950u:goto L4722be;
case 4661970u:goto L4722d2;
case 4661982u:goto L4722de;
case 4661984u:goto L4722e0;
case 4661990u:goto L4722e6;
case 4661994u:goto L4722ea;
case 4662003u:goto L4722f3;
case 4662021u:goto L472305;
case 4662030u:goto L47230e;
case 4662043u:goto L47231b;
case 4662050u:goto L472322;
case 4662057u:goto L472329;
case 4662069u:goto L472335;
case 4662078u:goto L47233e;
case 4662087u:goto L472347;
case 4662099u:goto L472353;
case 4662154u:goto L47238a;
default:goto out_flags;}
L4721c0:steps+=23;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4661696u);r4=p;}
r1=LD(u32,4,(16u+r4),4661697u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4661701u);r4=p;}
r3=LD(u32,4,(24u+r4),4661702u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4661706u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4661707u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4661708u);r4=p;}
r7=LD(u32,4,(28u+r4),4661709u);
r0=r1;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4661733u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4661736u);r4=p;}
r0=r3;
r1=r7;
{u32 t=4669888u,p=r4-4;ST(u32,4,p,4661746u,4661741u);r4=p;pc=t;goto out;}
L4721f2:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(64u+r6);
if(!cf)goto L472221;
L4721fc:steps+=1;
r4=(0u+r4);
L472200:steps+=4;
r7=(4294967232u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4661763u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4661764u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4661767u,4661765u);r4=p;pc=t;goto out;}
L472207:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472221;
L47220e:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4661774u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4661775u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4661778u,4661776u);r4=p;pc=t;goto out;}
L472212:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472221;
L472219:steps+=3;
r6=r7;
{u32 x=LD(u32,4,(28u+r4),4661787u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4661760u;goto out_flags;}goto L472200;}
L472221:steps+=3;
r7=LD(u32,4,(32u+r4),4661793u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47224d;
L472229:steps+=1;
r4=(0u+r4);
L472230:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4661808u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4661809u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4661812u,4661810u);r4=p;pc=t;goto out;}
L472234:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47224d;
L47223b:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4661819u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4661820u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4661823u,4661821u);r4=p;pc=t;goto out;}
L47223f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47224d;
L472246:steps+=3;
{u32 x=r5,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4661808u;goto out_flags;}goto L472230;}
L47224d:steps+=3;
r1=r6;
r7=r5;
ST(u32,4,(16u+r4),r1,4661841u);
L472255:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r4),4661845u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47228f;
L47225b:steps+=1;
goto L472260;
L472260:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4661856u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4661857u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4661860u,4661858u);r4=p;pc=t;goto out;}
L472264:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472282;
L47226b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4661867u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4661868u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4661871u,4661869u);r4=p;pc=t;goto out;}
L47226f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47228b;
L472276:steps+=4;
r1=r5;
r2=r7;
{u32 x=r5,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4674400u,p=r4-4;ST(u32,4,p,4661890u,4661885u);r4=p;pc=t;goto out;}
L472282:steps+=3;
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(32u+r4),4661893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4661856u;goto out_flags;}goto L472260;}
L47228b:steps+=1;
r1=LD(u32,4,(16u+r4),4661899u);
L47228f:steps+=2;
{u32 x=r1,y=(LD(u32,4,(28u+r4),4661903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4722de;
L472295:steps+=1;
r3=(4294967232u+r1);
L472298:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4661912u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4661913u);r4=p;}
{u32 t=LD(u32,4,(44u+r4),4661914u),p=r4-4;ST(u32,4,p,4661918u,4661914u);r4=p;pc=t;goto out;}
L47229e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4722be;
L4722a5:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4661925u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4661926u);r4=p;}
{u32 t=LD(u32,4,(44u+r4),4661927u),p=r4-4;ST(u32,4,p,4661931u,4661927u);r4=p;pc=t;goto out;}
L4722ab:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4722d2;
L4722b2:steps+=4;
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r3;
r1=r6;
{u32 t=4674400u,p=r4-4;ST(u32,4,p,4661950u,4661945u);r4=p;pc=t;goto out;}
L4722be:steps+=6;
r0=LD(u32,4,(16u+r4),4661950u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(28u+r4),4661960u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4661964u);
if(cf){if(steps>=X->end){pc=4661912u;goto out_flags;}goto L472298;}
L4722d2:steps+=3;
r1=LD(u32,4,(16u+r4),4661970u);
r3=LD(u32,4,(36u+r4),4661974u);
{u32 x=r1,y=(LD(u32,4,(28u+r4),4661978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4722de:steps+=1;
if(!zf)goto L47230e;
L4722e0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r4),4661984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472353;
L4722e6:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4722f3;
L4722ea:steps+=3;
r2=r5;
r1=r6;
{u32 t=4674400u,p=r4-4;ST(u32,4,p,4662003u,4661998u);r4=p;pc=t;goto out;}
L4722f3:steps+=6;
r2=r7;
r1=r6;
{u32 x=r5,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4674400u,p=r4-4;ST(u32,4,p,4662021u,4662016u);r4=p;pc=t;goto out;}
L472305:steps+=2;
r1=LD(u32,4,(16u+r4),4662021u);
{if(steps>=X->end){pc=4661845u;goto out_flags;}goto L472255;}
L47230e:steps+=4;
{u32 x=r1,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(LD(u32,4,(32u+r4),4662033u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,4662037u);
if(!zf)goto L47233e;
L47231b:steps+=3;
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472329;
L472322:steps+=2;
r2=r6;
{u32 t=4674400u,p=r4-4;ST(u32,4,p,4662057u,4662052u);r4=p;pc=t;goto out;}
L472329:steps+=4;
{u32 x=r5,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=r5;
r1=r6;
{u32 t=4674400u,p=r4-4;ST(u32,4,p,4662069u,4662064u);r4=p;pc=t;goto out;}
L472335:steps+=2;
r1=LD(u32,4,(16u+r4),4662069u);
{if(steps>=X->end){pc=4661845u;goto out_flags;}goto L472255;}
L47233e:steps+=3;
r2=r1;
r1=r7;
{u32 t=4674400u,p=r4-4;ST(u32,4,p,4662087u,4662082u);r4=p;pc=t;goto out;}
L472347:steps+=3;
r1=LD(u32,4,(16u+r4),4662087u);
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4661845u;goto out_flags;}goto L472255;}
L472353:steps+=9;
r0=LD(u32,4,(24u+r4),4662099u);
{u32 x=LD(u32,4,r4,4662103u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4662104u);
{u32 x=LD(u32,4,r4,4662106u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4662107u);
{u32 x=LD(u32,4,r4,4662110u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4662111u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4662112u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4662113u);r4+=4;goto out;}
L47238a:steps+=1;
{pc=LD(u32,4,r4,4662154u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4723a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4662176u:goto L4723a0;
case 4662192u:goto L4723b0;
case 4662199u:goto L4723b7;
case 4662208u:goto L4723c0;
case 4662216u:goto L4723c8;
case 4662223u:goto L4723cf;
case 4662227u:goto L4723d3;
case 4662231u:goto L4723d7;
case 4662241u:goto L4723e1;
case 4662246u:goto L4723e6;
case 4662253u:goto L4723ed;
case 4662260u:goto L4723f4;
case 4662271u:goto L4723ff;
case 4662278u:goto L472406;
case 4662282u:goto L47240a;
case 4662286u:goto L47240e;
case 4662296u:goto L472418;
case 4662299u:goto L47241b;
case 4662303u:goto L47241f;
case 4662315u:goto L47242b;
default:goto out_flags;}
L4723a0:steps+=8;
r0=LD(u32,4,(8u+r4),4662176u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4662180u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4662181u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4662182u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4662183u);r4=p;}
r7=LD(u32,4,(20u+r4),4662184u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47242b;
L4723b0:steps+=3;
r6=(64u+r7);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47242b;
L4723b7:steps+=2;
r5=(64u+r6);
r3=(0u+r3);
L4723c0:steps+=4;
r3=LD(u32,4,(28u+r4),4662208u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4662212u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4662213u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4662216u,4662214u);r4=p;pc=t;goto out;}
L4723c8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4723e6;
L4723cf:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47241f;
L4723d3:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47241f;
L4723d7:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4662231u);r4=p;}
r1=r5;
r2=r7;
{u32 t=4680288u,p=r4-4;ST(u32,4,p,4662241u,4662236u);r4=p;pc=t;goto out;}
L4723e1:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L47241f;
L4723e6:steps+=4;
r7=(4294967168u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4662249u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4662250u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4662253u,4662251u);r4=p;pc=t;goto out;}
L4723ed:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47241b;
L4723f4:steps+=5;
r3=r7;
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4662265u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4662266u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4662267u),p=r4-4;ST(u32,4,p,4662271u,4662267u);r4=p;pc=t;goto out;}
L4723ff:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4662260u;goto out_flags;}goto L4723f4;}
L472406:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47241b;
L47240a:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47241b;
L47240e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4662286u);r4=p;}
r1=r5;
r2=r3;
{u32 t=4680288u,p=r4-4;ST(u32,4,p,4662296u,4662291u);r4=p;pc=t;goto out;}
L472418:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47241b:steps+=1;
r7=LD(u32,4,(20u+r4),4662299u);
L47241f:steps+=4;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),4662309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4662208u;goto out_flags;}goto L4723c0;}
L47242b:steps+=5;
{u32 x=LD(u32,4,r4,4662315u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4662316u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4662317u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4662318u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4662319u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4662320u:goto L472430;
default:goto out_flags;}
L472430:steps+=2;
r0=LD(u32,4,(4u+r0),4662320u);
{pc=LD(u32,4,r4,4662323u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4662336u:goto L472440;
case 4662400u:goto L472480;
case 4662414u:goto L47248e;
case 4662416u:goto L472490;
case 4662427u:goto L47249b;
case 4662434u:goto L4724a2;
case 4662442u:goto L4724aa;
case 4662449u:goto L4724b1;
case 4662457u:goto L4724b9;
case 4662465u:goto L4724c1;
case 4662469u:goto L4724c5;
case 4662476u:goto L4724cc;
case 4662480u:goto L4724d0;
case 4662487u:goto L4724d7;
case 4662494u:goto L4724de;
case 4662498u:goto L4724e2;
case 4662504u:goto L4724e8;
case 4662510u:goto L4724ee;
case 4662512u:goto L4724f0;
case 4662516u:goto L4724f4;
case 4662523u:goto L4724fb;
case 4662527u:goto L4724ff;
case 4662534u:goto L472506;
case 4662552u:goto L472518;
case 4662560u:goto L472520;
case 4662569u:goto L472529;
case 4662579u:goto L472533;
case 4662582u:goto L472536;
case 4662588u:goto L47253c;
case 4662595u:goto L472543;
case 4662601u:goto L472549;
case 4662608u:goto L472550;
case 4662618u:goto L47255a;
case 4662622u:goto L47255e;
case 4662642u:goto L472572;
case 4662652u:goto L47257c;
case 4662662u:goto L472586;
case 4662666u:goto L47258a;
case 4662675u:goto L472593;
case 4662679u:goto L472597;
case 4662701u:goto L4725ad;
case 4662714u:goto L4725ba;
case 4662727u:goto L4725c7;
case 4662734u:goto L4725ce;
case 4662745u:goto L4725d9;
case 4662749u:goto L4725dd;
case 4662765u:goto L4725ed;
case 4662776u:goto L4725f8;
case 4662783u:goto L4725ff;
case 4662799u:goto L47260f;
case 4662858u:goto L47264a;
default:goto out_flags;}
L472440:steps+=26;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4662339u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4662340u);r4=p;}
r5=LD(u32,4,(24u+r4),4662341u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4662345u);r4=p;}
r6=LD(u32,4,(32u+r4),4662346u);
r1=r6;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4662359u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4662359u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4662376u);r4=p;}
r7=LD(u32,4,(40u+r4),4662377u);
r0=(0u+r0+(r0<<3));
r3=(0u+r5+(r0<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4662388u);r4=p;}
r0=(4294967260u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4662392u);r4=p;}
r1=r5;
{u32 t=4670336u,p=r4-4;ST(u32,4,p,4662400u,4662395u);r4=p;pc=t;goto out;}
L472480:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(36u+r3);
ST(u32,4,(16u+r4),r6,4662408u);
if(!cf)goto L4724b9;
L47248e:steps+=1;
r7=r7;
L472490:steps+=5;
r0=(4294967260u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4662419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4662420u);r4=p;}
ST(u32,4,(28u+r4),r0,4662421u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4662427u,4662425u);r4=p;pc=t;goto out;}
L47249b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4724b9;
L4724a2:steps+=4;
r1=LD(u32,4,(20u+r4),4662434u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4662438u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4662439u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4662442u,4662440u);r4=p;pc=t;goto out;}
L4724aa:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4724b9;
L4724b1:steps+=3;
r3=LD(u32,4,(20u+r4),4662449u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4662416u;goto out_flags;}goto L472490;}
L4724b9:steps+=3;
r5=LD(u32,4,(36u+r4),4662457u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4724e2;
L4724c1:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4662465u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4662466u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4662469u,4662467u);r4=p;pc=t;goto out;}
L4724c5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4724de;
L4724cc:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4662476u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4662477u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4662480u,4662478u);r4=p;pc=t;goto out;}
L4724d0:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4724de;
L4724d7:steps+=3;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4662465u;goto out_flags;}goto L4724c1;}
L4724de:steps+=1;
ST(u32,4,(16u+r4),r6,4662494u);
L4724e2:steps+=2;
r5=r6;
ST(u32,4,(20u+r4),r3,4662500u);
L4724e8:steps+=2;
{u32 x=r5,y=(LD(u32,4,(36u+r4),4662504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L472529;
L4724ee:steps+=1;
r7=r7;
L4724f0:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4662512u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4662513u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4662516u,4662514u);r4=p;pc=t;goto out;}
L4724f4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472520;
L4724fb:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4662523u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4662524u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4662527u,4662525u);r4=p;pc=t;goto out;}
L4724ff:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472529;
L472506:steps+=6;
r0=r6;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,4662539u);
r7=r5;
r6=r0;
{u32 t=4675200u,p=r4-4;ST(u32,4,p,4662552u,4662547u);r4=p;pc=t;goto out;}
L472518:steps+=2;
r6=LD(u32,4,(16u+r4),4662552u);
r7=LD(u32,4,(40u+r4),4662556u);
L472520:steps+=3;
{u32 x=r5,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(36u+r4),4662563u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4662512u;goto out_flags;}goto L4724f0;}
L472529:steps+=3;
r7=LD(u32,4,(20u+r4),4662569u);
{u32 x=LD(u32,4,(32u+r4),4662573u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L472572;
L472533:steps+=1;
{u32 x=r7,y=(4294967260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L472536:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4662582u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4662583u);r4=p;}
{u32 t=LD(u32,4,(48u+r4),4662584u),p=r4-4;ST(u32,4,p,4662588u,4662584u);r4=p;pc=t;goto out;}
L47253c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47255e;
L472543:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4662595u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4662596u);r4=p;}
{u32 t=LD(u32,4,(48u+r4),4662597u),p=r4-4;ST(u32,4,p,4662601u,4662597u);r4=p;pc=t;goto out;}
L472549:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472572;
L472550:steps+=3;
{u32 x=r3,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r3;
{u32 t=4675200u,p=r4-4;ST(u32,4,p,4662618u,4662613u);r4=p;pc=t;goto out;}
L47255a:steps+=1;
r6=LD(u32,4,(16u+r4),4662618u);
L47255e:steps+=6;
r0=LD(u32,4,(20u+r4),4662622u);
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(32u+r4),4662632u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4662636u);
if(cf){if(steps>=X->end){pc=4662582u;goto out_flags;}goto L472536;}
L472572:steps+=3;
r7=LD(u32,4,(20u+r4),4662642u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),4662646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4725ba;
L47257c:steps+=2;
{u32 x=r5,y=(LD(u32,4,(36u+r4),4662652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47260f;
L472586:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472597;
L47258a:steps+=3;
r7=r6;
r6=r3;
{u32 t=4675200u,p=r4-4;ST(u32,4,p,4662675u,4662670u);r4=p;pc=t;goto out;}
L472593:steps+=1;
r6=LD(u32,4,(16u+r4),4662675u);
L472597:steps+=7;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,4662682u);
r7=r5;
r6=r3;
{u32 x=r3,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4675200u,p=r4-4;ST(u32,4,p,4662701u,4662696u);r4=p;pc=t;goto out;}
L4725ad:steps+=3;
r6=LD(u32,4,(16u+r4),4662701u);
r7=LD(u32,4,(40u+r4),4662705u);
{if(steps>=X->end){pc=4662504u;goto out_flags;}goto L4724e8;}
L4725ba:steps+=4;
{u32 x=r7,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(36u+r4),4662717u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,4662721u);
if(!zf)goto L4725f8;
L4725c7:steps+=3;
{u32 x=r3,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4725dd;
L4725ce:steps+=3;
r6=LD(u32,4,(20u+r4),4662734u);
r7=r3;
{u32 t=4675200u,p=r4-4;ST(u32,4,p,4662745u,4662740u);r4=p;pc=t;goto out;}
L4725d9:steps+=1;
r6=LD(u32,4,(16u+r4),4662745u);
L4725dd:steps+=5;
{u32 x=r6,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r6;
ST(u32,4,(16u+r4),r6,4662754u);
r6=r3;
{u32 t=4675200u,p=r4-4;ST(u32,4,p,4662765u,4662760u);r4=p;pc=t;goto out;}
L4725ed:steps+=3;
r6=r7;
r7=LD(u32,4,(40u+r4),4662767u);
{if(steps>=X->end){pc=4662504u;goto out_flags;}goto L4724e8;}
L4725f8:steps+=2;
r6=r5;
{u32 t=4675200u,p=r4-4;ST(u32,4,p,4662783u,4662778u);r4=p;pc=t;goto out;}
L4725ff:steps+=4;
r6=LD(u32,4,(16u+r4),4662783u);
r7=LD(u32,4,(40u+r4),4662787u);
{u32 x=r5,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4662504u;goto out_flags;}goto L4724e8;}
L47260f:steps+=9;
r0=LD(u32,4,(28u+r4),4662799u);
{u32 x=LD(u32,4,r4,4662803u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4662804u);
{u32 x=LD(u32,4,r4,4662807u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4662808u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4662809u);
{u32 x=LD(u32,4,r4,4662811u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4662815u);r4+=4;goto out;}
L47264a:steps+=1;
{pc=LD(u32,4,r4,4662858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4662880u:goto L472660;
case 4662893u:goto L47266d;
case 4662901u:goto L472675;
case 4662912u:goto L472680;
case 4662920u:goto L472688;
case 4662927u:goto L47268f;
case 4662931u:goto L472693;
case 4662935u:goto L472697;
case 4662943u:goto L47269f;
case 4662948u:goto L4726a4;
case 4662955u:goto L4726ab;
case 4662962u:goto L4726b2;
case 4662973u:goto L4726bd;
case 4662980u:goto L4726c4;
case 4662984u:goto L4726c8;
case 4662988u:goto L4726cc;
case 4662996u:goto L4726d4;
case 4662999u:goto L4726d7;
case 4663003u:goto L4726db;
case 4663015u:goto L4726e7;
case 4663017u:goto L4726e9;
case 4663018u:goto L4726ea;
default:goto out_flags;}
L472660:steps+=5;
r0=LD(u32,4,(8u+r4),4662880u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4662884u);r4=p;}
r7=LD(u32,4,(8u+r4),4662885u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4726ea;
L47266d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4662893u);r4=p;}
r6=(36u+r7);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4726e9;
L472675:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4662901u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4662902u);r4=p;}
r3=(36u+r6);
r3=(0u+r3);
L472680:steps+=4;
r5=LD(u32,4,(28u+r4),4662912u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4662916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4662917u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4662920u,4662918u);r4=p;pc=t;goto out;}
L472688:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4726a4;
L47268f:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4726db;
L472693:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4726db;
L472697:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4662935u);r4=p;}
r1=r7;
{u32 t=4681056u,p=r4-4;ST(u32,4,p,4662943u,4662938u);r4=p;pc=t;goto out;}
L47269f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4726db;
L4726a4:steps+=4;
r7=(4294967224u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4662951u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4662952u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4662955u,4662953u);r4=p;pc=t;goto out;}
L4726ab:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4726d7;
L4726b2:steps+=5;
r5=r7;
{u32 x=r7,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4662967u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4662968u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4662969u),p=r4-4;ST(u32,4,p,4662973u,4662969u);r4=p;pc=t;goto out;}
L4726bd:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4662962u;goto out_flags;}goto L4726b2;}
L4726c4:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4726d7;
L4726c8:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4726d7;
L4726cc:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4662988u);r4=p;}
r1=r5;
{u32 t=4681056u,p=r4-4;ST(u32,4,p,4662996u,4662991u);r4=p;pc=t;goto out;}
L4726d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4726d7:steps+=1;
r7=LD(u32,4,(20u+r4),4662999u);
L4726db:steps+=4;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),4663009u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4662912u;goto out_flags;}goto L472680;}
L4726e7:steps+=2;
{u32 x=LD(u32,4,r4,4663015u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4663016u);r4+=4;r3=x;}
L4726e9:steps+=1;
{u32 x=LD(u32,4,r4,4663017u);r4+=4;r6=x;}
L4726ea:steps+=2;
{u32 x=LD(u32,4,r4,4663018u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4663019u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4726f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4663024u:goto L4726f0;
default:goto out_flags;}
L4726f0:steps+=2;
r0=LD(u32,4,(4u+r0),4663024u);
{pc=LD(u32,4,r4,4663027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4663040u:goto L472700;
case 4663104u:goto L472740;
case 4663118u:goto L47274e;
case 4663120u:goto L472750;
case 4663131u:goto L47275b;
case 4663138u:goto L472762;
case 4663146u:goto L47276a;
case 4663153u:goto L472771;
case 4663161u:goto L472779;
case 4663169u:goto L472781;
case 4663173u:goto L472785;
case 4663180u:goto L47278c;
case 4663184u:goto L472790;
case 4663191u:goto L472797;
case 4663198u:goto L47279e;
case 4663202u:goto L4727a2;
case 4663208u:goto L4727a8;
case 4663214u:goto L4727ae;
case 4663216u:goto L4727b0;
case 4663220u:goto L4727b4;
case 4663227u:goto L4727bb;
case 4663231u:goto L4727bf;
case 4663238u:goto L4727c6;
case 4663256u:goto L4727d8;
case 4663264u:goto L4727e0;
case 4663273u:goto L4727e9;
case 4663283u:goto L4727f3;
case 4663286u:goto L4727f6;
case 4663292u:goto L4727fc;
case 4663299u:goto L472803;
case 4663305u:goto L472809;
case 4663312u:goto L472810;
case 4663322u:goto L47281a;
case 4663326u:goto L47281e;
case 4663346u:goto L472832;
case 4663356u:goto L47283c;
case 4663366u:goto L472846;
case 4663370u:goto L47284a;
case 4663379u:goto L472853;
case 4663383u:goto L472857;
case 4663405u:goto L47286d;
case 4663418u:goto L47287a;
case 4663431u:goto L472887;
case 4663438u:goto L47288e;
case 4663449u:goto L472899;
case 4663453u:goto L47289d;
case 4663469u:goto L4728ad;
case 4663480u:goto L4728b8;
case 4663487u:goto L4728bf;
case 4663503u:goto L4728cf;
case 4663562u:goto L47290a;
default:goto out_flags;}
L472700:steps+=26;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663043u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4663044u);r4=p;}
r5=LD(u32,4,(28u+r4),4663045u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4663049u);r4=p;}
r6=LD(u32,4,(36u+r4),4663050u);
r1=r6;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4663063u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4663063u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4663080u);r4=p;}
r7=LD(u32,4,(44u+r4),4663081u);
r0=(0u+r0+(r0<<2));
r3=(0u+r5+(r0<<3));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4663092u);r4=p;}
r0=(4294967256u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663096u);r4=p;}
r1=r5;
{u32 t=4670896u,p=r4-4;ST(u32,4,p,4663104u,4663099u);r4=p;pc=t;goto out;}
L472740:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(40u+r3);
ST(u32,4,(20u+r4),r6,4663112u);
if(!cf)goto L472779;
L47274e:steps+=1;
r7=r7;
L472750:steps+=5;
r0=(4294967256u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663124u);r4=p;}
ST(u32,4,(32u+r4),r0,4663125u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4663131u,4663129u);r4=p;pc=t;goto out;}
L47275b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472779;
L472762:steps+=4;
r1=LD(u32,4,(24u+r4),4663138u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4663142u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663143u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4663146u,4663144u);r4=p;pc=t;goto out;}
L47276a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472779;
L472771:steps+=3;
r3=LD(u32,4,(24u+r4),4663153u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4663120u;goto out_flags;}goto L472750;}
L472779:steps+=3;
r5=LD(u32,4,(40u+r4),4663161u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4727a2;
L472781:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4663170u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4663173u,4663171u);r4=p;pc=t;goto out;}
L472785:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47279e;
L47278c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4663180u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663181u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4663184u,4663182u);r4=p;pc=t;goto out;}
L472790:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47279e;
L472797:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4663169u;goto out_flags;}goto L472781;}
L47279e:steps+=1;
ST(u32,4,(20u+r4),r6,4663198u);
L4727a2:steps+=2;
r5=r6;
ST(u32,4,(24u+r4),r3,4663204u);
L4727a8:steps+=2;
{u32 x=r5,y=(LD(u32,4,(40u+r4),4663208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4727e9;
L4727ae:steps+=1;
r7=r7;
L4727b0:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4663216u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663217u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4663220u,4663218u);r4=p;pc=t;goto out;}
L4727b4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4727e0;
L4727bb:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663227u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4663228u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4663231u,4663229u);r4=p;pc=t;goto out;}
L4727bf:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4727e9;
L4727c6:steps+=6;
r0=r6;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,4663243u);
r7=r5;
r6=r0;
{u32 t=4675904u,p=r4-4;ST(u32,4,p,4663256u,4663251u);r4=p;pc=t;goto out;}
L4727d8:steps+=2;
r6=LD(u32,4,(20u+r4),4663256u);
r7=LD(u32,4,(44u+r4),4663260u);
L4727e0:steps+=3;
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(40u+r4),4663267u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4663216u;goto out_flags;}goto L4727b0;}
L4727e9:steps+=3;
r7=LD(u32,4,(24u+r4),4663273u);
{u32 x=LD(u32,4,(36u+r4),4663277u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L472832;
L4727f3:steps+=1;
{u32 x=r7,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4727f6:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663286u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4663287u);r4=p;}
{u32 t=LD(u32,4,(52u+r4),4663288u),p=r4-4;ST(u32,4,p,4663292u,4663288u);r4=p;pc=t;goto out;}
L4727fc:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47281e;
L472803:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4663299u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663300u);r4=p;}
{u32 t=LD(u32,4,(52u+r4),4663301u),p=r4-4;ST(u32,4,p,4663305u,4663301u);r4=p;pc=t;goto out;}
L472809:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472832;
L472810:steps+=3;
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r3;
{u32 t=4675904u,p=r4-4;ST(u32,4,p,4663322u,4663317u);r4=p;pc=t;goto out;}
L47281a:steps+=1;
r6=LD(u32,4,(20u+r4),4663322u);
L47281e:steps+=6;
r0=LD(u32,4,(24u+r4),4663326u);
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),4663336u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4663340u);
if(cf){if(steps>=X->end){pc=4663286u;goto out_flags;}goto L4727f6;}
L472832:steps+=3;
r7=LD(u32,4,(24u+r4),4663346u);
{u32 x=r7,y=(LD(u32,4,(36u+r4),4663350u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47287a;
L47283c:steps+=2;
{u32 x=r5,y=(LD(u32,4,(40u+r4),4663356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4728cf;
L472846:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472857;
L47284a:steps+=3;
r7=r6;
r6=r3;
{u32 t=4675904u,p=r4-4;ST(u32,4,p,4663379u,4663374u);r4=p;pc=t;goto out;}
L472853:steps+=1;
r6=LD(u32,4,(20u+r4),4663379u);
L472857:steps+=7;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,4663386u);
r7=r5;
r6=r3;
{u32 x=r3,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4675904u,p=r4-4;ST(u32,4,p,4663405u,4663400u);r4=p;pc=t;goto out;}
L47286d:steps+=3;
r6=LD(u32,4,(20u+r4),4663405u);
r7=LD(u32,4,(44u+r4),4663409u);
{if(steps>=X->end){pc=4663208u;goto out_flags;}goto L4727a8;}
L47287a:steps+=4;
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(40u+r4),4663421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,4663425u);
if(!zf)goto L4728b8;
L472887:steps+=3;
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47289d;
L47288e:steps+=3;
r6=LD(u32,4,(24u+r4),4663438u);
r7=r3;
{u32 t=4675904u,p=r4-4;ST(u32,4,p,4663449u,4663444u);r4=p;pc=t;goto out;}
L472899:steps+=1;
r6=LD(u32,4,(20u+r4),4663449u);
L47289d:steps+=5;
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r6;
ST(u32,4,(20u+r4),r6,4663458u);
r6=r3;
{u32 t=4675904u,p=r4-4;ST(u32,4,p,4663469u,4663464u);r4=p;pc=t;goto out;}
L4728ad:steps+=3;
r6=r7;
r7=LD(u32,4,(44u+r4),4663471u);
{if(steps>=X->end){pc=4663208u;goto out_flags;}goto L4727a8;}
L4728b8:steps+=2;
r6=r5;
{u32 t=4675904u,p=r4-4;ST(u32,4,p,4663487u,4663482u);r4=p;pc=t;goto out;}
L4728bf:steps+=4;
r6=LD(u32,4,(20u+r4),4663487u);
r7=LD(u32,4,(44u+r4),4663491u);
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4663208u;goto out_flags;}goto L4727a8;}
L4728cf:steps+=9;
r0=LD(u32,4,(32u+r4),4663503u);
{u32 x=LD(u32,4,r4,4663507u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4663508u);
{u32 x=LD(u32,4,r4,4663511u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4663512u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4663513u);
{u32 x=LD(u32,4,r4,4663515u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4663519u);r4+=4;goto out;}
L47290a:steps+=1;
{pc=LD(u32,4,r4,4663562u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4663584u:goto L472920;
case 4663600u:goto L472930;
case 4663607u:goto L472937;
case 4663616u:goto L472940;
case 4663624u:goto L472948;
case 4663631u:goto L47294f;
case 4663635u:goto L472953;
case 4663639u:goto L472957;
case 4663649u:goto L472961;
case 4663654u:goto L472966;
case 4663661u:goto L47296d;
case 4663668u:goto L472974;
case 4663679u:goto L47297f;
case 4663686u:goto L472986;
case 4663690u:goto L47298a;
case 4663694u:goto L47298e;
case 4663704u:goto L472998;
case 4663707u:goto L47299b;
case 4663711u:goto L47299f;
case 4663723u:goto L4729ab;
default:goto out_flags;}
L472920:steps+=8;
r0=LD(u32,4,(8u+r4),4663584u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663588u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4663589u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4663590u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4663591u);r4=p;}
r7=LD(u32,4,(20u+r4),4663592u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4729ab;
L472930:steps+=3;
r6=(40u+r7);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4729ab;
L472937:steps+=2;
r5=(40u+r6);
r3=(0u+r3);
L472940:steps+=4;
r3=LD(u32,4,(28u+r4),4663616u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4663620u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4663621u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4663624u,4663622u);r4=p;pc=t;goto out;}
L472948:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472966;
L47294f:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47299f;
L472953:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47299f;
L472957:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4663639u);r4=p;}
r1=r5;
r2=r7;
{u32 t=4681856u,p=r4-4;ST(u32,4,p,4663649u,4663644u);r4=p;pc=t;goto out;}
L472961:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L47299f;
L472966:steps+=4;
r7=(4294967216u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4663657u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4663658u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4663661u,4663659u);r4=p;pc=t;goto out;}
L47296d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47299b;
L472974:steps+=5;
r3=r7;
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4663673u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4663674u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4663675u),p=r4-4;ST(u32,4,p,4663679u,4663675u);r4=p;pc=t;goto out;}
L47297f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4663668u;goto out_flags;}goto L472974;}
L472986:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47299b;
L47298a:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47299b;
L47298e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4663694u);r4=p;}
r1=r5;
r2=r3;
{u32 t=4681856u,p=r4-4;ST(u32,4,p,4663704u,4663699u);r4=p;pc=t;goto out;}
L472998:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47299b:steps+=1;
r7=LD(u32,4,(20u+r4),4663707u);
L47299f:steps+=4;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),4663717u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4663616u;goto out_flags;}goto L472940;}
L4729ab:steps+=5;
{u32 x=LD(u32,4,r4,4663723u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4663724u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4663725u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4663726u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4663727u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4729b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4663728u:goto L4729b0;
default:goto out_flags;}
L4729b0:steps+=2;
r0=LD(u32,4,(4u+r0),4663728u);
{pc=LD(u32,4,r4,4663731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4729c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4663744u:goto L4729c0;
case 4663808u:goto L472a00;
case 4663822u:goto L472a0e;
case 4663824u:goto L472a10;
case 4663835u:goto L472a1b;
case 4663842u:goto L472a22;
case 4663850u:goto L472a2a;
case 4663857u:goto L472a31;
case 4663865u:goto L472a39;
case 4663873u:goto L472a41;
case 4663877u:goto L472a45;
case 4663884u:goto L472a4c;
case 4663888u:goto L472a50;
case 4663895u:goto L472a57;
case 4663902u:goto L472a5e;
case 4663906u:goto L472a62;
case 4663912u:goto L472a68;
case 4663918u:goto L472a6e;
case 4663920u:goto L472a70;
case 4663924u:goto L472a74;
case 4663931u:goto L472a7b;
case 4663935u:goto L472a7f;
case 4663942u:goto L472a86;
case 4663960u:goto L472a98;
case 4663968u:goto L472aa0;
case 4663977u:goto L472aa9;
case 4663987u:goto L472ab3;
case 4663990u:goto L472ab6;
case 4663996u:goto L472abc;
case 4664003u:goto L472ac3;
case 4664009u:goto L472ac9;
case 4664016u:goto L472ad0;
case 4664026u:goto L472ada;
case 4664030u:goto L472ade;
case 4664050u:goto L472af2;
case 4664060u:goto L472afc;
case 4664070u:goto L472b06;
case 4664074u:goto L472b0a;
case 4664083u:goto L472b13;
case 4664087u:goto L472b17;
case 4664109u:goto L472b2d;
case 4664122u:goto L472b3a;
case 4664135u:goto L472b47;
case 4664142u:goto L472b4e;
case 4664153u:goto L472b59;
case 4664157u:goto L472b5d;
case 4664173u:goto L472b6d;
case 4664184u:goto L472b78;
case 4664191u:goto L472b7f;
case 4664207u:goto L472b8f;
case 4664266u:goto L472bca;
default:goto out_flags;}
L4729c0:steps+=26;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663747u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4663748u);r4=p;}
r5=LD(u32,4,(28u+r4),4663749u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4663753u);r4=p;}
r6=LD(u32,4,(36u+r4),4663754u);
r1=r6;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4663767u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4663767u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4663784u);r4=p;}
r7=LD(u32,4,(44u+r4),4663785u);
r0=(0u+r0+(r0<<2));
r3=(0u+r5+(r0<<3));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4663796u);r4=p;}
r0=(4294967256u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663800u);r4=p;}
r1=r5;
{u32 t=4671504u,p=r4-4;ST(u32,4,p,4663808u,4663803u);r4=p;pc=t;goto out;}
L472a00:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(40u+r3);
ST(u32,4,(20u+r4),r6,4663816u);
if(!cf)goto L472a39;
L472a0e:steps+=1;
r7=r7;
L472a10:steps+=5;
r0=(4294967256u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663827u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663828u);r4=p;}
ST(u32,4,(32u+r4),r0,4663829u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4663835u,4663833u);r4=p;pc=t;goto out;}
L472a1b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472a39;
L472a22:steps+=4;
r1=LD(u32,4,(24u+r4),4663842u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4663846u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663847u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4663850u,4663848u);r4=p;pc=t;goto out;}
L472a2a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472a39;
L472a31:steps+=3;
r3=LD(u32,4,(24u+r4),4663857u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4663824u;goto out_flags;}goto L472a10;}
L472a39:steps+=3;
r5=LD(u32,4,(40u+r4),4663865u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L472a62;
L472a41:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663873u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4663874u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4663877u,4663875u);r4=p;pc=t;goto out;}
L472a45:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472a5e;
L472a4c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4663884u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663885u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4663888u,4663886u);r4=p;pc=t;goto out;}
L472a50:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472a5e;
L472a57:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4663873u;goto out_flags;}goto L472a41;}
L472a5e:steps+=1;
ST(u32,4,(20u+r4),r6,4663902u);
L472a62:steps+=2;
r5=r6;
ST(u32,4,(24u+r4),r3,4663908u);
L472a68:steps+=2;
{u32 x=r5,y=(LD(u32,4,(40u+r4),4663912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L472aa9;
L472a6e:steps+=1;
r7=r7;
L472a70:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4663920u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663921u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4663924u,4663922u);r4=p;pc=t;goto out;}
L472a74:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472aa0;
L472a7b:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663931u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4663932u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4663935u,4663933u);r4=p;pc=t;goto out;}
L472a7f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472aa9;
L472a86:steps+=6;
r0=r6;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,4663947u);
r7=r5;
r6=r0;
{u32 t=4676656u,p=r4-4;ST(u32,4,p,4663960u,4663955u);r4=p;pc=t;goto out;}
L472a98:steps+=2;
r6=LD(u32,4,(20u+r4),4663960u);
r7=LD(u32,4,(44u+r4),4663964u);
L472aa0:steps+=3;
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(40u+r4),4663971u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4663920u;goto out_flags;}goto L472a70;}
L472aa9:steps+=3;
r7=LD(u32,4,(24u+r4),4663977u);
{u32 x=LD(u32,4,(36u+r4),4663981u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L472af2;
L472ab3:steps+=1;
{u32 x=r7,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L472ab6:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663990u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4663991u);r4=p;}
{u32 t=LD(u32,4,(52u+r4),4663992u),p=r4-4;ST(u32,4,p,4663996u,4663992u);r4=p;pc=t;goto out;}
L472abc:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472ade;
L472ac3:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4664003u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664004u);r4=p;}
{u32 t=LD(u32,4,(52u+r4),4664005u),p=r4-4;ST(u32,4,p,4664009u,4664005u);r4=p;pc=t;goto out;}
L472ac9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472af2;
L472ad0:steps+=3;
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r3;
{u32 t=4676656u,p=r4-4;ST(u32,4,p,4664026u,4664021u);r4=p;pc=t;goto out;}
L472ada:steps+=1;
r6=LD(u32,4,(20u+r4),4664026u);
L472ade:steps+=6;
r0=LD(u32,4,(24u+r4),4664030u);
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),4664040u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4664044u);
if(cf){if(steps>=X->end){pc=4663990u;goto out_flags;}goto L472ab6;}
L472af2:steps+=3;
r7=LD(u32,4,(24u+r4),4664050u);
{u32 x=r7,y=(LD(u32,4,(36u+r4),4664054u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472b3a;
L472afc:steps+=2;
{u32 x=r5,y=(LD(u32,4,(40u+r4),4664060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472b8f;
L472b06:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472b17;
L472b0a:steps+=3;
r7=r6;
r6=r3;
{u32 t=4676656u,p=r4-4;ST(u32,4,p,4664083u,4664078u);r4=p;pc=t;goto out;}
L472b13:steps+=1;
r6=LD(u32,4,(20u+r4),4664083u);
L472b17:steps+=7;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,4664090u);
r7=r5;
r6=r3;
{u32 x=r3,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4676656u,p=r4-4;ST(u32,4,p,4664109u,4664104u);r4=p;pc=t;goto out;}
L472b2d:steps+=3;
r6=LD(u32,4,(20u+r4),4664109u);
r7=LD(u32,4,(44u+r4),4664113u);
{if(steps>=X->end){pc=4663912u;goto out_flags;}goto L472a68;}
L472b3a:steps+=4;
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(40u+r4),4664125u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,4664129u);
if(!zf)goto L472b78;
L472b47:steps+=3;
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472b5d;
L472b4e:steps+=3;
r6=LD(u32,4,(24u+r4),4664142u);
r7=r3;
{u32 t=4676656u,p=r4-4;ST(u32,4,p,4664153u,4664148u);r4=p;pc=t;goto out;}
L472b59:steps+=1;
r6=LD(u32,4,(20u+r4),4664153u);
L472b5d:steps+=5;
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r6;
ST(u32,4,(20u+r4),r6,4664162u);
r6=r3;
{u32 t=4676656u,p=r4-4;ST(u32,4,p,4664173u,4664168u);r4=p;pc=t;goto out;}
L472b6d:steps+=3;
r6=r7;
r7=LD(u32,4,(44u+r4),4664175u);
{if(steps>=X->end){pc=4663912u;goto out_flags;}goto L472a68;}
L472b78:steps+=2;
r6=r5;
{u32 t=4676656u,p=r4-4;ST(u32,4,p,4664191u,4664186u);r4=p;pc=t;goto out;}
L472b7f:steps+=4;
r6=LD(u32,4,(20u+r4),4664191u);
r7=LD(u32,4,(44u+r4),4664195u);
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4663912u;goto out_flags;}goto L472a68;}
L472b8f:steps+=9;
r0=LD(u32,4,(32u+r4),4664207u);
{u32 x=LD(u32,4,r4,4664211u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4664212u);
{u32 x=LD(u32,4,r4,4664215u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4664216u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4664217u);
{u32 x=LD(u32,4,r4,4664219u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4664223u);r4+=4;goto out;}
L472bca:steps+=1;
{pc=LD(u32,4,r4,4664266u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4664288u:goto L472be0;
case 4664304u:goto L472bf0;
case 4664311u:goto L472bf7;
case 4664320u:goto L472c00;
case 4664328u:goto L472c08;
case 4664335u:goto L472c0f;
case 4664339u:goto L472c13;
case 4664343u:goto L472c17;
case 4664353u:goto L472c21;
case 4664358u:goto L472c26;
case 4664365u:goto L472c2d;
case 4664372u:goto L472c34;
case 4664383u:goto L472c3f;
case 4664390u:goto L472c46;
case 4664394u:goto L472c4a;
case 4664398u:goto L472c4e;
case 4664408u:goto L472c58;
case 4664411u:goto L472c5b;
case 4664415u:goto L472c5f;
case 4664427u:goto L472c6b;
default:goto out_flags;}
L472be0:steps+=8;
r0=LD(u32,4,(8u+r4),4664288u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664292u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4664293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4664294u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4664295u);r4=p;}
r7=LD(u32,4,(20u+r4),4664296u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472c6b;
L472bf0:steps+=3;
r6=(40u+r7);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472c6b;
L472bf7:steps+=2;
r5=(40u+r6);
r3=(0u+r3);
L472c00:steps+=4;
r3=LD(u32,4,(28u+r4),4664320u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4664324u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4664325u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4664328u,4664326u);r4=p;pc=t;goto out;}
L472c08:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472c26;
L472c0f:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472c5f;
L472c13:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472c5f;
L472c17:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4664343u);r4=p;}
r1=r5;
r2=r7;
{u32 t=4682672u,p=r4-4;ST(u32,4,p,4664353u,4664348u);r4=p;pc=t;goto out;}
L472c21:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L472c5f;
L472c26:steps+=4;
r7=(4294967216u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4664361u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4664362u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4664365u,4664363u);r4=p;pc=t;goto out;}
L472c2d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472c5b;
L472c34:steps+=5;
r3=r7;
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4664377u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4664378u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4664379u),p=r4-4;ST(u32,4,p,4664383u,4664379u);r4=p;pc=t;goto out;}
L472c3f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4664372u;goto out_flags;}goto L472c34;}
L472c46:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472c5b;
L472c4a:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472c5b;
L472c4e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4664398u);r4=p;}
r1=r5;
r2=r3;
{u32 t=4682672u,p=r4-4;ST(u32,4,p,4664408u,4664403u);r4=p;pc=t;goto out;}
L472c58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L472c5b:steps+=1;
r7=LD(u32,4,(20u+r4),4664411u);
L472c5f:steps+=4;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),4664421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4664320u;goto out_flags;}goto L472c00;}
L472c6b:steps+=5;
{u32 x=LD(u32,4,r4,4664427u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4664428u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4664429u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4664430u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4664431u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4664432u:goto L472c70;
default:goto out_flags;}
L472c70:steps+=2;
r0=LD(u32,4,(4u+r0),4664432u);
{pc=LD(u32,4,r4,4664435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4664448u:goto L472c80;
case 4664512u:goto L472cc0;
case 4664526u:goto L472cce;
case 4664528u:goto L472cd0;
case 4664539u:goto L472cdb;
case 4664546u:goto L472ce2;
case 4664554u:goto L472cea;
case 4664561u:goto L472cf1;
case 4664569u:goto L472cf9;
case 4664577u:goto L472d01;
case 4664581u:goto L472d05;
case 4664588u:goto L472d0c;
case 4664592u:goto L472d10;
case 4664599u:goto L472d17;
case 4664606u:goto L472d1e;
case 4664610u:goto L472d22;
case 4664616u:goto L472d28;
case 4664622u:goto L472d2e;
case 4664624u:goto L472d30;
case 4664628u:goto L472d34;
case 4664635u:goto L472d3b;
case 4664639u:goto L472d3f;
case 4664646u:goto L472d46;
case 4664664u:goto L472d58;
case 4664672u:goto L472d60;
case 4664681u:goto L472d69;
case 4664691u:goto L472d73;
case 4664694u:goto L472d76;
case 4664700u:goto L472d7c;
case 4664707u:goto L472d83;
case 4664713u:goto L472d89;
case 4664720u:goto L472d90;
case 4664730u:goto L472d9a;
case 4664734u:goto L472d9e;
case 4664754u:goto L472db2;
case 4664764u:goto L472dbc;
case 4664774u:goto L472dc6;
case 4664778u:goto L472dca;
case 4664787u:goto L472dd3;
case 4664791u:goto L472dd7;
case 4664813u:goto L472ded;
case 4664826u:goto L472dfa;
case 4664839u:goto L472e07;
case 4664846u:goto L472e0e;
case 4664857u:goto L472e19;
case 4664861u:goto L472e1d;
case 4664877u:goto L472e2d;
case 4664888u:goto L472e38;
case 4664895u:goto L472e3f;
case 4664911u:goto L472e4f;
case 4664970u:goto L472e8a;
default:goto out_flags;}
L472c80:steps+=26;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664451u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4664452u);r4=p;}
r5=LD(u32,4,(28u+r4),4664453u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4664457u);r4=p;}
r6=LD(u32,4,(36u+r4),4664458u);
r1=r6;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4664471u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4664471u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4664488u);r4=p;}
r7=LD(u32,4,(44u+r4),4664489u);
r0=(0u+r0+(r0<<2));
r3=(0u+r5+(r0<<3));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4664500u);r4=p;}
r0=(4294967256u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664504u);r4=p;}
r1=r5;
{u32 t=4672112u,p=r4-4;ST(u32,4,p,4664512u,4664507u);r4=p;pc=t;goto out;}
L472cc0:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(40u+r3);
ST(u32,4,(20u+r4),r6,4664520u);
if(!cf)goto L472cf9;
L472cce:steps+=1;
r7=r7;
L472cd0:steps+=5;
r0=(4294967256u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664531u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4664532u);r4=p;}
ST(u32,4,(32u+r4),r0,4664533u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4664539u,4664537u);r4=p;pc=t;goto out;}
L472cdb:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472cf9;
L472ce2:steps+=4;
r1=LD(u32,4,(24u+r4),4664546u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4664550u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664551u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4664554u,4664552u);r4=p;pc=t;goto out;}
L472cea:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472cf9;
L472cf1:steps+=3;
r3=LD(u32,4,(24u+r4),4664561u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4664528u;goto out_flags;}goto L472cd0;}
L472cf9:steps+=3;
r5=LD(u32,4,(40u+r4),4664569u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L472d22;
L472d01:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664577u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4664578u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4664581u,4664579u);r4=p;pc=t;goto out;}
L472d05:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472d1e;
L472d0c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4664588u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664589u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4664592u,4664590u);r4=p;pc=t;goto out;}
L472d10:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472d1e;
L472d17:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4664577u;goto out_flags;}goto L472d01;}
L472d1e:steps+=1;
ST(u32,4,(20u+r4),r6,4664606u);
L472d22:steps+=2;
r5=r6;
ST(u32,4,(24u+r4),r3,4664612u);
L472d28:steps+=2;
{u32 x=r5,y=(LD(u32,4,(40u+r4),4664616u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L472d69;
L472d2e:steps+=1;
r7=r7;
L472d30:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4664624u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664625u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4664628u,4664626u);r4=p;pc=t;goto out;}
L472d34:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472d60;
L472d3b:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664635u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4664636u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4664639u,4664637u);r4=p;pc=t;goto out;}
L472d3f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472d69;
L472d46:steps+=6;
r0=r6;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,4664651u);
r7=r5;
r6=r0;
{u32 t=4677408u,p=r4-4;ST(u32,4,p,4664664u,4664659u);r4=p;pc=t;goto out;}
L472d58:steps+=2;
r6=LD(u32,4,(20u+r4),4664664u);
r7=LD(u32,4,(44u+r4),4664668u);
L472d60:steps+=3;
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(40u+r4),4664675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4664624u;goto out_flags;}goto L472d30;}
L472d69:steps+=3;
r7=LD(u32,4,(24u+r4),4664681u);
{u32 x=LD(u32,4,(36u+r4),4664685u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L472db2;
L472d73:steps+=1;
{u32 x=r7,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L472d76:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664694u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4664695u);r4=p;}
{u32 t=LD(u32,4,(52u+r4),4664696u),p=r4-4;ST(u32,4,p,4664700u,4664696u);r4=p;pc=t;goto out;}
L472d7c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472d9e;
L472d83:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4664707u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664708u);r4=p;}
{u32 t=LD(u32,4,(52u+r4),4664709u),p=r4-4;ST(u32,4,p,4664713u,4664709u);r4=p;pc=t;goto out;}
L472d89:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472db2;
L472d90:steps+=3;
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r3;
{u32 t=4677408u,p=r4-4;ST(u32,4,p,4664730u,4664725u);r4=p;pc=t;goto out;}
L472d9a:steps+=1;
r6=LD(u32,4,(20u+r4),4664730u);
L472d9e:steps+=6;
r0=LD(u32,4,(24u+r4),4664734u);
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),4664744u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4664748u);
if(cf){if(steps>=X->end){pc=4664694u;goto out_flags;}goto L472d76;}
L472db2:steps+=3;
r7=LD(u32,4,(24u+r4),4664754u);
{u32 x=r7,y=(LD(u32,4,(36u+r4),4664758u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472dfa;
L472dbc:steps+=2;
{u32 x=r5,y=(LD(u32,4,(40u+r4),4664764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472e4f;
L472dc6:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472dd7;
L472dca:steps+=3;
r7=r6;
r6=r3;
{u32 t=4677408u,p=r4-4;ST(u32,4,p,4664787u,4664782u);r4=p;pc=t;goto out;}
L472dd3:steps+=1;
r6=LD(u32,4,(20u+r4),4664787u);
L472dd7:steps+=7;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,4664794u);
r7=r5;
r6=r3;
{u32 x=r3,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4677408u,p=r4-4;ST(u32,4,p,4664813u,4664808u);r4=p;pc=t;goto out;}
L472ded:steps+=3;
r6=LD(u32,4,(20u+r4),4664813u);
r7=LD(u32,4,(44u+r4),4664817u);
{if(steps>=X->end){pc=4664616u;goto out_flags;}goto L472d28;}
L472dfa:steps+=4;
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(40u+r4),4664829u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,4664833u);
if(!zf)goto L472e38;
L472e07:steps+=3;
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472e1d;
L472e0e:steps+=3;
r6=LD(u32,4,(24u+r4),4664846u);
r7=r3;
{u32 t=4677408u,p=r4-4;ST(u32,4,p,4664857u,4664852u);r4=p;pc=t;goto out;}
L472e19:steps+=1;
r6=LD(u32,4,(20u+r4),4664857u);
L472e1d:steps+=5;
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r6;
ST(u32,4,(20u+r4),r6,4664866u);
r6=r3;
{u32 t=4677408u,p=r4-4;ST(u32,4,p,4664877u,4664872u);r4=p;pc=t;goto out;}
L472e2d:steps+=3;
r6=r7;
r7=LD(u32,4,(44u+r4),4664879u);
{if(steps>=X->end){pc=4664616u;goto out_flags;}goto L472d28;}
L472e38:steps+=2;
r6=r5;
{u32 t=4677408u,p=r4-4;ST(u32,4,p,4664895u,4664890u);r4=p;pc=t;goto out;}
L472e3f:steps+=4;
r6=LD(u32,4,(20u+r4),4664895u);
r7=LD(u32,4,(44u+r4),4664899u);
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4664616u;goto out_flags;}goto L472d28;}
L472e4f:steps+=9;
r0=LD(u32,4,(32u+r4),4664911u);
{u32 x=LD(u32,4,r4,4664915u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4664916u);
{u32 x=LD(u32,4,r4,4664919u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4664920u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4664921u);
{u32 x=LD(u32,4,r4,4664923u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4664927u);r4+=4;goto out;}
L472e8a:steps+=1;
{pc=LD(u32,4,r4,4664970u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4664992u:goto L472ea0;
case 4665008u:goto L472eb0;
case 4665015u:goto L472eb7;
case 4665024u:goto L472ec0;
case 4665032u:goto L472ec8;
case 4665039u:goto L472ecf;
case 4665043u:goto L472ed3;
case 4665047u:goto L472ed7;
case 4665057u:goto L472ee1;
case 4665062u:goto L472ee6;
case 4665069u:goto L472eed;
case 4665076u:goto L472ef4;
case 4665087u:goto L472eff;
case 4665094u:goto L472f06;
case 4665098u:goto L472f0a;
case 4665102u:goto L472f0e;
case 4665112u:goto L472f18;
case 4665115u:goto L472f1b;
case 4665119u:goto L472f1f;
case 4665131u:goto L472f2b;
default:goto out_flags;}
L472ea0:steps+=8;
r0=LD(u32,4,(8u+r4),4664992u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664996u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4664997u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4664998u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4664999u);r4=p;}
r7=LD(u32,4,(20u+r4),4665000u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472f2b;
L472eb0:steps+=3;
r6=(40u+r7);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472f2b;
L472eb7:steps+=2;
r5=(40u+r6);
r3=(0u+r3);
L472ec0:steps+=4;
r3=LD(u32,4,(28u+r4),4665024u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4665028u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665029u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4665032u,4665030u);r4=p;pc=t;goto out;}
L472ec8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472ee6;
L472ecf:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472f1f;
L472ed3:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472f1f;
L472ed7:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665047u);r4=p;}
r1=r5;
r2=r7;
{u32 t=4683488u,p=r4-4;ST(u32,4,p,4665057u,4665052u);r4=p;pc=t;goto out;}
L472ee1:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L472f1f;
L472ee6:steps+=4;
r7=(4294967216u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4665065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665066u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4665069u,4665067u);r4=p;pc=t;goto out;}
L472eed:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472f1b;
L472ef4:steps+=5;
r3=r7;
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4665081u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665082u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4665083u),p=r4-4;ST(u32,4,p,4665087u,4665083u);r4=p;pc=t;goto out;}
L472eff:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4665076u;goto out_flags;}goto L472ef4;}
L472f06:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472f1b;
L472f0a:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472f1b;
L472f0e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665102u);r4=p;}
r1=r5;
r2=r3;
{u32 t=4683488u,p=r4-4;ST(u32,4,p,4665112u,4665107u);r4=p;pc=t;goto out;}
L472f18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L472f1b:steps+=1;
r7=LD(u32,4,(20u+r4),4665115u);
L472f1f:steps+=4;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),4665125u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4665024u;goto out_flags;}goto L472ec0;}
L472f2b:steps+=5;
{u32 x=LD(u32,4,r4,4665131u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4665132u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4665133u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4665134u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4665135u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665136u:goto L472f30;
default:goto out_flags;}
L472f30:steps+=2;
r0=LD(u32,4,(0u+r0),4665136u);
{pc=LD(u32,4,r4,4665138u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665152u:goto L472f40;
case 4665162u:goto L472f4a;
case 4665168u:goto L472f50;
case 4665180u:goto L472f5c;
case 4665196u:goto L472f6c;
case 4665212u:goto L472f7c;
case 4665214u:goto L472f7e;
default:goto out_flags;}
L472f40:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665152u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4665157u);r4=p;}
r7=r0;
if(zf)goto L472f7e;
L472f4a:steps+=1;
r3=(0u+r3);
L472f50:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4665168u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4665170u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665172u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4665180u,4665175u);r4=p;pc=t;goto out;}
L472f5c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4665180u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4665182u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665187u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4665196u,4665191u);r4=p;pc=t;goto out;}
L472f6c:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(56u+r6),4665196u)))<<0)&255u);
ST(u8,1,(56u+r7),((r1>>0)&255u),4665199u);
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4665168u;goto out_flags;}goto L472f50;}
L472f7c:steps+=1;
r0=r7;
L472f7e:steps+=3;
{u32 x=LD(u32,4,r4,4665214u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4665215u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4665216u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665232u:goto L472f90;
default:goto out_flags;}
L472f90:steps+=2;
r0=LD(u32,4,(0u+r0),4665232u);
{pc=LD(u32,4,r4,4665234u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665248u:goto L472fa0;
case 4665258u:goto L472faa;
case 4665264u:goto L472fb0;
case 4665276u:goto L472fbc;
case 4665298u:goto L472fd2;
case 4665300u:goto L472fd4;
default:goto out_flags;}
L472fa0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665248u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4665253u);r4=p;}
r7=r0;
if(zf)goto L472fd4;
L472faa:steps+=1;
r3=(0u+r3);
L472fb0:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4665264u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4665266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665268u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4665276u,4665271u);r4=p;pc=t;goto out;}
L472fbc:steps+=8;
r0=LD(u32,4,(28u+r6),4665276u);
ST(u32,4,(28u+r7),r0,4665279u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4665282u)))<<0)&255u);
ST(u8,1,(32u+r7),((r1>>0)&255u),4665285u);
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4665264u;goto out_flags;}goto L472fb0;}
L472fd2:steps+=1;
r0=r7;
L472fd4:steps+=3;
{u32 x=LD(u32,4,r4,4665300u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4665301u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4665302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665312u:goto L472fe0;
default:goto out_flags;}
L472fe0:steps+=2;
r0=LD(u32,4,(0u+r0),4665312u);
{pc=LD(u32,4,r4,4665314u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f472ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665328u:goto L472ff0;
case 4665338u:goto L472ffa;
case 4665344u:goto L473000;
case 4665356u:goto L47300c;
case 4665372u:goto L47301c;
case 4665388u:goto L47302c;
case 4665416u:goto L473048;
case 4665418u:goto L47304a;
default:goto out_flags;}
L472ff0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665328u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4665333u);r4=p;}
r7=r0;
if(zf)goto L47304a;
L472ffa:steps+=1;
r3=(0u+r3);
L473000:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4665344u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4665346u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665348u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4665356u,4665351u);r4=p;pc=t;goto out;}
L47300c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4665356u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4665358u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665363u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4665372u,4665367u);r4=p;pc=t;goto out;}
L47301c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4665372u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4665374u);r4=p;}
r1=(56u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4665379u);r4=p;}
r1=(56u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4665388u,4665383u);r4=p;pc=t;goto out;}
L47302c:steps+=10;
r2=LD(u32,4,(84u+r6),4665388u);
ST(u32,4,(84u+r7),r2,4665391u);
r0=LD(u32,4,(88u+r6),4665394u);
ST(u32,4,(88u+r7),r0,4665397u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(92u+r6),4665400u)))<<0)&255u);
ST(u8,1,(92u+r7),((r1>>0)&255u),4665403u);
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4665344u;goto out_flags;}goto L473000;}
L473048:steps+=1;
r0=r7;
L47304a:steps+=3;
{u32 x=LD(u32,4,r4,4665418u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4665419u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4665420u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665424u:goto L473050;
default:goto out_flags;}
L473050:steps+=2;
r0=LD(u32,4,(0u+r0),4665424u);
{pc=LD(u32,4,r4,4665426u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665440u:goto L473060;
case 4665450u:goto L47306a;
case 4665456u:goto L473070;
case 4665468u:goto L47307c;
case 4665484u:goto L47308c;
case 4665500u:goto L47309c;
case 4665516u:goto L4730ac;
case 4665518u:goto L4730ae;
default:goto out_flags;}
L473060:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665440u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4665445u);r4=p;}
r7=r0;
if(zf)goto L4730ae;
L47306a:steps+=1;
r3=(0u+r3);
L473070:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4665456u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4665458u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665460u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4665468u,4665463u);r4=p;pc=t;goto out;}
L47307c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4665468u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4665470u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665475u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4665484u,4665479u);r4=p;pc=t;goto out;}
L47308c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4665484u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4665486u);r4=p;}
r1=(56u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4665491u);r4=p;}
r1=(56u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4665500u,4665495u);r4=p;pc=t;goto out;}
L47309c:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(84u+r6),4665500u)))<<0)&255u);
ST(u8,1,(84u+r7),((r2>>0)&255u),4665503u);
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4665456u;goto out_flags;}goto L473070;}
L4730ac:steps+=1;
r0=r7;
L4730ae:steps+=3;
{u32 x=LD(u32,4,r4,4665518u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4665519u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4665520u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4730c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665536u:goto L4730c0;
case 4665568u:goto L4730e0;
case 4665575u:goto L4730e7;
case 4665585u:goto L4730f1;
case 4665587u:goto L4730f3;
case 4665605u:goto L473105;
case 4665619u:goto L473113;
case 4665620u:goto L473114;
default:goto out_flags;}
L4730c0:steps+=2;
r0=LD(u32,4,(0u+r0),4665536u);
{pc=LD(u32,4,r4,4665538u);r4+=4;goto out;}
L4730e0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665568u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4665569u);r4=p;}
{u32 t=4660672u,p=r4-4;ST(u32,4,p,4665575u,4665570u);r4=p;pc=t;goto out;}
L4730e7:steps+=4;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4665568u;goto out_flags;}goto L4730e0;}
L4730f1:steps+=1;
r0=r7;
L4730f3:steps+=3;
{u32 x=LD(u32,4,r4,4665587u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4665588u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4665589u);r4+=4;goto out;}
L473105:steps+=6;
r6=LD(u32,4,(0u+r2),4665605u);
ST(u32,4,(0u+r1),r6,4665607u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4665605u;goto out_flags;}goto L473105;}
L473113:steps+=1;
{u32 x=LD(u32,4,r4,4665619u);r4+=4;r6=x;}
L473114:steps+=1;
{pc=LD(u32,4,r4,4665620u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665632u:goto L473120;
case 4665653u:goto L473135;
case 4665661u:goto L47313d;
default:goto out_flags;}
L473120:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4665632u);r4=p;}
r1=LD(u32,4,(12u+r4),4665633u);
ST(u8,1,(0u+r4),0u,4665637u);
r0=LD(u32,4,(0u+r4),4665641u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665644u);r4=p;}
r0=LD(u32,4,(16u+r4),4665645u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4665649u);r4=p;}
r1=LD(u32,4,(16u+r4),4665650u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4665654u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665655u);r4=p;}
{u32 t=4678096u,p=r4-4;ST(u32,4,p,4665661u,4665656u);r4=p;pc=t;goto out;}
L473135:steps+=2;
{u32 x=LD(u8,1,(80u+r2),4665653u),y=(((r2>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(80u+r2),z,4665653u);}
{u32 t=4678096u,p=r4-4;ST(u32,4,p,4665661u,4665656u);r4=p;pc=t;goto out;}
L47313d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4665664u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665680u:goto L473150;
case 4665723u:goto L47317b;
default:goto out_flags;}
L473150:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4665683u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665684u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4665689u);
r2=LD(u32,4,(12u+r4),4665693u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4665697u);
r0=LD(u32,4,(8u+r4),4665701u);
r3=r1;
r1=LD(u32,4,(12u+r4),4665707u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665711u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4665712u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4665713u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4672816u,p=r4-4;ST(u32,4,p,4665723u,4665718u);r4=p;pc=t;goto out;}
L47317b:steps+=20;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4665730u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4665730u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=LD(u32,4,r4,4665760u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4665763u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4665767u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4731b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665776u:goto L4731b0;
case 4665804u:goto L4731cc;
default:goto out_flags;}
L4731b0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4665776u);r4=p;}
r1=LD(u32,4,(12u+r4),4665777u);
ST(u8,1,(0u+r4),0u,4665781u);
r0=LD(u32,4,(0u+r4),4665785u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665788u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4665789u);r4=p;}
r1=LD(u32,4,(20u+r4),4665790u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4665794u);r4=p;}
r2=LD(u32,4,(20u+r4),4665795u);
{u32 t=4678256u,p=r4-4;ST(u32,4,p,4665804u,4665799u);r4=p;pc=t;goto out;}
L4731cc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4665807u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4731d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665808u:goto L4731d0;
case 4665851u:goto L4731fb;
default:goto out_flags;}
L4731d0:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4665811u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665812u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4665817u);
r2=LD(u32,4,(12u+r4),4665821u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4665825u);
r0=LD(u32,4,(8u+r4),4665829u);
r3=r1;
r1=LD(u32,4,(12u+r4),4665835u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665839u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4665840u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4665841u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4672928u,p=r4-4;ST(u32,4,p,4665851u,4665846u);r4=p;pc=t;goto out;}
L4731fb:steps+=18;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4665858u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4665858u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<3));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=r7;
{u32 x=LD(u32,4,r4,4665884u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4665887u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4665891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665904u:goto L473230;
case 4665933u:goto L47324d;
default:goto out_flags;}
L473230:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4665904u);r4=p;}
r1=LD(u32,4,(12u+r4),4665905u);
ST(u8,1,(0u+r4),0u,4665909u);
r0=LD(u32,4,(0u+r4),4665913u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665916u);r4=p;}
r0=LD(u32,4,(16u+r4),4665917u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4665921u);r4=p;}
r1=LD(u32,4,(16u+r4),4665922u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4665926u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665927u);r4=p;}
{u32 t=4678400u,p=r4-4;ST(u32,4,p,4665933u,4665928u);r4=p;pc=t;goto out;}
L47324d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4665936u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665952u:goto L473260;
case 4665995u:goto L47328b;
default:goto out_flags;}
L473260:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4665955u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665956u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4665961u);
r2=LD(u32,4,(12u+r4),4665965u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4665969u);
r0=LD(u32,4,(8u+r4),4665973u);
r3=r1;
r1=LD(u32,4,(12u+r4),4665979u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665983u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4665984u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4665985u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4673040u,p=r4-4;ST(u32,4,p,4665995u,4665990u);r4=p;pc=t;goto out;}
L47328b:steps+=17;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4666002u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4666002u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<1));
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=r7;
{u32 x=LD(u32,4,r4,4666027u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4666030u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4666034u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4732c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666048u:goto L4732c0;
case 4666077u:goto L4732dd;
default:goto out_flags;}
L4732c0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666048u);r4=p;}
r1=LD(u32,4,(12u+r4),4666049u);
ST(u8,1,(0u+r4),0u,4666053u);
r0=LD(u32,4,(0u+r4),4666057u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666060u);r4=p;}
r0=LD(u32,4,(16u+r4),4666061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666065u);r4=p;}
r1=LD(u32,4,(16u+r4),4666066u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4666070u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666071u);r4=p;}
{u32 t=4678560u,p=r4-4;ST(u32,4,p,4666077u,4666072u);r4=p;pc=t;goto out;}
L4732dd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4666080u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4732f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666096u:goto L4732f0;
case 4666139u:goto L47331b;
default:goto out_flags;}
L4732f0:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4666099u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4666100u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4666105u);
r2=LD(u32,4,(12u+r4),4666109u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4666113u);
r0=LD(u32,4,(8u+r4),4666117u);
r3=r1;
r1=LD(u32,4,(12u+r4),4666123u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666127u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666128u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4666129u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4673184u,p=r4-4;ST(u32,4,p,4666139u,4666134u);r4=p;pc=t;goto out;}
L47331b:steps+=16;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4666146u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4666146u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,4666168u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4666171u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4666175u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666176u:goto L473340;
case 4666246u:goto L473386;
case 4666251u:goto L47338b;
case 4666265u:goto L473399;
case 4666274u:goto L4733a2;
case 4666277u:goto L4733a5;
case 4666327u:goto L4733d7;
case 4666337u:goto L4733e1;
case 4666342u:goto L4733e6;
case 4666349u:goto L4733ed;
case 4666358u:goto L4733f6;
case 4666362u:goto L4733fa;
case 4666371u:goto L473403;
case 4666376u:goto L473408;
case 4666383u:goto L47340f;
case 4666386u:goto L473412;
case 4666392u:goto L473418;
case 4666395u:goto L47341b;
default:goto out_flags;}
L473340:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4666176u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4666179u);r4=p;}
{u32 x=7872121u,p=r4-4;ST(u32,4,p,x,4666181u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4666186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666192u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4666196u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4666197u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4666198u);r4=p;}
r0=LD(u32,4,(8474856u),4666199u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666206u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4666210u);
ST(u32,4,(4294967280u+r5),r4,4666216u);
r7=LD(u32,4,(12u+r5),4666219u);
r6=r1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967276u+r5),r7,4666226u);
ST(u32,4,(4294967256u+r5),r1,4666229u);
ST(u32,4,(4294967260u+r5),r1,4666232u);
ST(u32,4,(4294967264u+r5),r1,4666235u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u32,4,(4294967292u+r5),r1,4666240u);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4666243u);
L473386:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r5),4666246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4733f6;
L47338b:steps+=5;
ST(u32,4,(4294967272u+r5),r7,4666251u);
ST(u32,4,(4294967268u+r5),r7,4666254u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),2u,4666259u);
if(zf)goto L4733a5;
L473399:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4666265u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4642992u,p=r4-4;ST(u32,4,p,4666274u,4666269u);r4=p;pc=t;goto out;}
L4733a2:steps+=1;
r1=LD(u32,4,(4294967256u+r5),4666274u);
L4733a5:steps+=17;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4666277u);
r2=LD(u32,4,(4u+r6),4666280u);
r0=LD(u32,4,(4u+r7),4666283u);
ST(u32,4,(4u+r7),r2,4666286u);
ST(u32,4,(4u+r6),r0,4666289u);
r2=LD(u32,4,(8u+r6),4666292u);
r0=LD(u32,4,(8u+r7),4666295u);
ST(u32,4,(8u+r7),r2,4666298u);
ST(u32,4,(8u+r6),r0,4666301u);
r2=LD(u32,4,(12u+r6),4666304u);
r0=LD(u32,4,(12u+r7),4666307u);
ST(u32,4,(12u+r7),r2,4666310u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r6),r0,4666316u);
ST(u32,4,(12u+r5),r7,4666319u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4666246u;goto out_flags;}goto L473386;}
L4733d7:steps+=4;
r3=LD(u32,4,(4294967276u+r5),4666327u);
r6=LD(u32,4,(12u+r5),4666330u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4733ed;
L4733e1:steps+=1;
{u32 t=4622160u,p=r4-4;ST(u32,4,p,4666342u,4666337u);r4=p;pc=t;goto out;}
L4733e6:steps+=3;
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4666337u;goto out_flags;}goto L4733e1;}
L4733ed:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4666349u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4666351u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4666358u,4666353u);r4=p;pc=t;goto out;}
L4733f6:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47341b;
L4733fa:steps+=4;
r3=LD(u32,4,(4294967260u+r5),4666362u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(zf)goto L473412;
L473403:steps+=1;
{u32 t=4612880u,p=r4-4;ST(u32,4,p,4666376u,4666371u);r4=p;pc=t;goto out;}
L473408:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4666371u;goto out_flags;}goto L473403;}
L47340f:steps+=1;
r1=LD(u32,4,(4294967256u+r5),4666383u);
L473412:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666386u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4666392u,4666387u);r4=p;pc=t;goto out;}
L473418:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47341b:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),4666397u);
ST(u32,4,(0u+X->fs),r1,4666400u);
{u32 x=LD(u32,4,r4,4666407u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4666408u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4666409u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4666410u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4666413u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4666414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666416u:goto L473430;
case 4666422u:goto L473436;
case 4666468u:goto L473464;
default:goto out_flags;}
L473430:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666416u);r4=p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4666419u);r4=p;}
if(zf)goto L473464;
L473436:steps+=16;
r7=LD(u32,4,(4294967284u+r1),4666422u);
r2=LD(u32,4,(4294967284u+r0),4666425u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r0),r7,4666436u);
ST(u32,4,(4u+r1),r2,4666439u);
r7=LD(u32,4,(8u+r1),4666442u);
r2=LD(u32,4,(8u+r0),4666445u);
ST(u32,4,(8u+r0),r7,4666448u);
ST(u32,4,(8u+r1),r2,4666451u);
r7=LD(u32,4,(12u+r1),4666454u);
r2=LD(u32,4,(12u+r0),4666457u);
ST(u32,4,(12u+r0),r7,4666460u);
ST(u32,4,(12u+r1),r2,4666463u);
if(!zf){if(steps>=X->end){pc=4666422u;goto out_flags;}goto L473436;}
L473464:steps+=3;
{u32 x=LD(u32,4,r4,4666468u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4666469u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4666470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666480u:goto L473470;
case 4666509u:goto L47348d;
default:goto out_flags;}
L473470:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666480u);r4=p;}
r1=LD(u32,4,(12u+r4),4666481u);
ST(u8,1,(0u+r4),0u,4666485u);
r0=LD(u32,4,(0u+r4),4666489u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666492u);r4=p;}
r0=LD(u32,4,(16u+r4),4666493u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666497u);r4=p;}
r1=LD(u32,4,(16u+r4),4666498u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4666502u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666503u);r4=p;}
{u32 t=4678720u,p=r4-4;ST(u32,4,p,4666509u,4666504u);r4=p;pc=t;goto out;}
L47348d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4666512u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4734a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666528u:goto L4734a0;
default:goto out_flags;}
L4734a0:steps+=2;
r0=LD(u32,4,(0u+r0),4666528u);
{pc=LD(u32,4,r4,4666530u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4734b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666544u:goto L4734b0;
case 4666587u:goto L4734db;
case 4666638u:goto L47350e;
default:goto out_flags;}
L4734b0:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4666547u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4666548u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4666553u);
r2=LD(u32,4,(12u+r4),4666557u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4666561u);
r0=LD(u32,4,(8u+r4),4666565u);
r3=r1;
r1=LD(u32,4,(12u+r4),4666571u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666575u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666576u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4666577u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4673376u,p=r4-4;ST(u32,4,p,4666587u,4666582u);r4=p;pc=t;goto out;}
L4734db:steps+=10;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4666602u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4666603u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4666607u);r4+=4;goto out;}
L47350e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4666640u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4666641u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666656u:goto L473520;
default:goto out_flags;}
L473520:steps+=2;
r0=LD(u32,4,(0u+r0),4666656u);
{pc=LD(u32,4,r4,4666658u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666704u:goto L473550;
case 4666733u:goto L47356d;
default:goto out_flags;}
L473550:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666704u);r4=p;}
r1=LD(u32,4,(12u+r4),4666705u);
ST(u8,1,(0u+r4),0u,4666709u);
r0=LD(u32,4,(0u+r4),4666713u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666716u);r4=p;}
r0=LD(u32,4,(16u+r4),4666717u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666721u);r4=p;}
r1=LD(u32,4,(16u+r4),4666722u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4666726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666727u);r4=p;}
{u32 t=4678912u,p=r4-4;ST(u32,4,p,4666733u,4666728u);r4=p;pc=t;goto out;}
L47356d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4666736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666752u:goto L473580;
default:goto out_flags;}
L473580:steps+=2;
r0=LD(u32,4,(0u+r0),4666752u);
{pc=LD(u32,4,r4,4666754u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666768u:goto L473590;
case 4666811u:goto L4735bb;
default:goto out_flags;}
L473590:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4666771u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4666772u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4666777u);
r2=LD(u32,4,(12u+r4),4666781u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4666785u);
r0=LD(u32,4,(8u+r4),4666789u);
r3=r1;
r1=LD(u32,4,(12u+r4),4666795u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666799u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666800u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4666801u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4673552u,p=r4-4;ST(u32,4,p,4666811u,4666806u);r4=p;pc=t;goto out;}
L4735bb:steps+=16;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4666818u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4666818u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,4666840u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4666843u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4666847u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4735e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666848u:goto L4735e0;
case 4666877u:goto L4735fd;
default:goto out_flags;}
L4735e0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666848u);r4=p;}
r1=LD(u32,4,(12u+r4),4666849u);
ST(u8,1,(0u+r4),0u,4666853u);
r0=LD(u32,4,(0u+r4),4666857u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666860u);r4=p;}
r0=LD(u32,4,(16u+r4),4666861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666865u);r4=p;}
r1=LD(u32,4,(16u+r4),4666866u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4666870u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666871u);r4=p;}
{u32 t=4679072u,p=r4-4;ST(u32,4,p,4666877u,4666872u);r4=p;pc=t;goto out;}
L4735fd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4666880u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666896u:goto L473610;
default:goto out_flags;}
L473610:steps+=2;
r0=LD(u32,4,(0u+r0),4666896u);
{pc=LD(u32,4,r4,4666898u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666912u:goto L473620;
case 4666955u:goto L47364b;
default:goto out_flags;}
L473620:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4666915u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4666916u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4666921u);
r2=LD(u32,4,(12u+r4),4666925u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4666929u);
r0=LD(u32,4,(8u+r4),4666933u);
r3=r1;
r1=LD(u32,4,(12u+r4),4666939u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666943u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666944u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4666945u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4673696u,p=r4-4;ST(u32,4,p,4666955u,4666950u);r4=p;pc=t;goto out;}
L47364b:steps+=10;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4666970u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4666971u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4666975u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666976u:goto L473660;
case 4667004u:goto L47367c;
default:goto out_flags;}
L473660:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666976u);r4=p;}
r1=LD(u32,4,(12u+r4),4666977u);
ST(u8,1,(0u+r4),0u,4666981u);
r0=LD(u32,4,(0u+r4),4666985u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666988u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666989u);r4=p;}
r1=LD(u32,4,(20u+r4),4666990u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4666994u);r4=p;}
r2=LD(u32,4,(20u+r4),4666995u);
{u32 t=4679232u,p=r4-4;ST(u32,4,p,4667004u,4666999u);r4=p;pc=t;goto out;}
L47367c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4667007u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667008u:goto L473680;
default:goto out_flags;}
L473680:steps+=2;
r0=LD(u32,4,(0u+r0),4667008u);
{pc=LD(u32,4,r4,4667010u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667024u:goto L473690;
case 4667067u:goto L4736bb;
default:goto out_flags;}
L473690:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4667027u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4667028u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4667033u);
r2=LD(u32,4,(12u+r4),4667037u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4667041u);
r0=LD(u32,4,(8u+r4),4667045u);
r3=r1;
r1=LD(u32,4,(12u+r4),4667051u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667055u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667056u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4667057u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4673808u,p=r4-4;ST(u32,4,p,4667067u,4667062u);r4=p;pc=t;goto out;}
L4736bb:steps+=18;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4667074u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4667074u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<3));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=r7;
{u32 x=LD(u32,4,r4,4667100u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4667103u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4667107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4736f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667120u:goto L4736f0;
case 4667148u:goto L47370c;
default:goto out_flags;}
L4736f0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667120u);r4=p;}
r1=LD(u32,4,(12u+r4),4667121u);
ST(u8,1,(0u+r4),0u,4667125u);
r0=LD(u32,4,(0u+r4),4667129u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667132u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667133u);r4=p;}
r1=LD(u32,4,(20u+r4),4667134u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4667138u);r4=p;}
r2=LD(u32,4,(20u+r4),4667139u);
{u32 t=4679376u,p=r4-4;ST(u32,4,p,4667148u,4667143u);r4=p;pc=t;goto out;}
L47370c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4667151u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667152u:goto L473710;
default:goto out_flags;}
L473710:steps+=2;
r0=LD(u32,4,(0u+r0),4667152u);
{pc=LD(u32,4,r4,4667154u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667168u:goto L473720;
case 4667211u:goto L47374b;
default:goto out_flags;}
L473720:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4667171u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4667172u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4667177u);
r2=LD(u32,4,(12u+r4),4667181u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4667185u);
r0=LD(u32,4,(8u+r4),4667189u);
r3=r1;
r1=LD(u32,4,(12u+r4),4667195u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667199u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667200u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4667201u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4673904u,p=r4-4;ST(u32,4,p,4667211u,4667206u);r4=p;pc=t;goto out;}
L47374b:steps+=19;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4667218u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4667218u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=r7;
{u32 x=LD(u32,4,r4,4667246u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4667249u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4667253u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667264u:goto L473780;
case 4667292u:goto L47379c;
default:goto out_flags;}
L473780:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667264u);r4=p;}
r1=LD(u32,4,(12u+r4),4667265u);
ST(u8,1,(0u+r4),0u,4667269u);
r0=LD(u32,4,(0u+r4),4667273u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667276u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667277u);r4=p;}
r1=LD(u32,4,(20u+r4),4667278u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4667282u);r4=p;}
r2=LD(u32,4,(20u+r4),4667283u);
{u32 t=4679520u,p=r4-4;ST(u32,4,p,4667292u,4667287u);r4=p;pc=t;goto out;}
L47379c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4667295u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4737a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667296u:goto L4737a0;
default:goto out_flags;}
L4737a0:steps+=2;
r0=LD(u32,4,(0u+r0),4667296u);
{pc=LD(u32,4,r4,4667298u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4737b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667312u:goto L4737b0;
case 4667355u:goto L4737db;
default:goto out_flags;}
L4737b0:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4667315u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4667316u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4667321u);
r2=LD(u32,4,(12u+r4),4667325u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4667329u);
r0=LD(u32,4,(8u+r4),4667333u);
r3=r1;
r1=LD(u32,4,(12u+r4),4667339u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667343u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667344u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4667345u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4674000u,p=r4-4;ST(u32,4,p,4667355u,4667350u);r4=p;pc=t;goto out;}
L4737db:steps+=19;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4667362u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4667362u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=r7;
{u32 x=LD(u32,4,r4,4667390u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4667393u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4667397u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667408u:goto L473810;
case 4667436u:goto L47382c;
default:goto out_flags;}
L473810:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667408u);r4=p;}
r1=LD(u32,4,(12u+r4),4667409u);
ST(u8,1,(0u+r4),0u,4667413u);
r0=LD(u32,4,(0u+r4),4667417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667420u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667421u);r4=p;}
r1=LD(u32,4,(20u+r4),4667422u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4667426u);r4=p;}
r2=LD(u32,4,(20u+r4),4667427u);
{u32 t=4679664u,p=r4-4;ST(u32,4,p,4667436u,4667431u);r4=p;pc=t;goto out;}
L47382c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4667439u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667440u:goto L473830;
default:goto out_flags;}
L473830:steps+=2;
r0=LD(u32,4,(0u+r0),4667440u);
{pc=LD(u32,4,r4,4667442u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667456u:goto L473840;
case 4667499u:goto L47386b;
default:goto out_flags;}
L473840:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4667459u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4667460u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4667465u);
r2=LD(u32,4,(12u+r4),4667469u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4667473u);
r0=LD(u32,4,(8u+r4),4667477u);
r3=r1;
r1=LD(u32,4,(12u+r4),4667483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667487u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667488u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4667489u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4674096u,p=r4-4;ST(u32,4,p,4667499u,4667494u);r4=p;pc=t;goto out;}
L47386b:steps+=19;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4667506u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4667506u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=r7;
{u32 x=LD(u32,4,r4,4667534u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4667537u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4667541u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4738a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667552u:goto L4738a0;
default:goto out_flags;}
L4738a0:steps+=2;
r0=LD(u32,4,(4u+r0),4667552u);
{pc=LD(u32,4,r4,4667555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4738b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667568u:goto L4738b0;
default:goto out_flags;}
L4738b0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667568u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4667569u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4667573u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4667574u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4738c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667584u:goto L4738c0;
case 4667640u:goto L4738f8;
case 4667645u:goto L4738fd;
case 4667659u:goto L47390b;
case 4667665u:goto L473911;
case 4667679u:goto L47391f;
case 4667689u:goto L473929;
case 4667696u:goto L473930;
case 4667701u:goto L473935;
case 4667708u:goto L47393c;
case 4667717u:goto L473945;
default:goto out_flags;}
L4738c0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4667584u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4667587u);r4=p;}
{u32 x=7834849u,p=r4-4;ST(u32,4,p,x,4667589u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4667594u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667600u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4667604u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4667605u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4667606u);r4=p;}
r0=LD(u32,4,(8474856u),4667607u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667614u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4667618u);
ST(u32,4,(4294967280u+r5),r4,4667624u);
r6=LD(u32,4,(12u+r5),4667627u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4667634u);
ST(u32,4,(4294967292u+r5),r3,4667637u);
L4738f8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4667640u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L473945;
L4738fd:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4667645u);
ST(u32,4,(4294967268u+r5),r6,4667648u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4667653u);
if(zf)goto L473911;
L47390b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4667659u);r4=p;}
{u32 t=4642288u,p=r4-4;ST(u32,4,p,4667665u,4667660u);r4=p;pc=t;goto out;}
L473911:steps+=5;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4667668u);
ST(u32,4,(12u+r5),r6,4667671u);
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4667640u;goto out_flags;}goto L4738f8;}
L47391f:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4667679u);
r7=LD(u32,4,(12u+r5),4667682u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47393c;
L473929:steps+=1;
r4=(0u+r4);
L473930:steps+=1;
{u32 t=4612880u,p=r4-4;ST(u32,4,p,4667701u,4667696u);r4=p;pc=t;goto out;}
L473935:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4667696u;goto out_flags;}goto L473930;}
L47393c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4667710u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4667711u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4667717u,4667712u);r4=p;pc=t;goto out;}
L473945:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4667719u);
ST(u32,4,(0u+X->fs),r1,4667722u);
{u32 x=LD(u32,4,r4,4667729u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4667730u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4667731u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4667732u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4667735u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4667736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667744u:goto L473960;
case 4667801u:goto L473999;
case 4667807u:goto L47399f;
default:goto out_flags;}
L473960:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4667744u);r4=p;}
{u32 x=7811617u,p=r4-4;ST(u32,4,p,x,4667746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4667751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667757u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667758u);r4=p;}
r0=LD(u32,4,(8474856u),4667759u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667766u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4667771u);
r0=LD(u32,4,(24u+r4),4667777u);
ST(u32,4,(24u+r4),r0,4667781u);
ST(u32,4,(4u+r4),r0,4667785u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,4667791u);
if(zf)goto L47399f;
L473999:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667801u);r4=p;}
{u32 t=4641632u,p=r4-4;ST(u32,4,p,4667807u,4667802u);r4=p;pc=t;goto out;}
L47399f:steps+=5;
r1=LD(u32,4,(8u+r4),4667807u);
ST(u32,4,(0u+X->fs),r1,4667811u);
{u32 x=LD(u32,4,r4,4667818u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4667822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4739b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667824u:goto L4739b0;
default:goto out_flags;}
L4739b0:steps+=1;
{pc=4596704u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4739c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667840u:goto L4739c0;
case 4667893u:goto L4739f5;
case 4667917u:goto L473a0d;
case 4667929u:goto L473a19;
case 4667970u:goto L473a42;
default:goto out_flags;}
L4739c0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4667840u);r4=p;}
{u32 x=7811569u,p=r4-4;ST(u32,4,p,x,4667842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4667847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667853u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4667857u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667864u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4667869u);
ST(u32,4,(4u+r4),r6,4667875u);
ST(u32,4,(8u+r4),r6,4667879u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4667887u);
if(zf)goto L473a19;
L4739f5:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4667893u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667895u);r4=p;}
ST(u32,4,(24u+r6),15u,4667896u);
ST(u32,4,(20u+r6),r0,4667903u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4667906u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4667909u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4667917u,4667912u);r4=p;pc=t;goto out;}
L473a0d:steps+=4;
r0=LD(u32,4,(28u+r7),4667917u);
ST(u32,4,(28u+r6),r0,4667920u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r7),4667923u)))<<0)&255u);
ST(u8,1,(32u+r6),((r1>>0)&255u),4667926u);
L473a19:steps+=5;
r1=LD(u32,4,(12u+r4),4667929u);
ST(u32,4,(0u+X->fs),r1,4667933u);
{u32 x=LD(u32,4,r4,4667940u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4667944u);r4+=4;goto out;}
L473a42:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4667972u);
ST(u32,4,(20u+r6),r0,4667979u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4667982u);
{pc=LD(u32,4,r4,4667985u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4668000u:goto L473a60;
case 4668057u:goto L473a99;
case 4668063u:goto L473a9f;
default:goto out_flags;}
L473a60:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4668000u);r4=p;}
{u32 x=7811521u,p=r4-4;ST(u32,4,p,x,4668002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4668007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668013u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4668014u);r4=p;}
r0=LD(u32,4,(8474856u),4668015u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668022u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4668027u);
r0=LD(u32,4,(24u+r4),4668033u);
ST(u32,4,(24u+r4),r0,4668037u);
ST(u32,4,(4u+r4),r0,4668041u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,4668047u);
if(zf)goto L473a9f;
L473a99:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668057u);r4=p;}
{u32 t=4641808u,p=r4-4;ST(u32,4,p,4668063u,4668058u);r4=p;pc=t;goto out;}
L473a9f:steps+=5;
r1=LD(u32,4,(8u+r4),4668063u);
ST(u32,4,(0u+X->fs),r1,4668067u);
{u32 x=LD(u32,4,r4,4668074u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4668078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4668080u:goto L473ab0;
default:goto out_flags;}
L473ab0:steps+=1;
{pc=4605088u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4668096u:goto L473ac0;
case 4668153u:goto L473af9;
case 4668159u:goto L473aff;
default:goto out_flags;}
L473ac0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4668096u);r4=p;}
{u32 x=7811473u,p=r4-4;ST(u32,4,p,x,4668098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4668103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668109u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4668110u);r4=p;}
r0=LD(u32,4,(8474856u),4668111u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668118u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4668123u);
r0=LD(u32,4,(24u+r4),4668129u);
ST(u32,4,(24u+r4),r0,4668133u);
ST(u32,4,(4u+r4),r0,4668137u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,4668143u);
if(zf)goto L473aff;
L473af9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668153u);r4=p;}
{u32 t=4641984u,p=r4-4;ST(u32,4,p,4668159u,4668154u);r4=p;pc=t;goto out;}
L473aff:steps+=5;
r1=LD(u32,4,(8u+r4),4668159u);
ST(u32,4,(0u+X->fs),r1,4668163u);
{u32 x=LD(u32,4,r4,4668170u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4668174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4668176u:goto L473b10;
default:goto out_flags;}
L473b10:steps+=1;
{pc=4608608u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4668192u:goto L473b20;
case 4668251u:goto L473b5b;
case 4668257u:goto L473b61;
default:goto out_flags;}
L473b20:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4668192u);r4=p;}
{u32 x=7862961u,p=r4-4;ST(u32,4,p,x,4668194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4668199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668205u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4668209u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668216u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4668221u);
r0=LD(u32,4,(28u+r4),4668227u);
ST(u32,4,(28u+r4),r0,4668231u);
ST(u32,4,(8u+r4),r0,4668235u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,4668241u);
if(zf)goto L473b61;
L473b5b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668251u);r4=p;}
{u32 t=4642992u,p=r4-4;ST(u32,4,p,4668257u,4668252u);r4=p;pc=t;goto out;}
L473b61:steps+=5;
r1=LD(u32,4,(12u+r4),4668257u);
ST(u32,4,(0u+X->fs),r1,4668261u);
{u32 x=LD(u32,4,r4,4668268u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4668272u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4668288u:goto L473b80;
default:goto out_flags;}
L473b80:steps+=1;
{pc=4622160u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4668304u:goto L473b90;
case 4668361u:goto L473bc9;
case 4668367u:goto L473bcf;
default:goto out_flags;}
L473b90:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4668304u);r4=p;}
{u32 x=7811425u,p=r4-4;ST(u32,4,p,x,4668306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4668311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668317u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4668318u);r4=p;}
r0=LD(u32,4,(8474856u),4668319u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668326u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4668331u);
r0=LD(u32,4,(24u+r4),4668337u);
ST(u32,4,(24u+r4),r0,4668341u);
ST(u32,4,(4u+r4),r0,4668345u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,4668351u);
if(zf)goto L473bcf;
L473bc9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668361u);r4=p;}
{u32 t=4642144u,p=r4-4;ST(u32,4,p,4668367u,4668362u);r4=p;pc=t;goto out;}
L473bcf:steps+=5;
r1=LD(u32,4,(8u+r4),4668367u);
ST(u32,4,(0u+X->fs),r1,4668371u);
{u32 x=LD(u32,4,r4,4668378u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4668382u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
