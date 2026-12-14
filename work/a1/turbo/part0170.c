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
u32 a1_f7069a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7367072u:goto L7069a0;
case 7367084u:goto L7069ac;
case 7367089u:goto L7069b1;
case 7367094u:goto L7069b6;
case 7367104u:goto L7069c0;
case 7367110u:goto L7069c6;
case 7367118u:goto L7069ce;
case 7367123u:goto L7069d3;
case 7367126u:goto L7069d6;
case 7367131u:goto L7069db;
case 7367134u:goto L7069de;
case 7367136u:goto L7069e0;
case 7367143u:goto L7069e7;
case 7367148u:goto L7069ec;
case 7367153u:goto L7069f1;
case 7367161u:goto L7069f9;
default:goto out_flags;}
L7069a0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7367072u);r4=p;}
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7367073u));
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(37u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7069e7;
L7069ac:steps+=2;
{u32 x=r1,y=(91u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7069de;
L7069b1:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7367089u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7069c0;
L7069b6:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(0u+r4);
L7069c0:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7367104u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7069e0;
L7069c6:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7069d6;
L7069ce:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7367118u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7069d6;
L7069d3:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7069d6:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7367126u),y=(93u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7367104u;goto out_flags;}goto L7069c0;}
L7069db:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7069de:steps+=2;
{u32 x=LD(u32,4,r4,7367134u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7367135u);r4+=4;goto out;}
L7069e0:steps+=2;
{u32 x=8164832u,p=r4-4;ST(u32,4,p,x,7367136u);r4=p;}
goto L7069f1;
L7069e7:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7367143u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7367131u;goto out_flags;}goto L7069db;}
L7069ec:steps+=1;
{u32 x=8164796u,p=r4-4;ST(u32,4,p,x,7367148u);r4=p;}
L7069f1:steps+=2;
r0=LD(u32,4,(8u+r2),7367153u);
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7367161u,7367156u);r4=p;pc=t;goto out;}
L7069f9:steps+=1;
X->fpc=7367161u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f706a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7367168u:goto L706a00;
case 7367177u:goto L706a09;
case 7367192u:goto L706a18;
case 7367206u:goto L706a26;
case 7367212u:goto L706a2c;
case 7367219u:goto L706a33;
case 7367225u:goto L706a39;
case 7367232u:goto L706a40;
case 7367238u:goto L706a46;
case 7367245u:goto L706a4d;
case 7367251u:goto L706a53;
case 7367258u:goto L706a5a;
case 7367264u:goto L706a60;
case 7367271u:goto L706a67;
case 7367277u:goto L706a6d;
case 7367284u:goto L706a74;
case 7367290u:goto L706a7a;
case 7367297u:goto L706a81;
case 7367303u:goto L706a87;
case 7367310u:goto L706a8e;
case 7367316u:goto L706a94;
case 7367323u:goto L706a9b;
case 7367332u:goto L706aa4;
case 7367338u:goto L706aaa;
case 7367345u:goto L706ab1;
case 7367349u:goto L706ab5;
case 7367358u:goto L706abe;
default:goto out_flags;}
L706a00:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7367168u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7367169u);r4=p;}
r6=r0;
{u32 t=7559555u,p=r4-4;ST(u32,4,p,7367177u,7367172u);r4=p;pc=t;goto out;}
L706a09:steps+=4;
{u32 x=r0,y=(4294967199u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L706abe;
L706a18:steps+=2;
r0=LD(u8,1,(7367412u+r0),7367192u);
{pc=LD(u32,4,(7367368u+(r0<<2)),7367199u);if(steps>=X->end)goto out_flags;goto dispatch;}
L706a26:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7367206u);r4=p;}
{u32 t=7568702u,p=r4-4;ST(u32,4,p,7367212u,7367207u);r4=p;pc=t;goto out;}
L706a2c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
goto L706aa4;
L706a33:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7367219u);r4=p;}
{u32 t=7569932u,p=r4-4;ST(u32,4,p,7367225u,7367220u);r4=p;pc=t;goto out;}
L706a39:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
goto L706aa4;
L706a40:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7367232u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7367238u,7367233u);r4=p;pc=t;goto out;}
L706a46:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
goto L706aa4;
L706a4d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7367245u);r4=p;}
{u32 t=7568944u,p=r4-4;ST(u32,4,p,7367251u,7367246u);r4=p;pc=t;goto out;}
L706a53:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
goto L706aa4;
L706a5a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7367258u);r4=p;}
{u32 t=7569431u,p=r4-4;ST(u32,4,p,7367264u,7367259u);r4=p;pc=t;goto out;}
L706a60:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
goto L706aa4;
L706a67:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7367271u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7367277u,7367272u);r4=p;pc=t;goto out;}
L706a6d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
goto L706aa4;
L706a74:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7367284u);r4=p;}
{u32 t=7568824u,p=r4-4;ST(u32,4,p,7367290u,7367285u);r4=p;pc=t;goto out;}
L706a7a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
goto L706aa4;
L706a81:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7367297u);r4=p;}
{u32 t=7569556u,p=r4-4;ST(u32,4,p,7367303u,7367298u);r4=p;pc=t;goto out;}
L706a87:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
goto L706aa4;
L706a8e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7367310u);r4=p;}
{u32 t=7569189u,p=r4-4;ST(u32,4,p,7367316u,7367311u);r4=p;pc=t;goto out;}
L706a94:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
goto L706aa4;
L706a9b:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r6=r1;
L706aa4:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7367332u);r4=p;}
{u32 t=7568944u,p=r4-4;ST(u32,4,p,7367338u,7367333u);r4=p;pc=t;goto out;}
L706aaa:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706ab5;
L706ab1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7367347u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7367348u);r4+=4;goto out;}
L706ab5:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7367356u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7367357u);r4+=4;goto out;}
L706abe:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7367365u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7367366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f706b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7367440u:goto L706b10;
case 7367460u:goto L706b24;
case 7367471u:goto L706b2f;
case 7367482u:goto L706b3a;
case 7367488u:goto L706b40;
case 7367494u:goto L706b46;
case 7367511u:goto L706b57;
case 7367515u:goto L706b5b;
case 7367521u:goto L706b61;
case 7367527u:goto L706b67;
case 7367531u:goto L706b6b;
case 7367548u:goto L706b7c;
case 7367559u:goto L706b87;
case 7367568u:goto L706b90;
case 7367579u:goto L706b9b;
case 7367589u:goto L706ba5;
default:goto out_flags;}
L706b10:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7367440u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7367441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7367442u);r4=p;}
r6=r0;
{u32 x=LD(u8,1,(1u+r6),7367445u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7367449u);r4=p;}
ST(u32,4,(12u+r4),1u,7367450u);
if(!zf)goto L706b2f;
L706b24:steps+=2;
ST(u32,4,(12u+r4),0u,7367460u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L706b2f:steps+=4;
r1=LD(u32,4,(20u+r4),7367471u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L706ba5;
L706b3a:steps+=2;
r5=(2u+r6);
r1=(0u+r1);
L706b40:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7367488u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706b61;
L706b46:steps+=5;
r7=(u32)(i32)(i8)(LD(u8,1,(1u+r6),7367494u));
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=7367168u,p=r4-4;ST(u32,4,p,7367511u,7367506u);r4=p;pc=t;goto out;}
L706b57:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706b87;
L706b5b:steps+=2;
r1=LD(u32,4,(20u+r4),7367515u);
goto L706b9b;
L706b61:steps+=2;
{u32 x=LD(u8,1,(1u+r6),7367521u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706b90;
L706b67:steps+=2;
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L706b90;
L706b6b:steps+=6;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r6),7367531u))))<<0)&65535u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=((r0>>0)&65535u);
{u32 x=r5,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L706b9b;
L706b7c:steps+=4;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r6),7367548u))))<<0)&65535u);
r2=((r0>>0)&65535u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L706b9b;
L706b87:steps+=6;
r0=LD(u32,4,(12u+r4),7367559u);
{u32 x=LD(u32,4,r4,7367563u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7367564u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7367565u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7367566u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7367567u);r4+=4;goto out;}
L706b90:steps+=4;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(((r0>>0)&255u))))<<0)&65535u);
r2=((r0>>0)&65535u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7367559u;goto out_flags;}goto L706b87;}
L706b9b:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7367488u;goto out_flags;}goto L706b40;}
L706ba5:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r4),7367591u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7367595u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7367596u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7367600u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7367601u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7367602u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f706bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7367616u:goto L706bc0;
case 7367626u:goto L706bca;
case 7367631u:goto L706bcf;
case 7367636u:goto L706bd4;
case 7367652u:goto L706be4;
case 7367661u:goto L706bed;
case 7367666u:goto L706bf2;
case 7367673u:goto L706bf9;
case 7367689u:goto L706c09;
default:goto out_flags;}
L706bc0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7367616u);r4=p;}
r3=r1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7367619u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706bf9;
L706bca:steps+=2;
{u32 x=((r1>>0)&255u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706bf2;
L706bcf:steps+=2;
{u32 x=((r1>>0)&255u),y=(91u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706be4;
L706bd4:steps+=7;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(((r1>>0)&255u))))<<0)&65535u);
r1=((r0>>0)&65535u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7367650u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7367651u);r4+=4;goto out;}
L706be4:steps+=3;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7367655u);r4=p;}
{u32 t=7367440u,p=r4-4;ST(u32,4,p,7367661u,7367656u);r4=p;pc=t;goto out;}
L706bed:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7367664u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7367665u);r4+=4;goto out;}
L706bf2:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,7367671u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7367672u);r4+=4;goto out;}
L706bf9:steps+=5;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(1u+r0),7367673u))))<<0)&65535u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7367678u);r4=p;}
r7=((r0>>0)&65535u);
r0=r3;
{u32 t=7367168u,p=r4-4;ST(u32,4,p,7367689u,7367684u);r4=p;pc=t;goto out;}
L706c09:steps+=3;
{u32 x=LD(u32,4,r4,7367689u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7367690u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7367691u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f706c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7367696u:goto L706c10;
case 7367705u:goto L706c19;
case 7367712u:goto L706c20;
case 7367716u:goto L706c24;
case 7367722u:goto L706c2a;
case 7367742u:goto L706c3e;
case 7367744u:goto L706c40;
case 7367751u:goto L706c47;
case 7367756u:goto L706c4c;
case 7367763u:goto L706c53;
case 7367767u:goto L706c57;
case 7367770u:goto L706c5a;
case 7367777u:goto L706c61;
case 7367783u:goto L706c67;
case 7367796u:goto L706c74;
default:goto out_flags;}
L706c10:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7367696u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7367700u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7367701u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7367702u);r4=p;}
if(zf)goto L706c67;
L706c19:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r2),7367705u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706c67;
L706c20:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7367712u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706c2a;
L706c24:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7367718u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7367719u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7367720u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7367721u);r4+=4;goto out;}
L706c2a:steps+=7;
r6=1u;
r3=(u32)(i32)(i8)(((r2>>0)&255u));
r2=LD(u32,4,(4u+r7),7367730u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(u32)(i32)(i8)(((r1>>0)&255u));
if(!cf){if(steps>=X->end){pc=7367716u;goto out_flags;}goto L706c24;}
L706c3e:steps+=1;
r7=r7;
L706c40:steps+=3;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7367744u));
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706c53;
L706c47:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L706c5a;
L706c4c:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7367759u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7367760u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7367761u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7367762u);r4+=4;goto out;}
L706c53:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706c5a;
L706c57:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L706c5a:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7367744u;goto out_flags;}goto L706c40;}
L706c61:steps+=5;
{u32 x=LD(u32,4,r4,7367777u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7367778u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7367781u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7367782u);r4+=4;goto out;}
L706c67:steps+=3;
r0=LD(u32,4,(8u+r7),7367783u);
{u32 x=8164864u,p=r4-4;ST(u32,4,p,x,7367786u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7367796u,7367791u);r4=p;pc=t;goto out;}
L706c74:steps+=1;
X->fpc=7367796u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f706c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7367808u:goto L706c80;
case 7367826u:goto L706c92;
case 7367827u:goto L706c93;
case 7367844u:goto L706ca4;
case 7367848u:goto L706ca8;
case 7367852u:goto L706cac;
case 7367868u:goto L706cbc;
case 7367883u:goto L706ccb;
case 7367888u:goto L706cd0;
case 7367903u:goto L706cdf;
case 7367907u:goto L706ce3;
case 7367911u:goto L706ce7;
case 7367922u:goto L706cf2;
case 7367927u:goto L706cf7;
case 7367936u:goto L706d00;
case 7367951u:goto L706d0f;
case 7367958u:goto L706d16;
case 7367963u:goto L706d1b;
case 7367965u:goto L706d1d;
default:goto out_flags;}
L706c80:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7367808u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7367809u);r4=p;}
r6=LD(u32,4,(16u+r4),7367810u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7367814u);r4=p;}
r7=LD(u32,4,(16u+r4),7367815u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r7),7367821u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L706cf7;
L706c92:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7367826u);r4=p;}
L706c93:steps+=6;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r6),7367827u))))<<0)&65535u);
r1=LD(u32,4,(28u+r4),7367831u);
r3=((r0>>0)&65535u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7367838u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706cd0;
L706ca4:steps+=2;
{u32 x=((r0>>0)&255u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706ce7;
L706ca8:steps+=2;
{u32 x=((r0>>0)&255u),y=(91u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706cbc;
L706cac:steps+=6;
r1=(r1&4294901760u)|((((u32)((u32)(i32)(i8)(((r0>>0)&255u))))<<0)&65535u);
r2=((r1>>0)&65535u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
goto L706ce3;
L706cbc:steps+=5;
r0=LD(u32,4,(32u+r4),7367868u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7367875u);r4=p;}
r0=r1;
{u32 t=7367440u,p=r4-4;ST(u32,4,p,7367883u,7367878u);r4=p;pc=t;goto out;}
L706ccb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L706ce3;
L706cd0:steps+=4;
r1=(r1&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(1u+r1),7367888u))))<<0)&65535u);
r7=((r1>>0)&65535u);
r0=r3;
{u32 t=7367168u,p=r4-4;ST(u32,4,p,7367903u,7367898u);r4=p;pc=t;goto out;}
L706cdf:steps+=1;
r7=LD(u32,4,(20u+r4),7367903u);
L706ce3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706cf2;
L706ce7:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r7),7367917u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7367827u;goto out_flags;}goto L706c93;}
L706cf2:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7367924u);r4+=4;r3=x;}
if((sf^of))goto L706d1b;
L706cf7:steps+=3;
r6=LD(u32,4,(28u+r4),7367927u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r7;
L706d00:steps+=6;
r2=LD(u32,4,(20u+r4),7367936u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7367940u);r4=p;}
r0=(0u+r2+(r5<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7367944u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7367945u);r4=p;}
{u32 t=7368544u,p=r4-4;ST(u32,4,p,7367951u,7367946u);r4=p;pc=t;goto out;}
L706d0f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706d1d;
L706d16:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!sf){if(steps>=X->end){pc=7367936u;goto out_flags;}goto L706d00;}
L706d1b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L706d1d:steps+=4;
{u32 x=LD(u32,4,r4,7367965u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7367966u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7367967u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7367968u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f706d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7367984u:goto L706d30;
case 7368013u:goto L706d4d;
case 7368020u:goto L706d54;
case 7368029u:goto L706d5d;
case 7368033u:goto L706d61;
case 7368043u:goto L706d6b;
case 7368047u:goto L706d6f;
case 7368051u:goto L706d73;
case 7368067u:goto L706d83;
case 7368078u:goto L706d8e;
case 7368083u:goto L706d93;
case 7368098u:goto L706da2;
case 7368102u:goto L706da6;
case 7368106u:goto L706daa;
case 7368124u:goto L706dbc;
case 7368131u:goto L706dc3;
case 7368136u:goto L706dc8;
case 7368138u:goto L706dca;
default:goto out_flags;}
L706d30:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7367984u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7367985u);r4=p;}
r5=LD(u32,4,(16u+r4),7367986u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7367990u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7367991u);r4=p;}
r7=LD(u32,4,(28u+r4),7367992u);
r6=r0;
r0=(1u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7368001u);r4=p;}
r0=LD(u32,4,(24u+r4),7368002u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7368006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7368007u);r4=p;}
{u32 t=7368544u,p=r4-4;ST(u32,4,p,7368013u,7368008u);r4=p;pc=t;goto out;}
L706d4d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706dca;
L706d54:steps+=3;
r1=LD(u32,4,(20u+r4),7368020u);
{u32 x=r6,y=(LD(u32,4,(4u+r1),7368024u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L706dc8;
L706d5d:steps+=1;
r2=(r2&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r6),7368029u))))<<0)&65535u);
L706d61:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r5),7368033u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=((r2>>0)&65535u);
if(zf)goto L706d93;
L706d6b:steps+=2;
{u32 x=((r0>>0)&255u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706daa;
L706d6f:steps+=2;
{u32 x=((r0>>0)&255u),y=(91u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706d83;
L706d73:steps+=6;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(((r0>>0)&255u))))<<0)&65535u);
r1=((r0>>0)&65535u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
goto L706da6;
L706d83:steps+=4;
r2=(4294967295u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7368070u);r4=p;}
r0=r5;
{u32 t=7367440u,p=r4-4;ST(u32,4,p,7368078u,7368073u);r4=p;pc=t;goto out;}
L706d8e:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L706da6;
L706d93:steps+=4;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(1u+r5),7368083u))))<<0)&65535u);
r7=((r0>>0)&65535u);
r0=r3;
{u32 t=7367168u,p=r4-4;ST(u32,4,p,7368098u,7368093u);r4=p;pc=t;goto out;}
L706da2:steps+=1;
r7=LD(u32,4,(28u+r4),7368098u);
L706da6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706dc8;
L706daa:steps+=7;
r1=LD(u32,4,(20u+r4),7368106u);
r0=(1u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7368113u);r4=p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7368117u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7368118u);r4=p;}
{u32 t=7368544u,p=r4-4;ST(u32,4,p,7368124u,7368119u);r4=p;pc=t;goto out;}
L706dbc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7368020u;goto out_flags;}goto L706d54;}
L706dc3:steps+=5;
{u32 x=LD(u32,4,r4,7368131u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7368132u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7368133u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7368134u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7368135u);r4+=4;goto out;}
L706dc8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L706dca:steps+=5;
{u32 x=LD(u32,4,r4,7368138u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7368139u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7368140u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7368141u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7368142u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f706dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7368144u:goto L706dd0;
case 7368153u:goto L706dd9;
case 7368166u:goto L706de6;
case 7368196u:goto L706e04;
case 7368203u:goto L706e0b;
case 7368207u:goto L706e0f;
default:goto out_flags;}
L706dd0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7368144u);r4=p;}
r0=LD(u32,4,(12u+r6),7368145u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L706de6;
L706dd9:steps+=3;
r0=LD(u32,4,(8u+r6),7368153u);
{u32 x=8164884u,p=r4-4;ST(u32,4,p,x,7368156u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7368166u,7368161u);r4=p;pc=t;goto out;}
L706de6:steps+=10;
r2=LD(u32,4,(12u+r4),7368166u);
ST(u32,4,(16u+r6+(r0<<3)),r1,7368170u);
ST(u32,4,(20u+r6+(r0<<3)),r2,7368174u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,7368181u);
r0=LD(u32,4,(8u+r4),7368184u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7368188u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7368189u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7368190u);r4=p;}
{u32 t=7368544u,p=r4-4;ST(u32,4,p,7368196u,7368191u);r4=p;pc=t;goto out;}
L706e04:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706e0f;
L706e0b:steps+=1;
{u32 x=LD(u32,4,(12u+r6),7368203u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7368203u);}
L706e0f:steps+=2;
{u32 x=LD(u32,4,r4,7368207u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7368208u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f706e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7368224u:goto L706e20;
case 7368234u:goto L706e2a;
case 7368240u:goto L706e30;
case 7368245u:goto L706e35;
case 7368255u:goto L706e3f;
case 7368268u:goto L706e4c;
case 7368290u:goto L706e62;
case 7368297u:goto L706e69;
case 7368305u:goto L706e71;
default:goto out_flags;}
L706e20:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7368224u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7368225u);r4=p;}
r6=LD(u32,4,(12u+r7),7368226u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(sf)goto L706e3f;
L706e2a:steps+=2;
r0=(20u+r7+(r6<<3));
r7=r7;
L706e30:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7368240u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706e4c;
L706e35:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7368240u;goto out_flags;}goto L706e30;}
L706e3f:steps+=3;
r0=LD(u32,4,(8u+r7),7368255u);
{u32 x=8164772u,p=r4-4;ST(u32,4,p,x,7368258u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7368268u,7368263u);r4=p;pc=t;goto out;}
L706e4c:steps+=8;
r2=LD(u32,4,(12u+r4),7368268u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7368272u);r4=p;}
r0=r1;
{u32 x=r0,y=(LD(u32,4,(16u+r7+(r6<<3)),7368275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7368279u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7368280u);r4=p;}
ST(u32,4,(20u+r7+(r6<<3)),r0,7368281u);
{u32 t=7368544u,p=r4-4;ST(u32,4,p,7368290u,7368285u);r4=p;pc=t;goto out;}
L706e62:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706e71;
L706e69:steps+=1;
ST(u32,4,(20u+r7+(r6<<3)),4294967295u,7368297u);
L706e71:steps+=3;
{u32 x=LD(u32,4,r4,7368305u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7368306u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7368307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f706e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7368320u:goto L706e80;
case 7368334u:goto L706e8e;
case 7368343u:goto L706e97;
case 7368356u:goto L706ea4;
case 7368369u:goto L706eb1;
case 7368382u:goto L706ebe;
case 7368384u:goto L706ec0;
case 7368390u:goto L706ec6;
case 7368404u:goto L706ed4;
case 7368408u:goto L706ed8;
case 7368418u:goto L706ee2;
case 7368431u:goto L706eef;
case 7368441u:goto L706ef9;
case 7368454u:goto L706f06;
case 7368464u:goto L706f10;
case 7368477u:goto L706f1d;
case 7368487u:goto L706f27;
case 7368496u:goto L706f30;
case 7368501u:goto L706f35;
case 7368503u:goto L706f37;
case 7368507u:goto L706f3b;
case 7368514u:goto L706f42;
case 7368520u:goto L706f48;
case 7368528u:goto L706f50;
case 7368533u:goto L706f55;
default:goto out_flags;}
L706e80:steps+=6;
{u32 x=r2,y=(4294967247u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7368323u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7368324u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7368325u);r4=p;}
r6=r0;
if(sf)goto L706f48;
L706e8e:steps+=2;
{u32 x=r2,y=(LD(u32,4,(12u+r6),7368334u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L706f48;
L706e97:steps+=3;
r7=LD(u32,4,(20u+r6+(r2<<3)),7368343u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706f48;
L706ea4:steps+=4;
r0=LD(u32,4,(4u+r6),7368356u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L706f42;
L706eb1:steps+=5;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(16u+r6+(r2<<3)),7368372u);
r0=r7;
r1=r3;
if(cf)goto L706ed4;
L706ebe:steps+=1;
r7=r7;
L706ec0:steps+=3;
r6=LD(u32,4,(0u+r2),7368384u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),7368386u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706ed8;
L706ec6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7368384u;goto out_flags;}goto L706ec0;}
L706ed4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706f35;
L706ed8:steps+=4;
r6=LD(u8,1,(0u+r2),7368408u);
r5=LD(u8,1,(0u+r1),7368411u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L706f27;
L706ee2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706f35;
L706eef:steps+=4;
r6=LD(u8,1,(0u+r2),7368431u);
r5=LD(u8,1,(0u+r1),7368434u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L706f27;
L706ef9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706f35;
L706f06:steps+=4;
r6=LD(u8,1,(0u+r2),7368454u);
r5=LD(u8,1,(0u+r1),7368457u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L706f27;
L706f10:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706f35;
L706f1d:steps+=4;
r6=LD(u8,1,(0u+r2),7368477u);
r1=LD(u8,1,(0u+r1),7368480u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L706f35;
L706f27:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L706f37;
L706f30:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L706f37;
L706f35:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L706f37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706f42;
L706f3b:steps+=5;
r0=(0u+r7+(r3<<0));
{u32 x=LD(u32,4,r4,7368510u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7368511u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7368512u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7368513u);r4+=4;goto out;}
L706f42:steps+=5;
{u32 x=LD(u32,4,r4,7368514u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7368515u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7368518u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7368519u);r4+=4;goto out;}
L706f48:steps+=2;
r0=LD(u32,4,(8u+r6),7368520u);
{u32 x=8164748u,p=r4-4;ST(u32,4,p,x,7368523u);r4=p;}
L706f50:steps+=1;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7368533u,7368528u);r4=p;pc=t;goto out;}
L706f55:steps+=1;
X->fpc=7368533u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f706f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7368544u:goto L706f60;
case 7368560u:goto L706f70;
case 7368564u:goto L706f74;
case 7368572u:goto L706f7c;
case 7368586u:goto L706f8a;
case 7368597u:goto L706f95;
case 7368601u:goto L706f99;
case 7368614u:goto L706fa6;
case 7368625u:goto L706fb1;
case 7368640u:goto L706fc0;
case 7368651u:goto L706fcb;
case 7368656u:goto L706fd0;
case 7368668u:goto L706fdc;
case 7368680u:goto L706fe8;
case 7368691u:goto L706ff3;
case 7368695u:goto L706ff7;
case 7368698u:goto L706ffa;
case 7368716u:goto L70700c;
case 7368727u:goto L707017;
case 7368745u:goto L707029;
case 7368756u:goto L707034;
case 7368765u:goto L70703d;
case 7368769u:goto L707041;
case 7368771u:goto L707043;
case 7368779u:goto L70704b;
case 7368790u:goto L707056;
case 7368798u:goto L70705e;
case 7368808u:goto L707068;
case 7368818u:goto L707072;
case 7368835u:goto L707083;
case 7368849u:goto L707091;
case 7368854u:goto L707096;
case 7368859u:goto L70709b;
case 7368875u:goto L7070ab;
case 7368888u:goto L7070b8;
case 7368897u:goto L7070c1;
case 7368912u:goto L7070d0;
case 7368915u:goto L7070d3;
case 7368922u:goto L7070da;
case 7368929u:goto L7070e1;
case 7368931u:goto L7070e3;
case 7368942u:goto L7070ee;
case 7368956u:goto L7070fc;
case 7368960u:goto L707100;
case 7368974u:goto L70710e;
case 7368985u:goto L707119;
case 7368993u:goto L707121;
case 7369001u:goto L707129;
case 7369014u:goto L707136;
case 7369026u:goto L707142;
case 7369040u:goto L707150;
case 7369050u:goto L70715a;
case 7369061u:goto L707165;
case 7369071u:goto L70716f;
case 7369086u:goto L70717e;
case 7369096u:goto L707188;
case 7369112u:goto L707198;
case 7369122u:goto L7071a2;
case 7369148u:goto L7071bc;
case 7369157u:goto L7071c5;
case 7369167u:goto L7071cf;
case 7369171u:goto L7071d3;
case 7369183u:goto L7071df;
case 7369193u:goto L7071e9;
case 7369203u:goto L7071f3;
case 7369213u:goto L7071fd;
case 7369215u:goto L7071ff;
default:goto out_flags;}
L706f60:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7368544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7368550u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7368551u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7368552u);r4=p;}
r6=LD(u32,4,(16u+r5),7368553u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7368556u);r4=p;}
r1=(0u+r1);
L706f70:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),7368560u));
{u32 x=r0,y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L707068;
goto L706f7c;
L706f74:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=7368564u;if(X->exec(X->cpu,9,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7368564u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(0u+r7),7368565u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7368565u);}
{u32 x=r4,y=r5;r5=x;r4=y;}
{u32 x=LD(u8,1,(0u+r0),7368569u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7368569u);}
{u32 x=LD(u8,1,(0u+r7),7368571u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,7368571u);}
r2=(r2&4294902015u)|((((u32)(128u))<<8)&65280u);
{u32 x=LD(u8,1,(112u+r2),7368575u),y=(((r2>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(112u+r2),z,7368575u);}
{u32 x=((r3>>8)&255u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=((r0>>0)&255u),y=(133u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(112u+r2),7368582u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(112u+r2),z,7368582u);}
{u32 x=LD(u8,1,(1648099654u+r2),7368585u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1648099654u+r2),z,7368585u);}
if(zf)goto L70703d;
goto L706f95;
L706f7c:steps+=2;
r0=LD(u8,1,(7369248u+r0),7368572u);
{pc=LD(u32,4,(7369224u+(r0<<2)),7368579u);if(steps>=X->end)goto out_flags;goto dispatch;}
L706f8a:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),7368586u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(98u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70703d;
L706f95:steps+=2;
{u32 x=((r0>>0)&255u),y=(102u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706fd0;
L706f99:steps+=4;
r1=(r1&4294901760u)|((((u32)((u32)(i32)(i8)(((r0>>0)&255u))))<<0)&65535u);
r2=((r1>>0)&65535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7368608u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7368614u,7368609u);r4=p;pc=t;goto out;}
L706fa6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707068;
L706fb1:steps+=4;
r2=(u32)(i32)(i8)(LD(u8,1,(1u+r6),7368625u));
r3=LD(u32,4,(12u+r5),7368629u);
r0=LD(u32,4,(8u+r5),7368632u);
{u32 t=7368320u,p=r4-4;ST(u32,4,p,7368640u,7368635u);r4=p;pc=t;goto out;}
L706fc0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r0,7368642u);
if(zf)goto L7071fd;
L706fcb:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7368560u;goto out_flags;}goto L706f70;}
L706fd0:steps+=3;
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r6),7368659u),y=(91u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707188;
L706fdc:steps+=4;
r3=LD(u32,4,(8u+r5),7368668u);
r0=r6;
r2=r3;
{u32 t=7367072u,p=r4-4;ST(u32,4,p,7368680u,7368675u);r4=p;pc=t;goto out;}
L706fe8:steps+=4;
r1=LD(u32,4,(12u+r5),7368680u);
{u32 x=r1,y=(LD(u32,4,(0u+r3),7368683u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,7368685u);
if(!zf)goto L706ff7;
L706ff3:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
goto L706ffa;
L706ff7:steps+=1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r1),7368695u)))<<0)&255u);
L706ffa:steps+=6;
r7=(4294967295u+r0);
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(((r1>>0)&255u))))<<0)&65535u);
r3=((r0>>0)&65535u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7368708u);r4=p;}
r0=r6;
{u32 t=7367440u,p=r4-4;ST(u32,4,p,7368716u,7368711u);r4=p;pc=t;goto out;}
L70700c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7071fd;
L707017:steps+=6;
r1=LD(u32,4,(12u+r5),7368727u);
r2=(r2&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r1),7368730u))))<<0)&65535u);
r3=((r2>>0)&65535u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7368737u);r4=p;}
r0=r6;
{u32 t=7367440u,p=r4-4;ST(u32,4,p,7368745u,7368740u);r4=p;pc=t;goto out;}
L707029:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7071fd;
L707034:steps+=2;
r6=LD(u32,4,(12u+r4),7368756u);
{if(steps>=X->end){pc=7368560u;goto out_flags;}goto L706f70;}
L70703d:steps+=2;
r0=LD(u32,4,(12u+r5),7368765u);
r7=LD(u32,4,(8u+r5),7368768u);
goto L707043;
L707041:steps+=1;
if(!(sf^of))goto L70704b;
L707043:steps+=2;
r2=(2u+r6);
{u32 t=7367696u,p=r4-4;ST(u32,4,p,7368779u,7368774u);r4=p;pc=t;goto out;}
L70704b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r0,7368781u);
if(zf)goto L7071fd;
L707056:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7368560u;goto out_flags;}goto L706f70;}
L70705e:steps+=2;
{u32 x=LD(u8,1,(1u+r6),7368798u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7071a2;
L707068:steps+=3;
r2=LD(u32,4,(8u+r5),7368808u);
r0=r6;
{u32 t=7367072u,p=r4-4;ST(u32,4,p,7368818u,7368813u);r4=p;pc=t;goto out;}
L707072:steps+=6;
r7=LD(u32,4,(12u+r5),7368818u);
r3=r0;
r0=LD(u32,4,(8u+r5),7368823u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),7368826u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,7368829u);
if(!cf)goto L7070e1;
L707083:steps+=5;
r1=(r1&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r7),7368835u))))<<0)&65535u);
r2=((r1>>0)&65535u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7368842u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7070c1;
L707091:steps+=2;
{u32 x=((r1>>0)&255u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7070da;
L707096:steps+=2;
{u32 x=((r1>>0)&255u),y=(91u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7070ab;
L70709b:steps+=6;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(((r1>>0)&255u))))<<0)&65535u);
r1=((r0>>0)&65535u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
goto L7070d3;
L7070ab:steps+=5;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7368878u);r4=p;}
r0=r6;
r3=r2;
{u32 t=7367440u,p=r4-4;ST(u32,4,p,7368888u,7368883u);r4=p;pc=t;goto out;}
L7070b8:steps+=3;
r3=LD(u32,4,(16u+r4),7368888u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7070d0;
L7070c1:steps+=4;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(1u+r6),7368897u))))<<0)&65535u);
r7=((r0>>0)&65535u);
r0=r2;
{u32 t=7367168u,p=r4-4;ST(u32,4,p,7368912u,7368907u);r4=p;pc=t;goto out;}
L7070d0:steps+=1;
r7=LD(u32,4,(12u+r5),7368912u);
L7070d3:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r5),7368917u);
if(zf)goto L7070e1;
L7070da:steps+=2;
r2=1u;
goto L7070e3;
L7070e1:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L7070e3:steps+=4;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r3),7368931u));
{u32 x=r1,y=(4294967254u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(21u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L707121;
L7070ee:steps+=2;
r1=LD(u8,1,(7369312u+r1),7368942u);
{pc=LD(u32,4,(7369292u+(r1<<2)),7368949u);if(steps>=X->end)goto out_flags;goto dispatch;}
L7070fc:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707119;
L707100:steps+=6;
r2=(1u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7368963u);r4=p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7368967u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7368968u);r4=p;}
{u32 t=7368544u,p=r4-4;ST(u32,4,p,7368974u,7368969u);r4=p;pc=t;goto out;}
L70710e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7071ff;
L707119:steps+=2;
r6=(1u+r3);
{if(steps>=X->end){pc=7368560u;goto out_flags;}goto L706f70;}
L707121:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7071fd;
L707129:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r5),r7,7369004u);
r6=r3;
{if(steps>=X->end){pc=7368560u;goto out_flags;}goto L706f70;}
L707136:steps+=4;
{u32 x=LD(u8,1,(1u+r6),7369014u),y=(41u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r5),7369018u);
r0=(1u+r6);
if(!zf)goto L70715a;
L707142:steps+=5;
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7369029u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7369031u);r4=p;}
r6=LD(u32,4,(8u+r5),7369032u);
{u32 t=7368144u,p=r4-4;ST(u32,4,p,7369040u,7369035u);r4=p;pc=t;goto out;}
L707150:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7369043u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7369044u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7369045u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7369048u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7369049u);r4+=4;goto out;}
L70715a:steps+=4;
r6=LD(u32,4,(8u+r5),7369050u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7369053u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7369055u);r4=p;}
{u32 t=7368144u,p=r4-4;ST(u32,4,p,7369061u,7369056u);r4=p;pc=t;goto out;}
L707165:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7369064u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7369065u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7369066u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7369069u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7369070u);r4+=4;goto out;}
L70716f:steps+=5;
r1=LD(u32,4,(12u+r5),7369071u);
r7=LD(u32,4,(8u+r5),7369074u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7369080u);r4=p;}
{u32 t=7368224u,p=r4-4;ST(u32,4,p,7369086u,7369081u);r4=p;pc=t;goto out;}
L70717e:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7369089u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7369090u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7369091u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7369094u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7369095u);r4+=4;goto out;}
L707188:steps+=4;
r0=LD(u32,4,(8u+r5),7369096u);
r0=LD(u32,4,(8u+r0),7369099u);
{u32 x=8164904u,p=r4-4;ST(u32,4,p,x,7369102u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7369112u,7369107u);r4=p;pc=t;goto out;}
L707198:steps+=7;
r0=LD(u32,4,(12u+r5),7369112u);
{u32 x=LD(u32,4,r4,7369115u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7369116u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7369117u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7369120u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7369121u);r4+=4;goto out;}
L7071a2:steps+=13;
r0=LD(u32,4,(12u+r5),7369122u);
r2=LD(u32,4,(8u+r5),7369125u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r2),7369130u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7369141u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7369142u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7369143u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7369146u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7369147u);r4+=4;goto out;}
L7071bc:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7369148u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7369149u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7369150u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7369151u);r4=p;}
{u32 t=7367808u,p=r4-4;ST(u32,4,p,7369157u,7369152u);r4=p;pc=t;goto out;}
L7071c5:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7369160u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7369161u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7369162u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7369165u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7369166u);r4+=4;goto out;}
L7071cf:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7071fd;
L7071d3:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7369171u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7369172u);r4=p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7369176u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7369177u);r4=p;}
{u32 t=7367808u,p=r4-4;ST(u32,4,p,7369183u,7369178u);r4=p;pc=t;goto out;}
L7071df:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7369186u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7369187u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7369188u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7369191u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7369192u);r4+=4;goto out;}
L7071e9:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7369193u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7369194u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7369195u);r4=p;}
r0=r7;
{u32 t=7367984u,p=r4-4;ST(u32,4,p,7369203u,7369198u);r4=p;pc=t;goto out;}
L7071f3:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7369206u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7369207u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7369208u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7369211u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7369212u);r4+=4;goto out;}
L7071fd:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7071ff:steps+=6;
{u32 x=LD(u32,4,r4,7369215u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7369216u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7369217u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7369220u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7369221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f707280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7369344u:goto L707280;
case 7369360u:goto L707290;
case 7369366u:goto L707296;
case 7369371u:goto L70729b;
case 7369382u:goto L7072a6;
case 7369386u:goto L7072aa;
case 7369392u:goto L7072b0;
case 7369396u:goto L7072b4;
case 7369411u:goto L7072c3;
case 7369418u:goto L7072ca;
case 7369433u:goto L7072d9;
case 7369440u:goto L7072e0;
case 7369446u:goto L7072e6;
case 7369460u:goto L7072f4;
case 7369464u:goto L7072f8;
case 7369474u:goto L707302;
case 7369487u:goto L70730f;
case 7369497u:goto L707319;
case 7369510u:goto L707326;
case 7369520u:goto L707330;
case 7369533u:goto L70733d;
case 7369543u:goto L707347;
case 7369552u:goto L707350;
case 7369557u:goto L707355;
case 7369559u:goto L707357;
case 7369563u:goto L70735b;
case 7369583u:goto L70736f;
case 7369590u:goto L707376;
default:goto out_flags;}
L707280:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7369344u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r4),7369349u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7369353u);r4=p;}
r6=LD(u32,4,(20u+r4),7369354u);
if(zf)goto L7072aa;
L707290:steps+=2;
{u32 x=r3,y=(LD(u32,4,(16u+r4),7369360u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L70729b;
L707296:steps+=4;
{u32 x=LD(u32,4,r4,7369366u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7369369u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7369370u);r4+=4;goto out;}
L70729b:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r4),7369374u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,7369374u);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7369378u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7369379u);r4=p;}
if(!zf)goto L7072b4;
L7072a6:steps+=3;
{u32 x=LD(u32,4,r4,7369382u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7369385u);r4+=4;r5=x;}
L7072aa:steps+=3;
{u32 x=LD(u32,4,r4,7369386u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7369387u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7369388u);r4+=4;goto out;}
L7072b0:steps+=1;
r6=LD(u32,4,(28u+r4),7369392u);
L7072b4:steps+=6;
r1=LD(u32,4,(24u+r4),7369396u);
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r6),7369400u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7369403u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7369404u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7369405u);r4=p;}
{u32 t=7556560u,p=r4-4;ST(u32,4,p,7369411u,7369406u);r4=p;pc=t;goto out;}
L7072c3:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7369382u;goto out_flags;}goto L7072a6;}
L7072ca:steps+=6;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(1u+r6);
r1=r3;
r6=r0;
if(cf)goto L7072f4;
L7072d9:steps+=1;
r4=(0u+r4);
L7072e0:steps+=3;
r7=LD(u32,4,(0u+r6),7369440u);
{u32 x=r7,y=(LD(u32,4,(0u+r2),7369442u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7072f8;
L7072e6:steps+=5;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7369440u;goto out_flags;}goto L7072e0;}
L7072f4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707355;
L7072f8:steps+=4;
r5=LD(u8,1,(0u+r2),7369464u);
r7=LD(u8,1,(0u+r6),7369467u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L707347;
L707302:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707355;
L70730f:steps+=4;
r5=LD(u8,1,(0u+r2),7369487u);
r7=LD(u8,1,(0u+r6),7369490u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L707347;
L707319:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707355;
L707326:steps+=4;
r5=LD(u8,1,(0u+r2),7369510u);
r7=LD(u8,1,(0u+r6),7369513u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L707347;
L707330:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707355;
L70733d:steps+=4;
r1=LD(u8,1,(0u+r2),7369533u);
r7=LD(u8,1,(0u+r6),7369536u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L707355;
L707347:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=1u;
if(!((sf^of)|zf))goto L707357;
L707350:steps+=2;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L707357;
L707355:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L707357:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707376;
L70735b:steps+=5;
r2=LD(u32,4,(20u+r4),7369563u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),7369569u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7369569u);}
ST(u32,4,(20u+r4),r0,7369573u);
if(!zf){if(steps>=X->end){pc=7369392u;goto out_flags;}goto L7072b0;}
L70736f:steps+=6;
{u32 x=LD(u32,4,r4,7369583u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7369584u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7369585u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7369588u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7369589u);r4+=4;goto out;}
L707376:steps+=6;
{u32 x=LD(u32,4,r4,7369590u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7369591u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7369592u);r4+=4;r6=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7369596u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7369597u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f707380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7369600u:goto L707380;
case 7369610u:goto L70738a;
case 7369623u:goto L707397;
case 7369632u:goto L7073a0;
case 7369658u:goto L7073ba;
case 7369668u:goto L7073c4;
default:goto out_flags;}
L707380:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7369600u);r4=p;}
r2=LD(u32,4,(20u+r1+(r0<<3)),7369601u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707397;
L70738a:steps+=3;
r0=LD(u32,4,(8u+r1),7369610u);
{u32 x=8164944u,p=r4-4;ST(u32,4,p,x,7369613u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7369623u,7369618u);r4=p;pc=t;goto out;}
L707397:steps+=3;
{u32 x=r2,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r1+(r0<<3)),7369626u);
if(!zf)goto L7073ba;
L7073a0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(0u+r1),7369632u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r1),7369634u);
r2=LD(u32,4,(8u+r1),7369637u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r2),4u,7369643u);
ST(u32,4,(8u+r2),r0,7369649u);
{u32 x=LD(u32,4,(8u+r1),7369652u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,7369652u);}
{u32 x=LD(u32,4,r4,7369656u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7369657u);r4+=4;goto out;}
L7073ba:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7369658u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7369659u);r4=p;}
r0=LD(u32,4,(8u+r1),7369660u);
{u32 t=7272736u,p=r4-4;ST(u32,4,p,7369668u,7369663u);r4=p;pc=t;goto out;}
L7073c4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7369671u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7369672u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7073d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7369680u:goto L7073d0;
case 7369705u:goto L7073e9;
case 7369709u:goto L7073ed;
case 7369726u:goto L7073fe;
case 7369733u:goto L707405;
case 7369737u:goto L707409;
case 7369749u:goto L707415;
case 7369764u:goto L707424;
case 7369776u:goto L707430;
case 7369779u:goto L707433;
case 7369791u:goto L70743f;
case 7369799u:goto L707447;
case 7369825u:goto L707461;
case 7369843u:goto L707473;
case 7369848u:goto L707478;
case 7369872u:goto L707490;
case 7369882u:goto L70749a;
case 7369901u:goto L7074ad;
case 7369911u:goto L7074b7;
case 7369924u:goto L7074c4;
default:goto out_flags;}
L7073d0:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7369683u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7369684u);r4=p;}
r5=LD(u32,4,(24u+r4),7369685u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7369689u);r4=p;}
r7=LD(u32,4,(8u+r6),7369690u);
r3=r0;
r0=LD(u32,4,(12u+r6),7369695u);
r1=r7;
{u32 t=7270544u,p=r4-4;ST(u32,4,p,7369705u,7369700u);r4=p;pc=t;goto out;}
L7073e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7073fe;
L7073ed:steps+=4;
{u32 x=8164884u,p=r4-4;ST(u32,4,p,x,7369709u);r4=p;}
{u32 x=8161328u,p=r4-4;ST(u32,4,p,x,7369714u);r4=p;}
r0=r7;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7369726u,7369721u);r4=p;pc=t;goto out;}
L7073fe:steps+=3;
r0=LD(u32,4,(12u+r6),7369726u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707424;
L707405:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707424;
L707409:steps+=5;
r0=LD(u32,4,(8u+r6),7369737u);
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7369742u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7369743u);r4=p;}
{u32 t=7272736u,p=r4-4;ST(u32,4,p,7369749u,7369744u);r4=p;pc=t;goto out;}
L707415:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,7369757u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7369758u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7369759u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7369763u);r4+=4;goto out;}
L707424:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),0u,7369766u);
if(((sf^of)|zf))goto L7074ad;
L707430:steps+=1;
r5=(16u+r6);
L707433:steps+=4;
r0=LD(u32,4,(4u+r5),7369779u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7369785u);
if(zf)goto L7074b7;
L70743f:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r5),7369794u);
if(!zf)goto L707461;
L707447:steps+=8;
{u32 x=r0,y=(LD(u32,4,(0u+r6),7369799u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),7369801u);
r2=LD(u32,4,(8u+r1),7369804u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r2),4u,7369810u);
ST(u32,4,(8u+r2),r0,7369816u);
{u32 x=LD(u32,4,(8u+r1),7369819u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,7369819u);}
goto L70749a;
L707461:steps+=6;
r3=LD(u32,4,(8u+r6),7369825u);
ST(u32,4,(16u+r4),r0,7369828u);
r0=LD(u32,4,(16u+r3),7369832u);
r1=LD(u32,4,(60u+r0),7369835u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7369838u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L707478;
L707473:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7369848u,7369843u);r4=p;pc=t;goto out;}
L707478:steps+=7;
r2=LD(u32,4,(16u+r4),7369848u);
r7=LD(u32,4,(8u+r3),7369852u);
r0=LD(u32,4,(20u+r4),7369855u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7369859u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7369860u);r4=p;}
ST(u32,4,(0u+r7),5u,7369861u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7369872u,7369867u);r4=p;pc=t;goto out;}
L707490:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,7369875u);
{u32 x=LD(u32,4,(8u+r3),7369878u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7369878u);}
L70749a:steps+=6;
r0=LD(u32,4,(12u+r4),7369882u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r6),7369892u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,7369895u);
if((sf^of)){if(steps>=X->end){pc=7369779u;goto out_flags;}goto L707433;}
L7074ad:steps+=6;
r0=LD(u32,4,(12u+r6),7369901u);
{u32 x=LD(u32,4,r4,7369904u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7369905u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7369906u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7369910u);r4+=4;goto out;}
L7074b7:steps+=3;
r0=LD(u32,4,(8u+r6),7369911u);
{u32 x=8164944u,p=r4-4;ST(u32,4,p,x,7369914u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7369924u,7369919u);r4=p;pc=t;goto out;}
L7074c4:steps+=1;
X->fpc=7369924u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7074d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7369936u:goto L7074d0;
case 7369962u:goto L7074ea;
case 7369966u:goto L7074ee;
case 7369971u:goto L7074f3;
case 7369983u:goto L7074ff;
case 7369988u:goto L707504;
case 7369992u:goto L707508;
case 7370000u:goto L707510;
case 7370002u:goto L707512;
case 7370013u:goto L70751d;
case 7370020u:goto L707524;
case 7370024u:goto L707528;
case 7370028u:goto L70752c;
case 7370043u:goto L70753b;
case 7370051u:goto L707543;
case 7370055u:goto L707547;
case 7370065u:goto L707551;
case 7370070u:goto L707556;
case 7370082u:goto L707562;
case 7370087u:goto L707567;
case 7370091u:goto L70756b;
case 7370099u:goto L707573;
case 7370101u:goto L707575;
case 7370105u:goto L707579;
case 7370116u:goto L707584;
case 7370120u:goto L707588;
case 7370125u:goto L70758d;
case 7370133u:goto L707595;
case 7370138u:goto L70759a;
case 7370142u:goto L70759e;
case 7370150u:goto L7075a6;
case 7370152u:goto L7075a8;
case 7370163u:goto L7075b3;
case 7370170u:goto L7075ba;
case 7370172u:goto L7075bc;
case 7370176u:goto L7075c0;
case 7370191u:goto L7075cf;
case 7370202u:goto L7075da;
case 7370206u:goto L7075de;
case 7370216u:goto L7075e8;
case 7370221u:goto L7075ed;
case 7370233u:goto L7075f9;
case 7370238u:goto L7075fe;
case 7370242u:goto L707602;
case 7370250u:goto L70760a;
case 7370252u:goto L70760c;
case 7370256u:goto L707610;
case 7370271u:goto L70761f;
case 7370275u:goto L707623;
case 7370280u:goto L707628;
case 7370284u:goto L70762c;
case 7370294u:goto L707636;
case 7370299u:goto L70763b;
case 7370309u:goto L707645;
case 7370312u:goto L707648;
case 7370316u:goto L70764c;
case 7370320u:goto L707650;
case 7370324u:goto L707654;
case 7370326u:goto L707656;
case 7370337u:goto L707661;
case 7370341u:goto L707665;
case 7370347u:goto L70766b;
case 7370356u:goto L707674;
case 7370366u:goto L70767e;
case 7370377u:goto L707689;
case 7370388u:goto L707694;
case 7370393u:goto L707699;
case 7370410u:goto L7076aa;
case 7370418u:goto L7076b2;
case 7370448u:goto L7076d0;
case 7370472u:goto L7076e8;
case 7370479u:goto L7076ef;
case 7370490u:goto L7076fa;
case 7370497u:goto L707701;
case 7370522u:goto L70771a;
case 7370576u:goto L707750;
case 7370589u:goto L70775d;
case 7370593u:goto L707761;
case 7370616u:goto L707778;
case 7370623u:goto L70777f;
default:goto out_flags;}
L7074d0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7369936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(292u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7369948u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7369949u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7369950u);r4=p;}
r7=LD(u32,4,(8u+r5),7369951u);
r6=LD(u32,4,(12u+r7),7369954u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7369957u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70752c;
L7074ea:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70752c;
L7074ee:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7369966u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7074ff;
L7074f3:steps+=4;
r6=LD(u32,4,(8u+r6),7369971u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,7369977u);
goto L707528;
L7074ff:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7369988u,7369983u);r4=p;pc=t;goto out;}
L707504:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707510;
L707508:steps+=3;
r6=LD(u32,4,(8u+r6),7369992u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L707512;
L707510:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L707512:steps+=4;
r0=LD(u32,4,(16u+r7),7370002u);
r1=LD(u32,4,(60u+r0),7370005u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7370008u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L707524;
L70751d:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7370020u,7370015u);r4=p;pc=t;goto out;}
L707524:steps+=1;
ST(u32,4,(24u+r4),r6,7370020u);
L707528:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70753b;
L70752c:steps+=5;
r2=LD(u32,4,(7980676u),7370028u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7370034u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7370035u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7370037u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7370043u,7370038u);r4=p;pc=t;goto out;}
L70753b:steps+=3;
r6=LD(u32,4,(12u+r7),7370043u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7370046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L707547;
L707543:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707551;
L707547:steps+=2;
ST(u32,4,(20u+r4),0u,7370055u);
goto L707579;
L707551:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7370065u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707562;
L707556:steps+=4;
r0=LD(u32,4,(8u+r6),7370070u);
r1=LD(u32,4,(12u+r0),7370073u);
ST(u32,4,(20u+r4),r1,7370076u);
goto L707579;
L707562:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7370087u,7370082u);r4=p;pc=t;goto out;}
L707567:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707573;
L70756b:steps+=3;
r2=LD(u32,4,(8u+r6),7370091u);
r0=LD(u32,4,(12u+r2),7370094u);
goto L707575;
L707573:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L707575:steps+=1;
ST(u32,4,(20u+r4),r0,7370101u);
L707579:steps+=4;
r6=LD(u32,4,(12u+r7),7370105u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),7370111u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7075c0;
L707584:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7075c0;
L707588:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7370120u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707595;
L70758d:steps+=3;
r3=LD(u32,4,(8u+r6),7370125u);
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L7075bc;
L707595:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7370138u,7370133u);r4=p;pc=t;goto out;}
L70759a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7075a6;
L70759e:steps+=3;
r6=LD(u32,4,(8u+r6),7370142u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L7075a8;
L7075a6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7075a8:steps+=4;
r0=LD(u32,4,(16u+r7),7370152u);
r1=LD(u32,4,(60u+r0),7370155u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7370158u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7075ba;
L7075b3:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7370170u,7370165u);r4=p;pc=t;goto out;}
L7075ba:steps+=1;
r3=r6;
L7075bc:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7075cf;
L7075c0:steps+=5;
r2=LD(u32,4,(7980676u),7370176u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7370182u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7370183u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7370185u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7370191u,7370186u);r4=p;pc=t;goto out;}
L7075cf:steps+=4;
r6=LD(u32,4,(12u+r7),7370191u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),7370197u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7075de;
L7075da:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7075e8;
L7075de:steps+=2;
ST(u32,4,(16u+r4),0u,7370206u);
goto L707610;
L7075e8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7370216u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7075f9;
L7075ed:steps+=4;
r0=LD(u32,4,(8u+r6),7370221u);
r1=LD(u32,4,(12u+r0),7370224u);
ST(u32,4,(16u+r4),r1,7370227u);
goto L707610;
L7075f9:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7370238u,7370233u);r4=p;pc=t;goto out;}
L7075fe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70760a;
L707602:steps+=3;
r2=LD(u32,4,(8u+r6),7370242u);
r0=LD(u32,4,(12u+r2),7370245u);
goto L70760c;
L70760a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L70760c:steps+=1;
ST(u32,4,(16u+r4),r0,7370252u);
L707610:steps+=5;
r0=LD(u32,4,(12u+r7),7370256u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),7370262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,7370265u);
if(!cf)goto L707628;
L70761f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707628;
L707623:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7370275u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70762c;
L707628:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7370280u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7370280u;}LOAD_REGS;LOAD_FLAGS;
goto L707636;
L70762c:steps+=2;
r6=3u;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,7370294u,7370289u);r4=p;pc=t;goto out;}
L707636:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7370299u,7370294u);r4=p;pc=t;goto out;}
L70763b:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r4),7370301u);
r6=r0;
if(!(sf^of))goto L707648;
L707645:steps+=1;
r6=(0u+r2+(r0<<0));
L707648:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L707650;
L70764c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L707656;
L707650:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L707656;
L707654:steps+=1;
r6=r2;
L707656:steps+=4;
r0=LD(u32,4,(12u+r7),7370326u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),7370332u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70767e;
L707661:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70767e;
L707665:steps+=3;
r1=LD(u32,4,(0u+r0),7370341u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70767e;
L70766b:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707761;
L707674:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7370356u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707761;
L70767e:steps+=3;
{u32 x=8164964u,p=r4-4;ST(u32,4,p,x,7370366u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7370371u);r4=p;}
{u32 t=7588688u,p=r4-4;ST(u32,4,p,7370377u,7370372u);r4=p;pc=t;goto out;}
L707689:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70775d;
L707694:steps+=2;
{u32 x=LD(u8,1,(0u+r3),7370388u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7076aa;
L707699:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,7370396u);
ST(u32,4,(16u+r4),1u,7370400u);
goto L7076b2;
L7076aa:steps+=1;
ST(u32,4,(16u+r4),0u,7370410u);
L7076b2:steps+=8;
r3=LD(u32,4,(24u+r4),7370418u);
r0=LD(u32,4,(20u+r4),7370422u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r7,7370430u);
ST(u32,4,(32u+r4),r3,7370434u);
ST(u32,4,(36u+r4),r0,7370438u);
r3=(0u+r3);
L7076d0:steps+=7;
r1=LD(u32,4,(28u+r4),7370448u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7370452u);r4=p;}
r2=(36u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7370457u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7370458u);r4=p;}
ST(u32,4,(56u+r4),0u,7370459u);
{u32 t=7368544u,p=r4-4;ST(u32,4,p,7370472u,7370467u);r4=p;pc=t;goto out;}
L7076e8:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70771a;
L7076ef:steps+=4;
r0=r6;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),7370484u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L707701;
L7076fa:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7370490u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7370448u;goto out_flags;}goto L7076d0;}
L707701:steps+=10;
r1=LD(u32,4,(8u+r7),7370497u);
ST(u32,4,(0u+r1),0u,7370500u);
{u32 x=LD(u32,4,(8u+r7),7370506u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7370506u);}
r0=1u;
{u32 x=LD(u32,4,r4,7370515u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7370516u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7370517u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7370520u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7370521u);r4+=4;goto out;}
L70771a:steps+=16;
r1=LD(u32,4,(8u+r7),7370522u);
r2=r6;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r1),r2,7370529u);
ST(u32,4,(0u+r1),4u,7370532u);
r2=16u;
{u32 x=LD(u32,4,(8u+r7),7370543u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7370543u);}
r1=LD(u32,4,(8u+r7),7370546u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7370551u);
ST(u32,4,(0u+r1),4u,7370554u);
{u32 x=LD(u32,4,(8u+r7),7370560u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7370560u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7370563u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(36u+r4);
{u32 t=7369680u,p=r4-4;ST(u32,4,p,7370576u,7370571u);r4=p;pc=t;goto out;}
L707750:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7370582u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7370583u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7370584u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7370587u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7370588u);r4+=4;goto out;}
L70775d:steps+=1;
r2=LD(u32,4,(20u+r4),7370589u);
L707761:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7370593u);r4=p;}
r3=LD(u32,4,(28u+r4),7370594u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r3+(r6<<0));
r6=LD(u32,4,(20u+r4),7370603u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7370607u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7370608u);r4=p;}
r0=r6;
{u32 t=7369344u,p=r4-4;ST(u32,4,p,7370616u,7370611u);r4=p;pc=t;goto out;}
L707778:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7370497u;goto out_flags;}goto L707701;}
L70777f:steps+=17;
r1=LD(u32,4,(8u+r7),7370623u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7370628u);
ST(u32,4,(0u+r1),4u,7370631u);
r1=16u;
{u32 x=LD(u32,4,(8u+r7),7370642u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7370642u);}
r0=LD(u32,4,(8u+r7),7370645u);
ST(u32,4,(8u+r0),r6,7370648u);
ST(u32,4,(0u+r0),4u,7370651u);
{u32 x=LD(u32,4,(8u+r7),7370657u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7370657u);}
{u32 x=LD(u32,4,r4,7370660u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7370661u);r4+=4;r6=x;}
r0=2u;
{u32 x=LD(u32,4,r4,7370667u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7370670u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7370671u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7077b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7370672u:goto L7077b0;
case 7370705u:goto L7077d1;
case 7370712u:goto L7077d8;
case 7370722u:goto L7077e2;
case 7370727u:goto L7077e7;
case 7370735u:goto L7077ef;
case 7370742u:goto L7077f6;
case 7370746u:goto L7077fa;
case 7370754u:goto L707802;
case 7370756u:goto L707804;
case 7370767u:goto L70780f;
case 7370772u:goto L707814;
case 7370776u:goto L707818;
case 7370791u:goto L707827;
case 7370798u:goto L70782e;
case 7370808u:goto L707838;
case 7370813u:goto L70783d;
case 7370821u:goto L707845;
case 7370828u:goto L70784c;
case 7370832u:goto L707850;
case 7370840u:goto L707858;
case 7370842u:goto L70785a;
case 7370846u:goto L70785e;
case 7370853u:goto L707865;
case 7370861u:goto L70786d;
case 7370868u:goto L707874;
case 7370878u:goto L70787e;
case 7370883u:goto L707883;
case 7370891u:goto L70788b;
case 7370898u:goto L707892;
case 7370902u:goto L707896;
case 7370910u:goto L70789e;
case 7370912u:goto L7078a0;
case 7370923u:goto L7078ab;
case 7370928u:goto L7078b0;
case 7370932u:goto L7078b4;
case 7370969u:goto L7078d9;
case 7370974u:goto L7078de;
case 7370976u:goto L7078e0;
case 7370980u:goto L7078e4;
case 7370985u:goto L7078e9;
case 7370994u:goto L7078f2;
case 7370998u:goto L7078f6;
case 7371003u:goto L7078fb;
case 7371005u:goto L7078fd;
case 7371017u:goto L707909;
case 7371041u:goto L707921;
case 7371050u:goto L70792a;
case 7371059u:goto L707933;
case 7371068u:goto L70793c;
case 7371078u:goto L707946;
case 7371081u:goto L707949;
case 7371114u:goto L70796a;
case 7371119u:goto L70796f;
case 7371124u:goto L707974;
case 7371150u:goto L70798e;
case 7371159u:goto L707997;
case 7371173u:goto L7079a5;
case 7371182u:goto L7079ae;
case 7371189u:goto L7079b5;
case 7371194u:goto L7079ba;
case 7371210u:goto L7079ca;
case 7371226u:goto L7079da;
default:goto out_flags;}
L7077b0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7370672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(300u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7370684u);r4=p;}
r3=LD(u32,4,(8u+r5),7370685u);
r0=LD(u32,4,(12u+r3),7370688u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),7370694u);
{u32 x=LD(u8,1,(7u+r0),7370697u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7370701u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7370702u);r4=p;}
if(cf)goto L7077d8;
L7077d1:steps+=3;
r6=(16u+r0);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7077e2;
L7077d8:steps+=2;
ST(u32,4,(12u+r4),0u,7370712u);
goto L707818;
L7077e2:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7370722u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7077ef;
L7077e7:steps+=3;
r6=LD(u32,4,(8u+r6),7370727u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L707814;
L7077ef:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7370742u,7370737u);r4=p;pc=t;goto out;}
L7077f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707802;
L7077fa:steps+=3;
r6=LD(u32,4,(8u+r6),7370746u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L707804;
L707802:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L707804:steps+=4;
r0=LD(u32,4,(16u+r3),7370756u);
r1=LD(u32,4,(60u+r0),7370759u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7370762u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L707814;
L70780f:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7370772u,7370767u);r4=p;pc=t;goto out;}
L707814:steps+=1;
ST(u32,4,(12u+r4),r6,7370772u);
L707818:steps+=5;
r0=LD(u32,4,(12u+r3),7370776u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),7370782u);
{u32 x=LD(u8,1,(7u+r0),7370785u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70782e;
L707827:steps+=3;
r6=(16u+r0);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707838;
L70782e:steps+=2;
ST(u32,4,(20u+r4),0u,7370798u);
goto L70785e;
L707838:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7370808u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707845;
L70783d:steps+=3;
r2=LD(u32,4,(8u+r6),7370813u);
r0=LD(u32,4,(12u+r2),7370816u);
goto L70785a;
L707845:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7370828u,7370823u);r4=p;pc=t;goto out;}
L70784c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707858;
L707850:steps+=3;
r1=LD(u32,4,(8u+r6),7370832u);
r0=LD(u32,4,(12u+r1),7370835u);
goto L70785a;
L707858:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L70785a:steps+=1;
ST(u32,4,(20u+r4),r0,7370842u);
L70785e:steps+=5;
r0=LD(u32,4,(12u+r3),7370846u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),7370852u);
{u32 x=LD(u8,1,(7u+r0),7370855u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L707874;
goto L70786d;
L707865:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(1912735608u+r0),7370854u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1912735608u+r0),z,7370854u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7370860u;if(X->exec(X->cpu,12,34359738411ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7370860u;}LOAD_REGS;LOAD_FLAGS;
L70786d:steps+=3;
r6=(32u+r0);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70787e;
L707874:steps+=2;
ST(u32,4,(16u+r4),0u,7370868u);
goto L7078b4;
L70787e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7370878u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70788b;
L707883:steps+=3;
r6=LD(u32,4,(8u+r6),7370883u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L7078b0;
L70788b:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7370898u,7370893u);r4=p;pc=t;goto out;}
L707892:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70789e;
L707896:steps+=3;
r6=LD(u32,4,(8u+r6),7370902u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L7078a0;
L70789e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7078a0:steps+=4;
r0=LD(u32,4,(16u+r3),7370912u);
r2=LD(u32,4,(60u+r0),7370915u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7370918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7078b0;
L7078ab:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7370928u,7370923u);r4=p;pc=t;goto out;}
L7078b0:steps+=1;
ST(u32,4,(16u+r4),r6,7370928u);
L7078b4:steps+=11;
r0=LD(u32,4,(12u+r4),7370932u);
r1=LD(u32,4,(20u+r4),7370936u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r0,7370942u);
r0=LD(u32,4,(12u+r3),7370946u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r3,7370952u);
ST(u32,4,(44u+r4),r1,7370956u);
r0=LD(u32,4,(8u+r0),7370960u);
{u32 x=LD(u8,1,(7u+r0),7370963u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7078de;
L7078d9:steps+=2;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7078e0;
L7078de:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7078e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7078fb;
L7078e4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7370980u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7078f6;
L7078e9:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7370994u,7370989u);r4=p;pc=t;goto out;}
L7078f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7078fb;
L7078f6:steps+=2;
r7=LD(u32,4,(8u+r0),7370998u);
goto L7078fd;
L7078fb:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L7078fd:steps+=4;
r2=LD(u32,4,(12u+r4),7371005u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(44u+r4),7371011u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L707933;
L707909:steps+=7;
r0=LD(u32,4,(16u+r4),7371017u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7371021u);r4=p;}
r1=(44u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7371026u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7371027u);r4=p;}
ST(u32,4,(64u+r4),0u,7371028u);
{u32 t=7368544u,p=r4-4;ST(u32,4,p,7371041u,7371036u);r4=p;pc=t;goto out;}
L707921:steps+=4;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70793c;
L70792a:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(44u+r4),7371053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7371017u;goto out_flags;}goto L707909;}
L707933:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7371061u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7371062u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7371063u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7371066u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7371067u);r4+=4;goto out;}
L70793c:steps+=4;
r1=r6;
{u32 x=r1,y=(LD(u32,4,(12u+r4),7371070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707949;
L707946:steps+=1;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L707949:steps+=10;
r0=LD(u32,4,(8u+r3),7371081u);
ST(u32,4,(0u+r0),4u,7371084u);
ST(u32,4,(8u+r0),r1,7371090u);
{u32 x=LD(u32,4,(8u+r3),7371093u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7371093u);}
r2=LD(u32,4,(20u+r3),7371097u);
r1=LD(u32,4,(0u+r2),7371100u);
r1=LD(u32,4,(4294967288u+r1),7371102u);
{u32 x=LD(u8,1,(7u+r1),7371105u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r3),7371109u);
if(cf)goto L70796f;
L70796a:steps+=2;
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L707974;
L70796f:steps+=1;
r1=7982216u;
L707974:steps+=9;
r2=LD(u32,4,(4294967280u+r0),7371124u);
ST(u32,4,(0u+r1),r2,7371127u);
r2=LD(u32,4,(4294967288u+r0),7371129u);
ST(u32,4,(8u+r1),r2,7371132u);
r0=LD(u32,4,(4294967292u+r0),7371135u);
ST(u32,4,(12u+r1),r0,7371138u);
r0=LD(u32,4,(8u+r3),7371141u);
{u32 x=LD(u32,4,(4294967280u+r0),7371144u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7079ca;
L70798e:steps+=3;
r0=LD(u32,4,(4294967288u+r0),7371150u);
{u32 x=LD(u8,1,(5u+r0),7371153u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7079ca;
L707997:steps+=5;
r1=LD(u32,4,(20u+r3),7371159u);
r2=LD(u32,4,(0u+r1),7371162u);
r2=LD(u32,4,(4294967288u+r2),7371164u);
{u32 x=LD(u8,1,(5u+r2),7371167u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7079ca;
L7079a5:steps+=3;
r1=LD(u32,4,(16u+r3),7371173u);
{u32 x=LD(u8,1,(17u+r1),7371176u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7079ba;
L7079ae:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7371182u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7371183u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7371189u,7371184u);r4=p;pc=t;goto out;}
L7079b5:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7079ca;
L7079ba:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r1),7371194u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r2),7371197u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r2),((r0>>0)&255u),7371207u);
L7079ca:steps+=5;
{u32 x=LD(u32,4,(8u+r3),7371210u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7371210u);}
r0=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7371216u);r4=p;}
r6=(44u+r4);
{u32 t=7369680u,p=r4-4;ST(u32,4,p,7371226u,7371221u);r4=p;pc=t;goto out;}
L7079da:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7371229u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7371230u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7371231u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7371234u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7371235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7079f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7371248u:goto L7079f0;
case 7371263u:goto L7079ff;
case 7371267u:goto L707a03;
case 7371272u:goto L707a08;
case 7371280u:goto L707a10;
case 7371285u:goto L707a15;
case 7371289u:goto L707a19;
case 7371297u:goto L707a21;
case 7371299u:goto L707a23;
case 7371310u:goto L707a2e;
case 7371317u:goto L707a35;
case 7371321u:goto L707a39;
case 7371336u:goto L707a48;
case 7371347u:goto L707a53;
case 7371351u:goto L707a57;
case 7371356u:goto L707a5c;
case 7371364u:goto L707a64;
case 7371369u:goto L707a69;
case 7371373u:goto L707a6d;
case 7371381u:goto L707a75;
case 7371383u:goto L707a77;
case 7371394u:goto L707a82;
case 7371401u:goto L707a89;
case 7371405u:goto L707a8d;
case 7371420u:goto L707a9c;
case 7371431u:goto L707aa7;
case 7371440u:goto L707ab0;
case 7371464u:goto L707ac8;
case 7371507u:goto L707af3;
default:goto out_flags;}
L7079f0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7371248u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7371249u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7371250u);r4=p;}
r7=LD(u32,4,(16u+r4),7371251u);
r6=LD(u32,4,(12u+r7),7371255u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7371258u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L707a39;
L7079ff:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707a39;
L707a03:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7371267u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707a10;
L707a08:steps+=3;
r6=LD(u32,4,(8u+r6),7371272u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L707a35;
L707a10:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7371285u,7371280u);r4=p;pc=t;goto out;}
L707a15:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707a21;
L707a19:steps+=3;
r6=LD(u32,4,(8u+r6),7371289u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L707a23;
L707a21:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L707a23:steps+=4;
r0=LD(u32,4,(16u+r7),7371299u);
r1=LD(u32,4,(60u+r0),7371302u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7371305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L707a35;
L707a2e:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7371317u,7371312u);r4=p;pc=t;goto out;}
L707a35:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707a48;
L707a39:steps+=5;
r2=LD(u32,4,(7980676u),7371321u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7371327u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7371328u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7371330u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7371336u,7371331u);r4=p;pc=t;goto out;}
L707a48:steps+=4;
r6=LD(u32,4,(12u+r7),7371336u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),7371342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L707a8d;
L707a53:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707a8d;
L707a57:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7371351u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707a64;
L707a5c:steps+=3;
r6=LD(u32,4,(8u+r6),7371356u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L707a89;
L707a64:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7371369u,7371364u);r4=p;pc=t;goto out;}
L707a69:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707a75;
L707a6d:steps+=3;
r6=LD(u32,4,(8u+r6),7371373u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L707a77;
L707a75:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L707a77:steps+=4;
r0=LD(u32,4,(16u+r7),7371383u);
r1=LD(u32,4,(60u+r0),7371386u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7371389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L707a89;
L707a82:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7371401u,7371396u);r4=p;pc=t;goto out;}
L707a89:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707a9c;
L707a8d:steps+=5;
r2=LD(u32,4,(7980676u),7371405u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7371411u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7371412u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7371414u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7371420u,7371415u);r4=p;pc=t;goto out;}
L707a9c:steps+=4;
r0=LD(u32,4,(12u+r7),7371420u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r7),7371426u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L707ac8;
L707aa7:steps+=1;
goto L707ab0;
L707ab0:steps+=7;
r1=LD(u32,4,(8u+r7),7371440u);
ST(u32,4,(0u+r1),0u,7371443u);
{u32 x=LD(u32,4,(8u+r7),7371449u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7371449u);}
r2=LD(u32,4,(12u+r7),7371453u);
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r7),7371459u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7371440u;goto out_flags;}goto L707ab0;}
L707ac8:steps+=10;
r0=LD(u32,4,(12u+r7),7371464u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,7371470u);
ST(u32,4,(0u+r0),4u,7371473u);
ST(u32,4,(8u+r0),0u,7371479u);
{u32 x=LD(u32,4,(8u+r7),7371486u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7371486u);}
{u32 x=7370672u,p=r4-4;ST(u32,4,p,x,7371490u);r4=p;}
r0=3u;
r6=r7;
{u32 t=7272992u,p=r4-4;ST(u32,4,p,7371507u,7371502u);r4=p;pc=t;goto out;}
L707af3:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7371510u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7371511u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7371517u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7371518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f707b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7371520u:goto L707b00;
case 7371553u:goto L707b21;
case 7371561u:goto L707b29;
case 7371568u:goto L707b30;
case 7371573u:goto L707b35;
case 7371582u:goto L707b3e;
case 7371586u:goto L707b42;
case 7371590u:goto L707b46;
case 7371594u:goto L707b4a;
case 7371599u:goto L707b4f;
case 7371607u:goto L707b57;
case 7371612u:goto L707b5c;
case 7371616u:goto L707b60;
case 7371624u:goto L707b68;
case 7371626u:goto L707b6a;
case 7371637u:goto L707b75;
case 7371644u:goto L707b7c;
case 7371646u:goto L707b7e;
case 7371657u:goto L707b89;
case 7371661u:goto L707b8d;
case 7371671u:goto L707b97;
case 7371676u:goto L707b9c;
case 7371684u:goto L707ba4;
case 7371689u:goto L707ba9;
case 7371693u:goto L707bad;
case 7371701u:goto L707bb5;
case 7371703u:goto L707bb7;
case 7371707u:goto L707bbb;
case 7371719u:goto L707bc7;
case 7371725u:goto L707bcd;
case 7371736u:goto L707bd8;
case 7371743u:goto L707bdf;
case 7371747u:goto L707be3;
case 7371753u:goto L707be9;
case 7371756u:goto L707bec;
case 7371770u:goto L707bfa;
case 7371788u:goto L707c0c;
case 7371795u:goto L707c13;
case 7371806u:goto L707c1e;
case 7371813u:goto L707c25;
case 7371817u:goto L707c29;
case 7371823u:goto L707c2f;
case 7371826u:goto L707c32;
case 7371840u:goto L707c40;
case 7371853u:goto L707c4d;
case 7371858u:goto L707c52;
case 7371865u:goto L707c59;
case 7371870u:goto L707c5e;
case 7371876u:goto L707c64;
case 7371879u:goto L707c67;
case 7371892u:goto L707c74;
case 7371898u:goto L707c7a;
case 7371911u:goto L707c87;
case 7371947u:goto L707cab;
case 7371970u:goto L707cc2;
case 7371981u:goto L707ccd;
case 7371988u:goto L707cd4;
case 7371993u:goto L707cd9;
case 7371998u:goto L707cde;
case 7372004u:goto L707ce4;
case 7372013u:goto L707ced;
case 7372016u:goto L707cf0;
default:goto out_flags;}
L707b00:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7371520u);r4=p;}
r1=LD(u32,4,(8u+r4),7371521u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7371525u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7371526u);r4=p;}
r5=LD(u32,4,(20u+r4),7371527u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7371531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7371532u);r4=p;}
r7=LD(u32,4,(8u+r1),7371533u);
r0=LD(u32,4,(12u+r7),7371536u);
r6=(32u+r0);
r0=LD(u32,4,(8u+r7),7371542u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L707c87;
L707b21:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707c87;
L707b29:steps+=3;
r2=LD(u32,4,(0u+r6),7371561u);
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707b3e;
L707b30:steps+=2;
{u32 x=r2,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707b3e;
L707b35:steps+=2;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707c87;
L707b3e:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L707b46;
L707b42:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707b4a;
L707b46:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L707b7e;
L707b4a:steps+=2;
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707b57;
L707b4f:steps+=3;
r3=LD(u32,4,(8u+r6),7371599u);
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L707b7e;
L707b57:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7371612u,7371607u);r4=p;pc=t;goto out;}
L707b5c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707b68;
L707b60:steps+=3;
r6=LD(u32,4,(8u+r6),7371616u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L707b6a;
L707b68:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L707b6a:steps+=4;
r0=LD(u32,4,(16u+r7),7371626u);
r1=LD(u32,4,(60u+r0),7371629u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7371632u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L707b7c;
L707b75:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7371644u,7371639u);r4=p;pc=t;goto out;}
L707b7c:steps+=1;
r3=r6;
L707b7e:steps+=4;
r6=LD(u32,4,(12u+r7),7371646u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),7371652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L707b8d;
L707b89:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707b97;
L707b8d:steps+=2;
ST(u32,4,(16u+r4),0u,7371661u);
goto L707bbb;
L707b97:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7371671u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707ba4;
L707b9c:steps+=3;
r2=LD(u32,4,(8u+r6),7371676u);
r0=LD(u32,4,(12u+r2),7371679u);
goto L707bb7;
L707ba4:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7371689u,7371684u);r4=p;pc=t;goto out;}
L707ba9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707bb5;
L707bad:steps+=3;
r1=LD(u32,4,(8u+r6),7371693u);
r0=LD(u32,4,(12u+r1),7371696u);
goto L707bb7;
L707bb5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L707bb7:steps+=1;
ST(u32,4,(16u+r4),r0,7371703u);
L707bbb:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),7371709u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L707cf0;
L707bc7:steps+=2;
{u32 x=LD(u8,1,(0u+r7+(r3<<0)),7371719u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707bfa;
L707bcd:steps+=3;
r2=(524u+r5);
{u32 x=LD(u32,4,(0u+r5),7371731u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L707bec;
L707bd8:steps+=2;
r6=r5;
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7371743u,7371738u);r4=p;pc=t;goto out;}
L707bdf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707bec;
L707be3:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7371747u);r4=p;}
{u32 t=7287952u,p=r4-4;ST(u32,4,p,7371753u,7371748u);r4=p;pc=t;goto out;}
L707be9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L707bec:steps+=5;
r0=LD(u32,4,(0u+r5),7371756u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r3<<0)),7371759u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),7371762u);
{u32 x=LD(u32,4,(0u+r5),7371764u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r5),z,7371764u);}
goto L707c67;
L707bfa:steps+=5;
r2=(r2&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(1u+r7+(r3<<0)),7371770u))))<<0)&65535u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=((r2>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7371782u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7371788u,7371783u);r4=p;pc=t;goto out;}
L707c0c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707c40;
L707c13:steps+=3;
r1=(524u+r5);
{u32 x=LD(u32,4,(0u+r5),7371801u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L707c32;
L707c1e:steps+=2;
r6=r5;
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7371813u,7371808u);r4=p;pc=t;goto out;}
L707c25:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707c32;
L707c29:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7371817u);r4=p;}
{u32 t=7287952u,p=r4-4;ST(u32,4,p,7371823u,7371818u);r4=p;pc=t;goto out;}
L707c2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L707c32:steps+=5;
r2=LD(u32,4,(0u+r5),7371826u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r3<<0)),7371829u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),7371832u);
{u32 x=LD(u32,4,(0u+r5),7371834u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r5),z,7371834u);}
goto L707c67;
L707c40:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r7+(r3<<0)),7371840u));
{u32 x=r0,y=(49u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),7371847u);
if(sf)goto L707c7a;
L707c4d:steps+=2;
{u32 x=r0,y=(LD(u32,4,(12u+r1),7371853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L707c7a;
L707c52:steps+=2;
{u32 x=LD(u32,4,(20u+r1+(r0<<3)),7371858u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707c7a;
L707c59:steps+=1;
{u32 t=7369600u,p=r4-4;ST(u32,4,p,7371870u,7371865u);r4=p;pc=t;goto out;}
L707c5e:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7371870u);r4=p;}
{u32 t=7288560u,p=r4-4;ST(u32,4,p,7371876u,7371871u);r4=p;pc=t;goto out;}
L707c64:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L707c67:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(16u+r4),7371882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7371719u;goto out_flags;}goto L707bc7;}
L707c74:steps+=6;
{u32 x=LD(u32,4,r4,7371892u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7371893u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7371894u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7371895u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7371896u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7371897u);r4+=4;goto out;}
L707c7a:steps+=3;
r0=LD(u32,4,(8u+r1),7371898u);
{u32 x=8164748u,p=r4-4;ST(u32,4,p,x,7371901u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7371911u,7371906u);r4=p;pc=t;goto out;}
L707c87:steps+=12;
r2=LD(u32,4,(0u+r6),7371911u);
ST(u32,4,(0u+r0),r2,7371913u);
r2=LD(u32,4,(8u+r6),7371915u);
ST(u32,4,(8u+r0),r2,7371918u);
r2=LD(u32,4,(12u+r6),7371921u);
ST(u32,4,(12u+r0),r2,7371924u);
r0=LD(u32,4,(32u+r4),7371927u);
{u32 x=LD(u32,4,(8u+r7),7371931u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7371931u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7371935u);r4=p;}
r0=LD(u32,4,(40u+r4),7371936u);
r6=r1;
{u32 t=7369680u,p=r4-4;ST(u32,4,p,7371947u,7371942u);r4=p;pc=t;goto out;}
L707cab:steps+=9;
r1=LD(u32,4,(8u+r7),7371947u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7371959u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7371963u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7371964u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7371970u,7371965u);r4=p;pc=t;goto out;}
L707cc2:steps+=4;
r0=LD(u32,4,(8u+r7),7371970u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L707ced;
L707ccd:steps+=3;
r1=LD(u32,4,(0u+r0),7371981u);
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707cde;
L707cd4:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707cde;
L707cd9:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707ced;
L707cde:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7371998u);r4=p;}
{u32 t=7288560u,p=r4-4;ST(u32,4,p,7372004u,7371999u);r4=p;pc=t;goto out;}
L707ce4:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7372007u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7372008u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7372009u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7372010u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7372011u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7372012u);r4+=4;goto out;}
L707ced:steps+=1;
ST(u32,4,(8u+r7),r0,7372013u);
L707cf0:steps+=6;
{u32 x=LD(u32,4,r4,7372016u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7372017u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7372018u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7372019u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7372020u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7372021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f707d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7372032u:goto L707d00;
case 7372072u:goto L707d28;
case 7372076u:goto L707d2c;
case 7372081u:goto L707d31;
case 7372089u:goto L707d39;
case 7372096u:goto L707d40;
case 7372100u:goto L707d44;
case 7372108u:goto L707d4c;
case 7372110u:goto L707d4e;
case 7372121u:goto L707d59;
case 7372126u:goto L707d5e;
case 7372134u:goto L707d66;
case 7372149u:goto L707d75;
case 7372157u:goto L707d7d;
case 7372161u:goto L707d81;
case 7372171u:goto L707d8b;
case 7372176u:goto L707d90;
case 7372188u:goto L707d9c;
case 7372195u:goto L707da3;
case 7372199u:goto L707da7;
case 7372207u:goto L707daf;
case 7372209u:goto L707db1;
case 7372213u:goto L707db5;
case 7372232u:goto L707dc8;
case 7372236u:goto L707dcc;
case 7372241u:goto L707dd1;
case 7372249u:goto L707dd9;
case 7372256u:goto L707de0;
case 7372260u:goto L707de4;
case 7372268u:goto L707dec;
case 7372270u:goto L707dee;
case 7372281u:goto L707df9;
case 7372286u:goto L707dfe;
case 7372292u:goto L707e04;
case 7372307u:goto L707e13;
case 7372331u:goto L707e2b;
case 7372335u:goto L707e2f;
case 7372339u:goto L707e33;
case 7372345u:goto L707e39;
case 7372349u:goto L707e3d;
case 7372353u:goto L707e41;
case 7372358u:goto L707e46;
case 7372367u:goto L707e4f;
case 7372371u:goto L707e53;
case 7372382u:goto L707e5e;
case 7372393u:goto L707e69;
case 7372397u:goto L707e6d;
case 7372402u:goto L707e72;
case 7372411u:goto L707e7b;
case 7372415u:goto L707e7f;
case 7372429u:goto L707e8d;
case 7372439u:goto L707e97;
case 7372449u:goto L707ea1;
case 7372454u:goto L707ea6;
case 7372471u:goto L707eb7;
case 7372475u:goto L707ebb;
case 7372501u:goto L707ed5;
case 7372512u:goto L707ee0;
case 7372516u:goto L707ee4;
case 7372523u:goto L707eeb;
case 7372528u:goto L707ef0;
case 7372533u:goto L707ef5;
case 7372541u:goto L707efd;
case 7372549u:goto L707f05;
case 7372558u:goto L707f0e;
case 7372618u:goto L707f4a;
case 7372646u:goto L707f66;
case 7372659u:goto L707f73;
case 7372684u:goto L707f8c;
case 7372691u:goto L707f93;
case 7372697u:goto L707f99;
case 7372705u:goto L707fa1;
case 7372721u:goto L707fb1;
case 7372733u:goto L707fbd;
case 7372737u:goto L707fc1;
case 7372745u:goto L707fc9;
case 7372748u:goto L707fcc;
case 7372778u:goto L707fea;
case 7372785u:goto L707ff1;
case 7372799u:goto L707fff;
case 7372803u:goto L708003;
case 7372823u:goto L708017;
case 7372831u:goto L70801f;
case 7372850u:goto L708032;
case 7372892u:goto L70805c;
case 7372896u:goto L708060;
case 7372910u:goto L70806e;
default:goto out_flags;}
L707d00:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7372032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(868u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7372044u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(864u+r4),r0,7372051u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7372058u);r4=p;}
r3=LD(u32,4,(8u+r5),7372059u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7372062u);r4=p;}
r6=LD(u32,4,(12u+r3),7372063u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7372066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7372069u);r4=p;}
if(!cf)goto L707d66;
L707d28:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707d66;
L707d2c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7372076u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707d39;
L707d31:steps+=3;
r6=LD(u32,4,(8u+r6),7372081u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L707d5e;
L707d39:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7372096u,7372091u);r4=p;pc=t;goto out;}
L707d40:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707d4c;
L707d44:steps+=3;
r6=LD(u32,4,(8u+r6),7372100u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L707d4e;
L707d4c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L707d4e:steps+=4;
r0=LD(u32,4,(16u+r3),7372110u);
r1=LD(u32,4,(60u+r0),7372113u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7372116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L707d5e;
L707d59:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7372126u,7372121u);r4=p;pc=t;goto out;}
L707d5e:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,7372128u);
if(!zf)goto L707d75;
L707d66:steps+=5;
r2=LD(u32,4,(7980676u),7372134u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7372140u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7372141u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7372143u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7372149u,7372144u);r4=p;pc=t;goto out;}
L707d75:steps+=3;
r6=LD(u32,4,(12u+r3),7372149u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7372152u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L707d81;
L707d7d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707d8b;
L707d81:steps+=2;
ST(u32,4,(20u+r4),0u,7372161u);
goto L707db5;
L707d8b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7372171u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707d9c;
L707d90:steps+=4;
r0=LD(u32,4,(8u+r6),7372176u);
r1=LD(u32,4,(12u+r0),7372179u);
ST(u32,4,(20u+r4),r1,7372182u);
goto L707db5;
L707d9c:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7372195u,7372190u);r4=p;pc=t;goto out;}
L707da3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707daf;
L707da7:steps+=3;
r2=LD(u32,4,(8u+r6),7372199u);
r0=LD(u32,4,(12u+r2),7372202u);
goto L707db1;
L707daf:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L707db1:steps+=1;
ST(u32,4,(20u+r4),r0,7372209u);
L707db5:steps+=6;
r6=LD(u32,4,(12u+r3),7372213u);
r0=LD(u32,4,(28u+r4),7372216u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),7372223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,7372226u);
if(!cf)goto L707e04;
L707dc8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707e04;
L707dcc:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7372236u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707dd9;
L707dd1:steps+=3;
r6=LD(u32,4,(8u+r6),7372241u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L707dfe;
L707dd9:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7372256u,7372251u);r4=p;pc=t;goto out;}
L707de0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707dec;
L707de4:steps+=3;
r6=LD(u32,4,(8u+r6),7372260u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L707dee;
L707dec:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L707dee:steps+=4;
r0=LD(u32,4,(16u+r3),7372270u);
r1=LD(u32,4,(60u+r0),7372273u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7372276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L707dfe;
L707df9:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7372286u,7372281u);r4=p;pc=t;goto out;}
L707dfe:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707e13;
L707e04:steps+=5;
r2=LD(u32,4,(7980676u),7372292u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7372298u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7372299u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7372301u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7372307u,7372302u);r4=p;pc=t;goto out;}
L707e13:steps+=8;
r0=LD(u32,4,(12u+r3),7372307u);
r2=LD(u32,4,(20u+r4),7372310u);
r1=LD(u32,4,(8u+r3),7372314u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,7372325u);
if(!cf)goto L707e33;
L707e2b:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707e33;
L707e2f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7372335u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L707e39;
L707e33:steps+=2;
ST(u32,4,(16u+r4),r2,7372339u);
goto L707ea1;
L707e39:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L707e8d;
L707e3d:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707e8d;
L707e41:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7372353u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707e53;
L707e46:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7372367u,7372362u);r4=p;pc=t;goto out;}
L707e4f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707e8d;
L707e53:steps+=4;
r0=LD(u32,4,(8u+r0),7372371u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7372376u);
if(!zf)goto L707e97;
L707e5e:steps+=4;
r0=LD(u32,4,(12u+r3),7372382u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7372388u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L707e7f;
L707e69:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707e7f;
L707e6d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7372397u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707e97;
L707e72:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7372411u,7372406u);r4=p;pc=t;goto out;}
L707e7b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707e97;
L707e7f:steps+=5;
r0=LD(u32,4,(7980672u),7372415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7372420u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7372421u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7372423u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7372429u,7372424u);r4=p;pc=t;goto out;}
L707e8d:steps+=2;
ST(u32,4,(16u+r4),0u,7372429u);
{if(steps>=X->end){pc=7372382u;goto out_flags;}goto L707e5e;}
L707e97:steps+=3;
r1=LD(u32,4,(16u+r4),7372439u);
ST(u32,4,(16u+r4),r1,7372443u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L707ea1:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7372449u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707eb7;
L707ea6:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r6,7372457u);
ST(u32,4,(36u+r4),1u,7372461u);
goto L707ebb;
L707eb7:steps+=1;
ST(u32,4,(36u+r4),r7,7372471u);
L707ebb:steps+=8;
r1=LD(u32,4,(8u+r3),7372475u);
r0=LD(u32,4,(12u+r3),7372478u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,7372491u);
if((sf^of))goto L708060;
L707ed5:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L708060;
L707ee0:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707ef5;
L707ee4:steps+=3;
r2=LD(u32,4,(0u+r0),7372516u);
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707f0e;
L707eeb:steps+=2;
{u32 x=r2,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707f0e;
L707ef0:steps+=2;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707f0e;
L707ef5:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L708060;
L707efd:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708060;
L707f05:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7372549u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708060;
L707f0e:steps+=12;
r1=LD(u32,4,(20u+r4),7372558u);
r0=(356u+r4);
ST(u32,4,(344u+r4),r0,7372569u);
r0=LD(u32,4,(28u+r4),7372576u);
ST(u32,4,(72u+r4),r0,7372580u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),7372586u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(352u+r4),r3,7372590u);
ST(u32,4,(348u+r4),r7,7372597u);
ST(u32,4,(80u+r4),r3,7372604u);
ST(u32,4,(76u+r4),r0,7372608u);
if(((sf^of)|zf))goto L708003;
L707f4a:steps+=8;
r2=LD(u32,4,(32u+r4),7372618u);
r0=LD(u32,4,(12u+r4),7372622u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7372626u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7372627u);r4=p;}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7372632u);r4=p;}
ST(u32,4,(96u+r4),0u,7372633u);
{u32 t=7368544u,p=r4-4;ST(u32,4,p,7372646u,7372641u);r4=p;pc=t;goto out;}
L707f66:steps+=5;
r7=LD(u32,4,(24u+r4),7372646u);
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707f99;
L707f73:steps+=8;
{u32 x=LD(u32,4,(24u+r4),7372659u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7372659u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7372664u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7372665u);r4=p;}
r2=(352u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7372673u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7372678u);r4=p;}
{u32 t=7371520u,p=r4-4;ST(u32,4,p,7372684u,7372679u);r4=p;pc=t;goto out;}
L707f8c:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L707f99;
L707f93:steps+=2;
ST(u32,4,(12u+r4),r6,7372691u);
goto L707fea;
L707f99:steps+=3;
r0=LD(u32,4,(76u+r4),7372697u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L708003;
L707fa1:steps+=3;
r1=(868u+r4);
{u32 x=LD(u32,4,(344u+r4),7372712u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L707fcc;
L707fb1:steps+=2;
r6=(344u+r4);
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7372733u,7372728u);r4=p;pc=t;goto out;}
L707fbd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L707fcc;
L707fc1:steps+=3;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7372739u);r4=p;}
{u32 t=7287952u,p=r4-4;ST(u32,4,p,7372745u,7372740u);r4=p;pc=t;goto out;}
L707fc9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L707fcc:steps+=7;
r0=LD(u32,4,(12u+r4),7372748u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7372752u)))<<0)&255u);
r2=LD(u32,4,(344u+r4),7372754u);
ST(u8,1,(0u+r2),((r1>>0)&255u),7372761u);
{u32 x=LD(u32,4,(344u+r4),7372763u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(344u+r4),z,7372763u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,7372774u);
L707fea:steps+=2;
{u32 x=LD(u32,4,(36u+r4),7372778u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L707fff;
L707ff1:steps+=3;
r0=LD(u32,4,(16u+r4),7372785u);
{u32 x=LD(u32,4,(24u+r4),7372789u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7372618u;goto out_flags;}goto L707f4a;}
L707fff:steps+=1;
r0=LD(u32,4,(76u+r4),7372799u);
L708003:steps+=6;
r1=LD(u32,4,(12u+r4),7372803u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7372809u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7372810u);r4=p;}
r6=(352u+r4);
{u32 t=7288336u,p=r4-4;ST(u32,4,p,7372823u,7372818u);r4=p;pc=t;goto out;}
L708017:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7372831u,7372826u);r4=p;pc=t;goto out;}
L70801f:steps+=3;
r0=LD(u32,4,(348u+r4),7372831u);
r1=LD(u32,4,(352u+r4),7372838u);
{u32 t=7275648u,p=r4-4;ST(u32,4,p,7372850u,7372845u);r4=p;pc=t;goto out;}
L708032:steps+=12;
r0=LD(u32,4,(8u+r3),7372850u);
r1=LD(u32,4,(24u+r4),7372853u);
ST(u32,4,(8u+r0),r1,7372857u);
r1=LD(u32,4,(876u+r4),7372860u);
{u32 x=LD(u32,4,r4,7372867u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),4u,7372868u);
{u32 x=LD(u32,4,(8u+r3),7372874u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7372874u);}
{u32 x=LD(u32,4,r4,7372878u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7372879u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7372892u,7372887u);r4=p;pc=t;goto out;}
L70805c:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7372894u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7372895u);r4+=4;goto out;}
L708060:steps+=4;
{u32 x=8164976u,p=r4-4;ST(u32,4,p,x,7372896u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7372901u);r4=p;}
r1=r3;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7372910u,7372905u);r4=p;pc=t;goto out;}
L70806e:steps+=1;
X->fpc=7372910u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f708070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7372912u:goto L708070;
case 7372931u:goto L708083;
case 7372937u:goto L708089;
case 7372950u:goto L708096;
case 7372959u:goto L70809f;
case 7372971u:goto L7080ab;
case 7372976u:goto L7080b0;
case 7372980u:goto L7080b4;
case 7372986u:goto L7080ba;
case 7372989u:goto L7080bd;
case 7373005u:goto L7080cd;
case 7373008u:goto L7080d0;
case 7373019u:goto L7080db;
case 7373033u:goto L7080e9;
case 7373037u:goto L7080ed;
case 7373042u:goto L7080f2;
case 7373046u:goto L7080f6;
case 7373052u:goto L7080fc;
case 7373055u:goto L7080ff;
case 7373067u:goto L70810b;
case 7373072u:goto L708110;
case 7373076u:goto L708114;
case 7373082u:goto L70811a;
case 7373085u:goto L70811d;
case 7373093u:goto L708125;
case 7373105u:goto L708131;
case 7373110u:goto L708136;
case 7373114u:goto L70813a;
case 7373119u:goto L70813f;
case 7373123u:goto L708143;
case 7373129u:goto L708149;
case 7373132u:goto L70814c;
case 7373138u:goto L708152;
case 7373141u:goto L708155;
case 7373152u:goto L708160;
case 7373156u:goto L708164;
case 7373161u:goto L708169;
case 7373165u:goto L70816d;
case 7373171u:goto L708173;
case 7373174u:goto L708176;
default:goto out_flags;}
L708070:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7372912u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7372913u);r4=p;}
r5=LD(u32,4,(12u+r4),7372914u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7372918u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7372921u);r4=p;}
r1=r5;
r3=r0;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7372931u,7372926u);r4=p;pc=t;goto out;}
L708083:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708096;
L708089:steps+=5;
r0=LD(u32,4,(7980676u),7372937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7372942u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7372943u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7372944u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7372950u,7372945u);r4=p;pc=t;goto out;}
L708096:steps+=3;
r0=r3;
r1=r5;
{u32 t=7272224u,p=r4-4;ST(u32,4,p,7372959u,7372954u);r4=p;pc=t;goto out;}
L70809f:steps+=4;
r3=(524u+r6);
{u32 x=LD(u32,4,(0u+r6),7372965u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(cf)goto L7080bd;
L7080ab:steps+=1;
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7372976u,7372971u);r4=p;pc=t;goto out;}
L7080b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7080bd;
L7080b4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7372980u);r4=p;}
{u32 t=7287952u,p=r4-4;ST(u32,4,p,7372986u,7372981u);r4=p;pc=t;goto out;}
L7080ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7080bd:steps+=5;
r1=LD(u32,4,(0u+r6),7372989u);
ST(u8,1,(0u+r1),34u,7372991u);
{u32 x=LD(u32,4,(0u+r6),7372994u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7372994u);}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708160;
L7080cd:steps+=1;
r1=(0u+r1);
L7080d0:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r7),7373008u));
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L708136;
L7080db:steps+=2;
r2=LD(u8,1,(7373200u+r0),7373019u);
{pc=LD(u32,4,(7373188u+(r2<<2)),7373026u);if(steps>=X->end)goto out_flags;goto dispatch;}
L7080e9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7373033u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7080ff;
L7080ed:steps+=1;
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7373042u,7373037u);r4=p;pc=t;goto out;}
L7080f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7080ff;
L7080f6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7373046u);r4=p;}
{u32 t=7287952u,p=r4-4;ST(u32,4,p,7373052u,7373047u);r4=p;pc=t;goto out;}
L7080fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7080ff:steps+=5;
r0=LD(u32,4,(0u+r6),7373055u);
ST(u8,1,(0u+r0),92u,7373057u);
{u32 x=LD(u32,4,(0u+r6),7373060u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7373060u);}
{u32 x=LD(u32,4,(0u+r6),7373063u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70811d;
L70810b:steps+=1;
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7373072u,7373067u);r4=p;pc=t;goto out;}
L708110:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70811d;
L708114:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7373076u);r4=p;}
{u32 t=7287952u,p=r4-4;ST(u32,4,p,7373082u,7373077u);r4=p;pc=t;goto out;}
L70811a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70811d:steps+=4;
r1=LD(u32,4,(0u+r6),7373085u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7373087u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),7373089u);
goto L708152;
L708125:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7373093u);r4=p;}
{u32 x=8165004u,p=r4-4;ST(u32,4,p,x,7373095u);r4=p;}
{u32 t=7288336u,p=r4-4;ST(u32,4,p,7373105u,7373100u);r4=p;pc=t;goto out;}
L708131:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L708155;
L708136:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7373110u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70814c;
L70813a:steps+=1;
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7373119u,7373114u);r4=p;pc=t;goto out;}
L70813f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70814c;
L708143:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7373123u);r4=p;}
{u32 t=7287952u,p=r4-4;ST(u32,4,p,7373129u,7373124u);r4=p;pc=t;goto out;}
L708149:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70814c:steps+=3;
r0=LD(u32,4,(0u+r6),7373132u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7373134u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),7373136u);
L708152:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7373138u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7373138u);}
L708155:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7373008u;goto out_flags;}goto L7080d0;}
L708160:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7373152u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L708176;
L708164:steps+=1;
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7373161u,7373156u);r4=p;pc=t;goto out;}
L708169:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708176;
L70816d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7373165u);r4=p;}
{u32 t=7287952u,p=r4-4;ST(u32,4,p,7373171u,7373166u);r4=p;pc=t;goto out;}
L708173:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L708176:steps+=8;
r2=LD(u32,4,(0u+r6),7373174u);
{u32 x=LD(u32,4,r4,7373176u);r4+=4;r7=x;}
ST(u8,1,(0u+r2),34u,7373177u);
{u32 x=LD(u32,4,(0u+r6),7373180u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7373180u);}
{u32 x=LD(u32,4,r4,7373183u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7373184u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7373185u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7373186u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7081f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7373296u:goto L7081f0;
case 7373320u:goto L708208;
case 7373327u:goto L70820f;
case 7373328u:goto L708210;
case 7373346u:goto L708222;
case 7373353u:goto L708229;
case 7373366u:goto L708236;
case 7373373u:goto L70823d;
case 7373376u:goto L708240;
case 7373389u:goto L70824d;
case 7373396u:goto L708254;
case 7373399u:goto L708257;
case 7373404u:goto L70825c;
case 7373431u:goto L708277;
case 7373438u:goto L70827e;
case 7373441u:goto L708281;
case 7373454u:goto L70828e;
case 7373461u:goto L708295;
case 7373464u:goto L708298;
case 7373477u:goto L7082a5;
case 7373484u:goto L7082ac;
case 7373498u:goto L7082ba;
case 7373510u:goto L7082c6;
case 7373524u:goto L7082d4;
case 7373542u:goto L7082e6;
default:goto out_flags;}
L7081f0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7373296u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r3),7373297u));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7373300u);r4=p;}
r5=LD(u32,4,(16u+r4),7373301u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7373305u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7373306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7373307u);r4=p;}
{u32 x=8165012u,p=r4-4;ST(u32,4,p,x,7373308u);r4=p;}
r6=r3;
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7373320u,7373315u);r4=p;pc=t;goto out;}
L708208:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708229;
L70820f:steps+=1;

L708210:steps+=5;
r1=(u32)(i32)(i8)(LD(u8,1,(1u+r6),7373328u));
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7373335u);r4=p;}
{u32 x=8165012u,p=r4-4;ST(u32,4,p,x,7373336u);r4=p;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7373346u,7373341u);r4=p;pc=t;goto out;}
L708222:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7373328u;goto out_flags;}goto L708210;}
L708229:steps+=4;
r2=(r2&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r6),7373353u))))<<0)&65535u);
r0=((r2>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7373360u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7373366u,7373361u);r4=p;pc=t;goto out;}
L708236:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708240;
L70823d:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L708240:steps+=4;
r1=(r1&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r6),7373376u))))<<0)&65535u);
r2=((r1>>0)&65535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7373383u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7373389u,7373384u);r4=p;pc=t;goto out;}
L70824d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708257;
L708254:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L708257:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7373399u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708298;
L70825c:steps+=7;
r1=(r1&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(1u+r6),7373404u))))<<0)&65535u);
r0=LD(u32,4,(28u+r4),7373409u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=((r1>>0)&65535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7373419u);r4=p;}
ST(u32,4,(0u+r0),1u,7373420u);
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7373431u,7373426u);r4=p;pc=t;goto out;}
L708277:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708281;
L70827e:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L708281:steps+=4;
r0=(r0&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r6),7373441u))))<<0)&65535u);
r1=((r0>>0)&65535u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7373448u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7373454u,7373449u);r4=p;pc=t;goto out;}
L70828e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708298;
L708295:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L708298:steps+=4;
r2=(r2&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r6),7373464u))))<<0)&65535u);
r0=((r2>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7373471u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7373477u,7373472u);r4=p;pc=t;goto out;}
L7082a5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7082ba;
L7082ac:steps+=3;
r0=LD(u32,4,(20u+r4),7373484u);
{u32 x=8165020u,p=r4-4;ST(u32,4,p,x,7373488u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7373498u,7373493u);r4=p;pc=t;goto out;}
L7082ba:steps+=5;
r7=r6;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(2u+r7);
{u32 x=r1,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7082d4;
L7082c6:steps+=3;
r0=LD(u32,4,(20u+r4),7373510u);
{u32 x=8165068u,p=r4-4;ST(u32,4,p,x,7373514u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7373524u,7373519u);r4=p;pc=t;goto out;}
L7082d4:steps+=7;
r2=(1u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7373527u);r4=p;}
r0=(1u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7373531u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7373532u);r4=p;}
ST(u8,1,(0u+r5),37u,7373533u);
{u32 t=7571168u,p=r4-4;ST(u32,4,p,7373542u,7373537u);r4=p;pc=t;goto out;}
L7082e6:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(2u+r7+(r5<<0)),0u,7373545u);
{u32 x=LD(u32,4,r4,7373550u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7373553u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7373554u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7373555u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7373556u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f708300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7373568u:goto L708300;
case 7373620u:goto L708334;
case 7373626u:goto L70833a;
case 7373640u:goto L708348;
case 7373652u:goto L708354;
case 7373682u:goto L708372;
case 7373691u:goto L70837b;
case 7373704u:goto L708388;
case 7373726u:goto L70839e;
case 7373730u:goto L7083a2;
case 7373734u:goto L7083a6;
case 7373739u:goto L7083ab;
case 7373750u:goto L7083b6;
case 7373759u:goto L7083bf;
case 7373763u:goto L7083c3;
case 7373771u:goto L7083cb;
case 7373774u:goto L7083ce;
case 7373795u:goto L7083e3;
case 7373803u:goto L7083eb;
case 7373814u:goto L7083f6;
case 7373823u:goto L7083ff;
case 7373827u:goto L708403;
case 7373835u:goto L70840b;
case 7373838u:goto L70840e;
case 7373859u:goto L708423;
case 7373880u:goto L708438;
case 7373887u:goto L70843f;
case 7373897u:goto L708449;
case 7373927u:goto L708467;
case 7373952u:goto L708480;
case 7373966u:goto L70848e;
case 7373973u:goto L708495;
case 7373992u:goto L7084a8;
case 7373999u:goto L7084af;
case 7374016u:goto L7084c0;
case 7374021u:goto L7084c5;
case 7374024u:goto L7084c8;
case 7374034u:goto L7084d2;
case 7374043u:goto L7084db;
case 7374063u:goto L7084ef;
case 7374066u:goto L7084f2;
case 7374070u:goto L7084f6;
case 7374080u:goto L708500;
case 7374085u:goto L708505;
case 7374090u:goto L70850a;
case 7374117u:goto L708525;
case 7374122u:goto L70852a;
case 7374134u:goto L708536;
case 7374139u:goto L70853b;
case 7374149u:goto L708545;
case 7374163u:goto L708553;
case 7374174u:goto L70855e;
case 7374185u:goto L708569;
case 7374195u:goto L708573;
case 7374203u:goto L70857b;
case 7374215u:goto L708587;
case 7374227u:goto L708593;
default:goto out_flags;}
L708300:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7373568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(1140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7373580u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1136u+r4),r0,7373587u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7373594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7373595u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7373596u);r4=p;}
r7=LD(u32,4,(8u+r5),7373597u);
r0=1u;
r1=r7;
ST(u32,4,(64u+r4),1u,7373607u);
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7373620u,7373615u);r4=p;pc=t;goto out;}
L708334:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708348;
L70833a:steps+=5;
r0=LD(u32,4,(7980676u),7373626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7373631u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7373632u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7373634u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7373640u,7373635u);r4=p;pc=t;goto out;}
L708348:steps+=3;
r0=1u;
r1=r7;
{u32 t=7272224u,p=r4-4;ST(u32,4,p,7373652u,7373647u);r4=p;pc=t;goto out;}
L708354:steps+=8;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(92u+r4);
ST(u32,4,(76u+r4),r0,7373660u);
ST(u32,4,(88u+r4),r7,7373664u);
ST(u32,4,(80u+r4),r1,7373668u);
ST(u32,4,(84u+r4),0u,7373672u);
if(cf)goto L7083a6;
L708372:steps+=2;
r6=(80u+r4);
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7373691u,7373686u);r4=p;pc=t;goto out;}
L70837b:steps+=3;
r0=LD(u32,4,(84u+r4),7373691u);
r1=LD(u32,4,(88u+r4),7373695u);
{u32 t=7275648u,p=r4-4;ST(u32,4,p,7373704u,7373699u);r4=p;pc=t;goto out;}
L708388:steps+=7;
r1=LD(u32,4,(1148u+r4),7373704u);
{u32 x=LD(u32,4,r4,7373711u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7373712u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7373713u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7373726u,7373721u);r4=p;pc=t;goto out;}
L70839e:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7373728u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7373729u);r4+=4;goto out;}
L7083a2:steps+=1;
r1=LD(u32,4,(80u+r4),7373730u);
L7083a6:steps+=2;
{u32 x=LD(u8,1,(0u+r3),7373734u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7083e3;
L7083ab:steps+=3;
r2=(604u+r4);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7083ce;
L7083b6:steps+=2;
r6=(80u+r4);
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7373759u,7373754u);r4=p;pc=t;goto out;}
L7083bf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7083ce;
L7083c3:steps+=3;
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7373765u);r4=p;}
{u32 t=7287952u,p=r4-4;ST(u32,4,p,7373771u,7373766u);r4=p;pc=t;goto out;}
L7083cb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7083ce:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7373774u)))<<0)&255u);
r2=LD(u32,4,(80u+r4),7373776u);
ST(u8,1,(0u+r2),((r1>>0)&255u),7373780u);
{u32 x=LD(u32,4,(80u+r4),7373782u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,7373782u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L7084f6;
L7083e3:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(0u+r3),7373798u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708423;
L7083eb:steps+=3;
r0=(604u+r4);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70840e;
L7083f6:steps+=2;
r6=(80u+r4);
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7373823u,7373818u);r4=p;pc=t;goto out;}
L7083ff:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70840e;
L708403:steps+=3;
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7373829u);r4=p;}
{u32 t=7287952u,p=r4-4;ST(u32,4,p,7373835u,7373830u);r4=p;pc=t;goto out;}
L70840b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70840e:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7373838u)))<<0)&255u);
r0=LD(u32,4,(80u+r4),7373840u);
ST(u8,1,(0u+r0),((r2>>0)&255u),7373844u);
{u32 x=LD(u32,4,(80u+r4),7373846u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,7373846u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L7084f6;
L708423:steps+=5;
r1=(r1&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r3),7373859u))))<<0)&65535u);
r2=((r1>>0)&65535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7373866u);r4=p;}
ST(u32,4,(72u+r4),0u,7373867u);
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7373880u,7373875u);r4=p;pc=t;goto out;}
L708438:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708449;
L70843f:steps+=2;
{u32 x=LD(u8,1,(1u+r3),7373887u),y=(36u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70857b;
L708449:steps+=9;
r6=LD(u32,4,(64u+r4),7373897u);
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7373905u);r4=p;}
r1=(616u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7373913u);r4=p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7373917u);r4=p;}
ST(u32,4,(76u+r4),r6,7373918u);
{u32 t=7373296u,p=r4-4;ST(u32,4,p,7373927u,7373922u);r4=p;pc=t;goto out;}
L708467:steps+=7;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7373927u));
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(69u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(51u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,7373942u);
if(!(cf|zf))goto L708587;
L708480:steps+=2;
r2=LD(u8,1,(7374252u+r1),7373952u);
{pc=LD(u32,4,(7374228u+(r2<<2)),7373959u);if(steps>=X->end)goto out_flags;goto dispatch;}
L70848e:steps+=2;
r3=r7;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,7373973u,7373968u);r4=p;pc=t;goto out;}
L708495:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7373973u);r4=p;}
r0=(616u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7373981u);r4=p;}
r1=(640u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7373989u);r4=p;}
goto L7084c0;
L7084a8:steps+=2;
r3=r7;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,7373999u,7373994u);r4=p;pc=t;goto out;}
L7084af:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7373999u);r4=p;}
r2=(616u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7374007u);r4=p;}
r0=(640u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7374015u);r4=p;}
L7084c0:steps+=1;
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7374021u,7374016u);r4=p;pc=t;goto out;}
L7084c5:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7084c8:steps+=2;
r0=(632u+r4);
r2=(1u+r0);
L7084d2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7374034u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7374034u;goto out_flags;}goto L7084d2;}
L7084db:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7374045u);r4=p;}
r1=(636u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7374053u);r4=p;}
r6=(88u+r4);
{u32 t=7288336u,p=r4-4;ST(u32,4,p,7374063u,7374058u);r4=p;pc=t;goto out;}
L7084ef:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7084f2:steps+=1;
r3=LD(u32,4,(60u+r4),7374066u);
L7084f6:steps+=2;
{u32 x=r3,y=(LD(u32,4,(76u+r4),7374070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7373730u;goto out_flags;}goto L7083a2;}
L708500:steps+=1;
{if(steps>=X->end){pc=7373682u;goto out_flags;}goto L708372;}
L708505:steps+=1;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,7374090u,7374085u);r4=p;pc=t;goto out;}
L70850a:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(620u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7374100u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7374100u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7374103u);r4=p;}
r2=(644u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7374111u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7374117u,7374112u);r4=p;pc=t;goto out;}
L708525:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7374024u;goto out_flags;}goto L7084c8;}
L70852a:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7374122u);r4=p;}
r0=r6;
r1=(84u+r4);
{u32 t=7372912u,p=r4-4;ST(u32,4,p,7374134u,7374129u);r4=p;pc=t;goto out;}
L708536:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7374066u;goto out_flags;}goto L7084f2;}
L70853b:steps+=3;
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7374143u);r4=p;}
{u32 t=7285648u,p=r4-4;ST(u32,4,p,7374149u,7374144u);r4=p;pc=t;goto out;}
L708545:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),7374152u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7373999u;goto out_flags;}goto L7084af;}
L708553:steps+=2;
{u32 x=LD(u32,4,(72u+r4),7374163u),y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7373999u;goto out_flags;}goto L7084af;}
L70855e:steps+=3;
r0=LD(u32,4,(64u+r4),7374174u);
r6=r7;
{u32 t=7271088u,p=r4-4;ST(u32,4,p,7374185u,7374180u);r4=p;pc=t;goto out;}
L708569:steps+=3;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7374189u);r4=p;}
{u32 t=7288560u,p=r4-4;ST(u32,4,p,7374195u,7374190u);r4=p;pc=t;goto out;}
L708573:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7374066u;goto out_flags;}goto L7084f2;}
L70857b:steps+=3;
{u32 x=8165096u,p=r4-4;ST(u32,4,p,x,7374203u);r4=p;}
r0=r7;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7374215u,7374210u);r4=p;pc=t;goto out;}
L708587:steps+=3;
{u32 x=8165132u,p=r4-4;ST(u32,4,p,x,7374215u);r4=p;}
r0=r7;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7374227u,7374222u);r4=p;pc=t;goto out;}
L708593:steps+=26;

{u32 x=r0,y=(2818601093u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7374233u),y=(((r2>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7374236u;if(X->exec(X->cpu,78,34359738411ull,96801860692480ull,0ull)){X->fault=3;*X->steps=steps;return 7374236u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(0u+r3),7374243u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,7374243u);}
{u32 x=LD(u32,4,(0u+r0),7374245u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,(83886192u+r5),7374248u),y=r0;r0=x;ST(u32,4,(83886192u+r5),y,7374248u);}
{u32 x=LD(u8,1,(84215045u),7374254u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(84215045u),z,7374254u);}
{u32 x=r0,y=(84215045u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(84215045u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(84215041u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(84215045u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(131589u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7374285u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7374285u);}
{u32 x=r0,y=(84215042u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(50659589u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(83952900u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(216826625u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7374307u);r4=p;}
r3=LD(u32,4,(20u+r4),7374308u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7374312u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7374313u);r4=p;}
r6=LD(u32,4,(12u+r3),7374314u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7374317u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7374320u);r4=p;}
if(!cf){pc=7374391u;goto out_flags;}
{pc=7374323u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7085e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7374304u:goto L7085e0;
case 7374323u:goto L7085f3;
case 7374327u:goto L7085f7;
case 7374332u:goto L7085fc;
case 7374344u:goto L708608;
case 7374351u:goto L70860f;
case 7374355u:goto L708613;
case 7374363u:goto L70861b;
case 7374365u:goto L70861d;
case 7374376u:goto L708628;
case 7374381u:goto L70862d;
case 7374387u:goto L708633;
case 7374391u:goto L708637;
case 7374406u:goto L708646;
case 7374414u:goto L70864e;
case 7374418u:goto L708652;
case 7374426u:goto L70865a;
case 7374431u:goto L70865f;
case 7374445u:goto L70866d;
case 7374452u:goto L708674;
case 7374456u:goto L708678;
case 7374464u:goto L708680;
case 7374466u:goto L708682;
case 7374472u:goto L708688;
case 7374480u:goto L708690;
case 7374494u:goto L70869e;
case 7374508u:goto L7086ac;
case 7374513u:goto L7086b1;
case 7374519u:goto L7086b7;
case 7374524u:goto L7086bc;
case 7374527u:goto L7086bf;
case 7374534u:goto L7086c6;
case 7374538u:goto L7086ca;
case 7374546u:goto L7086d2;
case 7374551u:goto L7086d7;
case 7374562u:goto L7086e2;
case 7374573u:goto L7086ed;
case 7374580u:goto L7086f4;
case 7374592u:goto L708700;
case 7374604u:goto L70870c;
case 7374618u:goto L70871a;
case 7374624u:goto L708720;
case 7374646u:goto L708736;
case 7374660u:goto L708744;
case 7374677u:goto L708755;
case 7374694u:goto L708766;
case 7374711u:goto L708777;
case 7374728u:goto L708788;
case 7374745u:goto L708799;
case 7374762u:goto L7087aa;
case 7374779u:goto L7087bb;
case 7374793u:goto L7087c9;
case 7374807u:goto L7087d7;
case 7374821u:goto L7087e5;
case 7374835u:goto L7087f3;
case 7374849u:goto L708801;
case 7374853u:goto L708805;
case 7374880u:goto L708820;
case 7374890u:goto L70882a;
case 7374897u:goto L708831;
case 7374909u:goto L70883d;
case 7374915u:goto L708843;
case 7374928u:goto L708850;
case 7374943u:goto L70885f;
case 7374950u:goto L708866;
case 7374954u:goto L70886a;
case 7374972u:goto L70887c;
case 7374986u:goto L70888a;
case 7374991u:goto L70888f;
case 7374993u:goto L708891;
case 7375009u:goto L7088a1;
case 7375015u:goto L7088a7;
case 7375028u:goto L7088b4;
case 7375033u:goto L7088b9;
case 7375040u:goto L7088c0;
case 7375045u:goto L7088c5;
case 7375052u:goto L7088cc;
case 7375060u:goto L7088d4;
case 7375067u:goto L7088db;
case 7375075u:goto L7088e3;
case 7375082u:goto L7088ea;
case 7375090u:goto L7088f2;
case 7375097u:goto L7088f9;
case 7375110u:goto L708906;
default:goto out_flags;}
L7085e0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7374307u);r4=p;}
r3=LD(u32,4,(20u+r4),7374308u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7374312u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7374313u);r4=p;}
r6=LD(u32,4,(12u+r3),7374314u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7374317u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7374320u);r4=p;}
if(!cf)goto L708637;
L7085f3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708637;
L7085f7:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7374327u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708608;
L7085fc:steps+=4;
r5=LD(u32,4,(8u+r6),7374332u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r5,7374338u);
goto L708633;
L708608:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7374351u,7374346u);r4=p;pc=t;goto out;}
L70860f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70861b;
L708613:steps+=3;
r6=LD(u32,4,(8u+r6),7374355u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70861d;
L70861b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70861d:steps+=4;
r0=LD(u32,4,(16u+r3),7374365u);
r1=LD(u32,4,(60u+r0),7374368u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7374371u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70862d;
L708628:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7374381u,7374376u);r4=p;pc=t;goto out;}
L70862d:steps+=2;
ST(u32,4,(20u+r4),r6,7374381u);
r5=r6;
L708633:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708646;
L708637:steps+=5;
r2=LD(u32,4,(7980676u),7374391u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7374397u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7374398u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7374400u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7374406u,7374401u);r4=p;pc=t;goto out;}
L708646:steps+=3;
r6=LD(u32,4,(12u+r3),7374406u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7374409u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L708652;
L70864e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70865a;
L708652:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,7374420u);
goto L708688;
L70865a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7374426u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70866d;
L70865f:steps+=5;
r0=LD(u32,4,(8u+r6),7374431u);
r1=LD(u32,4,(12u+r0),7374434u);
ST(u32,4,(16u+r4),r1,7374437u);
r6=r1;
goto L708688;
L70866d:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7374452u,7374447u);r4=p;pc=t;goto out;}
L708674:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708680;
L708678:steps+=3;
r2=LD(u32,4,(8u+r6),7374456u);
r0=LD(u32,4,(12u+r2),7374459u);
goto L708682;
L708680:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L708682:steps+=2;
ST(u32,4,(16u+r4),r0,7374466u);
r6=r0;
L708688:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7086ca;
L708690:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r5<<0)),7374480u)))<<0)&255u);
r1=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r1,y=(4294967289u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(86u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7086b1;
L70869e:steps+=2;
r1=LD(u8,1,(7375140u+r1),7374494u);
{pc=LD(u32,4,(7375132u+(r1<<2)),7374501u);if(steps>=X->end)goto out_flags;goto dispatch;}
L7086ac:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L7086bf;
L7086b1:steps+=3;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7086bc;
L7086b7:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L7086bf;
L7086bc:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L7086bf:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7374480u;goto out_flags;}goto L708690;}
L7086c6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7086d2;
L7086ca:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,7374540u);
goto L70870c;
L7086d2:steps+=2;
{u32 x=r7,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7086e2;
L7086d7:steps+=3;
{u32 x=8168000u,p=r4-4;ST(u32,4,p,x,7374551u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7374556u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7374562u,7374557u);r4=p;pc=t;goto out;}
L7086e2:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7374562u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7374564u);r4=p;}
r0=r7;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7374573u,7374568u);r4=p;pc=t;goto out;}
L7086ed:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708700;
L7086f4:steps+=3;
r2=4u;
r1=r3;
{pc=7378624u;goto out_flags;}
L708700:steps+=4;
r1=LD(u32,4,(16u+r3),7374592u);
{u32 x=LD(u32,4,(60u+r1),7374595u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,7374595u);}
ST(u32,4,(24u+r4),r0,7374598u);
r3=r0;
L70870c:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(16u+r4),7374606u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(((sf^of)|zf))goto L708850;
L70871a:steps+=1;
r3=(0u+r3);
L708720:steps+=6;
r2=LD(u32,4,(20u+r4),7374624u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r5<<0)),7374628u)))<<0)&255u);
r1=(u32)(i32)(i8)(((r0>>0)&255u));
r2=(4294967289u+r1);
{u32 x=r2,y=(86u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L708801;
L708736:steps+=2;
r2=LD(u8,1,(7375280u+r2),7374646u);
{pc=LD(u32,4,(7375228u+(r2<<2)),7374653u);if(steps>=X->end)goto out_flags;goto dispatch;}
L708744:steps+=5;
ST(u8,1,(0u+r6),92u,7374660u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),97u,7374666u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708843;
L708755:steps+=5;
ST(u8,1,(0u+r6),92u,7374677u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),98u,7374683u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708843;
L708766:steps+=5;
ST(u8,1,(0u+r6),92u,7374694u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),102u,7374700u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708843;
L708777:steps+=5;
ST(u8,1,(0u+r6),92u,7374711u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),110u,7374717u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708843;
L708788:steps+=5;
ST(u8,1,(0u+r6),92u,7374728u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),114u,7374734u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708843;
L708799:steps+=5;
ST(u8,1,(0u+r6),92u,7374745u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),116u,7374751u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708843;
L7087aa:steps+=5;
ST(u8,1,(0u+r6),92u,7374762u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),118u,7374768u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708843;
L7087bb:steps+=5;
ST(u8,1,(0u+r6),92u,7374779u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),92u,7374785u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708843;
L7087c9:steps+=5;
ST(u8,1,(0u+r6),92u,7374793u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),34u,7374799u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708843;
L7087d7:steps+=5;
ST(u8,1,(0u+r6),92u,7374807u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),39u,7374813u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708843;
L7087e5:steps+=5;
ST(u8,1,(0u+r6),92u,7374821u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),91u,7374827u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708843;
L7087f3:steps+=5;
ST(u8,1,(0u+r6),92u,7374835u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),93u,7374841u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708843;
L708801:steps+=2;
{u32 x=((r0>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L708820;
L708805:steps+=10;
ST(u8,1,(0u+r6),92u,7374853u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),48u,7374859u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),48u,7374865u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7374873u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708843;
L708820:steps+=4;
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L708831;
L70882a:steps+=3;
ST(u8,1,(0u+r6),((r0>>0)&255u),7374890u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708843;
L708831:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7374897u);r4=p;}
{u32 x=8165160u,p=r4-4;ST(u32,4,p,x,7374898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7374903u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7374909u,7374904u);r4=p;pc=t;goto out;}
L70883d:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L708843:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(16u+r4),7374918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7374624u;goto out_flags;}goto L708720;}
L708850:steps+=5;
r5=LD(u32,4,(32u+r4),7374928u);
r0=LD(u32,4,(16u+r5),7374932u);
r1=LD(u32,4,(60u+r0),7374935u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7374938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70886a;
L70885f:steps+=2;
r3=r5;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7374950u,7374945u);r4=p;pc=t;goto out;}
L708866:steps+=1;
r3=LD(u32,4,(24u+r4),7374950u);
L70886a:steps+=6;
r6=LD(u32,4,(8u+r5),7374954u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7374957u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7374958u);r4=p;}
r0=r7;
ST(u32,4,(0u+r6),5u,7374961u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7374972u,7374967u);r4=p;pc=t;goto out;}
L70887c:steps+=5;
ST(u32,4,(8u+r6),r0,7374972u);
{u32 x=LD(u32,4,(8u+r5),7374975u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7374975u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7088a7;
L70888a:steps+=2;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7088b4;
L70888f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L708891:steps+=4;
r6=(0u+r0+(r0<<2));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7374996u);r4=p;}
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7375009u,7375004u);r4=p;pc=t;goto out;}
L7088a1:steps+=2;
r0=LD(u32,4,(16u+r5),7375009u);
{u32 x=LD(u32,4,(60u+r0),7375012u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7375012u);}
L7088a7:steps+=7;
{u32 x=LD(u32,4,r4,7375015u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7375016u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7375017u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7375023u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7375027u);r4+=4;goto out;}
L7088b4:steps+=2;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7088c0;
L7088b9:steps+=2;
r0=1u;
{if(steps>=X->end){pc=7374993u;goto out_flags;}goto L708891;}
L7088c0:steps+=2;
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7088cc;
L7088c5:steps+=2;
r0=2u;
{if(steps>=X->end){pc=7374993u;goto out_flags;}goto L708891;}
L7088cc:steps+=2;
{u32 x=r7,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7088db;
L7088d4:steps+=2;
r0=3u;
{if(steps>=X->end){pc=7374993u;goto out_flags;}goto L708891;}
L7088db:steps+=2;
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7088ea;
L7088e3:steps+=2;
r0=4u;
{if(steps>=X->end){pc=7374993u;goto out_flags;}goto L708891;}
L7088ea:steps+=2;
{u32 x=r7,y=(384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7088f9;
L7088f2:steps+=2;
r0=5u;
{if(steps>=X->end){pc=7374993u;goto out_flags;}goto L708891;}
L7088f9:steps+=3;
{u32 x=LD(u32,4,(8547876u),7375097u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7375097u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7375104u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7375110u,7375105u);r4=p;pc=t;goto out;}
L708906:steps+=10;
r0=LD(u32,4,(16u+r5),7375110u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r0),7375116u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7375116u);}
{u32 x=LD(u32,4,r4,7375119u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7375120u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7375121u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7375127u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7375131u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f708a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7375376u:goto L708a10;
case 7375391u:goto L708a1f;
case 7375395u:goto L708a23;
case 7375400u:goto L708a28;
case 7375412u:goto L708a34;
case 7375419u:goto L708a3b;
case 7375423u:goto L708a3f;
case 7375431u:goto L708a47;
case 7375433u:goto L708a49;
case 7375444u:goto L708a54;
case 7375449u:goto L708a59;
case 7375455u:goto L708a5f;
case 7375459u:goto L708a63;
case 7375474u:goto L708a72;
case 7375482u:goto L708a7a;
case 7375486u:goto L708a7e;
case 7375490u:goto L708a82;
case 7375495u:goto L708a87;
case 7375503u:goto L708a8f;
case 7375510u:goto L708a96;
case 7375514u:goto L708a9a;
case 7375522u:goto L708aa2;
case 7375524u:goto L708aa4;
case 7375530u:goto L708aaa;
case 7375539u:goto L708ab3;
case 7375546u:goto L708aba;
case 7375550u:goto L708abe;
case 7375554u:goto L708ac2;
case 7375559u:goto L708ac7;
case 7375562u:goto L708aca;
case 7375569u:goto L708ad1;
case 7375573u:goto L708ad5;
case 7375577u:goto L708ad9;
case 7375582u:goto L708ade;
case 7375593u:goto L708ae9;
case 7375604u:goto L708af4;
case 7375611u:goto L708afb;
case 7375623u:goto L708b07;
case 7375631u:goto L708b0f;
case 7375639u:goto L708b17;
case 7375648u:goto L708b20;
case 7375660u:goto L708b2c;
case 7375665u:goto L708b31;
case 7375670u:goto L708b36;
case 7375674u:goto L708b3a;
case 7375685u:goto L708b45;
case 7375696u:goto L708b50;
case 7375705u:goto L708b59;
case 7375715u:goto L708b63;
case 7375726u:goto L708b6e;
case 7375731u:goto L708b73;
case 7375749u:goto L708b85;
case 7375763u:goto L708b93;
case 7375768u:goto L708b98;
case 7375770u:goto L708b9a;
case 7375786u:goto L708baa;
case 7375792u:goto L708bb0;
case 7375802u:goto L708bba;
case 7375807u:goto L708bbf;
case 7375814u:goto L708bc6;
case 7375819u:goto L708bcb;
case 7375826u:goto L708bd2;
case 7375834u:goto L708bda;
case 7375841u:goto L708be1;
case 7375849u:goto L708be9;
case 7375856u:goto L708bf0;
case 7375864u:goto L708bf8;
case 7375871u:goto L708bff;
case 7375884u:goto L708c0c;
default:goto out_flags;}
L708a10:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7375376u);r4=p;}
r3=LD(u32,4,(8u+r4),7375377u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7375381u);r4=p;}
r6=LD(u32,4,(12u+r3),7375382u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7375385u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7375388u);r4=p;}
if(!cf)goto L708a63;
L708a1f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708a63;
L708a23:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7375395u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708a34;
L708a28:steps+=4;
r2=LD(u32,4,(8u+r6),7375400u);
{u32 x=r2,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,7375406u);
goto L708a5f;
L708a34:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7375419u,7375414u);r4=p;pc=t;goto out;}
L708a3b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708a47;
L708a3f:steps+=3;
r6=LD(u32,4,(8u+r6),7375423u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708a49;
L708a47:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L708a49:steps+=4;
r0=LD(u32,4,(16u+r3),7375433u);
r1=LD(u32,4,(60u+r0),7375436u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7375439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L708a59;
L708a54:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7375449u,7375444u);r4=p;pc=t;goto out;}
L708a59:steps+=2;
ST(u32,4,(16u+r4),r6,7375449u);
r2=r6;
L708a5f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708a72;
L708a63:steps+=5;
r2=LD(u32,4,(7980676u),7375459u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7375465u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7375466u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7375468u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7375474u,7375469u);r4=p;pc=t;goto out;}
L708a72:steps+=3;
r6=LD(u32,4,(12u+r3),7375474u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7375477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L708a7e;
L708a7a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708a82;
L708a7e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708aaa;
L708a82:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7375490u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708a8f;
L708a87:steps+=3;
r0=LD(u32,4,(8u+r6),7375495u);
r6=LD(u32,4,(12u+r0),7375498u);
goto L708aaa;
L708a8f:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7375510u,7375505u);r4=p;pc=t;goto out;}
L708a96:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708aa2;
L708a9a:steps+=3;
r1=LD(u32,4,(8u+r6),7375514u);
r0=LD(u32,4,(12u+r1),7375517u);
goto L708aa4;
L708aa2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L708aa4:steps+=2;
r2=LD(u32,4,(16u+r4),7375524u);
r6=r0;
L708aaa:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7375530u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L708ad5;
L708ab3:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r1<<0)),7375539u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708ac7;
L708aba:steps+=2;
{u32 x=((r0>>0)&255u),y=(39u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708ac7;
L708abe:steps+=2;
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708ac7;
L708ac2:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L708aca;
L708ac7:steps+=1;
{u32 x=r5,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L708aca:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7375539u;goto out_flags;}goto L708ab3;}
L708ad1:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708ad9;
L708ad5:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L708b0f;
L708ad9:steps+=2;
{u32 x=r5,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L708ae9;
L708ade:steps+=3;
{u32 x=8168000u,p=r4-4;ST(u32,4,p,x,7375582u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7375587u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7375593u,7375588u);r4=p;pc=t;goto out;}
L708ae9:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7375593u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7375595u);r4=p;}
r0=r5;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7375604u,7375599u);r4=p;pc=t;goto out;}
L708af4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708b07;
L708afb:steps+=3;
r2=4u;
r1=r3;
{pc=7378624u;goto out_flags;}
L708b07:steps+=3;
r1=LD(u32,4,(16u+r3),7375623u);
{u32 x=LD(u32,4,(60u+r1),7375626u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,7375626u);}
r7=r0;
L708b0f:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(((sf^of)|zf))goto L708b63;
L708b17:steps+=1;
goto L708b20;
L708b20:steps+=4;
r1=LD(u32,4,(20u+r4),7375648u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r2<<0)),7375652u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708b50;
L708b2c:steps+=2;
{u32 x=((r1>>0)&255u),y=(39u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708b45;
L708b31:steps+=2;
{u32 x=((r1>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708b3a;
L708b36:steps+=2;
ST(u8,1,(0u+r0),((r1>>0)&255u),7375670u);
goto L708b59;
L708b3a:steps+=4;
ST(u8,1,(0u+r0),92u,7375674u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),92u,7375680u);
goto L708b59;
L708b45:steps+=4;
ST(u8,1,(0u+r0),92u,7375685u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),39u,7375691u);
goto L708b59;
L708b50:steps+=3;
ST(u8,1,(0u+r0),92u,7375696u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),34u,7375702u);
L708b59:steps+=4;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7375648u;goto out_flags;}goto L708b20;}
L708b63:steps+=4;
r0=LD(u32,4,(16u+r3),7375715u);
r2=LD(u32,4,(60u+r0),7375718u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7375721u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L708b73;
L708b6e:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7375731u,7375726u);r4=p;pc=t;goto out;}
L708b73:steps+=6;
r6=LD(u32,4,(8u+r3),7375731u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7375734u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7375735u);r4=p;}
r0=r5;
ST(u32,4,(0u+r6),5u,7375738u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7375749u,7375744u);r4=p;pc=t;goto out;}
L708b85:steps+=5;
ST(u32,4,(8u+r6),r0,7375749u);
{u32 x=LD(u32,4,(8u+r3),7375752u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7375752u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708bb0;
L708b93:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L708bba;
L708b98:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L708b9a:steps+=4;
r6=(0u+r0+(r0<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7375773u);r4=p;}
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7375786u,7375781u);r4=p;pc=t;goto out;}
L708baa:steps+=2;
r0=LD(u32,4,(16u+r3),7375786u);
{u32 x=LD(u32,4,(60u+r0),7375789u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7375789u);}
L708bb0:steps+=6;
{u32 x=LD(u32,4,r4,7375792u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7375793u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7375794u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7375800u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7375801u);r4+=4;goto out;}
L708bba:steps+=2;
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L708bc6;
L708bbf:steps+=2;
r0=1u;
{if(steps>=X->end){pc=7375770u;goto out_flags;}goto L708b9a;}
L708bc6:steps+=2;
{u32 x=r5,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L708bd2;
L708bcb:steps+=2;
r0=2u;
{if(steps>=X->end){pc=7375770u;goto out_flags;}goto L708b9a;}
L708bd2:steps+=2;
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L708be1;
L708bda:steps+=2;
r0=3u;
{if(steps>=X->end){pc=7375770u;goto out_flags;}goto L708b9a;}
L708be1:steps+=2;
{u32 x=r5,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L708bf0;
L708be9:steps+=2;
r0=4u;
{if(steps>=X->end){pc=7375770u;goto out_flags;}goto L708b9a;}
L708bf0:steps+=2;
{u32 x=r5,y=(384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L708bff;
L708bf8:steps+=2;
r0=5u;
{if(steps>=X->end){pc=7375770u;goto out_flags;}goto L708b9a;}
L708bff:steps+=3;
{u32 x=LD(u32,4,(8547876u),7375871u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7375871u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7375878u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7375884u,7375879u);r4=p;pc=t;goto out;}
L708c0c:steps+=9;
r0=LD(u32,4,(16u+r3),7375884u);
{u32 x=LD(u32,4,(60u+r0),7375887u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7375887u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7375893u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7375894u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7375895u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7375901u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7375902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f708c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7375904u:goto L708c20;
case 7375912u:goto L708c28;
case 7375920u:goto L708c30;
case 7375929u:goto L708c39;
case 7375936u:goto L708c40;
case 7375944u:goto L708c48;
default:goto out_flags;}
L708c20:steps+=4;
{u32 x=LD(u8,1,(0u+r7),7375904u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7375907u);r4=p;}
r6=r7;
if(zf)goto L708c48;
L708c28:steps+=1;
goto L708c30;
L708c30:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),7375920u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7375923u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7375929u,7375924u);r4=p;pc=t;goto out;}
L708c39:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708c48;
L708c40:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r6),7375939u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7375920u;goto out_flags;}goto L708c30;}
L708c48:steps+=4;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7375948u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7375949u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f708c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7375952u:goto L708c50;
case 7375957u:goto L708c55;
case 7375966u:goto L708c5e;
case 7375979u:goto L708c6b;
case 7375984u:goto L708c70;
case 7375995u:goto L708c7b;
case 7376002u:goto L708c82;
case 7376012u:goto L708c8c;
default:goto out_flags;}
L708c50:steps+=2;
r0=r3;
r2=(1u+r0);
L708c55:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7375957u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7375957u;goto out_flags;}goto L708c55;}
L708c5e:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7375966u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7375969u);r4=p;}
r6=r0;
r7=0u;
if(zf)goto L708c8c;
L708c6b:steps+=1;
goto L708c70;
L708c70:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967295u+r3+(r6<<0)),7375984u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7375989u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7375995u,7375990u);r4=p;pc=t;goto out;}
L708c7b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708c8c;
L708c82:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7375984u;goto out_flags;}goto L708c70;}
L708c8c:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,7376014u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7376015u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7376016u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f708ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7376032u:goto L708ca0;
case 7376051u:goto L708cb3;
case 7376055u:goto L708cb7;
case 7376060u:goto L708cbc;
case 7376068u:goto L708cc4;
case 7376075u:goto L708ccb;
case 7376079u:goto L708ccf;
case 7376087u:goto L708cd7;
case 7376089u:goto L708cd9;
case 7376100u:goto L708ce4;
case 7376107u:goto L708ceb;
case 7376109u:goto L708ced;
case 7376113u:goto L708cf1;
case 7376128u:goto L708d00;
case 7376133u:goto L708d05;
case 7376147u:goto L708d13;
case 7376160u:goto L708d20;
case 7376169u:goto L708d29;
case 7376186u:goto L708d3a;
case 7376193u:goto L708d41;
case 7376223u:goto L708d5f;
default:goto out_flags;}
L708ca0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7376035u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7376036u);r4=p;}
r5=LD(u32,4,(20u+r4),7376037u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7376041u);r4=p;}
r6=LD(u32,4,(12u+r5),7376042u);
{u32 x=r6,y=(LD(u32,4,(8u+r5),7376045u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7376048u);r4=p;}
if(!cf)goto L708cf1;
L708cb3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708cf1;
L708cb7:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7376055u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708cc4;
L708cbc:steps+=3;
r7=LD(u32,4,(8u+r6),7376060u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L708ced;
L708cc4:steps+=2;
r7=r5;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7376075u,7376070u);r4=p;pc=t;goto out;}
L708ccb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708cd7;
L708ccf:steps+=3;
r6=LD(u32,4,(8u+r6),7376079u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708cd9;
L708cd7:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L708cd9:steps+=4;
r0=LD(u32,4,(16u+r5),7376089u);
r1=LD(u32,4,(60u+r0),7376092u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7376095u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L708ceb;
L708ce4:steps+=2;
r3=r5;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7376107u,7376102u);r4=p;pc=t;goto out;}
L708ceb:steps+=1;
r7=r6;
L708ced:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708d00;
L708cf1:steps+=5;
r2=LD(u32,4,(7980676u),7376113u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7376119u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7376120u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7376122u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7376128u,7376123u);r4=p;pc=t;goto out;}
L708d00:steps+=1;
{u32 t=7375904u,p=r4-4;ST(u32,4,p,7376133u,7376128u);r4=p;pc=t;goto out;}
L708d05:steps+=4;
r6=r0;
r3=(0u+r7+(r6<<0));
ST(u32,4,(20u+r4),r3,7376138u);
{u32 t=7375952u,p=r4-4;ST(u32,4,p,7376147u,7376142u);r4=p;pc=t;goto out;}
L708d13:steps+=4;
ST(u32,4,(16u+r4),r0,7376147u);
r0=r7;
r2=(1u+r0);
r4=(0u+r4);
L708d20:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7376160u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7376160u;goto out_flags;}goto L708d20;}
L708d29:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,7376171u);
r0=LD(u32,4,(16u+r5),7376175u);
r1=LD(u32,4,(60u+r0),7376178u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7376181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L708d41;
L708d3a:steps+=2;
r3=r5;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7376193u,7376188u);r4=p;pc=t;goto out;}
L708d41:steps+=9;
r0=LD(u32,4,(28u+r4),7376193u);
r2=LD(u32,4,(20u+r4),7376197u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),7376201u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(8u+r5),7376205u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7376208u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7376211u);r4=p;}
ST(u32,4,(0u+r7),5u,7376212u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7376223u,7376218u);r4=p;pc=t;goto out;}
L708d5f:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,7376226u);
{u32 x=LD(u32,4,(8u+r5),7376229u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7376229u);}
{u32 x=LD(u32,4,r4,7376233u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7376234u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7376235u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7376241u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7376245u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f708d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7376256u:goto L708d80;
case 7376271u:goto L708d8f;
case 7376275u:goto L708d93;
case 7376280u:goto L708d98;
case 7376288u:goto L708da0;
case 7376295u:goto L708da7;
case 7376299u:goto L708dab;
case 7376307u:goto L708db3;
case 7376309u:goto L708db5;
case 7376320u:goto L708dc0;
case 7376325u:goto L708dc5;
case 7376327u:goto L708dc7;
case 7376331u:goto L708dcb;
case 7376346u:goto L708dda;
case 7376351u:goto L708ddf;
case 7376360u:goto L708de8;
case 7376369u:goto L708df1;
case 7376385u:goto L708e01;
case 7376390u:goto L708e06;
case 7376416u:goto L708e20;
default:goto out_flags;}
L708d80:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7376256u);r4=p;}
r3=LD(u32,4,(8u+r4),7376257u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7376261u);r4=p;}
r6=LD(u32,4,(12u+r3),7376262u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7376265u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7376268u);r4=p;}
if(!cf)goto L708dcb;
L708d8f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708dcb;
L708d93:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7376275u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708da0;
L708d98:steps+=3;
r7=LD(u32,4,(8u+r6),7376280u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L708dc7;
L708da0:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7376295u,7376290u);r4=p;pc=t;goto out;}
L708da7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708db3;
L708dab:steps+=3;
r6=LD(u32,4,(8u+r6),7376299u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708db5;
L708db3:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L708db5:steps+=4;
r0=LD(u32,4,(16u+r3),7376309u);
r1=LD(u32,4,(60u+r0),7376312u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7376315u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L708dc5;
L708dc0:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7376325u,7376320u);r4=p;pc=t;goto out;}
L708dc5:steps+=1;
r7=r6;
L708dc7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708dda;
L708dcb:steps+=5;
r2=LD(u32,4,(7980676u),7376331u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7376337u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7376338u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7376340u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7376346u,7376341u);r4=p;pc=t;goto out;}
L708dda:steps+=1;
{u32 t=7375904u,p=r4-4;ST(u32,4,p,7376351u,7376346u);r4=p;pc=t;goto out;}
L708ddf:steps+=3;
ST(u32,4,(16u+r4),r0,7376351u);
r0=r7;
r2=(1u+r0);
L708de8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7376360u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7376360u;goto out_flags;}goto L708de8;}
L708df1:steps+=7;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7376371u);r4=p;}
r5=r0;
r0=LD(u32,4,(16u+r3),7376374u);
r1=LD(u32,4,(60u+r0),7376377u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7376380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L708e06;
L708e01:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7376390u,7376385u);r4=p;pc=t;goto out;}
L708e06:steps+=9;
r1=LD(u32,4,(20u+r4),7376390u);
r6=LD(u32,4,(8u+r3),7376394u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7376401u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7376404u);r4=p;}
ST(u32,4,(0u+r6),5u,7376405u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7376416u,7376411u);r4=p;pc=t;goto out;}
L708e20:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7376419u);r4+=4;r5=x;}
ST(u32,4,(8u+r6),r0,7376420u);
{u32 x=LD(u32,4,(8u+r3),7376423u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7376423u);}
{u32 x=LD(u32,4,r4,7376427u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7376428u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7376434u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7376435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f708e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7376448u:goto L708e40;
case 7376465u:goto L708e51;
case 7376469u:goto L708e55;
case 7376474u:goto L708e5a;
case 7376482u:goto L708e62;
case 7376487u:goto L708e67;
case 7376491u:goto L708e6b;
case 7376499u:goto L708e73;
case 7376501u:goto L708e75;
case 7376512u:goto L708e80;
case 7376519u:goto L708e87;
case 7376521u:goto L708e89;
case 7376525u:goto L708e8d;
case 7376540u:goto L708e9c;
case 7376547u:goto L708ea3;
case 7376560u:goto L708eb0;
case 7376569u:goto L708eb9;
case 7376586u:goto L708eca;
case 7376593u:goto L708ed1;
case 7376617u:goto L708ee9;
default:goto out_flags;}
L708e40:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7376448u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7376449u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7376450u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7376451u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7376452u);r4=p;}
r7=LD(u32,4,(24u+r4),7376453u);
r6=LD(u32,4,(12u+r7),7376457u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7376460u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L708e8d;
L708e51:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708e8d;
L708e55:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7376469u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708e62;
L708e5a:steps+=3;
r5=LD(u32,4,(8u+r6),7376474u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L708e89;
L708e62:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7376487u,7376482u);r4=p;pc=t;goto out;}
L708e67:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708e73;
L708e6b:steps+=3;
r6=LD(u32,4,(8u+r6),7376491u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L708e75;
L708e73:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L708e75:steps+=4;
r0=LD(u32,4,(16u+r7),7376501u);
r1=LD(u32,4,(60u+r0),7376504u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7376507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L708e87;
L708e80:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7376519u,7376514u);r4=p;pc=t;goto out;}
L708e87:steps+=1;
r5=r6;
L708e89:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708e9c;
L708e8d:steps+=5;
r2=LD(u32,4,(7980676u),7376525u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7376531u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7376532u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7376534u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7376540u,7376535u);r4=p;pc=t;goto out;}
L708e9c:steps+=2;
r3=r5;
{u32 t=7375952u,p=r4-4;ST(u32,4,p,7376547u,7376542u);r4=p;pc=t;goto out;}
L708ea3:steps+=4;
ST(u32,4,(16u+r4),r0,7376547u);
r0=r5;
r2=(1u+r0);
r4=(0u+r4);
L708eb0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7376560u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7376560u;goto out_flags;}goto L708eb0;}
L708eb9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,7376571u);
r0=LD(u32,4,(16u+r7),7376575u);
r1=LD(u32,4,(60u+r0),7376578u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7376581u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L708ed1;
L708eca:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7376593u,7376588u);r4=p;pc=t;goto out;}
L708ed1:steps+=7;
r0=LD(u32,4,(24u+r4),7376593u);
r6=LD(u32,4,(8u+r7),7376597u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),7376600u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7376604u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7376605u);r4=p;}
ST(u32,4,(0u+r6),5u,7376606u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7376617u,7376612u);r4=p;pc=t;goto out;}
L708ee9:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,7376620u);
{u32 x=LD(u32,4,(8u+r7),7376623u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7376623u);}
{u32 x=LD(u32,4,r4,7376627u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7376628u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7376629u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7376635u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7376636u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7376637u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f708f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7376640u:goto L708f00;
case 7376661u:goto L708f15;
case 7376744u:goto L708f68;
case 7376759u:goto L708f77;
case 7376763u:goto L708f7b;
case 7376770u:goto L708f82;
default:goto out_flags;}
L708f00:steps+=5;
r1=LD(u32,4,(4u+r4),7376640u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7376644u);r4=p;}
{u32 x=7981328u,p=r4-4;ST(u32,4,p,x,7376646u);r4=p;}
r0=8137228u;
{u32 t=7286432u,p=r4-4;ST(u32,4,p,7376661u,7376656u);r4=p;pc=t;goto out;}
L708f15:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{pc=LD(u32,4,r4,7376669u);r4+=4;goto out;}
L708f68:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7376759u,7376754u);r4=p;pc=t;goto out;}
L708f77:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708f82;
L708f7b:steps+=2;
r0=LD(u32,4,(16u+r7),7376763u);
{u32 x=LD(u32,4,(60u+r0),7376766u),y=(4294967192u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7376766u);}
L708f82:steps+=2;
{u32 x=LD(u32,4,r4,7376770u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7376771u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f708f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7376784u:goto L708f90;
case 7376801u:goto L708fa1;
case 7376808u:goto L708fa8;
case 7376812u:goto L708fac;
case 7376824u:goto L708fb8;
case 7376828u:goto L708fbc;
case 7376832u:goto L708fc0;
case 7376842u:goto L708fca;
case 7376877u:goto L708fed;
case 7376884u:goto L708ff4;
case 7376888u:goto L708ff8;
case 7376900u:goto L709004;
case 7376904u:goto L709008;
case 7376908u:goto L70900c;
case 7376918u:goto L709016;
default:goto out_flags;}
L708f90:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7376784u);r4=p;}
r7=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7376787u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7376789u);r4=p;}
r0=720u;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7376801u,7376796u);r4=p;pc=t;goto out;}
L708fa1:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L708fbc;
L708fa8:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708fb8;
L708fac:steps+=3;
r2=4u;
r1=r7;
{pc=7378624u;goto out_flags;}
L708fb8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L708fca;
L708fbc:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L708fca;
L708fc0:steps+=2;
r1=LD(u32,4,(16u+r7),7376832u);
{u32 x=LD(u32,4,(60u+r1),7376835u),y=(720u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,7376835u);}
L708fca:steps+=9;
ST(u32,4,(28u+r6),r0,7376842u);
ST(u32,4,(8u+r6),r0,7376845u);
{u32 x=r0,y=(624u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),r0,7376853u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7376856u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7376858u);r4=p;}
r0=224u;
ST(u32,4,(32u+r6),45u,7376865u);
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7376877u,7376872u);r4=p;pc=t;goto out;}
L708fed:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L709008;
L708ff4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L709004;
L708ff8:steps+=3;
r2=4u;
r1=r7;
{pc=7378624u;goto out_flags;}
L709004:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L709016;
L709008:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L709016;
L70900c:steps+=2;
r7=LD(u32,4,(16u+r7),7376908u);
{u32 x=LD(u32,4,(60u+r7),7376911u),y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r7),z,7376911u);}
L709016:steps+=23;
ST(u32,4,(20u+r6),r0,7376918u);
ST(u32,4,(40u+r6),r0,7376921u);
ST(u32,4,(8u+r0),1u,7376924u);
r0=LD(u32,4,(20u+r6),7376931u);
ST(u32,4,(12u+r0),0u,7376934u);
r1=LD(u32,4,(8u+r6),7376941u);
ST(u32,4,(0u+r1),0u,7376944u);
{u32 x=LD(u32,4,(8u+r6),7376950u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7376950u);}
r0=LD(u32,4,(8u+r6),7376954u);
r2=LD(u32,4,(20u+r6),7376957u);
ST(u32,4,(0u+r2),r0,7376960u);
r0=LD(u32,4,(20u+r6),7376962u);
r1=LD(u32,4,(0u+r0),7376965u);
r2=LD(u32,4,(8u+r6),7376967u);
{u32 x=r2,y=(320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r6),r1,7376976u);
ST(u32,4,(4u+r0),r2,7376979u);
r0=LD(u32,4,(40u+r6),7376982u);
{u32 x=r0,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(44u+r6),8u,7376990u);
ST(u32,4,(36u+r6),r0,7376996u);
{u32 x=LD(u32,4,r4,7376999u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7377000u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f709070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7377008u:goto L709070;
case 7377042u:goto L709092;
case 7377049u:goto L709099;
case 7377055u:goto L70909f;
case 7377067u:goto L7090ab;
case 7377072u:goto L7090b0;
case 7377087u:goto L7090bf;
case 7377091u:goto L7090c3;
case 7377097u:goto L7090c9;
case 7377110u:goto L7090d6;
case 7377117u:goto L7090dd;
case 7377123u:goto L7090e3;
case 7377135u:goto L7090ef;
case 7377140u:goto L7090f4;
case 7377155u:goto L709103;
case 7377159u:goto L709107;
case 7377165u:goto L70910d;
default:goto out_flags;}
L709070:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7377008u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7377009u);r4=p;}
r5=LD(u32,4,(12u+r4),7377010u);
r3=r0;
r0=LD(u16,2,(44u+r3),7377016u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7377020u);r4=p;}
r6=LD(u32,4,(40u+r3),7377021u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7377024u);r4=p;}
r7=(0u+(r0<<3));
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7090c9;
L709092:steps+=2;
r0=r7;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7377049u,7377044u);r4=p;pc=t;goto out;}
L709099:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7377052u);r4=p;}
if(!zf)goto L7090b0;
L70909f:steps+=2;
{u32 x=LD(u32,4,(8547876u),7377055u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7377055u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7377067u,7377062u);r4=p;pc=t;goto out;}
L7090ab:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7090bf;
L7090b0:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7377087u,7377082u);r4=p;pc=t;goto out;}
L7090bf:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7090c9;
L7090c3:steps+=2;
r0=LD(u32,4,(16u+r5),7377091u);
{u32 x=LD(u32,4,(60u+r0),7377094u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7377094u);}
L7090c9:steps+=5;
r7=LD(u32,4,(32u+r3),7377097u);
r3=LD(u32,4,(28u+r3),7377100u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70910d;
L7090d6:steps+=2;
r0=r7;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7377117u,7377112u);r4=p;pc=t;goto out;}
L7090dd:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7377120u);r4=p;}
if(!zf)goto L7090f4;
L7090e3:steps+=2;
{u32 x=LD(u32,4,(8547876u),7377123u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7377123u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7377135u,7377130u);r4=p;pc=t;goto out;}
L7090ef:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L709103;
L7090f4:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7377155u,7377150u);r4=p;pc=t;goto out;}
L709103:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70910d;
L709107:steps+=2;
r0=LD(u32,4,(16u+r5),7377159u);
{u32 x=LD(u32,4,(60u+r0),7377162u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7377162u);}
L70910d:steps+=5;
{u32 x=LD(u32,4,r4,7377165u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7377166u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7377167u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7377168u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7377169u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f709160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7377248u:goto L709160;
case 7377265u:goto L709171;
case 7377274u:goto L70917a;
case 7377288u:goto L709188;
case 7377520u:goto L709270;
case 7377537u:goto L709281;
case 7377547u:goto L70928b;
case 7377582u:goto L7092ae;
case 7377597u:goto L7092bd;
case 7377604u:goto L7092c4;
case 7377609u:goto L7092c9;
case 7377625u:goto L7092d9;
default:goto out_flags;}
L709160:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7377248u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7377249u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7377250u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7377253u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7377254u);r4=p;}
r0=256u;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7377265u,7377260u);r4=p;pc=t;goto out;}
L709171:steps+=4;
r5=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L709188;
L70917a:steps+=3;
r1=LD(u32,4,(16u+r4),7377274u);
r2=4u;
{pc=7378624u;goto out_flags;}
L709188:steps+=63;
r0=LD(u32,4,(20u+r4),7377288u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7377292u);r4=p;}
r6=LD(u32,4,(20u+r4),7377293u);
ST(u32,4,(0u+r6),r3,7377297u);
ST(u8,1,(4u+r6),9u,7377299u);
ST(u8,1,(16u+r5),33u,7377303u);
ST(u32,4,(16u+r6),r5,7377307u);
ST(u8,1,(5u+r6),97u,7377310u);
ST(u32,4,(28u+r6),r3,7377314u);
ST(u32,4,(32u+r6),r3,7377317u);
ST(u32,4,(88u+r6),r3,7377320u);
ST(u32,4,(60u+r6),r3,7377323u);
ST(u8,1,(48u+r6),((r3>>0)&255u),7377326u);
ST(u32,4,(52u+r6),r3,7377329u);
ST(u8,1,(49u+r6),1u,7377332u);
ST(u32,4,(56u+r6),r3,7377336u);
ST(u32,4,(80u+r6),r3,7377339u);
ST(u16,2,(44u+r6),((r3>>0)&65535u),7377342u);
ST(u16,2,(46u+r6),((r3>>0)&65535u),7377346u);
ST(u32,4,(20u+r6),r3,7377350u);
ST(u32,4,(40u+r6),r3,7377353u);
ST(u32,4,(92u+r6),r3,7377356u);
ST(u32,4,(64u+r6),r3,7377359u);
ST(u32,4,(12u+r5),r0,7377362u);
ST(u32,4,(104u+r5),r6,7377365u);
ST(u32,4,(56u+r5),r3,7377368u);
ST(u32,4,(8u+r5),r3,7377371u);
ST(u32,4,(4u+r5),r3,7377374u);
ST(u32,4,(0u+r5),r3,7377377u);
r0=(112u+r5);
ST(u32,4,(128u+r5),r0,7377383u);
ST(u32,4,(132u+r5),r0,7377389u);
r1=LD(u32,4,(16u+r6),7377395u);
ST(u32,4,(88u+r1),r3,7377398u);
ST(u32,4,(20u+r5),r6,7377401u);
ST(u32,4,(48u+r5),r3,7377404u);
ST(u32,4,(52u+r5),r3,7377407u);
ST(u32,4,(80u+r5),r3,7377410u);
ST(u8,1,(17u+r5),((r3>>0)&255u),7377413u);
ST(u32,4,(28u+r5),r3,7377416u);
ST(u32,4,(32u+r5),r3,7377419u);
ST(u32,4,(36u+r5),r3,7377422u);
ST(u32,4,(40u+r5),r3,7377425u);
ST(u32,4,(44u+r5),r3,7377428u);
ST(u32,4,(60u+r5),360u,7377431u);
ST(u32,4,(68u+r5),r3,7377438u);
r0=(20u+r5);
ST(u32,4,(24u+r5),r0,7377444u);
r0=200u;
ST(u32,4,(72u+r5),r0,7377452u);
ST(u32,4,(76u+r5),r0,7377455u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7377458u);r4=p;}
r0=r6;
ST(u32,4,(144u+r5),r3,7377461u);
ST(u32,4,(148u+r5),r3,7377467u);
ST(u32,4,(152u+r5),r3,7377473u);
ST(u32,4,(156u+r5),r3,7377479u);
ST(u32,4,(160u+r5),r3,7377485u);
ST(u32,4,(164u+r5),r3,7377491u);
ST(u32,4,(168u+r5),r3,7377497u);
ST(u32,4,(172u+r5),r3,7377503u);
ST(u32,4,(176u+r5),r3,7377509u);
{u32 t=7376784u,p=r4-4;ST(u32,4,p,7377520u,7377515u);r4=p;pc=t;goto out;}
L709270:steps+=5;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7377520u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7377522u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(64u+r6),6u,7377525u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,7377537u,7377532u);r4=p;pc=t;goto out;}
L709281:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7377537u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7377538u);r4=p;}
ST(u32,4,(72u+r6),r0,7377539u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,7377547u,7377542u);r4=p;pc=t;goto out;}
L70928b:steps+=10;
r2=LD(u32,4,(72u+r6),7377547u);
ST(u32,4,(12u+r2),r0,7377550u);
r0=LD(u32,4,(16u+r6),7377553u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7377559u);r4=p;}
ST(u32,4,(36u+r4),r0,7377561u);
ST(u32,4,(0u+r0),6u,7377565u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7377571u);r4=p;}
r7=6u;
{u32 t=7355088u,p=r4-4;ST(u32,4,p,7377582u,7377577u);r4=p;pc=t;goto out;}
L7092ae:steps+=5;
r1=LD(u32,4,(40u+r4),7377582u);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7377586u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7377588u);r4=p;}
ST(u32,4,(8u+r1),r0,7377589u);
{u32 t=7448704u,p=r4-4;ST(u32,4,p,7377597u,7377592u);r4=p;pc=t;goto out;}
L7092bd:steps+=2;
r7=r6;
{u32 t=7448432u,p=r4-4;ST(u32,4,p,7377604u,7377599u);r4=p;pc=t;goto out;}
L7092c4:steps+=1;
{u32 t=7451680u,p=r4-4;ST(u32,4,p,7377609u,7377604u);r4=p;pc=t;goto out;}
L7092c9:steps+=4;
{u32 x=8165168u,p=r4-4;ST(u32,4,p,x,7377609u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7377614u);r4=p;}
r0=17u;
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7377625u,7377620u);r4=p;pc=t;goto out;}
L7092d9:steps+=14;
{u32 x=LD(u8,1,(5u+r0),7377625u),y=(32u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7377625u);}
r2=LD(u32,4,(60u+r5),7377629u);
{u32 x=r0,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7377638u);r4+=4;r7=x;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,7377643u);r4+=4;r6=x;}
ST(u32,4,(248u+r5),r3,7377644u);
ST(u32,4,(56u+r5),r2,7377650u);
{u32 x=LD(u32,4,r4,7377653u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7377654u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7377655u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7377656u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f709300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7377664u:goto L709300;
case 7377677u:goto L70930d;
case 7377690u:goto L70931a;
case 7377698u:goto L709322;
case 7377714u:goto L709332;
case 7377721u:goto L709339;
case 7377727u:goto L70933f;
case 7377739u:goto L70934b;
case 7377744u:goto L709350;
case 7377759u:goto L70935f;
case 7377765u:goto L709365;
case 7377778u:goto L709372;
case 7377785u:goto L709379;
case 7377791u:goto L70937f;
case 7377803u:goto L70938b;
case 7377808u:goto L709390;
case 7377823u:goto L70939f;
case 7377829u:goto L7093a5;
case 7377850u:goto L7093ba;
case 7377858u:goto L7093c2;
case 7377868u:goto L7093cc;
case 7377878u:goto L7093d6;
case 7377884u:goto L7093dc;
case 7377896u:goto L7093e8;
case 7377901u:goto L7093ed;
case 7377916u:goto L7093fc;
case 7377926u:goto L709406;
case 7377932u:goto L70940c;
case 7377944u:goto L709418;
case 7377950u:goto L70941e;
case 7377965u:goto L70942d;
default:goto out_flags;}
L709300:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7377664u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7377665u);r4=p;}
r7=r0;
r0=LD(u32,4,(28u+r7),7377668u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7377671u);r4=p;}
{u32 t=7446816u,p=r4-4;ST(u32,4,p,7377677u,7377672u);r4=p;pc=t;goto out;}
L70930d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r7),7377680u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7093ba;
L70931a:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7377690u);r4=p;}
r3=r7;
{u32 t=7335728u,p=r4-4;ST(u32,4,p,7377698u,7377693u);r4=p;pc=t;goto out;}
L709322:steps+=7;
r0=LD(u32,4,(16u+r7),7377698u);
r3=LD(u32,4,(8u+r0),7377701u);
r6=LD(u32,4,(0u+r0),7377704u);
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L709365;
L709332:steps+=2;
r0=r3;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7377721u,7377716u);r4=p;pc=t;goto out;}
L709339:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7377724u);r4=p;}
if(!zf)goto L709350;
L70933f:steps+=2;
{u32 x=LD(u32,4,(8547876u),7377727u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7377727u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7377739u,7377734u);r4=p;pc=t;goto out;}
L70934b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70935f;
L709350:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7377759u,7377754u);r4=p;pc=t;goto out;}
L70935f:steps+=2;
r0=LD(u32,4,(16u+r7),7377759u);
{u32 x=LD(u32,4,(60u+r0),7377762u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7377762u);}
L709365:steps+=5;
r0=LD(u32,4,(16u+r7),7377765u);
r6=LD(u32,4,(48u+r0),7377768u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(52u+r0),7377773u);
if(zf)goto L7093a5;
L709372:steps+=2;
r0=r3;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7377785u,7377780u);r4=p;pc=t;goto out;}
L709379:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7377788u);r4=p;}
if(!zf)goto L709390;
L70937f:steps+=2;
{u32 x=LD(u32,4,(8547876u),7377791u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7377791u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7377803u,7377798u);r4=p;pc=t;goto out;}
L70938b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70939f;
L709390:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7377823u,7377818u);r4=p;pc=t;goto out;}
L70939f:steps+=2;
r0=LD(u32,4,(16u+r7),7377823u);
{u32 x=LD(u32,4,(60u+r0),7377826u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7377826u);}
L7093a5:steps+=5;
r1=LD(u32,4,(16u+r7),7377829u);
ST(u32,4,(48u+r1),0u,7377832u);
r2=LD(u32,4,(16u+r7),7377839u);
ST(u32,4,(52u+r2),0u,7377842u);
{u32 x=LD(u32,4,r4,7377849u);r4+=4;r3=x;}
L7093ba:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7377850u);r4=p;}
r0=r7;
{u32 t=7377008u,p=r4-4;ST(u32,4,p,7377858u,7377853u);r4=p;pc=t;goto out;}
L7093c2:steps+=4;
r6=LD(u32,4,(16u+r7),7377858u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7093fc;
L7093cc:steps+=2;
r0=256u;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7377878u,7377873u);r4=p;pc=t;goto out;}
L7093d6:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7377881u);r4=p;}
if(!zf)goto L7093ed;
L7093dc:steps+=2;
{u32 x=LD(u32,4,(8547876u),7377884u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7377884u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7377896u,7377891u);r4=p;pc=t;goto out;}
L7093e8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7093fc;
L7093ed:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7377916u,7377911u);r4=p;pc=t;goto out;}
L7093fc:steps+=2;
r0=104u;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7377926u,7377921u);r4=p;pc=t;goto out;}
L709406:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7377929u);r4=p;}
if(!zf)goto L70941e;
L70940c:steps+=2;
{u32 x=LD(u32,4,(8547876u),7377932u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7377932u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7377944u,7377939u);r4=p;pc=t;goto out;}
L709418:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7377947u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7377948u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7377949u);r4+=4;goto out;}
L70941e:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7377965u,7377960u);r4=p;pc=t;goto out;}
L70942d:steps+=3;
{u32 x=LD(u32,4,r4,7377965u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7377966u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7377967u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f709430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7377968u:goto L709430;
case 7377984u:goto L709440;
case 7377991u:goto L709447;
case 7377995u:goto L70944b;
case 7378007u:goto L709457;
case 7378011u:goto L70945b;
case 7378015u:goto L70945f;
case 7378022u:goto L709466;
case 7378024u:goto L709468;
case 7378109u:goto L7094bd;
default:goto out_flags;}
L709430:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7377968u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7377969u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7377972u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7377973u);r4=p;}
r0=104u;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7377984u,7377979u);r4=p;pc=t;goto out;}
L709440:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70945b;
L709447:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L709457;
L70944b:steps+=3;
r2=4u;
r1=r7;
{pc=7378624u;goto out_flags;}
L709457:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L709468;
L70945b:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L709466;
L70945f:steps+=2;
r1=LD(u32,4,(16u+r7),7378015u);
{u32 x=LD(u32,4,(60u+r1),7378018u),y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,7378018u);}
L709466:steps+=1;
r6=r0;
L709468:steps+=27;
r0=LD(u32,4,(16u+r7),7378024u);
r1=LD(u32,4,(20u+r0),7378027u);
ST(u32,4,(0u+r6),r1,7378030u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r0),7378032u)))<<0)&255u);
ST(u32,4,(20u+r0),r6,7378035u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r2>>0)&255u),7378041u);
ST(u8,1,(4u+r6),9u,7378044u);
r0=LD(u32,4,(16u+r7),7378048u);
ST(u32,4,(16u+r6),r0,7378051u);
r0=r7;
ST(u32,4,(28u+r6),r3,7378056u);
ST(u32,4,(32u+r6),r3,7378059u);
ST(u32,4,(88u+r6),r3,7378062u);
ST(u32,4,(60u+r6),r3,7378065u);
ST(u8,1,(48u+r6),((r3>>0)&255u),7378068u);
ST(u32,4,(52u+r6),r3,7378071u);
ST(u8,1,(49u+r6),1u,7378074u);
ST(u32,4,(56u+r6),r3,7378078u);
ST(u32,4,(80u+r6),r3,7378081u);
ST(u16,2,(44u+r6),((r3>>0)&65535u),7378084u);
ST(u16,2,(46u+r6),((r3>>0)&65535u),7378088u);
ST(u32,4,(20u+r6),r3,7378092u);
ST(u32,4,(40u+r6),r3,7378095u);
ST(u32,4,(92u+r6),r3,7378098u);
ST(u32,4,(64u+r6),r3,7378101u);
{u32 t=7376784u,p=r4-4;ST(u32,4,p,7378109u,7378104u);r4=p;pc=t;goto out;}
L7094bd:steps+=18;
r1=LD(u32,4,(64u+r7),7378109u);
ST(u32,4,(64u+r6),r1,7378112u);
r2=LD(u32,4,(72u+r7),7378115u);
ST(u32,4,(72u+r6),r2,7378118u);
r0=LD(u32,4,(76u+r7),7378121u);
ST(u32,4,(76u+r6),r0,7378124u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(48u+r7),7378127u)))<<0)&255u);
ST(u8,1,(48u+r6),((r1>>0)&255u),7378130u);
r2=LD(u32,4,(52u+r7),7378133u);
ST(u32,4,(52u+r6),r2,7378136u);
r0=LD(u32,4,(60u+r7),7378139u);
ST(u32,4,(60u+r6),r0,7378142u);
r1=r2;
ST(u32,4,(56u+r6),r1,7378147u);
r0=r6;
{u32 x=LD(u32,4,r4,7378152u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7378153u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7378154u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7094f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7378160u:goto L7094f0;
case 7378172u:goto L7094fc;
case 7378180u:goto L709504;
case 7378193u:goto L709511;
case 7378198u:goto L709516;
case 7378211u:goto L709523;
case 7378216u:goto L709528;
case 7378233u:goto L709539;
case 7378234u:goto L70953a;
case 7378239u:goto L70953f;
case 7378246u:goto L709546;
default:goto out_flags;}
L7094f0:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7378160u);r4=p;}
r7=r0;
r0=LD(u32,4,(28u+r7),7378163u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7378166u);r4=p;}
{u32 t=7446816u,p=r4-4;ST(u32,4,p,7378172u,7378167u);r4=p;pc=t;goto out;}
L7094fc:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7378172u);r4=p;}
r0=r7;
{u32 t=7377008u,p=r4-4;ST(u32,4,p,7378180u,7378175u);r4=p;pc=t;goto out;}
L709504:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=104u;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7378193u,7378188u);r4=p;pc=t;goto out;}
L709511:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L709528;
L709516:steps+=3;
{u32 x=LD(u32,4,(8547876u),7378198u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7378198u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7378205u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7378211u,7378206u);r4=p;pc=t;goto out;}
L709523:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70953a;
L709528:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7378216u);r4=p;}
r6=(0u+r0+(r0<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7378220u);r4=p;}
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7378233u,7378228u);r4=p;pc=t;goto out;}
L709539:steps+=1;
{u32 x=LD(u32,4,r4,7378233u);r4+=4;r6=x;}
L70953a:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7378236u);r4+=4;r7=x;}
if(zf)goto L709546;
L70953f:steps+=2;
r0=LD(u32,4,(16u+r3),7378239u);
{u32 x=LD(u32,4,(60u+r0),7378242u),y=(4294967192u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7378242u);}
L709546:steps+=1;
{pc=LD(u32,4,r4,7378246u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f709550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7378256u:goto L709550;
case 7378273u:goto L709561;
case 7378282u:goto L70956a;
case 7378312u:goto L709588;
case 7378321u:goto L709591;
case 7378326u:goto L709596;
case 7378332u:goto L70959c;
default:goto out_flags;}
L709550:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7378256u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7378257u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7378258u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7378261u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7378262u);r4=p;}
r0=104u;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7378273u,7378268u);r4=p;pc=t;goto out;}
L709561:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L709596;
L70956a:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7378282u);r4=p;}
{u32 x=7377248u,p=r4-4;ST(u32,4,p,x,7378283u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7378288u);r4=p;}
ST(u8,1,(4u+r6),9u,7378289u);
ST(u8,1,(5u+r6),((r3>>0)&255u),7378293u);
ST(u32,4,(84u+r6),r3,7378296u);
ST(u32,4,(0u+r6),r3,7378299u);
ST(u32,4,(16u+r6),r3,7378301u);
ST(u32,4,(96u+r6),r3,7378304u);
{u32 t=7378672u,p=r4-4;ST(u32,4,p,7378312u,7378307u);r4=p;pc=t;goto out;}
L709588:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L70959c;
L709591:steps+=1;
{u32 t=7377664u,p=r4-4;ST(u32,4,p,7378326u,7378321u);r4=p;pc=t;goto out;}
L709596:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7378328u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7378329u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7378330u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7378331u);r4+=4;goto out;}
L70959c:steps+=5;
ST(u32,4,(88u+r6),r3,7378332u);
{u32 x=LD(u32,4,r4,7378335u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7378336u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7378337u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7378338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7095b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7378352u:goto L7095b0;
case 7378366u:goto L7095be;
case 7378368u:goto L7095c0;
case 7378373u:goto L7095c5;
case 7378382u:goto L7095ce;
default:goto out_flags;}
L7095b0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7378352u);r4=p;}
r6=LD(u32,4,(8u+r4),7378353u);
r0=LD(u32,4,(16u+r6),7378357u);
{u32 x=LD(u32,4,(44u+r0),7378360u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7095ce;
L7095be:steps+=1;
r7=r7;
L7095c0:steps+=1;
{u32 t=7335472u,p=r4-4;ST(u32,4,p,7378373u,7378368u);r4=p;pc=t;goto out;}
L7095c5:steps+=3;
r1=LD(u32,4,(16u+r6),7378373u);
{u32 x=LD(u32,4,(44u+r1),7378376u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7378368u;goto out_flags;}goto L7095c0;}
L7095ce:steps+=2;
{u32 x=LD(u32,4,r4,7378382u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7378383u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7095d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7378384u:goto L7095d0;
case 7378400u:goto L7095e0;
case 7378411u:goto L7095eb;
case 7378421u:goto L7095f5;
case 7378454u:goto L709616;
case 7378461u:goto L70961d;
default:goto out_flags;}
L7095d0:steps+=6;
r1=LD(u32,4,(16u+r0),7378384u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7378387u);r4=p;}
r7=LD(u32,4,(104u+r1),7378388u);
r2=LD(u32,4,(28u+r7),7378391u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7378394u);r4=p;}
{u32 t=7446816u,p=r4-4;ST(u32,4,p,7378400u,7378395u);r4=p;pc=t;goto out;}
L7095e0:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7378403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7378405u);r4=p;}
{u32 t=7333200u,p=r4-4;ST(u32,4,p,7378411u,7378406u);r4=p;pc=t;goto out;}
L7095eb:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r7),0u,7378414u);
L7095f5:steps+=10;
r0=LD(u32,4,(40u+r7),7378421u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7378424u);r4=p;}
ST(u32,4,(20u+r7),r0,7378426u);
r0=LD(u32,4,(0u+r0),7378429u);
{u32 x=7378352u,p=r4-4;ST(u32,4,p,x,7378431u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7378436u);r4=p;}
ST(u32,4,(8u+r7),r0,7378437u);
ST(u32,4,(12u+r7),r0,7378440u);
ST(u16,2,(46u+r7),0u,7378443u);
{u32 t=7378672u,p=r4-4;ST(u32,4,p,7378454u,7378449u);r4=p;pc=t;goto out;}
L709616:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7378421u;goto out_flags;}goto L7095f5;}
L70961d:steps+=3;
r0=r7;
{u32 x=LD(u32,4,r4,7378463u);r4+=4;r7=x;}
{pc=7377664u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f709630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7378480u:goto L709630;
case 7378491u:goto L70963b;
case 7378498u:goto L709642;
case 7378520u:goto L709658;
case 7378534u:goto L709666;
case 7378556u:goto L70967c;
case 7378558u:goto L70967e;
case 7378570u:goto L70968a;
case 7378593u:goto L7096a1;
case 7378624u:goto L7096c0;
case 7378631u:goto L7096c7;
case 7378648u:goto L7096d8;
case 7378657u:goto L7096e1;
case 7378667u:goto L7096eb;
default:goto out_flags;}
L709630:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7378486u);r4=p;}
r6=r1;
if(!(cf|zf))goto L7096a1;
L70963b:steps+=1;
{pc=LD(u32,4,(7378604u+(r0<<2)),7378491u);if(steps>=X->end)goto out_flags;goto dispatch;}
L709642:steps+=5;
{u32 x=8165168u,p=r4-4;ST(u32,4,p,x,7378498u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7378503u);r4=p;}
r0=17u;
ST(u32,4,(0u+r6),5u,7378509u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7378520u,7378515u);r4=p;pc=t;goto out;}
L709658:steps+=6;
ST(u32,4,(8u+r6),r0,7378520u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r7),r6,7378529u);
{u32 x=LD(u32,4,r4,7378532u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7378533u);r4+=4;goto out;}
L709666:steps+=5;
{u32 x=8165188u,p=r4-4;ST(u32,4,p,x,7378534u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7378539u);r4=p;}
r0=23u;
ST(u32,4,(0u+r6),5u,7378545u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7378556u,7378551u);r4=p;pc=t;goto out;}
L70967c:steps+=6;
ST(u32,4,(8u+r6),r0,7378556u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r7),r6,7378565u);
{u32 x=LD(u32,4,r4,7378568u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7378569u);r4+=4;goto out;}
L70967e:steps+=2;
{u32 x=LD(u8,1,(3330476228u+r3),7378558u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3330476228u+r3),z,7378558u);}
{u32 x=LD(u8,1,(3277719671u+r1),7378564u),y=(((r1>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3277719671u+r1),z,7378564u);}
L70968a:steps+=8;
r0=LD(u32,4,(8u+r7),7378570u);
r1=LD(u32,4,(4294967280u+r0),7378573u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r1,7378579u);
r2=LD(u32,4,(8u+r0),7378581u);
ST(u32,4,(8u+r6),r2,7378584u);
r0=LD(u32,4,(12u+r0),7378587u);
ST(u32,4,(12u+r6),r0,7378590u);
L7096a1:steps+=4;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r7),r6,7378596u);
{u32 x=LD(u32,4,r4,7378599u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7378600u);r4+=4;goto out;}
L7096c0:steps+=3;
r0=LD(u32,4,(88u+r1),7378624u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7096d8;
L7096c7:steps+=6;
ST(u32,4,(68u+r0),r2,7378631u);
r0=LD(u32,4,(88u+r1),7378634u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7378637u);r4=p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7378642u);r4=p;}
{u32 t=7580208u,p=r4-4;ST(u32,4,p,7378648u,7378643u);r4=p;pc=t;goto out;}
L7096d8:steps+=4;
r2=LD(u32,4,(16u+r1),7378648u);
r0=LD(u32,4,(80u+r2),7378651u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7378654u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7378657u,7378655u);r4=p;pc=t;goto out;}
L7096e1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7378660u);r4=p;}
{u32 t=7561906u,p=r4-4;ST(u32,4,p,7378667u,7378662u);r4=p;pc=t;goto out;}
L7096eb:steps+=1;
X->fpc=7378667u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7096f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7378672u:goto L7096f0;
case 7378712u:goto L709718;
case 7378719u:goto L70971f;
case 7378730u:goto L70972a;
case 7378747u:goto L70973b;
default:goto out_flags;}
L7096f0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7378672u);r4=p;}
r5=r4;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7378678u);
r1=LD(u32,4,(88u+r0),7378681u);
r2=(4294967220u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7378687u);r4=p;}
ST(u32,4,(88u+r0),r2,7378688u);
r0=(4294967224u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7378694u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7378696u);r4=p;}
ST(u32,4,(4294967288u+r5),0u,7378697u);
ST(u32,4,(4294967220u+r5),r1,7378704u);
{u32 t=7756916u,p=r4-4;ST(u32,4,p,7378712u,7378707u);r4=p;pc=t;goto out;}
L709718:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70973b;
L70971f:steps+=5;
r1=LD(u32,4,(16u+r5),7378719u);
r6=LD(u32,4,(8u+r5),7378722u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7378725u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7378726u);r4=p;}
{u32 t=LD(u32,4,(12u+r5),7378727u),p=r4-4;ST(u32,4,p,7378730u,7378727u);r4=p;pc=t;goto out;}
L70972a:steps+=8;
r2=LD(u32,4,(4294967220u+r5),7378730u);
r0=LD(u32,4,(4294967288u+r5),7378733u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r6),r2,7378739u);
{u32 x=LD(u32,4,r4,7378742u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7378745u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7378746u);r4+=4;goto out;}
L70973b:steps+=8;
r0=LD(u32,4,(8u+r5),7378747u);
r1=LD(u32,4,(4294967220u+r5),7378750u);
ST(u32,4,(88u+r0),r1,7378753u);
r0=LD(u32,4,(4294967288u+r5),7378756u);
{u32 x=LD(u32,4,r4,7378759u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7378762u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7378763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f709750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7378768u:goto L709750;
case 7378799u:goto L70976f;
case 7378830u:goto L70978e;
case 7378835u:goto L709793;
default:goto out_flags;}
L709750:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7378768u);r4=p;}
r6=r0;
r0=LD(u32,4,(32u+r6),7378771u);
r1=LD(u32,4,(28u+r6),7378774u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7378780u);r4=p;}
r7=4096u;
{u32 x=LD(u16,2,(44u+r6),7378786u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r2=(4294967280u+r0+(r1<<0));
ST(u32,4,(24u+r6),r2,7378794u);
if((cf|zf))goto L709793;
L70976f:steps+=11;
r1=LD(u32,4,(20u+r6),7378799u);
{u32 x=r1,y=(LD(u32,4,(40u+r6),7378802u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7378810u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7378810u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(1u+r2+(r0<<0));
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L709793;
L70978e:steps+=1;
{u32 t=7379040u,p=r4-4;ST(u32,4,p,7378835u,7378830u);r4=p;pc=t;goto out;}
L709793:steps+=3;
{u32 x=LD(u32,4,r4,7378835u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7378836u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7378837u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7097a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7378848u:goto L7097a0;
case 7378873u:goto L7097b9;
case 7378880u:goto L7097c0;
case 7378903u:goto L7097d7;
case 7378911u:goto L7097df;
case 7378912u:goto L7097e0;
case 7378954u:goto L70980a;
default:goto out_flags;}
L7097a0:steps+=10;
r1=LD(u32,4,(8u+r0),7378848u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(28u+r0),7378859u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7378862u);r4=p;}
ST(u32,4,(8u+r0),r1,7378863u);
r1=LD(u32,4,(80u+r0),7378866u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7097d7;
L7097b9:steps+=1;
r4=(0u+r4);
L7097c0:steps+=9;
r6=LD(u32,4,(8u+r1),7378880u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(28u+r0),7378891u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r1),r6,7378894u);
r1=LD(u32,4,(0u+r1),7378897u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7378880u;goto out_flags;}goto L7097c0;}
L7097d7:steps+=3;
r1=LD(u32,4,(40u+r0),7378903u);
{u32 x=r1,y=(LD(u32,4,(20u+r0),7378906u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L70980a;
L7097df:steps+=1;

L7097e0:steps+=15;
r6=LD(u32,4,(4u+r1),7378912u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(28u+r0),7378923u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967272u+r1),r6,7378929u);
r6=LD(u32,4,(4294967268u+r1),7378932u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(28u+r0),7378943u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967268u+r1),r6,7378946u);
{u32 x=r1,y=(LD(u32,4,(20u+r0),7378949u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7378912u;goto out_flags;}goto L7097e0;}
L70980a:steps+=5;
r2=LD(u32,4,(20u+r0),7378954u);
r1=LD(u32,4,(0u+r2),7378957u);
ST(u32,4,(12u+r0),r1,7378959u);
{u32 x=LD(u32,4,r4,7378962u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7378963u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f709820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7378976u:goto L709820;
case 7379001u:goto L709839;
default:goto out_flags;}
L709820:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7378976u);r4=p;}
r3=LD(u32,4,(32u+r6),7378977u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7378980u);r4=p;}
r5=LD(u32,4,(28u+r6),7378981u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7378984u);r4=p;}
r7=r0;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7378993u);r4=p;}
r1=r5;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7379001u,7378996u);r4=p;pc=t;goto out;}
L709839:steps+=13;
ST(u32,4,(32u+r6),r7,7379001u);
{u32 x=r7,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r6),r7,7379015u);
{u32 x=LD(u32,4,r4,7379018u);r4+=4;r7=x;}
r2=r5;
{u32 x=LD(u32,4,r4,7379021u);r4+=4;r5=x;}
ST(u32,4,(28u+r6),r0,7379022u);
r0=r6;
{u32 x=LD(u32,4,r4,7379027u);r4+=4;r3=x;}
{pc=7378848u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f709860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7379040u:goto L709860;
case 7379083u:goto L70988b;
default:goto out_flags;}
L709860:steps+=15;
r1=LD(u16,2,(44u+r6),7379040u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7379044u);r4=p;}
r3=(0u+(r1<<3));
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(0u+(r7<<3));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7379063u);r4=p;}
r5=LD(u32,4,(40u+r6),7379064u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7379075u);r4=p;}
r1=r5;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7379083u,7379078u);r4=p;pc=t;goto out;}
L70988b:steps+=25;
r1=LD(u32,4,(20u+r6),7379083u);
r3=r0;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7379095u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7379095u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r3+(r1<<2));
r0=((r7>>0)&65535u);
r1=(0u+(r0<<3));
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r6),r2,7379136u);
r2=(0u+r3+(r1<<2));
{u32 x=LD(u32,4,r4,7379142u);r4+=4;r5=x;}
ST(u32,4,(40u+r6),r3,7379143u);
ST(u16,2,(44u+r6),((r7>>0)&65535u),7379146u);
ST(u32,4,(36u+r6),r2,7379150u);
{u32 x=LD(u32,4,r4,7379153u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7379154u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7098e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7379168u:goto L7098e0;
case 7379184u:goto L7098f0;
case 7379187u:goto L7098f3;
case 7379200u:goto L709900;
case 7379232u:goto L709920;
default:goto out_flags;}
L7098e0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7379168u);r4=p;}
r3=LD(u32,4,(32u+r6),7379169u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7379174u);r4=p;}
r5=LD(u32,4,(28u+r6),7379175u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7379178u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7379179u);r4=p;}
r1=r5;
if(!((sf^of)|zf))goto L709920;
L7098f0:steps+=1;
r7=(0u+r3+(r3<<0));
L7098f3:steps+=4;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7379200u,7379195u);r4=p;pc=t;goto out;}
L709900:steps+=13;
ST(u32,4,(32u+r6),r7,7379200u);
{u32 x=r7,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r6),r7,7379214u);
{u32 x=LD(u32,4,r4,7379217u);r4+=4;r7=x;}
r2=r5;
{u32 x=LD(u32,4,r4,7379220u);r4+=4;r5=x;}
ST(u32,4,(28u+r6),r0,7379221u);
r0=r6;
{u32 x=LD(u32,4,r4,7379226u);r4+=4;r3=x;}
{pc=7378848u;goto out_flags;}
L709920:steps+=2;
r7=(5u+r3+(r0<<0));
{if(steps>=X->end){pc=7379187u;goto out_flags;}goto L7098f3;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f709930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7379248u:goto L709930;
case 7379261u:goto L70993d;
case 7379273u:goto L709949;
case 7379284u:goto L709954;
case 7379293u:goto L70995d;
case 7379304u:goto L709968;
case 7379307u:goto L70996b;
default:goto out_flags;}
L709930:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7379248u);r4=p;}
r6=r0;
r0=LD(u16,2,(44u+r6),7379251u);
{u32 x=((r0>>0)&65535u),y=(4096u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L709949;
L70993d:steps+=3;
r2=5u;
r1=r6;
{pc=7378624u;goto out_flags;}
L709949:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7379273u);r4=p;}
r7=((r0>>0)&65535u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7379040u,p=r4-4;ST(u32,4,p,7379284u,7379279u);r4=p;pc=t;goto out;}
L709954:steps+=3;
{u32 x=LD(u16,2,(44u+r6),7379284u),y=(4096u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7379290u);r4+=4;r7=x;}
if((cf|zf))goto L70996b;
L70995d:steps+=3;
{u32 x=8165212u,p=r4-4;ST(u32,4,p,x,7379293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7379298u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7379304u,7379299u);r4=p;pc=t;goto out;}
L709968:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70996b:steps+=2;
{u32 x=LD(u32,4,r4,7379307u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7379308u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f709970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7379312u:goto L709970;
case 7379344u:goto L709990;
case 7379354u:goto L70999a;
case 7379392u:goto L7099c0;
case 7379402u:goto L7099ca;
case 7379430u:goto L7099e6;
case 7379443u:goto L7099f3;
case 7379453u:goto L7099fd;
case 7379482u:goto L709a1a;
case 7379511u:goto L709a37;
case 7379523u:goto L709a43;
default:goto out_flags;}
L709970:steps+=10;
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7379315u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r0,7379322u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7379326u);r4=p;}
r6=r1;
r0=LD(u32,4,(60u+r6),7379329u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r0,7379334u);
if(zf)goto L709a37;
L709990:steps+=2;
{u32 x=LD(u8,1,(49u+r6),7379344u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L709a37;
L70999a:steps+=15;
r1=LD(u32,4,(28u+r6),7379354u);
r0=LD(u32,4,(20u+r6),7379357u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7379360u);r4=p;}
r3=LD(u32,4,(8u+r6),7379361u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7379364u);r4=p;}
r5=LD(u32,4,(4u+r0),7379365u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7379368u);r4=p;}
r7=r3;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(124u+r4),7379378u);
ST(u32,4,(20u+r4),r2,7379382u);
ST(u32,4,(40u+r4),r1,7379386u);
if(!zf)goto L7099ca;
L7099c0:steps+=2;
ST(u32,4,(112u+r4),0u,7379392u);
goto L7099e6;
L7099ca:steps+=10;
{u32 x=r0,y=(LD(u32,4,(40u+r6),7379402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7379412u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7379412u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,7379426u);
L7099e6:steps+=4;
r1=LD(u32,4,(24u+r6),7379430u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7099fd;
L7099f3:steps+=2;
r0=20u;
{u32 t=7379168u,p=r4-4;ST(u32,4,p,7379453u,7379448u);r4=p;pc=t;goto out;}
L7099fd:steps+=9;
r2=LD(u32,4,(8u+r6),7379453u);
r0=LD(u32,4,(20u+r6),7379456u);
r1=(20u+r4);
{u32 x=r2,y=(320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7379469u);r4=p;}
ST(u32,4,(4u+r0),r2,7379470u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7379473u);r4=p;}
ST(u8,1,(49u+r6),0u,7379474u);
{u32 t=LD(u32,4,(24u+r4),7379478u),p=r4-4;ST(u32,4,p,7379482u,7379478u);r4=p;pc=t;goto out;}
L709a1a:steps+=12;
r2=LD(u32,4,(28u+r6),7379482u);
r0=LD(u32,4,(20u+r6),7379485u);
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(49u+r6),1u,7379493u);
ST(u32,4,(4u+r0),r2,7379497u);
r1=LD(u32,4,(28u+r6),7379500u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7379505u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7379506u);r4+=4;r5=x;}
ST(u32,4,(8u+r6),r1,7379507u);
{u32 x=LD(u32,4,r4,7379510u);r4+=4;r3=x;}
L709a37:steps+=4;
r1=LD(u32,4,(104u+r4),7379511u);
{u32 x=LD(u32,4,r4,7379515u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7379523u,7379518u);r4=p;pc=t;goto out;}
L709a43:steps+=2;
{u32 x=r4,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7379526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f709a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7379536u:goto L709a50;
case 7379571u:goto L709a73;
case 7379590u:goto L709a86;
case 7379599u:goto L709a8f;
case 7379606u:goto L709a96;
case 7379616u:goto L709aa0;
case 7379634u:goto L709ab2;
case 7379650u:goto L709ac2;
case 7379663u:goto L709acf;
case 7379680u:goto L709ae0;
case 7379684u:goto L709ae4;
case 7379702u:goto L709af6;
case 7379709u:goto L709afd;
case 7379737u:goto L709b19;
case 7379740u:goto L709b1c;
case 7379774u:goto L709b3e;
case 7379778u:goto L709b42;
case 7379802u:goto L709b5a;
case 7379823u:goto L709b6f;
case 7379866u:goto L709b9a;
case 7379890u:goto L709bb2;
case 7379893u:goto L709bb5;
case 7379905u:goto L709bc1;
case 7379936u:goto L709be0;
case 7379947u:goto L709beb;
case 7379952u:goto L709bf0;
default:goto out_flags;}
L709a50:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7379536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),7379545u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7379548u);r4=p;}
r3=LD(u32,4,(8u+r5),7379549u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7379552u);r4=p;}
r6=LD(u32,4,(8u+r3),7379553u);
{u32 x=r6,y=(LD(u32,4,(16u+r5),7379556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7379559u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,7379565u);
if(!(sf^of))goto L709ab2;
L709a73:steps+=8;
r1=LD(u32,4,(24u+r3),7379571u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),7379574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r7;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L709a96;
L709a86:steps+=3;
r0=r7;
r6=r3;
{u32 t=7379168u,p=r4-4;ST(u32,4,p,7379599u,7379594u);r4=p;pc=t;goto out;}
L709a8f:steps+=2;
r6=LD(u32,4,(16u+r4),7379599u);
r0=LD(u32,4,(12u+r5),7379603u);
L709a96:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L709aa0;
L709aa0:steps+=5;
r1=LD(u32,4,(8u+r3),7379616u);
ST(u32,4,(0u+r1),0u,7379619u);
{u32 x=LD(u32,4,(8u+r3),7379625u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7379625u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7379616u;goto out_flags;}goto L709aa0;}
L709ab2:steps+=6;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7379636u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7379638u);r4=p;}
r7=r6;
ST(u32,4,(24u+r4),r6,7379641u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,7379650u,7379645u);r4=p;pc=t;goto out;}
L709ac2:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,7379657u);
if(((sf^of)|zf))goto L709b42;
L709acf:steps+=4;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(20u+r4),r6,7379668u);
goto L709ae4;
L709ae0:steps+=1;
r6=LD(u32,4,(20u+r4),7379680u);
L709ae4:steps+=5;
r0=LD(u32,4,(8u+r3),7379684u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(24u+r4),7379689u);
ST(u32,4,(28u+r4),r0,7379693u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7379702u,7379697u);r4=p;pc=t;goto out;}
L709af6:steps+=2;
{u32 x=r0,y=(7982216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L709b1c;
L709afd:steps+=9;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7379709u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7379715u);r4=p;}
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7379718u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7379719u);r4=p;}
ST(u32,4,(48u+r4),4u,7379720u);
ST(u32,4,(56u+r4),r7,7379728u);
{u32 t=7355520u,p=r4-4;ST(u32,4,p,7379737u,7379732u);r4=p;pc=t;goto out;}
L709b19:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L709b1c:steps+=11;
r1=LD(u32,4,(28u+r4),7379740u);
r2=LD(u32,4,(0u+r1),7379744u);
{u32 x=LD(u32,4,(20u+r4),7379746u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7379746u);}
ST(u32,4,(0u+r0),r2,7379751u);
r2=LD(u32,4,(8u+r1),7379753u);
ST(u32,4,(8u+r0),r2,7379756u);
r1=LD(u32,4,(12u+r1),7379759u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(16u+r4),7379765u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r0),r1,7379769u);
if((sf^of)){if(steps>=X->end){pc=7379680u;goto out_flags;}goto L709ae0;}
L709b3e:steps+=1;
r6=LD(u32,4,(16u+r4),7379774u);
L709b42:steps+=5;
{u32 x=8161388u,p=r4-4;ST(u32,4,p,x,7379778u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7379783u);r4=p;}
r0=1u;
ST(u32,4,(56u+r4),5u,7379789u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7379802u,7379797u);r4=p;pc=t;goto out;}
L709b5a:steps+=7;
r7=LD(u32,4,(32u+r4),7379802u);
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7379810u);r4=p;}
ST(u32,4,(68u+r4),r0,7379811u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7379815u);r4=p;}
r0=r7;
{u32 t=7356592u,p=r4-4;ST(u32,4,p,7379823u,7379818u);r4=p;pc=t;goto out;}
L709b6f:steps+=13;
ST(u32,4,(8u+r0),r6,7379823u);
ST(u32,4,(0u+r0),4u,7379826u);
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(8u+r3),7379837u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7379837u);}
r0=LD(u32,4,(8u+r3),7379840u);
ST(u32,4,(0u+r0),6u,7379843u);
ST(u32,4,(8u+r0),r7,7379849u);
r0=LD(u32,4,(24u+r3),7379852u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7379855u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L709bf0;
L709b9a:steps+=9;
r1=LD(u32,4,(32u+r3),7379866u);
r2=LD(u32,4,(28u+r3),7379869u);
r6=LD(u32,4,(8u+r5),7379872u);
r3=r1;
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r2,7379883u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7379887u);r4=p;}
if((sf^of))goto L709beb;
L709bb2:steps+=1;
r7=(0u+r1+(r1<<0));
L709bb5:steps+=4;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r2;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7379905u,7379900u);r4=p;pc=t;goto out;}
L709bc1:steps+=10;
r2=LD(u32,4,(28u+r4),7379905u);
ST(u32,4,(32u+r6),r7,7379909u);
{u32 x=r7,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(28u+r6),r0,7379918u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
ST(u32,4,(24u+r6),r7,7379928u);
{u32 t=7378848u,p=r4-4;ST(u32,4,p,7379936u,7379931u);r4=p;pc=t;goto out;}
L709be0:steps+=7;
{u32 x=LD(u32,4,(8u+r6),7379936u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7379936u);}
{u32 x=LD(u32,4,r4,7379940u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7379941u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7379942u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7379945u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7379946u);r4+=4;goto out;}
L709beb:steps+=2;
r7=(6u+r1);
{if(steps>=X->end){pc=7379893u;goto out_flags;}goto L709bb5;}
L709bf0:steps+=7;
{u32 x=LD(u32,4,(8u+r3),7379952u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7379952u);}
{u32 x=LD(u32,4,r4,7379956u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7379957u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7379958u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7379961u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7379962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f709c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7379968u:goto L709c00;
case 7379988u:goto L709c14;
case 7380012u:goto L709c2c;
case 7380026u:goto L709c3a;
case 7380029u:goto L709c3d;
case 7380036u:goto L709c44;
case 7380060u:goto L709c5c;
case 7380071u:goto L709c67;
case 7380080u:goto L709c70;
case 7380103u:goto L709c87;
case 7380134u:goto L709ca6;
case 7380136u:goto L709ca8;
case 7380157u:goto L709cbd;
case 7380186u:goto L709cda;
case 7380190u:goto L709cde;
default:goto out_flags;}
L709c00:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7379971u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7379972u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7379973u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7379976u);r4=p;}
r6=r1;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7379979u);r4=p;}
r2=r3;
{u32 t=7448544u,p=r4-4;ST(u32,4,p,7379988u,7379983u);r4=p;pc=t;goto out;}
L709c14:steps+=8;
r5=r0;
r0=r3;
{u32 x=r0,y=(LD(u32,4,(28u+r6),7379992u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r5),7379998u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r5,7380002u);
ST(u32,4,(20u+r4),r0,7380006u);
if(zf)goto L709c3d;
L709c2c:steps+=4;
{u32 x=8161552u,p=r4-4;ST(u32,4,p,x,7380012u);r4=p;}
r0=r3;
r7=r6;
{u32 t=7283088u,p=r4-4;ST(u32,4,p,7380026u,7380021u);r4=p;pc=t;goto out;}
L709c3a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L709c3d:steps+=3;
r0=LD(u32,4,(8u+r6),7380029u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L709c5c;
L709c44:steps+=9;
r1=LD(u32,4,(4294967280u+r0),7380036u);
ST(u32,4,(0u+r0),r1,7380039u);
r2=LD(u32,4,(4294967288u+r0),7380041u);
ST(u32,4,(8u+r0),r2,7380044u);
r1=LD(u32,4,(4294967292u+r0),7380047u);
ST(u32,4,(12u+r0),r1,7380050u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7380036u;goto out_flags;}goto L709c44;}
L709c5c:steps+=4;
r2=LD(u32,4,(24u+r6),7380060u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),7380063u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L709cde;
L709c67:steps+=4;
r3=LD(u32,4,(32u+r6),7380071u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7380077u);r4=p;}
if((sf^of))goto L709ca8;
L709c70:steps+=7;
r1=LD(u32,4,(28u+r6),7380080u);
r7=(0u+r3+(r3<<0));
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(20u+r4),r1,7380094u);
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7380103u,7380098u);r4=p;pc=t;goto out;}
L709c87:steps+=10;
r2=LD(u32,4,(20u+r4),7380103u);
ST(u32,4,(32u+r6),r7,7380107u);
{u32 x=r7,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r6),r0,7380118u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
ST(u32,4,(24u+r6),r7,7380126u);
{u32 t=7378848u,p=r4-4;ST(u32,4,p,7380134u,7380129u);r4=p;pc=t;goto out;}
L709ca6:steps+=1;
goto L709cde;
L709ca8:steps+=7;
r5=LD(u32,4,(28u+r6),7380136u);
r7=(6u+r3);
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r5;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7380157u,7380152u);r4=p;pc=t;goto out;}
L709cbd:steps+=10;
ST(u32,4,(32u+r6),r7,7380157u);
{u32 x=r7,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r6),r0,7380168u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r5;
r0=r6;
ST(u32,4,(24u+r6),r7,7380178u);
{u32 t=7378848u,p=r4-4;ST(u32,4,p,7380186u,7380181u);r4=p;pc=t;goto out;}
L709cda:steps+=1;
r5=LD(u32,4,(16u+r4),7380186u);
L709cde:steps+=15;
{u32 x=LD(u32,4,(8u+r6),7380190u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7380190u);}
r0=LD(u32,4,(28u+r6),7380194u);
r1=LD(u32,4,(0u+r5),7380197u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),7380200u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7380204u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r1,7380205u);
r2=LD(u32,4,(8u+r5),7380207u);
{u32 x=LD(u32,4,r4,7380210u);r4+=4;r6=x;}
ST(u32,4,(8u+r0),r2,7380211u);
r1=LD(u32,4,(12u+r5),7380214u);
{u32 x=LD(u32,4,r4,7380217u);r4+=4;r5=x;}
ST(u32,4,(12u+r0),r1,7380218u);
{u32 x=LD(u32,4,r4,7380221u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7380225u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f709d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7380240u:goto L709d10;
case 7380258u:goto L709d22;
case 7380263u:goto L709d27;
case 7380265u:goto L709d29;
case 7380276u:goto L709d34;
case 7380283u:goto L709d3b;
case 7380296u:goto L709d48;
case 7380305u:goto L709d51;
case 7380320u:goto L709d60;
case 7380323u:goto L709d63;
case 7380342u:goto L709d76;
case 7380347u:goto L709d7b;
case 7380411u:goto L709dbb;
case 7380416u:goto L709dc0;
case 7380436u:goto L709dd4;
case 7380449u:goto L709de1;
case 7380463u:goto L709def;
case 7380473u:goto L709df9;
case 7380528u:goto L709e30;
case 7380581u:goto L709e65;
default:goto out_flags;}
L709d10:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7380240u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7380241u);r4=p;}
r3=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7380244u);r4=p;}
r6=r1;
r5=r3;
{u32 x=r5,y=(LD(u32,4,(28u+r6),7380249u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(0u+r3),7380252u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7380255u);r4=p;}
if(zf)goto L709d29;
L709d22:steps+=1;
{u32 t=7379968u,p=r4-4;ST(u32,4,p,7380263u,7380258u);r4=p;pc=t;goto out;}
L709d27:steps+=1;
r3=r0;
L709d29:steps+=4;
r0=LD(u32,4,(20u+r6),7380265u);
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),7380271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L709d3b;
L709d34:steps+=2;
r0=r6;
{u32 t=7379248u,p=r4-4;ST(u32,4,p,7380283u,7380278u);r4=p;pc=t;goto out;}
L709d3b:steps+=3;
r0=LD(u32,4,(8u+r3),7380283u);
{u32 x=LD(u8,1,(6u+r0),7380286u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L709de1;
L709d48:steps+=3;
r7=LD(u32,4,(12u+r0),7380296u);
{u32 x=LD(u8,1,(78u+r7),7380299u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L709d63;
L709d51:steps+=6;
r1=LD(u8,1,(77u+r7),7380305u);
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7380312u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7380313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7380314u);r4=p;}
{u32 t=7379536u,p=r4-4;ST(u32,4,p,7380320u,7380315u);r4=p;pc=t;goto out;}
L709d60:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L709d63:steps+=7;
r0=LD(u8,1,(79u+r7),7380323u);
r2=LD(u32,4,(24u+r6),7380327u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),7380330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L709d7b;
L709d76:steps+=1;
{u32 t=7379168u,p=r4-4;ST(u32,4,p,7380347u,7380342u);r4=p;pc=t;goto out;}
L709d7b:steps+=19;
{u32 x=LD(u32,4,(20u+r6),7380347u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,7380347u);}
r2=LD(u32,4,(28u+r6),7380351u);
r0=LD(u32,4,(20u+r6),7380354u);
r1=(16u+r2+(r5<<0));
ST(u32,4,(0u+r0),r1,7380361u);
r2=LD(u32,4,(20u+r6),7380363u);
r1=LD(u32,4,(0u+r2),7380366u);
ST(u32,4,(12u+r6),r1,7380368u);
r2=LD(u8,1,(79u+r7),7380371u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r0),r2,7380380u);
r1=LD(u32,4,(12u+r7),7380383u);
ST(u32,4,(16u+r0),r1,7380386u);
ST(u32,4,(24u+r0),0u,7380389u);
ST(u32,4,(8u+r0),8u,7380396u);
r2=LD(u32,4,(8u+r6),7380403u);
{u32 x=r2,y=(LD(u32,4,(4u+r0),7380406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L709dd4;
L709dbb:steps+=1;
r1=16u;
L709dc0:steps+=6;
r2=LD(u32,4,(8u+r6),7380416u);
ST(u32,4,(0u+r2),0u,7380419u);
{u32 x=LD(u32,4,(8u+r6),7380425u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7380425u);}
r2=LD(u32,4,(8u+r6),7380428u);
{u32 x=r2,y=(LD(u32,4,(4u+r0),7380431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7380416u;goto out_flags;}goto L709dc0;}
L709dd4:steps+=8;
r0=LD(u32,4,(4u+r0),7380436u);
ST(u32,4,(8u+r6),r0,7380439u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7380444u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7380445u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7380446u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7380447u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7380448u);r4+=4;goto out;}
L709de1:steps+=4;
r1=LD(u32,4,(24u+r6),7380449u);
{u32 x=r1,y=(LD(u32,4,(8u+r6),7380452u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L709df9;
L709def:steps+=2;
r0=20u;
{u32 t=7379168u,p=r4-4;ST(u32,4,p,7380473u,7380468u);r4=p;pc=t;goto out;}
L709df9:steps+=17;
{u32 x=LD(u32,4,(20u+r6),7380473u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,7380473u);}
r2=LD(u32,4,(28u+r6),7380477u);
r0=LD(u32,4,(20u+r6),7380480u);
r1=(16u+r2+(r5<<0));
ST(u32,4,(0u+r0),r1,7380487u);
r2=LD(u32,4,(20u+r6),7380489u);
r1=LD(u32,4,(0u+r2),7380492u);
r2=LD(u32,4,(8u+r6),7380494u);
ST(u32,4,(12u+r6),r1,7380497u);
{u32 x=r2,y=(320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r0),r2,7380506u);
ST(u32,4,(8u+r0),1u,7380509u);
r0=LD(u32,4,(12u+r6),7380516u);
r1=LD(u32,4,(4294967288u+r0),7380519u);
r2=LD(u32,4,(12u+r1),7380522u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7380525u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7380528u,7380526u);r4=p;pc=t;goto out;}
L709e30:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,7380534u);r4+=4;r7=x;}
r1=r0;
r0=LD(u32,4,(8u+r6),7380537u);
{u32 x=LD(u32,4,r4,7380540u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7380541u);r4+=4;r5=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7380544u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7380545u);r4+=4;goto out;}
L709e65:steps+=3;
r0=LD(u32,4,(28u+r1),7380581u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7380586u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f709e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7380592u:goto L709e70;
case 7380604u:goto L709e7c;
case 7380618u:goto L709e8a;
case 7380625u:goto L709e91;
case 7380630u:goto L709e96;
case 7380652u:goto L709eac;
case 7380656u:goto L709eb0;
case 7380661u:goto L709eb5;
case 7380692u:goto L709ed4;
case 7380697u:goto L709ed9;
case 7380704u:goto L709ee0;
case 7380720u:goto L709ef0;
default:goto out_flags;}
L709e70:steps+=6;
{u32 x=LD(u8,1,(48u+r7),7380592u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7380596u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7380597u);r4=p;}
r6=r0;
r3=r1;
if(zf)goto L709e96;
L709e7c:steps+=5;
{u32 x=r6,y=(LD(u32,4,(28u+r7),7380604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(20u+r7),7380607u);
{u32 x=LD(u8,1,(8u+r0),7380610u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(!zf)goto L709e91;
L709e8a:steps+=1;
ST(u32,4,(24u+r0),0u,7380618u);
L709e91:steps+=2;
r6=LD(u32,4,(28u+r7),7380625u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L709e96:steps+=8;
{u32 x=LD(u32,4,(20u+r7),7380630u),y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r7),z,7380630u);}
r0=LD(u32,4,(12u+r7),7380634u);
r1=LD(u32,4,(20u+r7),7380637u);
r1=LD(u32,4,(0u+r1),7380640u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r7),r1,7380647u);
if(zf)goto L709ef0;
L709eac:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7380652u);r4=p;}
r1=(0u+r1);
L709eb0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r7),7380656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L709ed4;
L709eb5:steps+=12;
r1=r6;
r5=LD(u32,4,(0u+r1),7380663u);
r2=r0;
ST(u32,4,(0u+r2),r5,7380667u);
r5=LD(u32,4,(8u+r1),7380669u);
ST(u32,4,(8u+r2),r5,7380672u);
r1=LD(u32,4,(12u+r1),7380675u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r2),r1,7380687u);
if(!zf){if(steps>=X->end){pc=7380656u;goto out_flags;}goto L709eb0;}
L709ed4:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7380694u);r4+=4;r5=x;}
if(((sf^of)|zf))goto L709ef0;
L709ed9:steps+=1;
r4=(0u+r4);
L709ee0:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),0u,7380707u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7380704u;goto out_flags;}goto L709ee0;}
L709ef0:steps+=4;
{u32 x=LD(u32,4,r4,7380720u);r4+=4;r6=x;}
ST(u32,4,(8u+r7),r0,7380721u);
{u32 x=LD(u32,4,r4,7380724u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7380725u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f709f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7380736u:goto L709f00;
case 7380762u:goto L709f1a;
case 7380764u:goto L709f1c;
case 7380775u:goto L709f27;
case 7380778u:goto L709f2a;
case 7380788u:goto L709f34;
case 7380792u:goto L709f38;
case 7380798u:goto L709f3e;
case 7380801u:goto L709f41;
case 7380809u:goto L709f49;
case 7380826u:goto L709f5a;
case 7380833u:goto L709f61;
case 7380839u:goto L709f67;
case 7380845u:goto L709f6d;
default:goto out_flags;}
L709f00:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7380736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7380742u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7380743u);r4=p;}
r7=LD(u32,4,(8u+r5),7380744u);
{u32 x=LD(u16,2,(46u+r7),7380747u),y=(1u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(46u+r7),z,7380747u);}
r0=LD(u16,2,(46u+r7),7380752u);
{u32 x=((r0>>0)&65535u),y=(200u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L709f2a;
L709f1a:steps+=1;
if(!zf)goto L709f67;
L709f1c:steps+=3;
{u32 x=8165228u,p=r4-4;ST(u32,4,p,x,7380764u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7380769u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7380775u,7380770u);r4=p;pc=t;goto out;}
L709f27:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L709f2a:steps+=3;
r0=LD(u32,4,(12u+r5),7380778u);
r1=r7;
{u32 t=7380240u,p=r4-4;ST(u32,4,p,7380788u,7380783u);r4=p;pc=t;goto out;}
L709f34:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L709f41;
L709f38:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7380792u);r4=p;}
{u32 t=7438528u,p=r4-4;ST(u32,4,p,7380798u,7380793u);r4=p;pc=t;goto out;}
L709f3e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L709f41:steps+=2;
r1=LD(u32,4,(16u+r5),7380801u);
{u32 t=7380592u,p=r4-4;ST(u32,4,p,7380809u,7380804u);r4=p;pc=t;goto out;}
L709f49:steps+=5;
r0=LD(u32,4,(16u+r7),7380809u);
{u32 x=LD(u16,2,(46u+r7),7380812u),y=(65535u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(46u+r7),z,7380812u);}
r1=LD(u32,4,(60u+r0),7380818u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7380821u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L709f61;
L709f5a:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7380833u,7380828u);r4=p;pc=t;goto out;}
L709f61:steps+=5;
{u32 x=LD(u32,4,r4,7380833u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7380834u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7380837u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7380838u);r4+=4;goto out;}
L709f67:steps+=2;
{u32 x=((r0>>0)&65535u),y=(225u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7380778u;goto out_flags;}goto L709f2a;}
L709f6d:steps+=3;
r2=5u;
r1=r7;
{pc=7378624u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f709f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7380864u:goto L709f80;
case 7380883u:goto L709f93;
case 7380903u:goto L709fa7;
case 7380905u:goto L709fa9;
case 7380913u:goto L709fb1;
case 7380949u:goto L709fd5;
case 7380954u:goto L709fda;
case 7380965u:goto L709fe5;
case 7380971u:goto L709feb;
case 7380977u:goto L709ff1;
case 7380984u:goto L709ff8;
case 7380992u:goto L70a000;
default:goto out_flags;}
L709f80:steps+=7;
r0=LD(u32,4,(8u+r4),7380864u);
r0=LD(u32,4,(0u+r0),7380868u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7380870u);r4=p;}
r7=LD(u32,4,(8u+r4),7380871u);
r1=LD(u32,4,(20u+r7),7380875u);
{u32 x=r1,y=(LD(u32,4,(40u+r7),7380878u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L709fa9;
L709f93:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r0;
r0=LD(u32,4,(8u+r7),7380891u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 t=7380240u,p=r4-4;ST(u32,4,p,7380903u,7380898u);r4=p;pc=t;goto out;}
L709fa7:steps+=1;
goto L709feb;
L709fa9:steps+=3;
r2=LD(u32,4,(8u+r1),7380905u);
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L709fe5;
L709fb1:steps+=12;
r2=LD(u32,4,(4294967284u+r1),7380913u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7380916u);r4=p;}
r6=LD(u32,4,(4294967292u+r2),7380917u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=r0;
r0=LD(u32,4,(8u+r7),7380928u);
{u32 x=r6,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=7380592u,p=r4-4;ST(u32,4,p,7380949u,7380944u);r4=p;pc=t;goto out;}
L709fd5:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7380951u);r4+=4;r6=x;}
if((sf^of))goto L709feb;
L709fda:steps+=4;
r2=LD(u32,4,(20u+r7),7380954u);
r0=LD(u32,4,(4u+r2),7380957u);
ST(u32,4,(8u+r7),r0,7380960u);
goto L709feb;
L709fe5:steps+=2;
{u32 x=r2,y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r1),r2,7380968u);
L709feb:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7380971u);r4=p;}
{u32 t=7438528u,p=r4-4;ST(u32,4,p,7380977u,7380972u);r4=p;pc=t;goto out;}
L709ff1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70a000;
L709ff8:steps+=2;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7380592u,p=r4-4;ST(u32,4,p,7380992u,7380987u);r4=p;pc=t;goto out;}
L70a000:steps+=2;
{u32 x=LD(u32,4,r4,7380992u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7380993u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70a010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7381008u:goto L70a010;
case 7381032u:goto L70a028;
case 7381041u:goto L70a031;
case 7381050u:goto L70a03a;
case 7381076u:goto L70a054;
case 7381081u:goto L70a059;
case 7381086u:goto L70a05e;
default:goto out_flags;}
L70a010:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7381008u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7381009u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r6),7381012u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7381015u);r4=p;}
r7=LD(u32,4,(0u+r0),7381016u);
r0=r2;
ST(u32,4,(8u+r6),r7,7381020u);
ST(u32,4,(0u+r7),5u,7381023u);
r3=(1u+r0);
L70a028:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7381032u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7381032u;goto out_flags;}goto L70a028;}
L70a031:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7381041u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7381044u);r4=p;}
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7381050u,7381045u);r4=p;pc=t;goto out;}
L70a03a:steps+=8;
ST(u32,4,(8u+r7),r0,7381050u);
r1=LD(u32,4,(24u+r6),7381053u);
{u32 x=r1,y=(LD(u32,4,(8u+r6),7381056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=16u;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L70a05e;
L70a054:steps+=1;
{u32 t=7379168u,p=r4-4;ST(u32,4,p,7381081u,7381076u);r4=p;pc=t;goto out;}
L70a059:steps+=1;
r0=1u;
L70a05e:steps+=5;
{u32 x=LD(u32,4,(8u+r6),7381086u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7381086u);}
{u32 x=LD(u32,4,r4,7381089u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7381090u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7381091u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7381092u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70a070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7381104u:goto L70a070;
case 7381115u:goto L70a07b;
case 7381130u:goto L70a08a;
case 7381143u:goto L70a097;
case 7381149u:goto L70a09d;
case 7381162u:goto L70a0aa;
case 7381183u:goto L70a0bf;
case 7381192u:goto L70a0c8;
case 7381217u:goto L70a0e1;
case 7381230u:goto L70a0ee;
case 7381240u:goto L70a0f8;
default:goto out_flags;}
L70a070:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7381104u);r4=p;}
r7=r0;
r0=LD(u32,4,(20u+r7),7381107u);
{u32 x=r0,y=(LD(u32,4,(40u+r7),7381110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70a097;
L70a07b:steps+=5;
r0=LD(u32,4,(8u+r7),7381115u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),7381118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(8u+r4),7381124u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L70a0aa;
L70a08a:steps+=4;
r0=r7;
r2=8165248u;
{u32 x=LD(u32,4,r4,7381137u);r4+=4;r7=x;}
{pc=7381008u;goto out_flags;}
L70a097:steps+=2;
{u32 x=LD(u8,1,(8u+r0),7381143u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70a0aa;
L70a09d:steps+=4;
r0=r7;
r2=8165280u;
{u32 x=LD(u32,4,r4,7381156u);r4+=4;r7=x;}
{pc=7381008u;goto out_flags;}
L70a0aa:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7381162u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(49u+r7),7381163u)))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7381166u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7381171u);r4=p;}
{u32 x=7380864u,p=r4-4;ST(u32,4,p,x,7381172u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7381177u);r4=p;}
{u32 t=7378672u,p=r4-4;ST(u32,4,p,7381183u,7381178u);r4=p;pc=t;goto out;}
L70a0bf:steps+=4;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70a0f8;
L70a0c8:steps+=8;
r0=LD(u32,4,(40u+r7),7381192u);
ST(u32,4,(20u+r7),r0,7381195u);
r2=LD(u32,4,(0u+r0),7381198u);
r0=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7381202u);r4=p;}
ST(u32,4,(12u+r7),r2,7381203u);
ST(u16,2,(46u+r7),0u,7381206u);
{u32 t=7446816u,p=r4-4;ST(u32,4,p,7381217u,7381212u);r4=p;pc=t;goto out;}
L70a0e1:steps+=4;
r1=LD(u32,4,(12u+r7),7381217u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 t=7378480u,p=r4-4;ST(u32,4,p,7381230u,7381225u);r4=p;pc=t;goto out;}
L70a0ee:steps+=3;
r0=r7;
ST(u8,1,(49u+r7),((r3>>0)&255u),7381232u);
{u32 t=7378768u,p=r4-4;ST(u32,4,p,7381240u,7381235u);r4=p;pc=t;goto out;}
L70a0f8:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,7381242u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7381243u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7381244u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7381245u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70a100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7381248u:goto L70a100;
case 7381270u:goto L70a116;
case 7381281u:goto L70a121;
case 7381288u:goto L70a128;
case 7381293u:goto L70a12d;
case 7381304u:goto L70a138;
case 7381323u:goto L70a14b;
case 7381327u:goto L70a14f;
case 7381344u:goto L70a160;
case 7381382u:goto L70a186;
case 7381392u:goto L70a190;
case 7381400u:goto L70a198;
default:goto out_flags;}
L70a100:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(46u+r6),7381251u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r6),7381256u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7381259u);r4=p;}
r5=LD(u32,4,(16u+r4),7381260u);
ST(u32,4,(4u+r4),r1,7381264u);
if((cf|zf))goto L70a121;
L70a116:steps+=3;
{u32 x=8165320u,p=r4-4;ST(u32,4,p,x,7381270u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7381275u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7381281u,7381276u);r4=p;pc=t;goto out;}
L70a121:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(8u+r1),7381283u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70a198;
L70a128:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r1),7381288u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70a138;
L70a12d:steps+=3;
{u32 x=8165372u,p=r4-4;ST(u32,4,p,x,7381293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7381298u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7381304u,7381299u);r4=p;pc=t;goto out;}
L70a138:steps+=7;
r2=LD(u32,4,(8u+r6),7381304u);
r0=r5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r6),7381314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r0,7381317u);
if((cf|zf))goto L70a198;
L70a14b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70a190;
L70a14f:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7381327u);r4=p;}
r2=r5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7381330u);r4=p;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=(0u+r3);
L70a160:steps+=14;
r0=LD(u32,4,(8u+r6),7381344u);
r1=LD(u32,4,(12u+r6),7381347u);
r3=LD(u32,4,(0u+r0+(r2<<0)),7381350u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r3,7381357u);
r3=LD(u32,4,(8u+r0),7381359u);
ST(u32,4,(8u+r1),r3,7381362u);
r0=LD(u32,4,(12u+r0),7381365u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(12u+r1),r0,7381377u);
if(!zf){if(steps>=X->end){pc=7381344u;goto out_flags;}goto L70a160;}
L70a186:steps+=4;
r1=LD(u32,4,(12u+r4),7381382u);
r0=LD(u32,4,(16u+r4),7381386u);
{u32 x=LD(u32,4,r4,7381390u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7381391u);r4+=4;r3=x;}
L70a190:steps+=3;
r2=LD(u32,4,(12u+r6),7381392u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r6),r2,7381397u);
L70a198:steps+=5;
{u32 x=LD(u32,4,(8u+r1),7381400u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,7381400u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7381407u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7381411u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70a1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7381424u:goto L70a1b0;
case 7381480u:goto L70a1e8;
case 7381489u:goto L70a1f1;
case 7381502u:goto L70a1fe;
case 7381514u:goto L70a20a;
case 7381550u:goto L70a22e;
case 7381567u:goto L70a23f;
default:goto out_flags;}
L70a1b0:steps+=21;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7381427u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7381428u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7381429u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7381430u);r4=p;}
r7=r0;
r0=LD(u16,2,(46u+r7),7381433u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(49u+r7),7381437u)))<<0)&255u);
r6=LD(u32,4,(92u+r7),7381440u);
r3=LD(u32,4,(20u+r7),7381443u);
{u32 x=r3,y=(LD(u32,4,(40u+r7),7381446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r0,7381449u);
r0=LD(u32,4,(40u+r4),7381453u);
ST(u8,1,(23u+r4),((r1>>0)&255u),7381457u);
r1=LD(u32,4,(36u+r4),7381461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7381465u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7381466u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7381467u);r4=p;}
ST(u32,4,(40u+r4),r6,7381468u);
ST(u32,4,(92u+r7),r2,7381472u);
{u32 t=7378672u,p=r4-4;ST(u32,4,p,7381480u,7381475u);r4=p;pc=t;goto out;}
L70a1e8:steps+=4;
r5=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70a23f;
L70a1f1:steps+=4;
r6=LD(u32,4,(28u+r7),7381489u);
{u32 x=r6,y=(LD(u32,4,(44u+r4),7381492u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7381496u);r4=p;}
{u32 t=7446816u,p=r4-4;ST(u32,4,p,7381502u,7381497u);r4=p;pc=t;goto out;}
L70a1fe:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r0=r5;
{u32 t=7378480u,p=r4-4;ST(u32,4,p,7381514u,7381509u);r4=p;pc=t;goto out;}
L70a20a:steps+=11;
r0=LD(u32,4,(40u+r7),7381514u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(24u+r4),7381517u)))<<0)&65535u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(46u+r7),((r2>>0)&65535u),7381524u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(23u+r4),7381528u)))<<0)&255u);
ST(u32,4,(20u+r7),r0,7381532u);
r1=LD(u32,4,(0u+r0),7381535u);
r0=r7;
ST(u32,4,(12u+r7),r1,7381539u);
ST(u8,1,(49u+r7),((r2>>0)&255u),7381542u);
{u32 t=7378768u,p=r4-4;ST(u32,4,p,7381550u,7381545u);r4=p;pc=t;goto out;}
L70a22e:steps+=9;
r0=LD(u32,4,(28u+r4),7381550u);
ST(u32,4,(92u+r7),r0,7381554u);
r0=r5;
{u32 x=LD(u32,4,r4,7381559u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7381560u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7381561u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7381562u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7381566u);r4+=4;goto out;}
L70a23f:steps+=7;
ST(u32,4,(92u+r7),r6,7381567u);
{u32 x=LD(u32,4,r4,7381570u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7381571u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7381572u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7381573u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7381577u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70a250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7381584u:goto L70a250;
case 7381602u:goto L70a262;
case 7381607u:goto L70a267;
case 7381627u:goto L70a27b;
case 7381639u:goto L70a287;
case 7381644u:goto L70a28c;
case 7381656u:goto L70a298;
case 7381664u:goto L70a2a0;
case 7381668u:goto L70a2a4;
case 7381682u:goto L70a2b2;
case 7381695u:goto L70a2bf;
case 7381724u:goto L70a2dc;
case 7381736u:goto L70a2e8;
default:goto out_flags;}
L70a250:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7381584u);r4=p;}
r3=LD(u32,4,(8u+r4),7381585u);
r0=LD(u32,4,(16u+r3),7381589u);
r1=LD(u32,4,(60u+r0),7381592u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7381595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7381598u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7381599u);r4=p;}
if(cf)goto L70a267;
L70a262:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7381607u,7381602u);r4=p;pc=t;goto out;}
L70a267:steps+=4;
r7=LD(u32,4,(20u+r4),7381607u);
{u32 x=LD(u32,4,(12u+r7),7381611u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8547792u),0u,7381615u);
if(zf)goto L70a28c;
L70a27b:steps+=5;
r2=(4u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7381630u);r4=p;}
r2=LD(u32,4,(0u+r7),7381631u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7381633u);r4=p;}
{u32 t=7462256u,p=r4-4;ST(u32,4,p,7381639u,7381634u);r4=p;pc=t;goto out;}
L70a287:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70a298;
L70a28c:steps+=4;
r1=LD(u32,4,(0u+r7),7381644u);
r0=(4u+r7);
r2=r3;
{u32 t=7405200u,p=r4-4;ST(u32,4,p,7381656u,7381651u);r4=p;pc=t;goto out;}
L70a298:steps+=3;
{u32 x=LD(u32,4,(12u+r7),7381656u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L70a2b2;
L70a2a0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70a2b2;
L70a2a4:steps+=5;
ST(u32,4,(8547792u),1u,7381668u);
{u32 x=LD(u32,4,r4,7381678u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7381679u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7381680u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7381681u);r4+=4;goto out;}
L70a2b2:steps+=4;
r0=LD(u8,1,(76u+r6),7381682u);
r7=(64u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7381689u);r4=p;}
{u32 t=7446368u,p=r4-4;ST(u32,4,p,7381695u,7381690u);r4=p;pc=t;goto out;}
L70a2bf:steps+=9;
ST(u32,4,(12u+r0),r6,7381695u);
r1=LD(u32,4,(8u+r3),7381698u);
ST(u32,4,(0u+r1),7u,7381701u);
ST(u32,4,(8u+r1),r0,7381707u);
r1=LD(u32,4,(24u+r3),7381710u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),7381713u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70a2e8;
L70a2dc:steps+=3;
r0=1u;
r6=r3;
{u32 t=7379168u,p=r4-4;ST(u32,4,p,7381736u,7381731u);r4=p;pc=t;goto out;}
L70a2e8:steps+=5;
{u32 x=LD(u32,4,(8u+r3),7381736u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7381736u);}
{u32 x=LD(u32,4,r4,7381740u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7381741u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7381742u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7381743u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70a2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7381744u:goto L70a2f0;
case 7381793u:goto L70a321;
case 7381814u:goto L70a336;
case 7381819u:goto L70a33b;
case 7381825u:goto L70a341;
case 7381837u:goto L70a34d;
case 7381842u:goto L70a352;
case 7381857u:goto L70a361;
case 7381867u:goto L70a36b;
case 7381883u:goto L70a37b;
case 7381893u:goto L70a385;
case 7381895u:goto L70a387;
default:goto out_flags;}
L70a2f0:steps+=18;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7381747u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7381748u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7381749u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7381750u);r4=p;}
r7=r2;
r3=LD(u32,4,(8u+r7),7381753u);
{u32 x=r3,y=(LD(u32,4,(28u+r7),7381756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7381763u);r4=p;}
ST(u32,4,(28u+r4),r0,7381764u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=7381584u,p=r4-4;ST(u32,4,p,x,7381770u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7381775u);r4=p;}
ST(u32,4,(48u+r4),r1,7381776u);
ST(u32,4,(40u+r4),r0,7381780u);
ST(u32,4,(44u+r4),r0,7381784u);
{u32 t=7378672u,p=r4-4;ST(u32,4,p,7381793u,7381788u);r4=p;pc=t;goto out;}
L70a321:steps+=7;
r6=LD(u32,4,(40u+r4),7381793u);
r5=r0;
r0=LD(u32,4,(44u+r4),7381799u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7381808u);
if(zf)goto L70a36b;
L70a336:steps+=1;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7381819u,7381814u);r4=p;pc=t;goto out;}
L70a33b:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7381822u);r4=p;}
if(!zf)goto L70a352;
L70a341:steps+=2;
{u32 x=LD(u32,4,(8547876u),7381825u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7381825u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7381837u,7381832u);r4=p;pc=t;goto out;}
L70a34d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70a361;
L70a352:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7381857u,7381852u);r4=p;pc=t;goto out;}
L70a361:steps+=3;
r0=LD(u32,4,(16u+r7),7381857u);
r1=LD(u32,4,(20u+r4),7381860u);
{u32 x=LD(u32,4,(60u+r0),7381864u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7381864u);}
L70a36b:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,7381869u);
ST(u32,4,(32u+r4),r0,7381873u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L70a387;
L70a37b:steps+=3;
r1=LD(u32,4,(28u+r7),7381883u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7378480u,p=r4-4;ST(u32,4,p,7381893u,7381888u);r4=p;pc=t;goto out;}
L70a385:steps+=1;
r0=r5;
L70a387:steps+=6;
{u32 x=LD(u32,4,r4,7381895u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7381896u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7381897u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7381898u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7381902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70a390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7381904u:goto L70a390;
case 7381931u:goto L70a3ab;
case 7381961u:goto L70a3c9;
case 7381967u:goto L70a3cf;
case 7381977u:goto L70a3d9;
case 7381995u:goto L70a3eb;
case 7382002u:goto L70a3f2;
case 7382013u:goto L70a3fd;
case 7382031u:goto L70a40f;
default:goto out_flags;}
L70a390:steps+=6;
{u32 x=r4,y=(132u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7381910u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,7381917u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7381924u);r4=p;}
{u32 t=LD(u32,4,(7962840u),7381925u),p=r4-4;ST(u32,4,p,7381931u,7381925u);r4=p;pc=t;goto out;}
L70a3ab:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7381931u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,7381933u);r4=p;}
r6=r0;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7381944u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7381945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7381947u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7381948u);r4=p;}
{u32 x=4608u,p=r4-4;ST(u32,4,p,x,7381950u);r4=p;}
{u32 t=LD(u32,4,(7962860u),7381955u),p=r4-4;ST(u32,4,p,7381961u,7381955u);r4=p;pc=t;goto out;}
L70a3c9:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L70a3f2;
L70a3cf:steps+=3;
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7381971u);r4=p;}
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7381977u,7381972u);r4=p;pc=t;goto out;}
L70a3d9:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7381980u);r4+=4;r6=x;}
r1=LD(u32,4,(128u+r4),7381981u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7381995u,7381990u);r4=p;pc=t;goto out;}
L70a3eb:steps+=2;
{u32 x=r4,y=(132u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7382001u);r4+=4;goto out;}
L70a3f2:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7382002u);r4=p;}
{u32 x=8165400u,p=r4-4;ST(u32,4,p,x,7382003u);r4=p;}
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7382013u,7382008u);r4=p;pc=t;goto out;}
L70a3fd:steps+=5;
r1=LD(u32,4,(140u+r4),7382013u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7382023u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7382031u,7382026u);r4=p;pc=t;goto out;}
L70a40f:steps+=2;
{u32 x=r4,y=(132u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7382037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70a420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7382048u:goto L70a420;
case 7382064u:goto L70a430;
case 7382068u:goto L70a434;
case 7382073u:goto L70a439;
case 7382081u:goto L70a441;
case 7382086u:goto L70a446;
case 7382090u:goto L70a44a;
case 7382098u:goto L70a452;
case 7382100u:goto L70a454;
case 7382111u:goto L70a45f;
case 7382118u:goto L70a466;
case 7382120u:goto L70a468;
case 7382124u:goto L70a46c;
case 7382139u:goto L70a47b;
case 7382150u:goto L70a486;
case 7382154u:goto L70a48a;
case 7382159u:goto L70a48f;
case 7382167u:goto L70a497;
case 7382172u:goto L70a49c;
case 7382176u:goto L70a4a0;
case 7382184u:goto L70a4a8;
case 7382186u:goto L70a4aa;
case 7382197u:goto L70a4b5;
case 7382204u:goto L70a4bc;
case 7382206u:goto L70a4be;
case 7382210u:goto L70a4c2;
case 7382225u:goto L70a4d1;
case 7382232u:goto L70a4d8;
case 7382238u:goto L70a4de;
case 7382246u:goto L70a4e6;
case 7382250u:goto L70a4ea;
case 7382279u:goto L70a507;
case 7382292u:goto L70a514;
case 7382310u:goto L70a526;
case 7382319u:goto L70a52f;
case 7382324u:goto L70a534;
case 7382332u:goto L70a53c;
case 7382339u:goto L70a543;
case 7382346u:goto L70a54a;
default:goto out_flags;}
L70a420:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7382048u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7382049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7382050u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7382051u);r4=p;}
r7=LD(u32,4,(20u+r4),7382052u);
r6=LD(u32,4,(12u+r7),7382056u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7382059u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70a46c;
L70a430:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70a46c;
L70a434:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7382068u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70a441;
L70a439:steps+=3;
r5=LD(u32,4,(8u+r6),7382073u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L70a468;
L70a441:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7382086u,7382081u);r4=p;pc=t;goto out;}
L70a446:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70a452;
L70a44a:steps+=3;
r6=LD(u32,4,(8u+r6),7382090u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70a454;
L70a452:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70a454:steps+=4;
r0=LD(u32,4,(16u+r7),7382100u);
r1=LD(u32,4,(60u+r0),7382103u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7382106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70a466;
L70a45f:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7382118u,7382113u);r4=p;pc=t;goto out;}
L70a466:steps+=1;
r5=r6;
L70a468:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70a47b;
L70a46c:steps+=5;
r2=LD(u32,4,(7980676u),7382124u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7382130u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7382131u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7382133u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7382139u,7382134u);r4=p;pc=t;goto out;}
L70a47b:steps+=4;
r6=LD(u32,4,(12u+r7),7382139u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),7382145u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70a4c2;
L70a486:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70a4c2;
L70a48a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7382154u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70a497;
L70a48f:steps+=3;
r3=LD(u32,4,(8u+r6),7382159u);
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L70a4be;
L70a497:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7382172u,7382167u);r4=p;pc=t;goto out;}
L70a49c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70a4a8;
L70a4a0:steps+=3;
r6=LD(u32,4,(8u+r6),7382176u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70a4aa;
L70a4a8:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70a4aa:steps+=4;
r0=LD(u32,4,(16u+r7),7382186u);
r1=LD(u32,4,(60u+r0),7382189u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7382192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70a4bc;
L70a4b5:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7382204u,7382199u);r4=p;pc=t;goto out;}
L70a4bc:steps+=1;
r3=r6;
L70a4be:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70a4d1;
L70a4c2:steps+=5;
r2=LD(u32,4,(7980676u),7382210u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7382216u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7382217u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7382219u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7382225u,7382220u);r4=p;pc=t;goto out;}
L70a4d1:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7382225u);r4=p;}
{u32 t=LD(u32,4,(7962948u),7382226u),p=r4-4;ST(u32,4,p,7382232u,7382226u);r4=p;pc=t;goto out;}
L70a4d8:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70a514;
L70a4de:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7382238u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7382239u);r4=p;}
{u32 t=LD(u32,4,(7962944u),7382240u),p=r4-4;ST(u32,4,p,7382246u,7382240u);r4=p;pc=t;goto out;}
L70a4e6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70a514;
L70a4ea:steps+=8;
r1=LD(u32,4,(8u+r7),7382250u);
ST(u32,4,(8u+r1),r6,7382253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7382256u);r4=p;}
ST(u32,4,(0u+r1),2u,7382257u);
{u32 x=LD(u32,4,(8u+r7),7382263u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7382263u);}
r0=1u;
r6=r7;
{u32 t=7272992u,p=r4-4;ST(u32,4,p,7382279u,7382274u);r4=p;pc=t;goto out;}
L70a507:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7382282u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7382283u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7382284u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7382290u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7382291u);r4+=4;goto out;}
L70a514:steps+=4;
r0=LD(u32,4,(8u+r7),7382292u);
ST(u32,4,(0u+r0),0u,7382295u);
{u32 x=LD(u32,4,(8u+r7),7382301u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7382301u);}
{u32 t=7381904u,p=r4-4;ST(u32,4,p,7382310u,7382305u);r4=p;pc=t;goto out;}
L70a526:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=8165420u;
if(!zf)goto L70a534;
L70a52f:steps+=1;
r0=8103724u;
L70a534:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7382324u);r4=p;}
r0=r7;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7382332u,7382327u);r4=p;pc=t;goto out;}
L70a53c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70a54a;
L70a543:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7382339u);r4=p;}
{u32 t=LD(u32,4,(7962932u),7382340u),p=r4-4;ST(u32,4,p,7382346u,7382340u);r4=p;pc=t;goto out;}
L70a54a:steps+=6;
{u32 x=LD(u32,4,r4,7382346u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7382347u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7382348u);r4+=4;r5=x;}
r0=3u;
{u32 x=LD(u32,4,r4,7382354u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7382355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
