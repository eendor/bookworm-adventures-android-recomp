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
u32 a2_f65d660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674016u:goto L65d660;
case 6674027u:goto L65d66b;
case 6674034u:goto L65d672;
case 6674039u:goto L65d677;
case 6674047u:goto L65d67f;
case 6674054u:goto L65d686;
case 6674057u:goto L65d689;
case 6674065u:goto L65d691;
case 6674072u:goto L65d698;
case 6674075u:goto L65d69b;
case 6674082u:goto L65d6a2;
case 6674085u:goto L65d6a5;
default:goto out_flags;}
L65d660:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6674016u);r4=p;}
{u32 x=99u,p=r4-4;ST(u32,4,p,x,6674017u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6674019u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6674027u,6674022u);r4=p;pc=t;goto out;}
L65d66b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d677;
L65d672:steps+=1;
r6=1u;
L65d677:steps+=3;
{u32 x=114u,p=r4-4;ST(u32,4,p,x,6674039u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6674041u);r4=p;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6674047u,6674042u);r4=p;pc=t;goto out;}
L65d67f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d689;
L65d686:steps+=1;
{u32 x=r6,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L65d689:steps+=3;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,6674057u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6674059u);r4=p;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6674065u,6674060u);r4=p;pc=t;goto out;}
L65d691:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d69b;
L65d698:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L65d69b:steps+=2;
{u32 x=LD(u32,4,(8u+r4),6674075u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65d6a5;
L65d6a2:steps+=1;
{u32 x=r6,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L65d6a5:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6674087u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6674088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65d6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674096u:goto L65d6b0;
case 6674121u:goto L65d6c9;
case 6674125u:goto L65d6cd;
case 6674130u:goto L65d6d2;
case 6674137u:goto L65d6d9;
case 6674144u:goto L65d6e0;
case 6674164u:goto L65d6f4;
case 6674166u:goto L65d6f6;
case 6674168u:goto L65d6f8;
case 6674195u:goto L65d713;
case 6674202u:goto L65d71a;
case 6674206u:goto L65d71e;
case 6674211u:goto L65d723;
case 6674219u:goto L65d72b;
case 6674226u:goto L65d732;
case 6674230u:goto L65d736;
case 6674238u:goto L65d73e;
case 6674240u:goto L65d740;
case 6674251u:goto L65d74b;
case 6674256u:goto L65d750;
case 6674264u:goto L65d758;
case 6674278u:goto L65d766;
case 6674291u:goto L65d773;
case 6674295u:goto L65d777;
case 6674300u:goto L65d77c;
case 6674302u:goto L65d77e;
case 6674310u:goto L65d786;
case 6674314u:goto L65d78a;
case 6674319u:goto L65d78f;
case 6674334u:goto L65d79e;
case 6674338u:goto L65d7a2;
case 6674342u:goto L65d7a6;
case 6674347u:goto L65d7ab;
case 6674356u:goto L65d7b4;
case 6674360u:goto L65d7b8;
case 6674367u:goto L65d7bf;
case 6674378u:goto L65d7ca;
case 6674382u:goto L65d7ce;
case 6674387u:goto L65d7d3;
case 6674396u:goto L65d7dc;
case 6674400u:goto L65d7e0;
case 6674415u:goto L65d7ef;
case 6674419u:goto L65d7f3;
case 6674429u:goto L65d7fd;
case 6674446u:goto L65d80e;
case 6674450u:goto L65d812;
case 6674454u:goto L65d816;
case 6674466u:goto L65d822;
case 6674543u:goto L65d86f;
case 6674572u:goto L65d88c;
case 6674581u:goto L65d895;
case 6674590u:goto L65d89e;
case 6674606u:goto L65d8ae;
default:goto out_flags;}
L65d6b0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6674096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6674105u);r4=p;}
r3=LD(u32,4,(8u+r5),6674106u);
r0=LD(u32,4,(12u+r3),6674109u);
r1=LD(u32,4,(8u+r3),6674112u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6674117u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6674118u);r4=p;}
if(!cf)goto L65d6d2;
L65d6c9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d6d2;
L65d6cd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6674125u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L65d713;
L65d6d2:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d6f6;
L65d6d9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65d6e0;
L65d6e0:steps+=7;
r1=LD(u32,4,(8u+r3),6674144u);
ST(u32,4,(0u+r1),r0,6674147u);
{u32 x=LD(u32,4,(8u+r3),6674149u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6674149u);}
r2=LD(u32,4,(12u+r3),6674153u);
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r3),6674159u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6674144u;goto out_flags;}goto L65d6e0;}
L65d6f4:steps+=1;
goto L65d6f8;
L65d6f6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65d6f8:steps+=8;
r1=LD(u32,4,(12u+r3),6674168u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r3),r1,6674174u);
ST(u32,4,(60u+r3),r0,6674177u);
ST(u32,4,(52u+r3),r0,6674180u);
ST(u32,4,(56u+r3),r0,6674183u);
ST(u8,1,(48u+r3),0u,6674186u);
goto L65d822;
L65d713:steps+=3;
r6=(16u+r0);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d758;
L65d71a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d758;
L65d71e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6674206u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d72b;
L65d723:steps+=3;
r6=LD(u32,4,(8u+r6),6674211u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L65d750;
L65d72b:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6674226u,6674221u);r4=p;pc=t;goto out;}
L65d732:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d73e;
L65d736:steps+=3;
r6=LD(u32,4,(8u+r6),6674230u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L65d740;
L65d73e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L65d740:steps+=4;
r0=LD(u32,4,(16u+r3),6674240u);
r2=LD(u32,4,(60u+r0),6674243u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6674246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65d750;
L65d74b:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6674256u,6674251u);r4=p;pc=t;goto out;}
L65d750:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,6674258u);
if(!zf)goto L65d766;
L65d758:steps+=5;
r0=LD(u32,4,(7244580u),6674264u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6674269u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6674270u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6674272u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6674278u,6674273u);r4=p;pc=t;goto out;}
L65d766:steps+=5;
r0=LD(u32,4,(12u+r3),6674278u);
r1=LD(u32,4,(8u+r3),6674281u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d77c;
L65d773:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d77c;
L65d777:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6674295u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L65d79e;
L65d77c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L65d77e:steps+=3;
r0=LD(u32,4,(12u+r3),6674302u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6674305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d78f;
L65d786:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d78f;
L65d78a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6674314u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d7f3;
L65d78f:steps+=5;
r2=LD(u32,4,(7244588u),6674319u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6674325u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6674326u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6674328u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6674334u,6674329u);r4=p;pc=t;goto out;}
L65d79e:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d7ef;
L65d7a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d7ef;
L65d7a6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6674342u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d7b8;
L65d7ab:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6674356u,6674351u);r4=p;pc=t;goto out;}
L65d7b4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d7ef;
L65d7b8:steps+=3;
r6=LD(u32,4,(8u+r0),6674360u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6674302u;goto out_flags;}goto L65d77e;}
L65d7bf:steps+=4;
r0=LD(u32,4,(12u+r3),6674367u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6674373u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d7e0;
L65d7ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d7e0;
L65d7ce:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6674382u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6674302u;goto out_flags;}goto L65d77e;}
L65d7d3:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6674396u,6674391u);r4=p;pc=t;goto out;}
L65d7dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6674302u;goto out_flags;}goto L65d77e;}
L65d7e0:steps+=5;
r1=LD(u32,4,(7244576u),6674400u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6674406u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6674407u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6674409u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6674415u,6674410u);r4=p;pc=t;goto out;}
L65d7ef:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6674367u;goto out_flags;}goto L65d7bf;}
L65d7f3:steps+=3;
r7=LD(u32,4,(12u+r4),6674419u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6674423u);r4=p;}
{u32 t=6674016u,p=r4-4;ST(u32,4,p,6674429u,6674424u);r4=p;pc=t;goto out;}
L65d7fd:steps+=5;
r2=6673776u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=6673776u;
if(zf)goto L65d812;
L65d80e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d816;
L65d812:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L65d816:steps+=4;
ST(u32,4,(60u+r3),r1,6674454u);
ST(u32,4,(52u+r3),r6,6674457u);
ST(u32,4,(56u+r3),r6,6674460u);
ST(u8,1,(48u+r3),((r0>>0)&255u),6674463u);
L65d822:steps+=24;
r0=LD(u32,4,(8u+r3),6674466u);
ST(u8,1,(50u+r3),0u,6674469u);
ST(u32,4,(0u+r0),2u,6674473u);
ST(u32,4,(8u+r0),7244301u,6674479u);
r1=LD(u32,4,(12u+r3),6674486u);
r2=16u;
{u32 x=LD(u32,4,(8u+r3),6674494u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6674494u);}
r6=LD(u32,4,(0u+r1),6674497u);
r0=LD(u32,4,(8u+r3),6674499u);
ST(u32,4,(0u+r0),r6,6674502u);
r6=LD(u32,4,(8u+r1),6674504u);
ST(u32,4,(8u+r0),r6,6674507u);
r1=LD(u32,4,(12u+r1),6674510u);
ST(u32,4,(12u+r0),r1,6674513u);
{u32 x=LD(u32,4,(8u+r3),6674516u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6674516u);}
r6=LD(u32,4,(8u+r3),6674519u);
r7=LD(u32,4,(16u+r3),6674522u);
r0=LD(u32,4,(96u+r7),6674525u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6674528u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6674533u);r4=p;}
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6674537u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6674543u,6674538u);r4=p;pc=t;goto out;}
L65d86f:steps+=10;
r1=LD(u32,4,(4294967280u+r6),6674543u);
ST(u32,4,(0u+r0),r1,6674546u);
r2=LD(u32,4,(4294967288u+r6),6674548u);
ST(u32,4,(8u+r0),r2,6674551u);
r1=LD(u32,4,(4294967292u+r6),6674554u);
ST(u32,4,(12u+r0),r1,6674557u);
r0=LD(u32,4,(8u+r3),6674560u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6674566u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L65d8ae;
L65d88c:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6674572u);
{u32 x=LD(u8,1,(5u+r2),6674575u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d8ae;
L65d895:steps+=3;
r7=LD(u32,4,(8u+r7),6674581u);
{u32 x=LD(u8,1,(5u+r7),6674584u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d8ae;
L65d89e:steps+=5;
r0=LD(u32,4,(16u+r3),6674590u);
{u32 x=LD(u8,1,(5u+r7),6674593u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,6674593u);}
r1=LD(u32,4,(36u+r0),6674597u);
ST(u32,4,(28u+r7),r1,6674600u);
ST(u32,4,(36u+r0),r7,6674603u);
L65d8ae:steps+=8;
{u32 x=LD(u32,4,(8u+r3),6674606u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6674606u);}
{u32 x=LD(u32,4,r4,6674610u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6674611u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6674614u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6674617u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6674618u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65d8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674624u:goto L65d8c0;
case 6674660u:goto L65d8e4;
case 6674667u:goto L65d8eb;
case 6674678u:goto L65d8f6;
case 6674685u:goto L65d8fd;
case 6674689u:goto L65d901;
case 6674714u:goto L65d91a;
case 6674726u:goto L65d926;
case 6674769u:goto L65d951;
case 6674774u:goto L65d956;
case 6674779u:goto L65d95b;
case 6674781u:goto L65d95d;
case 6674792u:goto L65d968;
case 6674801u:goto L65d971;
case 6674809u:goto L65d979;
case 6674832u:goto L65d990;
case 6674839u:goto L65d997;
case 6674849u:goto L65d9a1;
case 6674854u:goto L65d9a6;
case 6674862u:goto L65d9ae;
case 6674867u:goto L65d9b3;
case 6674875u:goto L65d9bb;
case 6674892u:goto L65d9cc;
case 6674941u:goto L65d9fd;
default:goto out_flags;}
L65d8c0:steps+=13;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6674627u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,6674634u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6674638u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6674639u);r4=p;}
r5=LD(u32,4,(24u+r4),6674640u);
r3=LD(u8,1,(48u+r5),6674644u);
r0=LD(u32,4,(60u+r5),6674648u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6674653u);r4=p;}
ST(u32,4,(12u+r4),r3,6674654u);
if(zf)goto L65d926;
L65d8e4:steps+=2;
{u32 x=r0,y=(6673776u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d926;
L65d8eb:steps+=4;
r0=LD(u32,4,(16u+r5),6674667u);
r1=LD(u32,4,(60u+r0),6674670u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6674673u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65d901;
L65d8f6:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6674685u,6674680u);r4=p;pc=t;goto out;}
L65d8fd:steps+=1;
r3=LD(u32,4,(12u+r4),6674685u);
L65d901:steps+=6;
r6=LD(u32,4,(8u+r5),6674689u);
{u32 x=7422996u,p=r4-4;ST(u32,4,p,x,6674692u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6674697u);r4=p;}
r0=13u;
ST(u32,4,(0u+r6),5u,6674703u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6674714u,6674709u);r4=p;pc=t;goto out;}
L65d91a:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,6674717u);
{u32 x=LD(u32,4,(8u+r5),6674720u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6674720u);}
goto L65d990;
L65d926:steps+=13;
r0=LD(u32,4,(8u+r5),6674726u);
ST(u32,4,(0u+r0),2u,6674729u);
ST(u32,4,(8u+r0),7244301u,6674735u);
{u32 x=LD(u32,4,(8u+r5),6674742u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6674742u);}
r1=LD(u32,4,(8u+r5),6674746u);
r0=LD(u32,4,(16u+r5),6674749u);
r6=LD(u32,4,(96u+r0),6674752u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6674755u);r4=p;}
r7=(4294967280u+r1);
r1=LD(u32,4,(0u+r7),6674759u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L65d971;
L65d951:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L65d95d;
L65d956:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6674779u,6674774u);r4=p;pc=t;goto out;}
L65d95b:steps+=1;
goto L65d979;
L65d95d:steps+=4;
r2=LD(u32,4,(8u+r7),6674781u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6674784u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6674792u,6674787u);r4=p;pc=t;goto out;}
L65d968:steps+=3;
r3=LD(u32,4,(20u+r4),6674792u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L65d979;
L65d971:steps+=2;
r7=LD(u32,4,(8u+r7),6674801u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6674809u,6674804u);r4=p;pc=t;goto out;}
L65d979:steps+=9;
r1=LD(u32,4,(8u+r5),6674809u);
r2=LD(u32,4,(0u+r0),6674812u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6674817u);
r2=LD(u32,4,(8u+r0),6674819u);
ST(u32,4,(8u+r1),r2,6674822u);
r0=LD(u32,4,(12u+r0),6674825u);
ST(u32,4,(12u+r1),r0,6674828u);
{u32 x=LD(u32,4,r4,6674831u);r4+=4;r7=x;}
L65d990:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d9a1;
L65d997:steps+=2;
ST(u8,1,(12u+r4),99u,6674839u);
r0=1u;
L65d9a1:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d9ae;
L65d9a6:steps+=2;
ST(u8,1,(12u+r4+(r0<<0)),114u,6674854u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65d9ae:steps+=2;
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d9bb;
L65d9b3:steps+=2;
ST(u8,1,(12u+r4+(r0<<0)),108u,6674867u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65d9bb:steps+=5;
r1=(12u+r4);
ST(u8,1,(12u+r4+(r0<<0)),0u,6674879u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6674884u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6674892u,6674887u);r4=p;pc=t;goto out;}
L65d9cc:steps+=15;
r2=LD(u32,4,(52u+r5),6674892u);
r0=LD(u32,4,(8u+r5),6674895u);
r1=LD(u32,4,(24u+r4),6674898u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r2,6674905u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6674909u;if(X->exec(X->cpu,7,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6674909u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6674913u);
{u32 x=LD(u32,4,r4,6674919u);r4+=4;r6=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6674920u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6674920u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r5),6674923u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6674923u);}
{u32 x=LD(u32,4,r4,6674927u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6674928u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6674941u,6674936u);r4=p;pc=t;goto out;}
L65d9fd:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6674944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65da10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674960u:goto L65da10;
case 6674997u:goto L65da35;
case 6675011u:goto L65da43;
case 6675016u:goto L65da48;
case 6675032u:goto L65da58;
case 6675043u:goto L65da63;
case 6675056u:goto L65da70;
case 6675080u:goto L65da88;
case 6675088u:goto L65da90;
case 6675097u:goto L65da99;
case 6675133u:goto L65dabd;
case 6675140u:goto L65dac4;
case 6675176u:goto L65dae8;
case 6675183u:goto L65daef;
case 6675190u:goto L65daf6;
case 6675198u:goto L65dafe;
case 6675203u:goto L65db03;
case 6675223u:goto L65db17;
case 6675234u:goto L65db22;
case 6675248u:goto L65db30;
case 6675253u:goto L65db35;
case 6675269u:goto L65db45;
case 6675280u:goto L65db50;
case 6675299u:goto L65db63;
default:goto out_flags;}
L65da10:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6674960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(284u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6674972u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(280u+r4),r0,6674979u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6674986u);r4=p;}
r3=LD(u32,4,(8u+r5),6674987u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6674990u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6674991u);r4=p;}
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6674997u,6674992u);r4=p;pc=t;goto out;}
L65da35:steps+=4;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6675000u);r4=p;}
{u32 x=7423012u,p=r4-4;ST(u32,4,p,x,6675001u);r4=p;}
{u32 t=6922295u,p=r4-4;ST(u32,4,p,6675011u,6675006u);r4=p;pc=t;goto out;}
L65da43:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6675016u,6675011u);r4=p;pc=t;goto out;}
L65da48:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6675016u);r4=p;}
r0=(44u+r4);
{u32 x=250u,p=r4-4;ST(u32,4,p,x,6675021u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6675026u);r4=p;}
{u32 t=6901296u,p=r4-4;ST(u32,4,p,6675032u,6675027u);r4=p;pc=t;goto out;}
L65da58:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65db50;
L65da63:steps+=1;
goto L65da70;
L65da70:steps+=6;
r7=7423024u;
r6=(32u+r4);
r1=6u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6675072u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 6675072u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L65db50;
L65da88:steps+=3;
r0=(32u+r4);
r2=(1u+r0);

L65da90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6675088u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6675088u;goto out_flags;}goto L65da90;}
L65da99:steps+=11;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(24u+r4);
r1=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6675107u);r4=p;}
ST(u32,4,(28u+r4),r1,6675108u);
ST(u32,4,(32u+r4),r0,6675112u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6675116u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(40u+r4);
r2=6665456u;
{u32 t=6652016u,p=r4-4;ST(u32,4,p,6675133u,6675128u);r4=p;pc=t;goto out;}
L65dabd:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65daef;
L65dac4:steps+=11;
r0=LD(u32,4,(8u+r3),6675140u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6675146u);
{u32 x=r0,y=(LD(u32,4,(28u+r3),6675150u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6675155u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6675160u);r4=p;}
r0=r3;
ST(u32,4,(28u+r4),4294967295u,6675163u);
{u32 t=6765808u,p=r4-4;ST(u32,4,p,6675176u,6675171u);r4=p;pc=t;goto out;}
L65dae8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65daf6;
L65daef:steps+=2;
r0=r3;
{u32 t=6665536u,p=r4-4;ST(u32,4,p,6675190u,6675185u);r4=p;pc=t;goto out;}
L65daf6:steps+=3;
r1=LD(u32,4,(8u+r3),6675190u);
{u32 x=r1,y=(LD(u32,4,(12u+r3),6675193u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65db17;
L65dafe:steps+=1;
r0=16u;
L65db03:steps+=6;
r2=LD(u32,4,(8u+r3),6675203u);
ST(u32,4,(0u+r2),0u,6675206u);
{u32 x=LD(u32,4,(8u+r3),6675212u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6675212u);}
r1=LD(u32,4,(8u+r3),6675215u);
{u32 x=r1,y=(LD(u32,4,(12u+r3),6675218u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6675203u;goto out_flags;}goto L65db03;}
L65db17:steps+=3;
r2=LD(u32,4,(12u+r3),6675223u);
ST(u32,4,(8u+r3),r2,6675226u);
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6675234u,6675229u);r4=p;pc=t;goto out;}
L65db22:steps+=4;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6675237u);r4=p;}
{u32 x=7423012u,p=r4-4;ST(u32,4,p,x,6675238u);r4=p;}
{u32 t=6922295u,p=r4-4;ST(u32,4,p,6675248u,6675243u);r4=p;pc=t;goto out;}
L65db30:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6675253u,6675248u);r4=p;pc=t;goto out;}
L65db35:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6675253u);r4=p;}
r0=(44u+r4);
{u32 x=250u,p=r4-4;ST(u32,4,p,x,6675258u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6675263u);r4=p;}
{u32 t=6901296u,p=r4-4;ST(u32,4,p,6675269u,6675264u);r4=p;pc=t;goto out;}
L65db45:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6675056u;goto out_flags;}goto L65da70;}
L65db50:steps+=7;
r1=LD(u32,4,(292u+r4),6675280u);
{u32 x=LD(u32,4,r4,6675287u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6675288u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6675289u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6675299u,6675294u);r4=p;pc=t;goto out;}
L65db63:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6675301u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6675302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65db70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6675312u:goto L65db70;
case 6675369u:goto L65dba9;
case 6675380u:goto L65dbb4;
case 6675385u:goto L65dbb9;
case 6675407u:goto L65dbcf;
case 6675423u:goto L65dbdf;
case 6675427u:goto L65dbe3;
case 6675431u:goto L65dbe7;
case 6675438u:goto L65dbee;
case 6675443u:goto L65dbf3;
case 6675448u:goto L65dbf8;
case 6675464u:goto L65dc08;
case 6675468u:goto L65dc0c;
case 6675479u:goto L65dc17;
case 6675484u:goto L65dc1c;
case 6675506u:goto L65dc32;
case 6675521u:goto L65dc41;
case 6675532u:goto L65dc4c;
case 6675537u:goto L65dc51;
case 6675559u:goto L65dc67;
case 6675584u:goto L65dc80;
case 6675592u:goto L65dc88;
case 6675600u:goto L65dc90;
case 6675620u:goto L65dca4;
case 6675631u:goto L65dcaf;
case 6675647u:goto L65dcbf;
case 6675651u:goto L65dcc3;
case 6675668u:goto L65dcd4;
case 6675679u:goto L65dcdf;
case 6675684u:goto L65dce4;
case 6675709u:goto L65dcfd;
case 6675732u:goto L65dd14;
case 6675736u:goto L65dd18;
case 6675744u:goto L65dd20;
case 6675769u:goto L65dd39;
case 6675773u:goto L65dd3d;
case 6675791u:goto L65dd4f;
case 6675802u:goto L65dd5a;
case 6675807u:goto L65dd5f;
case 6675832u:goto L65dd78;
case 6675852u:goto L65dd8c;
case 6675872u:goto L65dda0;
case 6675883u:goto L65ddab;
case 6675896u:goto L65ddb8;
case 6675899u:goto L65ddbb;
case 6675914u:goto L65ddca;
case 6675928u:goto L65ddd8;
case 6675945u:goto L65dde9;
case 6675950u:goto L65ddee;
case 6675960u:goto L65ddf8;
case 6675972u:goto L65de04;
case 6675977u:goto L65de09;
case 6675981u:goto L65de0d;
case 6675985u:goto L65de11;
case 6676007u:goto L65de27;
case 6676012u:goto L65de2c;
case 6676023u:goto L65de37;
case 6676028u:goto L65de3c;
case 6676053u:goto L65de55;
case 6676062u:goto L65de5e;
case 6676078u:goto L65de6e;
case 6676093u:goto L65de7d;
case 6676101u:goto L65de85;
case 6676117u:goto L65de95;
case 6676136u:goto L65dea8;
default:goto out_flags;}
L65db70:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6675312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6675321u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,6675328u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6675332u);r4=p;}
r3=LD(u32,4,(8u+r5),6675333u);
r1=LD(u32,4,(8u+r3),6675336u);
r0=LD(u32,4,(12u+r3),6675339u);
r2=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6675344u);r4=p;}
r6=1u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6675358u);r4=p;}
ST(u32,4,(16u+r4),r6,6675359u);
ST(u32,4,(20u+r4),r6,6675363u);
if(!zf)goto L65dbdf;
L65dba9:steps+=4;
r0=LD(u32,4,(16u+r3),6675369u);
r1=LD(u32,4,(60u+r0),6675372u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6675375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65dbb9;
L65dbb4:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6675385u,6675380u);r4=p;pc=t;goto out;}
L65dbb9:steps+=6;
r7=LD(u32,4,(8u+r3),6675385u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6675388u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6675393u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),5u,6675396u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6675407u,6675402u);r4=p;pc=t;goto out;}
L65dbcf:steps+=5;
r6=16u;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,6675415u);
{u32 x=LD(u32,4,(8u+r3),6675418u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6675418u);}
goto L65dc41;
L65dbdf:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65dbf8;
L65dbe3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65dbf8;
L65dbe7:steps+=3;
r0=LD(u32,4,(0u+r0),6675431u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65dc0c;
L65dbee:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65dc0c;
L65dbf3:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65dc0c;
L65dbf8:steps+=7;
r0=r6;
{u32 x=LD(u32,4,r4,6675450u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6675451u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6675452u);r4+=4;r3=x;}
r1=LD(u32,4,(112u+r4),6675453u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6675464u,6675459u);r4=p;pc=t;goto out;}
L65dc08:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6675466u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6675467u);r4+=4;goto out;}
L65dc0c:steps+=4;
r0=LD(u32,4,(16u+r3),6675468u);
r2=LD(u32,4,(60u+r0),6675471u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6675474u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65dc1c;
L65dc17:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6675484u,6675479u);r4=p;pc=t;goto out;}
L65dc1c:steps+=6;
r7=LD(u32,4,(8u+r3),6675484u);
{u32 x=7314440u,p=r4-4;ST(u32,4,p,x,6675487u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6675492u);r4=p;}
r0=r6;
ST(u32,4,(0u+r7),5u,6675495u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6675506u,6675501u);r4=p;pc=t;goto out;}
L65dc32:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,6675509u);
{u32 x=LD(u32,4,(8u+r3),6675512u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6675512u);}
r6=16u;
L65dc41:steps+=4;
r0=LD(u32,4,(16u+r3),6675521u);
r1=LD(u32,4,(60u+r0),6675524u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6675527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65dc51;
L65dc4c:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6675537u,6675532u);r4=p;pc=t;goto out;}
L65dc51:steps+=6;
r7=LD(u32,4,(8u+r3),6675537u);
{u32 x=7418972u,p=r4-4;ST(u32,4,p,x,6675540u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6675545u);r4=p;}
r0=r6;
ST(u32,4,(0u+r7),5u,6675548u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6675559u,6675554u);r4=p;pc=t;goto out;}
L65dc67:steps+=7;
ST(u32,4,(8u+r7),r0,6675559u);
{u32 x=LD(u32,4,(8u+r3),6675562u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6675562u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(24u+r4);
r1=1u;
r2=r3;
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6675584u,6675579u);r4=p;pc=t;goto out;}
L65dc80:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65de85;
L65dc88:steps+=1;
goto L65dc90;
L65dc90:steps+=5;
r0=LD(u32,4,(16u+r4),6675600u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6675610u);
if(((sf^of)|zf))goto L65dd4f;
L65dca4:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6675620u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65dd4f;
L65dcaf:steps+=5;
r6=(10u+r0);
r7=(24u+r4);
r1=r6;
r2=r3;
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6675647u,6675642u);r4=p;pc=t;goto out;}
L65dcbf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65dcd4;
L65dcc3:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6675651u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6675651u);}
ST(u32,4,(20u+r4),r0,6675656u);
r6=(16u+r0);
goto L65de6e;
L65dcd4:steps+=4;
r0=LD(u32,4,(16u+r3),6675668u);
r2=LD(u32,4,(60u+r0),6675671u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6675674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65dce4;
L65dcdf:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6675684u,6675679u);r4=p;pc=t;goto out;}
L65dce4:steps+=6;
r7=LD(u32,4,(8u+r3),6675684u);
{u32 x=7423032u,p=r4-4;ST(u32,4,p,x,6675687u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6675692u);r4=p;}
r0=5u;
ST(u32,4,(0u+r7),5u,6675698u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6675709u,6675704u);r4=p;pc=t;goto out;}
L65dcfd:steps+=7;
ST(u32,4,(8u+r7),r0,6675709u);
{u32 x=LD(u32,4,(8u+r3),6675712u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6675712u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(24u+r4);
r1=r6;
r2=r3;
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6675732u,6675727u);r4=p;pc=t;goto out;}
L65dd14:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65dd3d;
L65dd18:steps+=1;
goto L65dd20;
L65dd20:steps+=7;
r0=LD(u32,4,(16u+r4),6675744u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(10u+r0);
r7=(24u+r4);
r2=r3;
ST(u32,4,(16u+r4),r0,6675760u);
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6675769u,6675764u);r4=p;pc=t;goto out;}
L65dd39:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6675744u;goto out_flags;}goto L65dd20;}
L65dd3d:steps+=3;
ST(u32,4,(20u+r4),0u,6675773u);
r6=16u;
goto L65de6e;
L65dd4f:steps+=4;
r0=LD(u32,4,(16u+r3),6675791u);
r1=LD(u32,4,(60u+r0),6675794u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6675797u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65dd5f;
L65dd5a:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6675807u,6675802u);r4=p;pc=t;goto out;}
L65dd5f:steps+=6;
r7=LD(u32,4,(8u+r3),6675807u);
{u32 x=7423040u,p=r4-4;ST(u32,4,p,x,6675810u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6675815u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6675821u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6675832u,6675827u);r4=p;pc=t;goto out;}
L65dd78:steps+=5;
ST(u32,4,(8u+r7),r0,6675832u);
{u32 x=LD(u32,4,(8u+r3),6675835u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6675835u);}
{u32 x=7306288u,p=r4-4;ST(u32,4,p,x,6675838u);r4=p;}
r0=(36u+r4);
{u32 t=6655408u,p=r4-4;ST(u32,4,p,6675852u,6675847u);r4=p;pc=t;goto out;}
L65dd8c:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6675859u);r4=p;}
{u32 x=7421876u,p=r4-4;ST(u32,4,p,x,6675860u);r4=p;}
r0=r3;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6675872u,6675867u);r4=p;pc=t;goto out;}
L65dda0:steps+=4;
r0=LD(u32,4,(52u+r4),6675872u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65ddbb;
L65ddab:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6675883u);r4=p;}
{u32 x=7421880u,p=r4-4;ST(u32,4,p,x,6675884u);r4=p;}
r0=r3;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6675896u,6675891u);r4=p;pc=t;goto out;}
L65ddb8:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65ddbb:steps+=5;
r0=LD(u32,4,(32u+r4),6675899u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6675903u));
{u32 x=r0,y=(4294967194u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L65ddee;
L65ddca:steps+=2;
r1=LD(u8,1,(6676148u+r0),6675914u);
{pc=LD(u32,4,(6676140u+(r1<<2)),6675921u);if(steps>=X->end)goto out_flags;goto dispatch;}
L65ddd8:steps+=5;
r2=LD(u32,4,(28u+r4),6675928u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6675932u);r4=p;}
{u32 x=7423044u,p=r4-4;ST(u32,4,p,x,6675933u);r4=p;}
r0=r3;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6675945u,6675940u);r4=p;pc=t;goto out;}
L65dde9:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L65de5e;
L65ddee:steps+=4;
r0=LD(u32,4,(36u+r4),6675950u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6675954u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(109u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65de09;
L65ddf8:steps+=3;
{u32 x=7423064u,p=r4-4;ST(u32,4,p,x,6675960u);r4=p;}
r0=r3;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6675972u,6675967u);r4=p;pc=t;goto out;}
L65de04:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L65de5e;
L65de09:steps+=2;
{u32 x=((r0>>0)&255u),y=(67u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65de2c;
L65de0d:steps+=2;
{u32 x=((r0>>0)&255u),y=(116u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65de2c;
L65de11:steps+=7;
r1=LD(u32,4,(52u+r4),6675985u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6675989u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6675994u);r4=p;}
{u32 x=7423084u,p=r4-4;ST(u32,4,p,x,6675995u);r4=p;}
r0=r3;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6676007u,6676002u);r4=p;pc=t;goto out;}
L65de27:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L65de5e;
L65de2c:steps+=4;
r0=LD(u32,4,(16u+r3),6676012u);
r1=LD(u32,4,(60u+r0),6676015u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6676018u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65de3c;
L65de37:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6676028u,6676023u);r4=p;pc=t;goto out;}
L65de3c:steps+=6;
r7=LD(u32,4,(8u+r3),6676028u);
{u32 x=7423080u,p=r4-4;ST(u32,4,p,x,6676031u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6676036u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6676042u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6676053u,6676048u);r4=p;pc=t;goto out;}
L65de55:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,6676056u);
{u32 x=LD(u32,4,(8u+r3),6676059u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6676059u);}
L65de5e:steps+=5;
r0=LD(u32,4,(8u+r3),6676062u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6676065u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=6652416u,p=r4-4;ST(u32,4,p,6676078u,6676073u);r4=p;pc=t;goto out;}
L65de6e:steps+=4;
r1=LD(u32,4,(16u+r4),6676078u);
r7=(24u+r4);
r2=r3;
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6676093u,6676088u);r4=p;pc=t;goto out;}
L65de7d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6675600u;goto out_flags;}goto L65dc90;}
L65de85:steps+=5;
r0=LD(u32,4,(8u+r3),6676101u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6676104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=6652416u,p=r4-4;ST(u32,4,p,6676117u,6676112u);r4=p;pc=t;goto out;}
L65de95:steps+=7;
r1=LD(u32,4,(124u+r4),6676117u);
{u32 x=LD(u32,4,r4,6676121u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6676122u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6676123u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6676136u,6676131u);r4=p;pc=t;goto out;}
L65dea8:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6676138u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6676139u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65dec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6676160u:goto L65dec0;
case 6676186u:goto L65deda;
case 6676200u:goto L65dee8;
case 6676207u:goto L65deef;
case 6676232u:goto L65df08;
case 6676257u:goto L65df21;
case 6676264u:goto L65df28;
case 6676272u:goto L65df30;
case 6676315u:goto L65df5b;
default:goto out_flags;}
L65dec0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6676160u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6676161u);r4=p;}
r6=LD(u32,4,(12u+r4),6676162u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6676166u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6676167u);r4=p;}
{u32 x=7246384u,p=r4-4;ST(u32,4,p,x,6676169u);r4=p;}
r0=7418424u;
r1=r6;
{u32 t=6660272u,p=r4-4;ST(u32,4,p,6676186u,6676181u);r4=p;pc=t;goto out;}
L65deda:steps+=5;
r0=LD(u32,4,(16u+r6),6676186u);
r1=LD(u32,4,(60u+r0),6676189u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6676195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65deef;
L65dee8:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6676207u,6676202u);r4=p;pc=t;goto out;}
L65deef:steps+=6;
r7=LD(u32,4,(8u+r6),6676207u);
{u32 x=7418368u,p=r4-4;ST(u32,4,p,x,6676210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6676215u);r4=p;}
r0=10u;
ST(u32,4,(0u+r7),5u,6676221u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6676232u,6676227u);r4=p;pc=t;goto out;}
L65df08:steps+=8;
ST(u32,4,(8u+r7),r0,6676232u);
r0=LD(u32,4,(16u+r6),6676235u);
r7=16u;
{u32 x=LD(u32,4,(8u+r6),6676243u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6676243u);}
r2=LD(u32,4,(60u+r0),6676246u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6676252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65df28;
L65df21:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6676264u,6676259u);r4=p;pc=t;goto out;}
L65df28:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6676264u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6804976u,p=r4-4;ST(u32,4,p,6676272u,6676267u);r4=p;pc=t;goto out;}
L65df30:steps+=14;
ST(u32,4,(12u+r0),6675312u,6676272u);
r1=LD(u32,4,(8u+r6),6676279u);
ST(u32,4,(8u+r1),r0,6676282u);
ST(u32,4,(0u+r1),7u,6676285u);
{u32 x=LD(u32,4,(8u+r6),6676291u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6676291u);}
r0=LD(u32,4,(8u+r6),6676294u);
r2=(4294967280u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6676300u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6676304u);r4=p;}
r1=(64u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6676308u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6676309u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6676315u,6676310u);r4=p;pc=t;goto out;}
L65df5b:steps+=7;
{u32 x=LD(u32,4,(8u+r6),6676315u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6676315u);}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6676322u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6676323u);r4+=4;r6=x;}
r0=(1u+r3);
{u32 x=LD(u32,4,r4,6676327u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6676328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65df70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6676336u:goto L65df70;
case 6676342u:goto L65df76;
case 6676345u:goto L65df79;
case 6676350u:goto L65df7e;
case 6676357u:goto L65df85;
case 6676363u:goto L65df8b;
case 6676376u:goto L65df98;
case 6676382u:goto L65df9e;
default:goto out_flags;}
L65df70:steps+=3;
r2=LD(u32,4,(0u+r1),6676336u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),6676338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65df79;
L65df76:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6676344u);r4+=4;goto out;}
L65df79:steps+=2;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L65df9e;
L65df7e:steps+=1;
{pc=LD(u32,4,(6676396u+(r2<<2)),6676350u);if(steps>=X->end)goto out_flags;goto dispatch;}
L65df85:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,6676362u);r4+=4;goto out;}
L65df8b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6676363u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6676363u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6676366u;if(X->exec(X->cpu,14,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6676366u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6676369u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6676369u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf){if(steps>=X->end){pc=6676342u;goto out_flags;}goto L65df76;}
L65df98:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,6676381u);r4+=4;goto out;}
L65df9e:steps+=6;
r1=LD(u32,4,(8u+r1),6676382u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),6676387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r2;
{pc=LD(u32,4,r4,6676395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65dfc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6676416u:goto L65dfc0;
case 6676430u:goto L65dfce;
case 6676445u:goto L65dfdd;
case 6676451u:goto L65dfe3;
case 6676460u:goto L65dfec;
case 6676467u:goto L65dff3;
case 6676487u:goto L65e007;
case 6676494u:goto L65e00e;
case 6676503u:goto L65e017;
default:goto out_flags;}
L65dfc0:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6676423u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6676424u);r4=p;}
{u32 t=6923179u,p=r4-4;ST(u32,4,p,6676430u,6676425u);r4=p;pc=t;goto out;}
L65dfce:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6676430u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6676430u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r4),6676434u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65dfe3;
L65dfdd:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6676450u);r4+=4;goto out;}
L65dfe3:steps+=3;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6676451u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6676454u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6676460u,6676455u);r4=p;pc=t;goto out;}
L65dfec:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e00e;
L65dff3:steps+=6;
r0=LD(u32,4,(4u+r4),6676467u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6676474u);
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6676478u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6676481u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6676487u,6676482u);r4=p;pc=t;goto out;}
L65e007:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6676467u;goto out_flags;}goto L65dff3;}
L65e00e:steps+=3;
r0=LD(u32,4,(4u+r4),6676494u);
{u32 x=LD(u8,1,(0u+r0),6676498u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6676445u;goto out_flags;}goto L65dfdd;}
L65e017:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6676503u;if(X->exec(X->cpu,3,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6676503u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r4),6676507u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6676511u;if(X->exec(X->cpu,5,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6676511u;}LOAD_REGS;LOAD_FLAGS;
r0=1u;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6676521u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65e030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6676528u:goto L65e030;
case 6676543u:goto L65e03f;
case 6676556u:goto L65e04c;
case 6676561u:goto L65e051;
case 6676570u:goto L65e05a;
case 6676577u:goto L65e061;
case 6676597u:goto L65e075;
case 6676604u:goto L65e07c;
case 6676613u:goto L65e085;
default:goto out_flags;}
L65e030:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6676528u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6676529u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6676530u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6676536u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6676537u);r4=p;}
{u32 t=6924064u,p=r4-4;ST(u32,4,p,6676543u,6676538u);r4=p;pc=t;goto out;}
L65e03f:steps+=5;
r7=r0;
r0=LD(u32,4,(16u+r4),6676545u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e051;
L65e04c:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6676558u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6676559u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6676560u);r4+=4;goto out;}
L65e051:steps+=3;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6676561u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6676564u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6676570u,6676565u);r4=p;pc=t;goto out;}
L65e05a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e07c;
L65e061:steps+=6;
r0=LD(u32,4,(4u+r4),6676577u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6676584u);
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6676588u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6676591u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6676597u,6676592u);r4=p;pc=t;goto out;}
L65e075:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6676577u;goto out_flags;}goto L65e061;}
L65e07c:steps+=3;
r0=LD(u32,4,(4u+r4),6676604u);
{u32 x=LD(u8,1,(0u+r0),6676608u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6676556u;goto out_flags;}goto L65e04c;}
L65e085:steps+=6;
r1=LD(u32,4,(12u+r4),6676613u);
ST(u32,4,(0u+r1),r7,6676617u);
r0=1u;
{u32 x=LD(u32,4,r4,6676624u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6676625u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6676626u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65e0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6676640u:goto L65e0a0;
case 6676659u:goto L65e0b3;
case 6676668u:goto L65e0bc;
case 6676677u:goto L65e0c5;
case 6676698u:goto L65e0da;
case 6676706u:goto L65e0e2;
default:goto out_flags;}
L65e0a0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6676640u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6676641u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6676644u);r4=p;}
r7=LD(u32,4,(8u+r6),6676645u);
r0=r2;
ST(u32,4,(0u+r7),5u,6676650u);
r3=(1u+r0);
L65e0b3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6676659u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6676659u;goto out_flags;}goto L65e0b3;}
L65e0bc:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6676668u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6676671u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6676677u,6676672u);r4=p;pc=t;goto out;}
L65e0c5:steps+=7;
ST(u32,4,(8u+r7),r0,6676677u);
r0=LD(u32,4,(24u+r6),6676680u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6676683u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=16u;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L65e0e2;
L65e0da:steps+=2;
r0=(4294967281u+r7);
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6676706u,6676701u);r4=p;pc=t;goto out;}
L65e0e2:steps+=5;
{u32 x=LD(u32,4,(8u+r6),6676706u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6676706u);}
{u32 x=LD(u32,4,r4,6676709u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6676710u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6676711u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6676712u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65e0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6676720u:goto L65e0f0;
case 6676763u:goto L65e11b;
case 6676780u:goto L65e12c;
case 6676787u:goto L65e133;
case 6676799u:goto L65e13f;
case 6676814u:goto L65e14e;
case 6676834u:goto L65e162;
case 6676838u:goto L65e166;
case 6676856u:goto L65e178;
case 6676877u:goto L65e18d;
case 6676894u:goto L65e19e;
case 6676897u:goto L65e1a1;
case 6676910u:goto L65e1ae;
case 6676939u:goto L65e1cb;
case 6676948u:goto L65e1d4;
case 6676974u:goto L65e1ee;
case 6676988u:goto L65e1fc;
case 6677010u:goto L65e212;
case 6677015u:goto L65e217;
case 6677056u:goto L65e240;
case 6677065u:goto L65e249;
case 6677078u:goto L65e256;
case 6677094u:goto L65e266;
case 6677128u:goto L65e288;
case 6677167u:goto L65e2af;
case 6677189u:goto L65e2c5;
case 6677203u:goto L65e2d3;
case 6677205u:goto L65e2d5;
case 6677215u:goto L65e2df;
case 6677218u:goto L65e2e2;
case 6677238u:goto L65e2f6;
case 6677253u:goto L65e305;
case 6677257u:goto L65e309;
case 6677272u:goto L65e318;
case 6677281u:goto L65e321;
case 6677290u:goto L65e32a;
case 6677307u:goto L65e33b;
case 6677317u:goto L65e345;
case 6677344u:goto L65e360;
default:goto out_flags;}
L65e0f0:steps+=15;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6676723u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6676724u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6676725u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6676726u);r4=p;}
r6=r1;
r5=LD(u32,4,(8u+r6),6676729u);
r7=r0;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6676734u);r4=p;}
r3=1u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6676744u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r3,6676747u);
ST(u32,4,(0u+r5),5u,6676751u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6676763u,6676758u);r4=p;pc=t;goto out;}
L65e11b:steps+=6;
ST(u32,4,(8u+r5),r0,6676763u);
r0=LD(u32,4,(24u+r6),6676766u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6676769u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L65e133;
L65e12c:steps+=2;
r0=r3;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6676787u,6676782u);r4=p;pc=t;goto out;}
L65e133:steps+=4;
{u32 x=LD(u32,4,(8u+r6),6676787u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6676787u);}
{u32 x=37u,p=r4-4;ST(u32,4,p,x,6676791u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6676793u);r4=p;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6676799u,6676794u);r4=p;pc=t;goto out;}
L65e13f:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6676804u);
if(zf)goto L65e309;
L65e14e:steps+=6;
r5=LD(u32,4,(44u+r4),6676814u);
r1=(4294967288u+r5);
{u32 x=r5,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r4),r1,6676824u);
ST(u32,4,(28u+r4),r5,6676828u);
goto L65e166;
L65e162:steps+=1;
r0=LD(u32,4,(32u+r4),6676834u);
L65e166:steps+=6;
r3=LD(u32,4,(8u+r6),6676838u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6676841u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6676844u);r4=p;}
ST(u32,4,(0u+r3),5u,6676845u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6676856u,6676851u);r4=p;pc=t;goto out;}
L65e178:steps+=7;
ST(u32,4,(8u+r3),r0,6676856u);
r2=LD(u32,4,(24u+r6),6676859u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),6676862u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=16u;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L65e1d4;
L65e18d:steps+=7;
r3=LD(u32,4,(32u+r6),6676877u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(28u+r6),6676883u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6676886u);r4=p;}
r1=r5;
r7=(0u+r3+(r3<<0));
if(!(sf^of))goto L65e1a1;
L65e19e:steps+=1;
r7=(6u+r3);
L65e1a1:steps+=4;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6676910u,6676905u);r4=p;pc=t;goto out;}
L65e1ae:steps+=10;
ST(u32,4,(32u+r6),r7,6676910u);
{u32 x=r7,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r6),r0,6676921u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r5;
r0=r6;
ST(u32,4,(24u+r6),r7,6676931u);
{u32 t=6763440u,p=r4-4;ST(u32,4,p,6676939u,6676934u);r4=p;pc=t;goto out;}
L65e1cb:steps+=2;
r5=LD(u32,4,(28u+r4),6676939u);
r3=16u;
L65e1d4:steps+=7;
{u32 x=LD(u32,4,(8u+r6),6676948u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6676948u);}
r0=LD(u32,4,(32u+r4),6676951u);
r0=(u32)(i32)(i8)(LD(u8,1,(1u+r0),6676955u));
r7=LD(u32,4,(8u+r6),6676959u);
{u32 x=r0,y=(4294967259u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(78u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L65e2e2;
L65e1ee:steps+=2;
r1=LD(u8,1,(6677396u+r0),6676974u);
{pc=LD(u32,4,(6677372u+(r1<<2)),6676981u);if(steps>=X->end)goto out_flags;goto dispatch;}
L65e1fc:steps+=6;
r2=LD(u32,4,(4u+r5),6676988u);
{u32 x=LD(u32,4,(24u+r4),6676991u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6676991u);}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=r6;
ST(u32,4,(28u+r4),r5,6677001u);
{u32 t=6676640u,p=r4-4;ST(u32,4,p,6677010u,6677005u);r4=p;pc=t;goto out;}
L65e212:steps+=1;
goto L65e2e2;
L65e217:steps+=10;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4u+r5),6677015u)))<<0)&255u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(24u+r4),6677021u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6677021u);}
r0=(20u+r4);
ST(u8,1,(20u+r4),((r2>>0)&255u),6677030u);
ST(u32,4,(28u+r4),r5,6677034u);
ST(u8,1,(21u+r4),0u,6677038u);
ST(u32,4,(0u+r7),5u,6677043u);
r2=(1u+r0);
r4=(0u+r4);
L65e240:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6677056u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6677056u;goto out_flags;}goto L65e240;}
L65e249:steps+=5;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6677069u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6677072u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6677078u,6677073u);r4=p;pc=t;goto out;}
L65e256:steps+=6;
ST(u32,4,(8u+r7),r0,6677078u);
r2=LD(u32,4,(24u+r6),6677081u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),6677084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L65e2d3;
L65e266:steps+=10;
{u32 x=LD(u32,4,(24u+r4),6677094u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6677094u);}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r7),4u,6677102u);
r0=LD(u32,4,(0u+r5),6677108u);
ST(u32,4,(8u+r7),r0,6677111u);
r1=LD(u32,4,(24u+r6),6677114u);
{u32 x=r1,y=(LD(u32,4,(8u+r6),6677117u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r5,6677120u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L65e2d3;
L65e288:steps+=12;
r0=LD(u32,4,(24u+r4),6677128u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),3u,6677135u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6677141u;if(X->exec(X->cpu,3,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6677141u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6677143u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6677143u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(24u+r6),6677146u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),6677149u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(28u+r4),r5,6677155u);
ST(u32,4,(24u+r4),r0,6677159u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L65e2d3;
L65e2af:steps+=5;
{u32 x=7314444u,p=r4-4;ST(u32,4,p,x,6677167u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6677172u);r4=p;}
r0=1u;
ST(u32,4,(0u+r7),5u,6677178u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6677189u,6677184u);r4=p;pc=t;goto out;}
L65e2c5:steps+=5;
ST(u32,4,(8u+r7),r0,6677189u);
r0=LD(u32,4,(24u+r6),6677192u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6677195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L65e2d3:steps+=1;
if(!((sf^of)|zf))goto L65e2df;
L65e2d5:steps+=2;
r0=1u;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6677215u,6677210u);r4=p;pc=t;goto out;}
L65e2df:steps+=1;
{u32 x=LD(u32,4,(8u+r6),6677215u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6677215u);}
L65e2e2:steps+=6;
r7=LD(u32,4,(32u+r4),6677218u);
{u32 x=LD(u32,4,(36u+r4),6677222u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6677222u);}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=37u,p=r4-4;ST(u32,4,p,x,6677230u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6677232u);r4=p;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6677238u,6677233u);r4=p;pc=t;goto out;}
L65e2f6:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6677243u);
if(!zf){if(steps>=X->end){pc=6676834u;goto out_flags;}goto L65e162;}
L65e305:steps+=1;
r3=LD(u32,4,(36u+r4),6677253u);
L65e309:steps+=4;
r5=LD(u32,4,(8u+r6),6677257u);
r0=r7;
ST(u32,4,(0u+r5),5u,6677262u);
r2=(1u+r0);
L65e318:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6677272u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6677272u;goto out_flags;}goto L65e318;}
L65e321:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6677281u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6677284u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6677290u,6677285u);r4=p;pc=t;goto out;}
L65e32a:steps+=6;
ST(u32,4,(8u+r5),r0,6677290u);
r1=LD(u32,4,(24u+r6),6677293u);
{u32 x=r1,y=(LD(u32,4,(8u+r6),6677296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L65e345;
L65e33b:steps+=2;
r0=1u;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6677317u,6677312u);r4=p;pc=t;goto out;}
L65e345:steps+=10;
{u32 x=LD(u32,4,(8u+r6),6677317u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6677317u);}
r0=LD(u32,4,(8u+r6),6677321u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6677324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(1u+r3);
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6677336u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6677337u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6677338u);r4=p;}
{u32 t=6795936u,p=r4-4;ST(u32,4,p,6677344u,6677339u);r4=p;pc=t;goto out;}
L65e360:steps+=13;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=LD(u32,4,(8u+r6),6677352u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6677352u);}
r6=LD(u32,4,(8u+r6),6677355u);
r0=LD(u32,4,(4294967288u+r6),6677358u);
{u32 x=LD(u32,4,r4,6677361u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6677362u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6677363u);r4+=4;r5=x;}
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6677367u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6677371u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65e3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6677488u:goto L65e3f0;
case 6677502u:goto L65e3fe;
default:goto out_flags;}
L65e3f0:steps+=4;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6677492u);r4=p;}
r0=LD(u32,4,(8u+r4),6677493u);
{u32 t=6676720u,p=r4-4;ST(u32,4,p,6677502u,6677497u);r4=p;pc=t;goto out;}
L65e3fe:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6677505u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65e410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6677520u:goto L65e410;
case 6677535u:goto L65e41f;
case 6677546u:goto L65e42a;
case 6677558u:goto L65e436;
case 6677562u:goto L65e43a;
case 6677570u:goto L65e442;
case 6677584u:goto L65e450;
case 6677593u:goto L65e459;
case 6677601u:goto L65e461;
case 6677616u:goto L65e470;
case 6677626u:goto L65e47a;
case 6677634u:goto L65e482;
case 6677636u:goto L65e484;
case 6677645u:goto L65e48d;
case 6677652u:goto L65e494;
case 6677662u:goto L65e49e;
case 6677680u:goto L65e4b0;
case 6677691u:goto L65e4bb;
case 6677701u:goto L65e4c5;
case 6677703u:goto L65e4c7;
case 6677737u:goto L65e4e9;
case 6677745u:goto L65e4f1;
case 6677760u:goto L65e500;
case 6677770u:goto L65e50a;
case 6677779u:goto L65e513;
case 6677783u:goto L65e517;
case 6677792u:goto L65e520;
case 6677799u:goto L65e527;
case 6677809u:goto L65e531;
case 6677823u:goto L65e53f;
case 6677826u:goto L65e542;
case 6677836u:goto L65e54c;
default:goto out_flags;}
L65e410:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6677520u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6677521u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6677522u);r4=p;}
r7=r1;
r6=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6677527u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r2;
if(!zf)goto L65e436;
L65e41f:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6677535u);r4=p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6677539u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6677540u);r4=p;}
{u32 t=6912032u,p=r4-4;ST(u32,4,p,6677546u,6677541u);r4=p;pc=t;goto out;}
L65e42a:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6677549u);r4+=4;r7=x;}
ST(u8,1,(4294967295u+r3+(r6<<0)),0u,6677550u);
{u32 x=LD(u32,4,r4,6677555u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6677556u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6677557u);r4+=4;goto out;}
L65e436:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e4b0;
L65e43a:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6701168u,p=r4-4;ST(u32,4,p,6677570u,6677565u);r4=p;pc=t;goto out;}
L65e442:steps+=4;
r1=r0;
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(1u+r1);
r3=(0u+r3);
L65e450:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6677584u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6677584u;goto out_flags;}goto L65e450;}
L65e459:steps+=4;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r3),((r2>>0)&255u),6677597u);
if(((sf^of)|zf))goto L65e482;
L65e461:steps+=5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(0u+r3);
L65e470:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r7),6677616u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6677616u;goto out_flags;}goto L65e470;}
L65e47a:steps+=2;
r1=LD(u32,4,(7324260u),6677626u);
ST(u32,4,(0u+r7),r1,6677632u);
L65e482:steps+=1;
r6=r0;
L65e484:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6677636u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6677636u;goto out_flags;}goto L65e484;}
L65e48d:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r3;
L65e494:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r7),6677652u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6677652u;goto out_flags;}goto L65e494;}
L65e49e:steps+=10;
r1=r0;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=6677667u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6677667u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6677674u;if(X->exec(X->cpu,87,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 6677674u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6677676u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6677677u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6677678u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6677679u);r4+=4;goto out;}
L65e4b0:steps+=3;
{u32 x=7314440u,p=r4-4;ST(u32,4,p,x,6677680u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6677685u);r4=p;}
{u32 t=6917264u,p=r4-4;ST(u32,4,p,6677691u,6677686u);r4=p;pc=t;goto out;}
L65e4bb:steps+=4;
{u32 x=r6,y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65e4c7;
L65e4c5:steps+=1;
r0=r6;
L65e4c7:steps+=8;
r2=LD(u32,4,(7423108u),6677703u);
ST(u32,4,(0u+r3),r2,6677709u);
r1=LD(u32,4,(7423112u),6677711u);
ST(u32,4,(4u+r3),r1,6677717u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(7423116u),6677720u)))<<0)&65535u);
ST(u16,2,(8u+r3),((r2>>0)&65535u),6677727u);
{u32 x=LD(u8,1,(0u+r0+(r7<<0)),6677731u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e513;
L65e4e9:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6677737u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6677738u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6677739u);r4=p;}
{u32 t=6923200u,p=r4-4;ST(u32,4,p,6677745u,6677740u);r4=p;pc=t;goto out;}
L65e4f1:steps+=4;
r7=r3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L65e500:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r7),6677760u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6677760u;goto out_flags;}goto L65e500;}
L65e50a:steps+=3;
r0=LD(u32,4,(7324260u),6677770u);
ST(u32,4,(0u+r7),r0,6677775u);
goto L65e53f;
L65e513:steps+=2;
r0=r7;
r6=r7;
L65e517:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6677783u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6677783u;goto out_flags;}goto L65e517;}
L65e520:steps+=3;
r7=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L65e527:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r7),6677799u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6677799u;goto out_flags;}goto L65e527;}
L65e531:steps+=6;
r1=r0;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=6677814u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6677814u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6677821u;if(X->exec(X->cpu,87,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 6677821u;}LOAD_REGS;LOAD_FLAGS;
L65e53f:steps+=1;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L65e542:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r3),6677826u)))<<0)&255u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6677826u;goto out_flags;}goto L65e542;}
L65e54c:steps+=8;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(7423120u),6677836u)))<<0)&65535u);
ST(u16,2,(0u+r3),((r1>>0)&65535u),6677843u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(7423122u),6677846u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6677852u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6677853u);r4+=4;r6=x;}
ST(u8,1,(2u+r3),((r2>>0)&255u),6677854u);
{u32 x=LD(u32,4,r4,6677857u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6677858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65e570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6677872u:goto L65e570;
case 6677880u:goto L65e578;
case 6677887u:goto L65e57f;
case 6677893u:goto L65e585;
case 6677896u:goto L65e588;
case 6677904u:goto L65e590;
case 6677910u:goto L65e596;
case 6677920u:goto L65e5a0;
case 6677926u:goto L65e5a6;
case 6677936u:goto L65e5b0;
case 6677942u:goto L65e5b6;
default:goto out_flags;}
L65e570:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6677872u);r4=p;}
r6=r1;
{u32 t=6678240u,p=r4-4;ST(u32,4,p,6677880u,6677875u);r4=p;pc=t;goto out;}
L65e578:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6677880u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e588;
L65e57f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6677887u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6677893u,6677888u);r4=p;pc=t;goto out;}
L65e585:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65e588:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6677898u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6677899u);r4+=8;goto out;}
L65e590:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6677904u);r4=p;}
{u32 t=6689968u,p=r4-4;ST(u32,4,p,6677910u,6677905u);r4=p;pc=t;goto out;}
L65e596:steps+=2;
{u32 x=LD(u32,4,r4,6677910u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6677911u);r4+=4;goto out;}
L65e5a0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6677920u);r4=p;}
{u32 t=6690608u,p=r4-4;ST(u32,4,p,6677926u,6677921u);r4=p;pc=t;goto out;}
L65e5a6:steps+=2;
{u32 x=LD(u32,4,r4,6677926u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6677927u);r4+=4;goto out;}
L65e5b0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6677936u);r4=p;}
{u32 t=6691168u,p=r4-4;ST(u32,4,p,6677942u,6677937u);r4=p;pc=t;goto out;}
L65e5b6:steps+=2;
{u32 x=LD(u32,4,r4,6677942u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6677943u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65e5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6677952u:goto L65e5c0;
case 6678044u:goto L65e61c;
case 6678081u:goto L65e641;
case 6678118u:goto L65e666;
case 6678134u:goto L65e676;
case 6678181u:goto L65e6a5;
case 6678198u:goto L65e6b6;
case 6678208u:goto L65e6c0;
default:goto out_flags;}
L65e5c0:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6677952u);r4=p;}
{u32 x=7143802u,p=r4-4;ST(u32,4,p,x,6677954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6677959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6677965u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6677966u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6677967u);r4=p;}
r0=LD(u32,4,(7721152u),6677968u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6677975u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6677980u);
r6=LD(u32,4,(28u+r4),6677986u);
ST(u32,4,(0u+r6),7423196u,6677990u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=15u;
ST(u32,4,(36u+r6),r0,6678003u);
ST(u32,4,(32u+r6),r3,6678006u);
ST(u8,1,(16u+r6),((r3>>0)&255u),6678009u);
ST(u32,4,(20u+r4),r3,6678012u);
ST(u32,4,(64u+r6),r0,6678016u);
ST(u32,4,(60u+r6),r3,6678019u);
ST(u8,1,(44u+r6),((r3>>0)&255u),6678022u);
ST(u32,4,(72u+r6),r3,6678025u);
ST(u32,4,(76u+r6),r3,6678028u);
ST(u32,4,(80u+r6),r3,6678031u);
ST(u8,1,(20u+r4),2u,6678034u);
{u32 t=6692912u,p=r4-4;ST(u32,4,p,6678044u,6678039u);r4=p;pc=t;goto out;}
L65e61c:steps+=11;
ST(u32,4,(88u+r6),r0,6678044u);
ST(u8,1,(25u+r0),1u,6678047u);
r0=LD(u32,4,(88u+r6),6678051u);
ST(u32,4,(4u+r0),r0,6678054u);
r0=LD(u32,4,(88u+r6),6678057u);
ST(u32,4,(0u+r0),r0,6678060u);
r0=LD(u32,4,(88u+r6),6678062u);
ST(u32,4,(8u+r0),r0,6678065u);
ST(u32,4,(92u+r6),r3,6678068u);
ST(u8,1,(20u+r4),3u,6678071u);
{u32 t=6670752u,p=r4-4;ST(u32,4,p,6678081u,6678076u);r4=p;pc=t;goto out;}
L65e641:steps+=11;
ST(u32,4,(100u+r6),r0,6678081u);
ST(u8,1,(73u+r0),1u,6678084u);
r0=LD(u32,4,(100u+r6),6678088u);
ST(u32,4,(4u+r0),r0,6678091u);
r0=LD(u32,4,(100u+r6),6678094u);
ST(u32,4,(0u+r0),r0,6678097u);
r0=LD(u32,4,(100u+r6),6678099u);
ST(u32,4,(8u+r0),r0,6678102u);
ST(u32,4,(104u+r6),r3,6678105u);
ST(u8,1,(20u+r4),4u,6678108u);
{u32 t=5335536u,p=r4-4;ST(u32,4,p,6678118u,6678113u);r4=p;pc=t;goto out;}
L65e666:steps+=4;
ST(u32,4,(112u+r6),r0,6678118u);
ST(u32,4,(116u+r6),r3,6678121u);
ST(u8,1,(20u+r4),5u,6678124u);
{u32 t=6692912u,p=r4-4;ST(u32,4,p,6678134u,6678129u);r4=p;pc=t;goto out;}
L65e676:steps+=13;
ST(u32,4,(124u+r6),r0,6678134u);
ST(u8,1,(25u+r0),1u,6678137u);
r0=LD(u32,4,(124u+r6),6678141u);
ST(u32,4,(4u+r0),r0,6678144u);
r0=LD(u32,4,(124u+r6),6678147u);
ST(u32,4,(0u+r0),r0,6678150u);
r0=LD(u32,4,(124u+r6),6678152u);
ST(u32,4,(8u+r0),r0,6678155u);
ST(u32,4,(128u+r6),r3,6678158u);
r0=(196u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6678170u);r4=p;}
ST(u8,1,(24u+r4),6u,6678171u);
{u32 t=6688880u,p=r4-4;ST(u32,4,p,6678181u,6678176u);r4=p;pc=t;goto out;}
L65e6a5:steps+=4;
r1=LD(u32,4,(32u+r4),6678181u);
ST(u8,1,(20u+r4),7u,6678185u);
ST(u32,4,(4u+r6),r1,6678190u);
{u32 t=6679088u,p=r4-4;ST(u32,4,p,6678198u,6678193u);r4=p;pc=t;goto out;}
L65e6b6:steps+=3;
r1=LD(u32,4,(36u+r4),6678198u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6678202u);r4=p;}
{u32 t=6680304u,p=r4-4;ST(u32,4,p,6678208u,6678203u);r4=p;pc=t;goto out;}
L65e6c0:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),6678210u);
ST(u32,4,(0u+X->fs),r1,6678214u);
{u32 x=LD(u32,4,r4,6678221u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6678222u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6678223u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6678227u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65e6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6678240u:goto L65e6e0;
case 6678319u:goto L65e72f;
case 6678334u:goto L65e73e;
case 6678349u:goto L65e74d;
case 6678360u:goto L65e758;
case 6678368u:goto L65e760;
case 6678378u:goto L65e76a;
case 6678383u:goto L65e76f;
case 6678388u:goto L65e774;
case 6678393u:goto L65e779;
case 6678400u:goto L65e780;
case 6678410u:goto L65e78a;
case 6678416u:goto L65e790;
case 6678419u:goto L65e793;
case 6678436u:goto L65e7a4;
case 6678445u:goto L65e7ad;
case 6678448u:goto L65e7b0;
case 6678472u:goto L65e7c8;
case 6678475u:goto L65e7cb;
case 6678485u:goto L65e7d5;
case 6678490u:goto L65e7da;
case 6678495u:goto L65e7df;
case 6678500u:goto L65e7e4;
case 6678505u:goto L65e7e9;
case 6678526u:goto L65e7fe;
case 6678533u:goto L65e805;
case 6678543u:goto L65e80f;
case 6678552u:goto L65e818;
case 6678560u:goto L65e820;
case 6678569u:goto L65e829;
case 6678574u:goto L65e82e;
case 6678580u:goto L65e834;
case 6678598u:goto L65e846;
case 6678607u:goto L65e84f;
case 6678610u:goto L65e852;
case 6678621u:goto L65e85d;
case 6678635u:goto L65e86b;
case 6678642u:goto L65e872;
case 6678647u:goto L65e877;
case 6678659u:goto L65e883;
case 6678664u:goto L65e888;
case 6678669u:goto L65e88d;
case 6678679u:goto L65e897;
case 6678684u:goto L65e89c;
case 6678690u:goto L65e8a2;
case 6678696u:goto L65e8a8;
case 6678705u:goto L65e8b1;
case 6678708u:goto L65e8b4;
case 6678732u:goto L65e8cc;
case 6678735u:goto L65e8cf;
case 6678746u:goto L65e8da;
case 6678762u:goto L65e8ea;
case 6678773u:goto L65e8f5;
case 6678782u:goto L65e8fe;
case 6678797u:goto L65e90d;
case 6678806u:goto L65e916;
case 6678815u:goto L65e91f;
case 6678824u:goto L65e928;
case 6678833u:goto L65e931;
case 6678842u:goto L65e93a;
case 6678851u:goto L65e943;
case 6678860u:goto L65e94c;
case 6678869u:goto L65e955;
case 6678878u:goto L65e95e;
case 6678896u:goto L65e970;
case 6678908u:goto L65e97c;
case 6678924u:goto L65e98c;
case 6678932u:goto L65e994;
case 6678941u:goto L65e99d;
case 6678962u:goto L65e9b2;
case 6678975u:goto L65e9bf;
case 6678982u:goto L65e9c6;
case 6678988u:goto L65e9cc;
case 6678991u:goto L65e9cf;
case 6679010u:goto L65e9e2;
case 6679019u:goto L65e9eb;
case 6679022u:goto L65e9ee;
case 6679041u:goto L65ea01;
case 6679050u:goto L65ea0a;
case 6679053u:goto L65ea0d;
default:goto out_flags;}
L65e6e0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6678240u);r4=p;}
{u32 x=7121098u,p=r4-4;ST(u32,4,p,x,6678242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6678247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6678253u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6678257u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6678258u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6678259u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6678260u);r4=p;}
r0=LD(u32,4,(7721152u),6678261u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6678268u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6678273u);
r7=r1;
ST(u32,4,(20u+r4),r7,6678281u);
ST(u32,4,(0u+r7),7423196u,6678285u);
ST(u32,4,(40u+r4),7u,6678291u);
r0=LD(u32,4,(188u+r7),6678299u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6678305u);r4=p;}
ST(u8,1,(192u+r7),1u,6678306u);
{u32 t=LD(u32,4,(7229600u),6678313u),p=r4-4;ST(u32,4,p,6678319u,6678313u);r4=p;pc=t;goto out;}
L65e72f:steps+=4;
r1=LD(u32,4,(148u+r7),6678319u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6678325u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6678327u);r4=p;}
{u32 t=LD(u32,4,(7229612u),6678328u),p=r4-4;ST(u32,4,p,6678334u,6678328u);r4=p;pc=t;goto out;}
L65e73e:steps+=4;
r2=LD(u32,4,(148u+r7),6678334u);
r3=LD(u32,4,(7229592u),6678340u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6678346u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6678349u,6678347u);r4=p;pc=t;goto out;}
L65e74d:steps+=3;
r0=LD(u32,4,(116u+r7),6678349u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65e80f;
L65e758:steps+=2;
r5=7422164u;
r1=(0u+r1);
L65e760:steps+=4;
r0=LD(u32,4,(112u+r7),6678368u);
r6=LD(u32,4,(4u+r0),6678371u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e76f;
L65e76a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6678383u,6678378u);r4=p;pc=t;goto out;}
L65e76f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(112u+r7),6678383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e779;
L65e774:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6678393u,6678388u);r4=p;pc=t;goto out;}
L65e779:steps+=3;
r6=LD(u32,4,(8u+r6),6678393u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e7cb;
L65e780:steps+=4;
ST(u32,4,(28u+r6),r5,6678400u);
r0=LD(u32,4,(36u+r6),6678403u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e793;
L65e78a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6678410u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6678416u,6678411u);r4=p;pc=t;goto out;}
L65e790:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65e793:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),r0,6678421u);
ST(u32,4,(40u+r6),r0,6678424u);
ST(u32,4,(44u+r6),r0,6678427u);
{u32 x=LD(u32,4,(24u+r6),6678430u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65e7b0;
L65e7a4:steps+=3;
r0=LD(u32,4,(4u+r6),6678436u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6678439u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6678445u,6678440u);r4=p;pc=t;goto out;}
L65e7ad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65e7b0:steps+=5;
ST(u32,4,(24u+r6),15u,6678448u);
ST(u32,4,(20u+r6),0u,6678455u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6678462u);r4=p;}
ST(u8,1,(4u+r6),0u,6678463u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6678472u,6678467u);r4=p;pc=t;goto out;}
L65e7c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65e7cb:steps+=4;
r0=LD(u32,4,(112u+r7),6678475u);
r6=LD(u32,4,(4u+r0),6678478u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e7da;
L65e7d5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6678490u,6678485u);r4=p;pc=t;goto out;}
L65e7da:steps+=2;
{u32 x=r6,y=(LD(u32,4,(112u+r7),6678490u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e7e9;
L65e7df:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6678500u,6678495u);r4=p;pc=t;goto out;}
L65e7e4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(112u+r7),6678500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e805;
L65e7e9:steps+=8;
r0=LD(u32,4,(4u+r6),6678505u);
r1=LD(u32,4,(0u+r6),6678508u);
ST(u32,4,(0u+r0),r1,6678510u);
r2=LD(u32,4,(0u+r6),6678512u);
r0=LD(u32,4,(4u+r6),6678514u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6678517u);r4=p;}
ST(u32,4,(4u+r2),r0,6678518u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6678526u,6678521u);r4=p;pc=t;goto out;}
L65e7fe:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(116u+r7),6678529u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r7),z,6678529u);}
L65e805:steps+=2;
{u32 x=LD(u32,4,(116u+r7),6678533u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6678368u;goto out_flags;}goto L65e760;}
L65e80f:steps+=2;
{u32 x=LD(u32,4,(128u+r7),6678543u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65e84f;
L65e818:steps+=2;
r6=(120u+r7);
goto L65e820;
L65e820:steps+=4;
r0=LD(u32,4,(4u+r6),6678560u);
r5=LD(u32,4,(0u+r0),6678563u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e82e;
L65e829:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6678574u,6678569u);r4=p;pc=t;goto out;}
L65e82e:steps+=3;
r1=LD(u32,4,(20u+r5),6678574u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6678577u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6678580u,6678578u);r4=p;pc=t;goto out;}
L65e834:steps+=8;
r0=LD(u32,4,(4u+r6),6678580u);
r0=LD(u32,4,(0u+r0),6678583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6678585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6678586u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6678591u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6678592u);r4=p;}
{u32 t=6688016u,p=r4-4;ST(u32,4,p,6678598u,6678593u);r4=p;pc=t;goto out;}
L65e846:steps+=2;
{u32 x=LD(u32,4,(128u+r7),6678598u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6678560u;goto out_flags;}goto L65e820;}
L65e84f:steps+=1;
r5=(68u+r7);
L65e852:steps+=3;
r0=LD(u32,4,(4u+r5),6678610u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e8f5;
L65e85d:steps+=4;
r1=LD(u32,4,(8u+r5),6678621u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L65e8f5;
L65e86b:steps+=3;
r6=LD(u32,4,(8u+r5),6678635u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65e877;
L65e872:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6678647u,6678642u);r4=p;pc=t;goto out;}
L65e877:steps+=4;
r0=(4294967292u+r6);
{u32 x=r0,y=(LD(u32,4,(8u+r5),6678650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,6678653u);
if(!(cf|zf))goto L65e888;
L65e883:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r5),6678659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65e88d;
L65e888:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6678669u,6678664u);r4=p;pc=t;goto out;}
L65e88d:steps+=4;
{u32 x=r6,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r5;
{u32 x=r6,y=(LD(u32,4,(8u+r0),6678674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65e89c;
L65e897:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6678684u,6678679u);r4=p;pc=t;goto out;}
L65e89c:steps+=3;
r6=LD(u32,4,(0u+r6),6678684u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e8cf;
L65e8a2:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6678690u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65e8b4;
L65e8a8:steps+=3;
r2=LD(u32,4,(4u+r6),6678696u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6678699u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6678705u,6678700u);r4=p;pc=t;goto out;}
L65e8b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65e8b4:steps+=5;
ST(u32,4,(24u+r6),15u,6678708u);
ST(u32,4,(20u+r6),0u,6678715u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6678722u);r4=p;}
ST(u8,1,(4u+r6),0u,6678723u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6678732u,6678727u);r4=p;pc=t;goto out;}
L65e8cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65e8cf:steps+=3;
r0=LD(u32,4,(4u+r5),6678735u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6678610u;goto out_flags;}goto L65e852;}
L65e8da:steps+=5;
r1=LD(u32,4,(8u+r5),6678746u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf){if(steps>=X->end){pc=6678610u;goto out_flags;}goto L65e852;}
L65e8ea:steps+=3;
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r5),r1,6678765u);
{if(steps>=X->end){pc=6678610u;goto out_flags;}goto L65e852;}
L65e8f5:steps+=3;
r0=LD(u32,4,(152u+r7),6678773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6678779u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6678782u,6678780u);r4=p;pc=t;goto out;}
L65e8fe:steps+=4;
r1=LD(u32,4,(156u+r7),6678782u);
r6=LD(u32,4,(7229580u),6678788u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6678794u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6678797u,6678795u);r4=p;pc=t;goto out;}
L65e90d:steps+=3;
r2=LD(u32,4,(160u+r7),6678797u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6678803u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6678806u,6678804u);r4=p;pc=t;goto out;}
L65e916:steps+=3;
r0=LD(u32,4,(164u+r7),6678806u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6678812u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6678815u,6678813u);r4=p;pc=t;goto out;}
L65e91f:steps+=3;
r1=LD(u32,4,(172u+r7),6678815u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6678821u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6678824u,6678822u);r4=p;pc=t;goto out;}
L65e928:steps+=3;
r2=LD(u32,4,(176u+r7),6678824u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6678830u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6678833u,6678831u);r4=p;pc=t;goto out;}
L65e931:steps+=3;
r0=LD(u32,4,(180u+r7),6678833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6678839u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6678842u,6678840u);r4=p;pc=t;goto out;}
L65e93a:steps+=3;
r1=LD(u32,4,(184u+r7),6678842u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6678848u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6678851u,6678849u);r4=p;pc=t;goto out;}
L65e943:steps+=3;
r2=LD(u32,4,(188u+r7),6678851u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6678857u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6678860u,6678858u);r4=p;pc=t;goto out;}
L65e94c:steps+=3;
r0=LD(u32,4,(168u+r7),6678860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6678866u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6678869u,6678867u);r4=p;pc=t;goto out;}
L65e955:steps+=3;
r1=LD(u32,4,(144u+r7),6678869u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6678875u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6678878u,6678876u);r4=p;pc=t;goto out;}
L65e95e:steps+=4;
r6=(288u+r7);
r1=r6;
ST(u8,1,(40u+r4),6u,6678886u);
{u32 t=5380624u,p=r4-4;ST(u32,4,p,6678896u,6678891u);r4=p;pc=t;goto out;}
L65e970:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6678896u);r4=p;}
ST(u32,4,(0u+r6),7231204u,6678897u);
{u32 t=6828955u,p=r4-4;ST(u32,4,p,6678908u,6678903u);r4=p;pc=t;goto out;}
L65e97c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(120u+r7);
ST(u8,1,(40u+r4),5u,6678914u);
{u32 t=6691168u,p=r4-4;ST(u32,4,p,6678924u,6678919u);r4=p;pc=t;goto out;}
L65e98c:steps+=2;
r6=(108u+r7);
{u32 t=5339776u,p=r4-4;ST(u32,4,p,6678932u,6678927u);r4=p;pc=t;goto out;}
L65e994:steps+=3;
r0=LD(u32,4,(4u+r6),6678932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6678935u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6678941u,6678936u);r4=p;pc=t;goto out;}
L65e99d:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(96u+r7);
ST(u32,4,(4u+r6),r3,6678949u);
ST(u8,1,(40u+r4),3u,6678952u);
{u32 t=6690608u,p=r4-4;ST(u32,4,p,6678962u,6678957u);r4=p;pc=t;goto out;}
L65e9b2:steps+=3;
r0=(84u+r7);
ST(u8,1,(40u+r4),2u,6678965u);
{u32 t=6689968u,p=r4-4;ST(u32,4,p,6678975u,6678970u);r4=p;pc=t;goto out;}
L65e9bf:steps+=3;
r0=LD(u32,4,(4u+r5),6678975u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e9cf;
L65e9c6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6678982u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6678988u,6678983u);r4=p;pc=t;goto out;}
L65e9cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65e9cf:steps+=6;
r6=16u;
ST(u32,4,(4u+r5),r3,6678996u);
ST(u32,4,(8u+r5),r3,6678999u);
ST(u32,4,(12u+r5),r3,6679002u);
{u32 x=LD(u32,4,(64u+r7),6679005u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65e9ee;
L65e9e2:steps+=3;
r2=LD(u32,4,(44u+r7),6679010u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6679013u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6679019u,6679014u);r4=p;pc=t;goto out;}
L65e9eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65e9ee:steps+=6;
r5=15u;
ST(u32,4,(64u+r7),r5,6679027u);
ST(u32,4,(60u+r7),r3,6679030u);
ST(u8,1,(44u+r7),((r3>>0)&255u),6679033u);
{u32 x=LD(u32,4,(36u+r7),6679036u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65ea0d;
L65ea01:steps+=3;
r0=LD(u32,4,(16u+r7),6679041u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6679044u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6679050u,6679045u);r4=p;pc=t;goto out;}
L65ea0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65ea0d:steps+=12;
ST(u32,4,(36u+r7),r5,6679053u);
ST(u32,4,(32u+r7),r3,6679056u);
ST(u8,1,(16u+r7),((r3>>0)&255u),6679059u);
r1=LD(u32,4,(32u+r4),6679062u);
ST(u32,4,(0u+X->fs),r1,6679066u);
{u32 x=LD(u32,4,r4,6679073u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6679074u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6679075u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6679076u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6679077u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6679081u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65ea30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6679088u:goto L65ea30;
case 6679114u:goto L65ea4a;
case 6679195u:goto L65ea9b;
case 6679211u:goto L65eaab;
case 6679222u:goto L65eab6;
case 6679247u:goto L65eacf;
default:goto out_flags;}
L65ea30:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6679088u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679089u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6679092u);r4=p;}
ST(u32,4,(8u+r6),r3,6679093u);
ST(u8,1,(192u+r6),((r3>>0)&255u),6679096u);
ST(u32,4,(340u+r6),r3,6679102u);
{u32 t=LD(u32,4,(7229604u),6679108u),p=r4-4;ST(u32,4,p,6679114u,6679108u);r4=p;pc=t;goto out;}
L65ea4a:steps+=16;
r7=LD(u32,4,(7229876u),6679114u);
{u32 x=7423124u,p=r4-4;ST(u32,4,p,x,6679120u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679125u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679126u);r4=p;}
ST(u32,4,(140u+r6),r0,6679127u);
ST(u8,1,(136u+r6),((r3>>0)&255u),6679133u);
ST(u32,4,(152u+r6),r3,6679139u);
ST(u32,4,(156u+r6),r3,6679145u);
ST(u32,4,(160u+r6),r3,6679151u);
ST(u32,4,(164u+r6),r3,6679157u);
ST(u32,4,(172u+r6),r3,6679163u);
ST(u32,4,(176u+r6),r3,6679169u);
ST(u32,4,(180u+r6),r3,6679175u);
ST(u32,4,(184u+r6),r3,6679181u);
ST(u32,4,(132u+r6),r3,6679187u);
{u32 t=r7,p=r4-4;ST(u32,4,p,6679195u,6679193u);r4=p;pc=t;goto out;}
L65ea9b:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679195u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679196u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679197u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679198u);r4=p;}
ST(u32,4,(144u+r6),r0,6679199u);
{u32 t=LD(u32,4,(7229576u),6679205u),p=r4-4;ST(u32,4,p,6679211u,6679205u);r4=p;pc=t;goto out;}
L65eaab:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679211u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679212u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679213u);r4=p;}
ST(u32,4,(188u+r6),r0,6679214u);
{u32 t=r7,p=r4-4;ST(u32,4,p,6679222u,6679220u);r4=p;pc=t;goto out;}
L65eab6:steps+=9;
ST(u32,4,(168u+r6),r0,6679222u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6679232u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679233u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6679234u);r4=p;}
{u32 x=6679408u,p=r4-4;ST(u32,4,p,x,6679235u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679240u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679241u);r4=p;}
{u32 t=6924397u,p=r4-4;ST(u32,4,p,6679247u,6679242u);r4=p;pc=t;goto out;}
L65eacf:steps+=6;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6679250u);r4+=4;r7=x;}
ST(u32,4,(148u+r6),r0,6679251u);
{u32 x=LD(u32,4,r4,6679257u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6679258u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6679259u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65eae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6679264u:goto L65eae0;
case 6679287u:goto L65eaf7;
case 6679312u:goto L65eb10;
case 6679345u:goto L65eb31;
case 6679350u:goto L65eb36;
case 6679355u:goto L65eb3b;
case 6679366u:goto L65eb46;
case 6679379u:goto L65eb53;
case 6679388u:goto L65eb5c;
default:goto out_flags;}
L65eae0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6679264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6679274u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6679275u);r4=p;}
r7=r0;
{u32 x=LD(u8,1,(192u+r7),6679278u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65eb5c;
L65eaf7:steps+=3;
r6=LD(u32,4,(7229976u),6679287u);
r3=LD(u32,4,(7229612u),6679293u);
goto L65eb10;
L65eb10:steps+=10;
r0=LD(u32,4,(188u+r7),6679312u);
r1=LD(u32,4,(176u+r7),6679318u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6679324u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6679326u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6679332u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6679333u);r4=p;}
ST(u32,4,(32u+r4),r0,6679335u);
ST(u32,4,(36u+r4),r1,6679339u);
{u32 t=r6,p=r4-4;ST(u32,4,p,6679345u,6679343u);r4=p;pc=t;goto out;}
L65eb31:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65eb3b;
L65eb36:steps+=1;
{u32 t=6684192u,p=r4-4;ST(u32,4,p,6679355u,6679350u);r4=p;pc=t;goto out;}
L65eb3b:steps+=4;
r0=LD(u32,4,(168u+r7),6679355u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6679361u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6679363u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6679366u,6679364u);r4=p;pc=t;goto out;}
L65eb46:steps+=3;
r1=LD(u32,4,(168u+r7),6679366u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6679372u);r4=p;}
{u32 t=LD(u32,4,(7229964u),6679373u),p=r4-4;ST(u32,4,p,6679379u,6679373u);r4=p;pc=t;goto out;}
L65eb53:steps+=2;
{u32 x=LD(u8,1,(192u+r7),6679379u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6679312u;goto out_flags;}goto L65eb10;}
L65eb5c:steps+=6;
{u32 x=LD(u32,4,r4,6679388u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6679389u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6679390u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6679393u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6679394u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65eb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6679408u:goto L65eb70;
case 6679417u:goto L65eb79;
default:goto out_flags;}
L65eb70:steps+=2;
r0=LD(u32,4,(4u+r4),6679408u);
{u32 t=6679264u,p=r4-4;ST(u32,4,p,6679417u,6679412u);r4=p;pc=t;goto out;}
L65eb79:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6679419u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65eb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6679424u:goto L65eb80;
case 6679439u:goto L65eb8f;
case 6679445u:goto L65eb95;
case 6679451u:goto L65eb9b;
case 6679471u:goto L65ebaf;
case 6679482u:goto L65ebba;
case 6679486u:goto L65ebbe;
case 6679491u:goto L65ebc3;
case 6679497u:goto L65ebc9;
case 6679528u:goto L65ebe8;
case 6679535u:goto L65ebef;
case 6679540u:goto L65ebf4;
case 6679550u:goto L65ebfe;
case 6679555u:goto L65ec03;
case 6679581u:goto L65ec1d;
case 6679596u:goto L65ec2c;
case 6679600u:goto L65ec30;
case 6679605u:goto L65ec35;
case 6679614u:goto L65ec3e;
case 6679619u:goto L65ec43;
default:goto out_flags;}
L65eb80:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679427u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6679428u);r4=p;}
r5=LD(u32,4,(44u+r4),6679429u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6679435u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6679436u);r4=p;}
if(!zf)goto L65eb9b;
L65eb8f:steps+=1;
{u32 t=LD(u32,4,(7229604u),6679439u),p=r4-4;ST(u32,4,p,6679445u,6679439u);r4=p;pc=t;goto out;}
L65eb95:steps+=2;
r5=r0;
ST(u32,4,(52u+r4),r5,6679447u);
L65eb9b:steps+=5;
r6=LD(u32,4,(48u+r4),6679451u);
{u32 x=r6,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(52u+r4);
r0=(16u+r4);
{u32 t=6688768u,p=r4-4;ST(u32,4,p,6679471u,6679466u);r4=p;pc=t;goto out;}
L65ebaf:steps+=4;
r7=LD(u32,4,(16u+r4),6679471u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),6679477u);
if(zf)goto L65ebbe;
L65ebba:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ebc3;
L65ebbe:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6679491u,6679486u);r4=p;pc=t;goto out;}
L65ebc3:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6679491u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ec2c;
L65ebc9:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6679499u);
ST(u32,4,(24u+r4),r0,6679503u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6679511u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6679516u);r4=p;}
r3=r6;
ST(u32,4,(24u+r4),r5,6679519u);
{u32 t=6687792u,p=r4-4;ST(u32,4,p,6679528u,6679523u);r4=p;pc=t;goto out;}
L65ebe8:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(0u+r6),6679530u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ebf4;
L65ebef:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6679540u,6679535u);r4=p;pc=t;goto out;}
L65ebf4:steps+=4;
r2=LD(u32,4,(0u+r6),6679540u);
r0=LD(u32,4,(4u+r6),6679542u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6679545u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ec03;
L65ebfe:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6679555u,6679550u);r4=p;pc=t;goto out;}
L65ec03:steps+=8;
r6=LD(u32,4,(4u+r6),6679555u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6679558u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6679560u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6679562u);r4=p;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6679567u);r4=p;}
ST(u32,4,(0u+r6),0u,6679569u);
{u32 t=LD(u32,4,(7229576u),6679575u),p=r4-4;ST(u32,4,p,6679581u,6679575u);r4=p;pc=t;goto out;}
L65ec1d:steps+=8;
ST(u32,4,(4u+r6),r0,6679581u);
r0=r6;
{u32 x=LD(u32,4,r4,6679586u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6679587u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6679588u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6679589u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6679593u);r4+=12;goto out;}
L65ec2c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ec35;
L65ec30:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6679605u,6679600u);r4=p;pc=t;goto out;}
L65ec35:steps+=3;
r1=LD(u32,4,(20u+r4),6679605u);
{u32 x=r1,y=(LD(u32,4,(4u+r7),6679609u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ec43;
L65ec3e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6679619u,6679614u);r4=p;pc=t;goto out;}
L65ec43:steps+=8;
r0=LD(u32,4,(20u+r4),6679619u);
{u32 x=LD(u32,4,r4,6679623u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6679624u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6679625u);r4+=4;r5=x;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6679629u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6679633u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65ec60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6679648u:goto L65ec60;
case 6679718u:goto L65eca6;
case 6679729u:goto L65ecb1;
case 6679742u:goto L65ecbe;
case 6679756u:goto L65eccc;
case 6679769u:goto L65ecd9;
case 6679784u:goto L65ece8;
case 6679793u:goto L65ecf1;
case 6679802u:goto L65ecfa;
case 6679811u:goto L65ed03;
case 6679820u:goto L65ed0c;
case 6679850u:goto L65ed2a;
case 6679865u:goto L65ed39;
case 6679869u:goto L65ed3d;
case 6679887u:goto L65ed4f;
case 6679912u:goto L65ed68;
case 6679933u:goto L65ed7d;
case 6679946u:goto L65ed8a;
case 6679951u:goto L65ed8f;
case 6679954u:goto L65ed92;
case 6679965u:goto L65ed9d;
case 6679977u:goto L65eda9;
case 6679987u:goto L65edb3;
case 6679990u:goto L65edb6;
case 6680005u:goto L65edc5;
case 6680018u:goto L65edd2;
case 6680023u:goto L65edd7;
case 6680026u:goto L65edda;
case 6680039u:goto L65ede7;
case 6680051u:goto L65edf3;
case 6680061u:goto L65edfd;
case 6680064u:goto L65ee00;
case 6680079u:goto L65ee0f;
case 6680092u:goto L65ee1c;
case 6680097u:goto L65ee21;
case 6680100u:goto L65ee24;
case 6680113u:goto L65ee31;
case 6680125u:goto L65ee3d;
case 6680135u:goto L65ee47;
case 6680138u:goto L65ee4a;
case 6680153u:goto L65ee59;
case 6680166u:goto L65ee66;
case 6680171u:goto L65ee6b;
case 6680174u:goto L65ee6e;
case 6680187u:goto L65ee7b;
case 6680199u:goto L65ee87;
case 6680209u:goto L65ee91;
case 6680212u:goto L65ee94;
case 6680227u:goto L65eea3;
case 6680236u:goto L65eeac;
case 6680242u:goto L65eeb2;
case 6680252u:goto L65eebc;
case 6680255u:goto L65eebf;
case 6680283u:goto L65eedb;
default:goto out_flags;}
L65ec60:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6679648u);r4=p;}
{u32 x=7137752u,p=r4-4;ST(u32,4,p,x,6679650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6679655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6679661u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6679665u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6679672u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6679676u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6679677u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6679678u);r4=p;}
r0=LD(u32,4,(7721152u),6679679u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6679686u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6679691u);
r5=LD(u32,4,(92u+r4),6679697u);
r0=LD(u32,4,(168u+r5),6679701u);
r6=LD(u32,4,(7229612u),6679707u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6679713u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6679715u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6679718u,6679716u);r4=p;pc=t;goto out;}
L65eca6:steps+=4;
r1=LD(u32,4,(144u+r5),6679718u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6679724u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6679726u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6679729u,6679727u);r4=p;pc=t;goto out;}
L65ecb1:steps+=3;
r2=LD(u32,4,(188u+r5),6679729u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6679735u);r4=p;}
{u32 t=LD(u32,4,(7229600u),6679736u),p=r4-4;ST(u32,4,p,6679742u,6679736u);r4=p;pc=t;goto out;}
L65ecbe:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6679742u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6679746u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679747u);r4=p;}
r1=(12u+r5);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6679756u,6679751u);r4=p;pc=t;goto out;}
L65eccc:steps+=3;
r0=LD(u32,4,(164u+r5),6679756u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6679762u);r4=p;}
{u32 t=LD(u32,4,(7229580u),6679763u),p=r4-4;ST(u32,4,p,6679769u,6679763u);r4=p;pc=t;goto out;}
L65ecd9:steps+=4;
r1=LD(u32,4,(160u+r5),6679769u);
r6=LD(u32,4,(7229592u),6679775u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6679781u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6679784u,6679782u);r4=p;pc=t;goto out;}
L65ece8:steps+=3;
r2=LD(u32,4,(172u+r5),6679784u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6679790u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6679793u,6679791u);r4=p;pc=t;goto out;}
L65ecf1:steps+=3;
r0=LD(u32,4,(176u+r5),6679793u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6679799u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6679802u,6679800u);r4=p;pc=t;goto out;}
L65ecfa:steps+=3;
r1=LD(u32,4,(180u+r5),6679802u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6679808u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6679811u,6679809u);r4=p;pc=t;goto out;}
L65ed03:steps+=3;
r2=LD(u32,4,(184u+r5),6679811u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6679817u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6679820u,6679818u);r4=p;pc=t;goto out;}
L65ed0c:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6679820u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6679822u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679823u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,6679828u);
ST(u32,4,(76u+r4),r7,6679836u);
ST(u8,1,(60u+r4),0u,6679840u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6679850u,6679845u);r4=p;pc=t;goto out;}
L65ed2a:steps+=4;
ST(u32,4,(84u+r4),r7,6679850u);
{u32 x=LD(u32,4,(68u+r4),6679854u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r4),6679859u);
if(!cf)goto L65ed3d;
L65ed39:steps+=1;
r0=(48u+r4);
L65ed3d:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6679869u);r4=p;}
{u32 x=3000u,p=r4-4;ST(u32,4,p,x,6679870u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6679875u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6679876u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6679878u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6679879u);r4=p;}
{u32 t=LD(u32,4,(7229624u),6679881u),p=r4-4;ST(u32,4,p,6679887u,6679881u);r4=p;pc=t;goto out;}
L65ed4f:steps+=7;
{u32 x=3000u,p=r4-4;ST(u32,4,p,x,6679887u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6679892u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6679893u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,6679894u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6679899u);r4=p;}
ST(u32,4,(160u+r5),r0,6679900u);
{u32 t=LD(u32,4,(7229588u),6679906u),p=r4-4;ST(u32,4,p,6679912u,6679906u);r4=p;pc=t;goto out;}
L65ed68:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679912u);r4=p;}
r7=7423144u;
r6=(20u+r4);
ST(u32,4,(164u+r5),r0,6679922u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6679933u,6679928u);r4=p;pc=t;goto out;}
L65ed7d:steps+=4;
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),6679941u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65ed8f;
L65ed8a:steps+=2;
r0=LD(u32,4,(4u+r0),6679946u);
goto L65ed92;
L65ed8f:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65ed92:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6679954u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6679955u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6679957u);r4=p;}
{u32 t=LD(u32,4,(7229876u),6679959u),p=r4-4;ST(u32,4,p,6679965u,6679959u);r4=p;pc=t;goto out;}
L65ed9d:steps+=3;
{u32 x=LD(u32,4,(40u+r4),6679965u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(172u+r5),r0,6679969u);
if(cf)goto L65edb6;
L65eda9:steps+=3;
r0=LD(u32,4,(20u+r4),6679977u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6679981u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6679987u,6679982u);r4=p;pc=t;goto out;}
L65edb3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65edb6:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679990u);r4=p;}
r7=7423156u;
r6=(20u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6680005u,6680000u);r4=p;pc=t;goto out;}
L65edc5:steps+=4;
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),6680013u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65edd7;
L65edd2:steps+=2;
r0=LD(u32,4,(4u+r0),6680018u);
goto L65edda;
L65edd7:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65edda:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680026u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6680027u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6680029u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6680031u);r4=p;}
{u32 t=LD(u32,4,(7229576u),6680033u),p=r4-4;ST(u32,4,p,6680039u,6680033u);r4=p;pc=t;goto out;}
L65ede7:steps+=3;
{u32 x=LD(u32,4,(40u+r4),6680039u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r5),r0,6680043u);
if(cf)goto L65ee00;
L65edf3:steps+=3;
r1=LD(u32,4,(20u+r4),6680051u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6680055u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6680061u,6680056u);r4=p;pc=t;goto out;}
L65edfd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65ee00:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6680064u);r4=p;}
r7=7423168u;
r6=(20u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6680079u,6680074u);r4=p;pc=t;goto out;}
L65ee0f:steps+=4;
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),6680087u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65ee21;
L65ee1c:steps+=2;
r0=LD(u32,4,(4u+r0),6680092u);
goto L65ee24;
L65ee21:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65ee24:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680100u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6680101u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6680103u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6680105u);r4=p;}
{u32 t=LD(u32,4,(7229576u),6680107u),p=r4-4;ST(u32,4,p,6680113u,6680107u);r4=p;pc=t;goto out;}
L65ee31:steps+=3;
{u32 x=LD(u32,4,(40u+r4),6680113u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(180u+r5),r0,6680117u);
if(cf)goto L65ee4a;
L65ee3d:steps+=3;
r2=LD(u32,4,(20u+r4),6680125u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6680129u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6680135u,6680130u);r4=p;pc=t;goto out;}
L65ee47:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65ee4a:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6680138u);r4=p;}
r7=7423180u;
r6=(20u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6680153u,6680148u);r4=p;pc=t;goto out;}
L65ee59:steps+=4;
r7=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),6680161u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65ee6b;
L65ee66:steps+=2;
r0=LD(u32,4,(4u+r0),6680166u);
goto L65ee6e;
L65ee6b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65ee6e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680174u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6680175u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6680177u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6680179u);r4=p;}
{u32 t=LD(u32,4,(7229576u),6680181u),p=r4-4;ST(u32,4,p,6680187u,6680181u);r4=p;pc=t;goto out;}
L65ee7b:steps+=3;
{u32 x=LD(u32,4,(40u+r4),6680187u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r5),r0,6680191u);
if(cf)goto L65ee94;
L65ee87:steps+=3;
r0=LD(u32,4,(20u+r4),6680199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680203u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6680209u,6680204u);r4=p;pc=t;goto out;}
L65ee91:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65ee94:steps+=4;
r1=LD(u32,4,(144u+r5),6680212u);
r6=LD(u32,4,(7229964u),6680218u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6680224u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6680227u,6680225u);r4=p;pc=t;goto out;}
L65eea3:steps+=3;
r2=LD(u32,4,(168u+r5),6680227u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6680233u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6680236u,6680234u);r4=p;pc=t;goto out;}
L65eeac:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6680236u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65eebf;
L65eeb2:steps+=3;
r0=LD(u32,4,(48u+r4),6680242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680246u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6680252u,6680247u);r4=p;pc=t;goto out;}
L65eebc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65eebf:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(76u+r4),6680257u);
ST(u32,4,(0u+X->fs),r1,6680261u);
{u32 x=LD(u32,4,r4,6680268u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6680269u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6680270u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6680271u);r4+=4;r5=x;}
r1=LD(u32,4,(56u+r4),6680272u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6680283u,6680278u);r4=p;pc=t;goto out;}
L65eedb:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6680286u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65eef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6680304u:goto L65eef0;
case 6680382u:goto L65ef3e;
case 6680395u:goto L65ef4b;
case 6680408u:goto L65ef58;
case 6680417u:goto L65ef61;
case 6680421u:goto L65ef65;
case 6680423u:goto L65ef67;
case 6680438u:goto L65ef76;
case 6680448u:goto L65ef80;
case 6680454u:goto L65ef86;
case 6680458u:goto L65ef8a;
case 6680460u:goto L65ef8c;
case 6680475u:goto L65ef9b;
case 6680497u:goto L65efb1;
case 6680533u:goto L65efd5;
case 6680549u:goto L65efe5;
case 6680555u:goto L65efeb;
case 6680595u:goto L65f013;
case 6680598u:goto L65f016;
case 6680614u:goto L65f026;
case 6680628u:goto L65f034;
case 6680653u:goto L65f04d;
case 6680668u:goto L65f05c;
case 6680678u:goto L65f066;
case 6680681u:goto L65f069;
case 6680700u:goto L65f07c;
case 6680713u:goto L65f089;
case 6680718u:goto L65f08e;
case 6680721u:goto L65f091;
case 6680735u:goto L65f09f;
case 6680743u:goto L65f0a7;
case 6680753u:goto L65f0b1;
case 6680756u:goto L65f0b4;
case 6680781u:goto L65f0cd;
case 6680786u:goto L65f0d2;
case 6680793u:goto L65f0d9;
case 6680802u:goto L65f0e2;
case 6680810u:goto L65f0ea;
case 6680824u:goto L65f0f8;
case 6680831u:goto L65f0ff;
case 6680850u:goto L65f112;
case 6680868u:goto L65f124;
case 6680893u:goto L65f13d;
case 6680912u:goto L65f150;
case 6680922u:goto L65f15a;
case 6680925u:goto L65f15d;
case 6680935u:goto L65f167;
case 6680937u:goto L65f169;
case 6680949u:goto L65f175;
case 6680962u:goto L65f182;
case 6680968u:goto L65f188;
case 6680978u:goto L65f192;
case 6680981u:goto L65f195;
case 6681008u:goto L65f1b0;
default:goto out_flags;}
L65eef0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6680304u);r4=p;}
{u32 x=7143672u,p=r4-4;ST(u32,4,p,x,6680306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6680311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680317u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6680321u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r0,6680328u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6680332u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6680333u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6680334u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6680335u);r4=p;}
r0=LD(u32,4,(7721152u),6680336u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680343u);r4=p;}
r0=(124u+r4);
ST(u32,4,(0u+X->fs),r0,6680348u);
r5=LD(u32,4,(140u+r4),6680354u);
r0=LD(u32,4,(144u+r5),6680361u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6680367u);r4=p;}
r7=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680371u);r4=p;}
ST(u32,4,(32u+r4),r7,6680372u);
{u32 t=LD(u32,4,(7229612u),6680376u),p=r4-4;ST(u32,4,p,6680382u,6680376u);r4=p;pc=t;goto out;}
L65ef3e:steps+=3;
r1=LD(u32,4,(152u+r5),6680382u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6680388u);r4=p;}
{u32 t=LD(u32,4,(7229592u),6680389u),p=r4-4;ST(u32,4,p,6680395u,6680389u);r4=p;pc=t;goto out;}
L65ef4b:steps+=3;
r2=LD(u32,4,(156u+r5),6680395u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6680401u);r4=p;}
{u32 t=LD(u32,4,(7229580u),6680402u),p=r4-4;ST(u32,4,p,6680408u,6680402u);r4=p;pc=t;goto out;}
L65ef58:steps+=3;
{u32 x=LD(u32,4,(24u+r7),6680408u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4u+r7);
if(cf)goto L65ef65;
L65ef61:steps+=2;
r0=LD(u32,4,(0u+r6),6680417u);
goto L65ef67;
L65ef65:steps+=1;
r0=r6;
L65ef67:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680423u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6680426u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,6680427u);r4=p;}
{u32 t=LD(u32,4,(7229840u),6680432u),p=r4-4;ST(u32,4,p,6680438u,6680432u);r4=p;pc=t;goto out;}
L65ef76:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r5),r0,6680440u);
if(!zf)goto L65efd5;
L65ef80:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6680448u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65ef8a;
L65ef86:steps+=2;
r0=LD(u32,4,(0u+r6),6680454u);
goto L65ef8c;
L65ef8a:steps+=1;
r0=r6;
L65ef8c:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680460u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6680461u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6680463u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6680464u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6680466u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6680467u);r4=p;}
{u32 t=LD(u32,4,(7229624u),6680469u),p=r4-4;ST(u32,4,p,6680475u,6680469u);r4=p;pc=t;goto out;}
L65ef9b:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6680475u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6680477u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6680478u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,6680479u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680484u);r4=p;}
ST(u32,4,(152u+r5),r0,6680485u);
{u32 t=LD(u32,4,(7229588u),6680491u),p=r4-4;ST(u32,4,p,6680497u,6680491u);r4=p;pc=t;goto out;}
L65efb1:steps+=10;
ST(u32,4,(156u+r5),r0,6680497u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6680505u);
ST(u32,4,(4u+r0),r1,6680507u);
ST(u32,4,(8u+r0),r1,6680510u);
ST(u32,4,(12u+r0),r1,6680513u);
ST(u32,4,(16u+r0),r1,6680516u);
r0=LD(u32,4,(156u+r5),6680519u);
ST(u32,4,(0u+r0),4294967295u,6680525u);
goto L65efeb;
L65efd5:steps+=6;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6680533u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6680535u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6680536u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,6680537u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680542u);r4=p;}
{u32 t=LD(u32,4,(7229588u),6680543u),p=r4-4;ST(u32,4,p,6680549u,6680543u);r4=p;pc=t;goto out;}
L65efe5:steps+=1;
ST(u32,4,(156u+r5),r0,6680549u);
L65efeb:steps+=8;
r0=LD(u32,4,(156u+r5),6680555u);
ST(u32,4,(28u+r4),r0,6680561u);
ST(u32,4,(84u+r4),15u,6680565u);
ST(u32,4,(80u+r4),r3,6680573u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6680577u);
ST(u32,4,(132u+r4),r3,6680581u);
r3=LD(u32,4,(0u+r0),6680588u);
ST(u8,1,(23u+r4),0u,6680590u);
L65f013:steps+=1;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L65f016:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6680598u);r4=p;}
r0=(92u+r4);
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,6680603u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680608u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6680614u,6680609u);r4=p;pc=t;goto out;}
L65f026:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6680614u);r4=p;}
r7=(104u+r4);
r6=(48u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6680628u,6680623u);r4=p;pc=t;goto out;}
L65f034:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6680631u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6680633u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680635u);r4=p;}
r1=(72u+r4);
ST(u8,1,(144u+r4),1u,6680640u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6680653u,6680648u);r4=p;pc=t;goto out;}
L65f04d:steps+=3;
ST(u8,1,(132u+r4),0u,6680653u);
{u32 x=LD(u32,4,(56u+r4),6680661u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65f069;
L65f05c:steps+=3;
r1=LD(u32,4,(36u+r4),6680668u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6680672u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6680678u,6680673u);r4=p;pc=t;goto out;}
L65f066:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65f069:steps+=5;
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6680685u);r4=p;}
r7=7423144u;
r6=(36u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6680700u,6680695u);r4=p;pc=t;goto out;}
L65f07c:steps+=4;
r7=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),6680708u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65f08e;
L65f089:steps+=2;
r0=LD(u32,4,(4u+r0),6680713u);
goto L65f091;
L65f08e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65f091:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680721u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6680722u);r4=p;}
{u32 x=2031617u,p=r4-4;ST(u32,4,p,x,6680724u);r4=p;}
{u32 t=LD(u32,4,(7229968u),6680729u),p=r4-4;ST(u32,4,p,6680735u,6680729u);r4=p;pc=t;goto out;}
L65f09f:steps+=3;
{u32 x=LD(u32,4,(56u+r4),6680735u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L65f0b4;
L65f0a7:steps+=3;
r0=LD(u32,4,(36u+r4),6680743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680747u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6680753u,6680748u);r4=p;pc=t;goto out;}
L65f0b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65f0b4:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),15u,6680758u);
ST(u32,4,(52u+r4),0u,6680766u);
ST(u8,1,(36u+r4),0u,6680774u);
if(!zf)goto L65f0e2;
L65f0cd:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(sf)goto L65f0ff;
L65f0d2:steps+=2;
{u32 x=LD(u8,1,(23u+r4),6680786u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f0ff;
L65f0d9:steps+=2;
r7=LD(u32,4,(24u+r4),6680793u);
{if(steps>=X->end){pc=6680598u;goto out_flags;}goto L65f016;}
L65f0e2:steps+=3;
r1=LD(u32,4,(28u+r4),6680802u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),6680806u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65f0f8;
L65f0ea:steps+=3;
r7=LD(u32,4,(24u+r4),6680810u);
ST(u8,1,(23u+r4),1u,6680814u);
{if(steps>=X->end){pc=6680595u;goto out_flags;}goto L65f013;}
L65f0f8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6680824u);r4=p;}
{u32 t=LD(u32,4,(7229592u),6680825u),p=r4-4;ST(u32,4,p,6680831u,6680825u);r4=p;pc=t;goto out;}
L65f0ff:steps+=6;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6680834u);r4=p;}
r2=(108u+r4);
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,6680839u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6680844u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6680850u,6680845u);r4=p;pc=t;goto out;}
L65f112:steps+=5;
r0=LD(u32,4,(36u+r4),6680850u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680854u);r4=p;}
r7=(120u+r4);
r6=(48u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6680868u,6680863u);r4=p;pc=t;goto out;}
L65f124:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6680871u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6680873u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680875u);r4=p;}
r1=(72u+r4);
ST(u8,1,(144u+r4),2u,6680880u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6680893u,6680888u);r4=p;pc=t;goto out;}
L65f13d:steps+=4;
r6=16u;
ST(u8,1,(132u+r4),0u,6680898u);
{u32 x=LD(u32,4,(56u+r4),6680906u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65f15d;
L65f150:steps+=3;
r1=LD(u32,4,(36u+r4),6680912u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6680916u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6680922u,6680917u);r4=p;pc=t;goto out;}
L65f15a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65f15d:steps+=4;
r1=LD(u32,4,(28u+r4),6680925u);
r0=LD(u32,4,(0u+r1),6680929u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65f169;
L65f167:steps+=1;
r3=r0;
L65f169:steps+=4;
ST(u32,4,(0u+r1),r3,6680937u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6680939u);r4=p;}
r3=(64u+r4);
{u32 t=6679648u,p=r4-4;ST(u32,4,p,6680949u,6680944u);r4=p;pc=t;goto out;}
L65f175:steps+=3;
r2=LD(u32,4,(144u+r5),6680949u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6680955u);r4=p;}
{u32 t=LD(u32,4,(7229964u),6680956u),p=r4-4;ST(u32,4,p,6680962u,6680956u);r4=p;pc=t;goto out;}
L65f182:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6680962u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65f195;
L65f188:steps+=3;
r0=LD(u32,4,(64u+r4),6680968u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680972u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6680978u,6680973u);r4=p;pc=t;goto out;}
L65f192:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65f195:steps+=10;
r1=LD(u32,4,(124u+r4),6680981u);
ST(u32,4,(0u+X->fs),r1,6680985u);
{u32 x=LD(u32,4,r4,6680992u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6680993u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6680994u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6680995u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6680996u);r4+=4;r3=x;}
r1=LD(u32,4,(100u+r4),6680997u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6681008u,6681003u);r4=p;pc=t;goto out;}
L65f1b0:steps+=2;
{u32 x=r4,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6681011u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65f1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681024u:goto L65f1c0;
case 6681052u:goto L65f1dc;
case 6681063u:goto L65f1e7;
case 6681080u:goto L65f1f8;
case 6681099u:goto L65f20b;
case 6681112u:goto L65f218;
case 6681117u:goto L65f21d;
case 6681120u:goto L65f220;
case 6681134u:goto L65f22e;
case 6681142u:goto L65f236;
case 6681152u:goto L65f240;
case 6681155u:goto L65f243;
case 6681180u:goto L65f25c;
case 6681196u:goto L65f26c;
case 6681203u:goto L65f273;
case 6681218u:goto L65f282;
case 6681227u:goto L65f28b;
default:goto out_flags;}
L65f1c0:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6681027u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6681028u);r4=p;}
r5=LD(u32,4,(40u+r4),6681029u);
r0=LD(u32,4,(168u+r5),6681033u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6681039u);r4=p;}
r6=LD(u32,4,(7229612u),6681040u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6681046u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6681047u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6681049u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6681052u,6681050u);r4=p;pc=t;goto out;}
L65f1dc:steps+=4;
r1=LD(u32,4,(144u+r5),6681052u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6681058u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6681060u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6681063u,6681061u);r4=p;pc=t;goto out;}
L65f1e7:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6681063u);r4=p;}
r3=(40u+r5);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6681068u);r4=p;}
r1=r3;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6681080u,6681075u);r4=p;pc=t;goto out;}
L65f1f8:steps+=5;
r2=LD(u32,4,(52u+r4),6681080u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6681084u);r4=p;}
r7=7423144u;
r6=(20u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6681099u,6681094u);r4=p;pc=t;goto out;}
L65f20b:steps+=4;
r7=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),6681107u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65f21d;
L65f218:steps+=2;
r0=LD(u32,4,(4u+r0),6681112u);
goto L65f220;
L65f21d:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65f220:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6681120u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6681121u);r4=p;}
{u32 x=2031617u,p=r4-4;ST(u32,4,p,x,6681123u);r4=p;}
{u32 t=LD(u32,4,(7229968u),6681128u),p=r4-4;ST(u32,4,p,6681134u,6681128u);r4=p;pc=t;goto out;}
L65f22e:steps+=3;
{u32 x=LD(u32,4,(40u+r4),6681134u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L65f243;
L65f236:steps+=3;
r0=LD(u32,4,(20u+r4),6681142u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6681146u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6681152u,6681147u);r4=p;pc=t;goto out;}
L65f240:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65f243:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),15u,6681157u);
ST(u32,4,(36u+r4),0u,6681165u);
ST(u8,1,(20u+r4),0u,6681173u);
if(zf)goto L65f273;
L65f25c:steps+=6;
r1=LD(u32,4,(52u+r4),6681180u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6681184u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6681186u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6681188u);r4=p;}
r1=r3;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6681196u,6681191u);r4=p;pc=t;goto out;}
L65f26c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6681196u);r4=p;}
{u32 t=LD(u32,4,(7229592u),6681197u),p=r4-4;ST(u32,4,p,6681203u,6681197u);r4=p;pc=t;goto out;}
L65f273:steps+=4;
r2=LD(u32,4,(144u+r5),6681203u);
r7=LD(u32,4,(7229964u),6681209u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6681215u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6681218u,6681216u);r4=p;pc=t;goto out;}
L65f282:steps+=3;
r0=LD(u32,4,(168u+r5),6681218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6681224u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6681227u,6681225u);r4=p;pc=t;goto out;}
L65f28b:steps+=9;
{u32 x=LD(u32,4,r4,6681227u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6681232u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6681233u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6681237u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6681241u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65f2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681248u:goto L65f2a0;
case 6681356u:goto L65f30c;
case 6681361u:goto L65f311;
case 6681376u:goto L65f320;
case 6681389u:goto L65f32d;
case 6681394u:goto L65f332;
case 6681397u:goto L65f335;
case 6681411u:goto L65f343;
case 6681426u:goto L65f352;
case 6681436u:goto L65f35c;
case 6681439u:goto L65f35f;
case 6681476u:goto L65f384;
case 6681484u:goto L65f38c;
case 6681488u:goto L65f390;
case 6681493u:goto L65f395;
case 6681511u:goto L65f3a7;
case 6681520u:goto L65f3b0;
case 6681525u:goto L65f3b5;
case 6681528u:goto L65f3b8;
case 6681544u:goto L65f3c8;
case 6681558u:goto L65f3d6;
case 6681571u:goto L65f3e3;
case 6681574u:goto L65f3e6;
case 6681626u:goto L65f41a;
case 6681635u:goto L65f423;
case 6681640u:goto L65f428;
case 6681643u:goto L65f42b;
case 6681653u:goto L65f435;
case 6681671u:goto L65f447;
case 6681684u:goto L65f454;
case 6681687u:goto L65f457;
case 6681726u:goto L65f47e;
case 6681733u:goto L65f485;
case 6681736u:goto L65f488;
case 6681750u:goto L65f496;
case 6681775u:goto L65f4af;
case 6681796u:goto L65f4c4;
case 6681804u:goto L65f4cc;
case 6681830u:goto L65f4e6;
case 6681841u:goto L65f4f1;
case 6681849u:goto L65f4f9;
case 6681864u:goto L65f508;
case 6681876u:goto L65f514;
case 6681921u:goto L65f541;
case 6681928u:goto L65f548;
case 6681933u:goto L65f54d;
case 6681943u:goto L65f557;
case 6681948u:goto L65f55c;
case 6681966u:goto L65f56e;
case 6681969u:goto L65f571;
case 6681984u:goto L65f580;
case 6681991u:goto L65f587;
case 6682000u:goto L65f590;
case 6682017u:goto L65f5a1;
case 6682019u:goto L65f5a3;
case 6682038u:goto L65f5b6;
case 6682067u:goto L65f5d3;
case 6682076u:goto L65f5dc;
case 6682083u:goto L65f5e3;
case 6682095u:goto L65f5ef;
case 6682108u:goto L65f5fc;
case 6682116u:goto L65f604;
case 6682146u:goto L65f622;
case 6682154u:goto L65f62a;
case 6682159u:goto L65f62f;
case 6682165u:goto L65f635;
case 6682176u:goto L65f640;
case 6682181u:goto L65f645;
case 6682185u:goto L65f649;
case 6682190u:goto L65f64e;
case 6682198u:goto L65f656;
case 6682203u:goto L65f65b;
case 6682208u:goto L65f660;
case 6682227u:goto L65f673;
case 6682235u:goto L65f67b;
case 6682240u:goto L65f680;
case 6682251u:goto L65f68b;
case 6682253u:goto L65f68d;
case 6682259u:goto L65f693;
case 6682264u:goto L65f698;
case 6682267u:goto L65f69b;
case 6682275u:goto L65f6a3;
case 6682282u:goto L65f6aa;
case 6682286u:goto L65f6ae;
case 6682295u:goto L65f6b7;
case 6682304u:goto L65f6c0;
case 6682309u:goto L65f6c5;
case 6682323u:goto L65f6d3;
case 6682350u:goto L65f6ee;
case 6682356u:goto L65f6f4;
case 6682365u:goto L65f6fd;
case 6682368u:goto L65f700;
case 6682392u:goto L65f718;
case 6682414u:goto L65f72e;
case 6682427u:goto L65f73b;
case 6682430u:goto L65f73e;
case 6682447u:goto L65f74f;
case 6682452u:goto L65f754;
case 6682462u:goto L65f75e;
case 6682468u:goto L65f764;
case 6682473u:goto L65f769;
case 6682476u:goto L65f76c;
case 6682495u:goto L65f77f;
case 6682539u:goto L65f7ab;
case 6682544u:goto L65f7b0;
case 6682563u:goto L65f7c3;
case 6682570u:goto L65f7ca;
case 6682574u:goto L65f7ce;
case 6682578u:goto L65f7d2;
case 6682585u:goto L65f7d9;
case 6682590u:goto L65f7de;
case 6682593u:goto L65f7e1;
case 6682615u:goto L65f7f7;
case 6682635u:goto L65f80b;
case 6682639u:goto L65f80f;
case 6682650u:goto L65f81a;
case 6682657u:goto L65f821;
case 6682672u:goto L65f830;
case 6682679u:goto L65f837;
case 6682686u:goto L65f83e;
case 6682691u:goto L65f843;
case 6682748u:goto L65f87c;
case 6682764u:goto L65f88c;
case 6682773u:goto L65f895;
case 6682780u:goto L65f89c;
case 6682786u:goto L65f8a2;
case 6682798u:goto L65f8ae;
case 6682813u:goto L65f8bd;
case 6682826u:goto L65f8ca;
case 6682836u:goto L65f8d4;
case 6682849u:goto L65f8e1;
case 6682854u:goto L65f8e6;
case 6682868u:goto L65f8f4;
case 6682887u:goto L65f907;
case 6682895u:goto L65f90f;
case 6682899u:goto L65f913;
case 6682904u:goto L65f918;
case 6682918u:goto L65f926;
case 6682929u:goto L65f931;
case 6682943u:goto L65f93f;
case 6682956u:goto L65f94c;
case 6682964u:goto L65f954;
case 6682969u:goto L65f959;
case 6682972u:goto L65f95c;
case 6682974u:goto L65f95e;
case 6682979u:goto L65f963;
case 6683024u:goto L65f990;
case 6683040u:goto L65f9a0;
case 6683063u:goto L65f9b7;
case 6683088u:goto L65f9d0;
case 6683101u:goto L65f9dd;
case 6683109u:goto L65f9e5;
case 6683114u:goto L65f9ea;
case 6683137u:goto L65fa01;
case 6683148u:goto L65fa0c;
case 6683178u:goto L65fa2a;
case 6683187u:goto L65fa33;
case 6683192u:goto L65fa38;
case 6683195u:goto L65fa3b;
case 6683209u:goto L65fa49;
case 6683223u:goto L65fa57;
case 6683227u:goto L65fa5b;
case 6683242u:goto L65fa6a;
case 6683254u:goto L65fa76;
case 6683258u:goto L65fa7a;
case 6683270u:goto L65fa86;
case 6683288u:goto L65fa98;
case 6683290u:goto L65fa9a;
case 6683297u:goto L65faa1;
case 6683304u:goto L65faa8;
case 6683312u:goto L65fab0;
case 6683318u:goto L65fab6;
case 6683329u:goto L65fac1;
case 6683334u:goto L65fac6;
case 6683340u:goto L65facc;
case 6683348u:goto L65fad4;
case 6683363u:goto L65fae3;
case 6683370u:goto L65faea;
case 6683383u:goto L65faf7;
case 6683390u:goto L65fafe;
case 6683403u:goto L65fb0b;
case 6683408u:goto L65fb10;
case 6683419u:goto L65fb1b;
case 6683421u:goto L65fb1d;
case 6683434u:goto L65fb2a;
case 6683436u:goto L65fb2c;
case 6683441u:goto L65fb31;
case 6683449u:goto L65fb39;
case 6683466u:goto L65fb4a;
case 6683471u:goto L65fb4f;
case 6683482u:goto L65fb5a;
case 6683495u:goto L65fb67;
case 6683502u:goto L65fb6e;
case 6683509u:goto L65fb75;
case 6683517u:goto L65fb7d;
case 6683524u:goto L65fb84;
case 6683527u:goto L65fb87;
case 6683564u:goto L65fbac;
default:goto out_flags;}
L65f2a0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6681248u);r4=p;}
{u32 x=7137688u,p=r4-4;ST(u32,4,p,x,6681250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6681255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6681261u);r4=p;}
{u32 x=r4,y=(236u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6681268u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(232u+r4),r0,6681275u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6681282u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6681283u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6681284u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6681285u);r4=p;}
r0=LD(u32,4,(7721152u),6681286u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6681293u);r4=p;}
r0=(256u+r4);
ST(u32,4,(0u+X->fs),r0,6681301u);
r0=LD(u32,4,(276u+r4),6681307u);
r3=LD(u32,4,(272u+r4),6681314u);
ST(u32,4,(60u+r4),r0,6681321u);
r0=LD(u32,4,(280u+r4),6681325u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r1;
ST(u32,4,(32u+r4),r3,6681336u);
ST(u32,4,(40u+r4),r0,6681340u);
ST(u8,1,(22u+r4),0u,6681344u);
ST(u8,1,(23u+r4),1u,6681349u);
if(zf)goto L65f311;
L65f30c:steps+=1;
{u32 t=5678416u,p=r4-4;ST(u32,4,p,6681361u,6681356u);r4=p;pc=t;goto out;}
L65f311:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6681361u);r4=p;}
r7=7423144u;
r6=(116u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6681376u,6681371u);r4=p;pc=t;goto out;}
L65f320:steps+=4;
r7=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),6681384u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65f332;
L65f32d:steps+=2;
r0=LD(u32,4,(4u+r0),6681389u);
goto L65f335;
L65f332:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65f335:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6681397u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6681398u);r4=p;}
{u32 x=2031617u,p=r4-4;ST(u32,4,p,x,6681400u);r4=p;}
{u32 t=LD(u32,4,(7229968u),6681405u),p=r4-4;ST(u32,4,p,6681411u,6681405u);r4=p;pc=t;goto out;}
L65f343:steps+=4;
{u32 x=LD(u32,4,(136u+r4),6681411u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(36u+r4),r6,6681420u);
if(cf)goto L65f35f;
L65f352:steps+=3;
r1=LD(u32,4,(116u+r4),6681426u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6681430u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6681436u,6681431u);r4=p;pc=t;goto out;}
L65f35c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65f35f:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(7229612u),6681441u);
ST(u32,4,(136u+r4),15u,6681447u);
ST(u32,4,(132u+r4),0u,6681458u);
ST(u8,1,(116u+r4),0u,6681469u);
if(zf)goto L65f395;
L65f384:steps+=3;
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,6681476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6681481u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6681484u,6681482u);r4=p;pc=t;goto out;}
L65f38c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6681476u;goto out_flags;}goto L65f384;}
L65f390:steps+=1;
ST(u8,1,(22u+r4),1u,6681488u);
L65f395:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6681493u);r4=p;}
r7=7423156u;
r6=(144u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6681511u,6681506u);r4=p;pc=t;goto out;}
L65f3a7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),6681514u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65f3b5;
L65f3b0:steps+=2;
r0=LD(u32,4,(4u+r0),6681520u);
goto L65f3b8;
L65f3b5:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65f3b8:steps+=5;
r3=LD(u32,4,(7229972u),6681528u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6681534u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6681535u);r4=p;}
{u32 x=2031619u,p=r4-4;ST(u32,4,p,x,6681537u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6681544u,6681542u);r4=p;pc=t;goto out;}
L65f3c8:steps+=3;
{u32 x=LD(u32,4,(164u+r4),6681544u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6681552u);
if(cf)goto L65f3e6;
L65f3d6:steps+=3;
r2=LD(u32,4,(144u+r4),6681558u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6681565u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6681571u,6681566u);r4=p;pc=t;goto out;}
L65f3e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65f3e6:steps+=8;
r0=LD(u32,4,(32u+r4),6681574u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6681578u);r4=p;}
r7=7423168u;
r6=(172u+r4);
ST(u32,4,(168u+r4),15u,6681591u);
ST(u32,4,(164u+r4),0u,6681602u);
ST(u8,1,(148u+r4),0u,6681613u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6681626u,6681621u);r4=p;pc=t;goto out;}
L65f41a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),6681629u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65f428;
L65f423:steps+=2;
r0=LD(u32,4,(4u+r0),6681635u);
goto L65f42b;
L65f428:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65f42b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6681643u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6681644u);r4=p;}
{u32 x=2031619u,p=r4-4;ST(u32,4,p,x,6681646u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6681653u,6681651u);r4=p;pc=t;goto out;}
L65f435:steps+=4;
r6=16u;
{u32 x=LD(u32,4,(192u+r4),6681658u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,6681665u);
if(cf)goto L65f457;
L65f447:steps+=3;
r1=LD(u32,4,(172u+r4),6681671u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6681678u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6681684u,6681679u);r4=p;pc=t;goto out;}
L65f454:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65f457:steps+=6;
r0=LD(u32,4,(32u+r4),6681687u);
{u32 x=LD(u32,4,(24u+r0),6681691u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),15u,6681694u);
ST(u32,4,(188u+r4),0u,6681705u);
ST(u8,1,(172u+r4),0u,6681716u);
if(cf)goto L65f485;
L65f47e:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),6681729u);
goto L65f488;
L65f485:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65f488:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6681736u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6681737u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,6681739u);r4=p;}
{u32 t=LD(u32,4,(7229840u),6681744u),p=r4-4;ST(u32,4,p,6681750u,6681744u);r4=p;pc=t;goto out;}
L65f496:steps+=7;
{u32 x=3000u,p=r4-4;ST(u32,4,p,x,6681750u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6681755u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6681757u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,6681759u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6681764u);r4=p;}
ST(u32,4,(104u+r4),r0,6681765u);
{u32 t=LD(u32,4,(7229588u),6681769u),p=r4-4;ST(u32,4,p,6681775u,6681769u);r4=p;pc=t;goto out;}
L65f4af:steps+=6;
r2=LD(u32,4,(168u+r5),6681775u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6681781u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6681785u);r4=p;}
ST(u32,4,(52u+r4),r6,6681786u);
{u32 t=LD(u32,4,(7229612u),6681790u),p=r4-4;ST(u32,4,p,6681796u,6681790u);r4=p;pc=t;goto out;}
L65f4c4:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6681796u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6681798u);r4=p;}
{u32 t=6679424u,p=r4-4;ST(u32,4,p,6681804u,6681799u);r4=p;pc=t;goto out;}
L65f4cc:steps+=7;
r1=LD(u32,4,(0u+r0),6681804u);
r2=LD(u32,4,(4u+r0),6681806u);
r0=LD(u32,4,(168u+r5),6681809u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6681815u);r4=p;}
ST(u32,4,(32u+r4),r1,6681816u);
ST(u32,4,(84u+r4),r2,6681820u);
{u32 t=LD(u32,4,(7229964u),6681824u),p=r4-4;ST(u32,4,p,6681830u,6681824u);r4=p;pc=t;goto out;}
L65f4e6:steps+=2;
{u32 x=LD(u32,4,(48u+r4),6681830u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65fb2c;
L65f4f1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65fb2c;
L65f4f9:steps+=4;
r1=LD(u32,4,(168u+r5),6681849u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6681855u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6681857u);r4=p;}
{u32 t=LD(u32,4,(7229612u),6681858u),p=r4-4;ST(u32,4,p,6681864u,6681858u);r4=p;pc=t;goto out;}
L65f508:steps+=3;
r7=LD(u32,4,(284u+r4),6681864u);
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f571;
L65f514:steps+=12;
{u32 x=LD(u32,4,(132u+r5),6681876u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r5),z,6681876u);}
r1=LD(u32,4,(132u+r5),6681883u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(88u+r4);
ST(u32,4,(92u+r4),r0,6681895u);
ST(u32,4,(96u+r4),r0,6681899u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6681903u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6681908u);r4=p;}
r3=(84u+r5);
ST(u32,4,(96u+r4),r1,6681912u);
{u32 t=6685600u,p=r4-4;ST(u32,4,p,6681921u,6681916u);r4=p;pc=t;goto out;}
L65f541:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(0u+r6),6681923u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f54d;
L65f548:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6681933u,6681928u);r4=p;pc=t;goto out;}
L65f54d:steps+=4;
r1=LD(u32,4,(0u+r6),6681933u);
r2=LD(u32,4,(4u+r6),6681935u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6681938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f55c;
L65f557:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6681948u,6681943u);r4=p;pc=t;goto out;}
L65f55c:steps+=5;
r6=LD(u32,4,(4u+r6),6681948u);
r0=LD(u32,4,(40u+r4),6681951u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r6),r0,6681958u);
{u32 t=LD(u32,4,(7229604u),6681960u),p=r4-4;ST(u32,4,p,6681966u,6681960u);r4=p;pc=t;goto out;}
L65f56e:steps+=1;
ST(u32,4,(4u+r6),r0,6681966u);
L65f571:steps+=4;
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(132u+r5),6681972u);
ST(u32,4,(56u+r4),r1,6681978u);
if(zf)goto L65f5ef;
L65f580:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6681984u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6681991u,6681986u);r4=p;pc=t;goto out;}
L65f587:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f5a1;
L65f590:steps+=5;
ST(u32,4,(24u+r0),15u,6682000u);
ST(u32,4,(20u+r0),r3,6682007u);
ST(u8,1,(4u+r0),((r3>>0)&255u),6682010u);
r6=r0;
goto L65f5a3;
L65f5a1:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L65f5a3:steps+=7;
r2=LD(u32,4,(32u+r4),6682019u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6682023u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6682025u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6682026u);r4=p;}
r1=r6;
ST(u32,4,(36u+r4),r6,6682029u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6682038u,6682033u);r4=p;pc=t;goto out;}
L65f5b6:steps+=9;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),6682041u);
r1=LD(u32,4,(40u+r4),6682045u);
ST(u32,4,(28u+r6),r7,6682049u);
ST(u32,4,(32u+r6),r3,6682052u);
ST(u32,4,(40u+r6),r0,6682055u);
ST(u32,4,(44u+r6),r1,6682058u);
ST(u8,1,(48u+r6),1u,6682061u);
if(!zf)goto L65f5dc;
L65f5d3:steps+=3;
r2=LD(u32,4,(56u+r4),6682067u);
ST(u32,4,(36u+r6),r2,6682071u);
goto L65f5e3;
L65f5dc:steps+=2;
r0=LD(u32,4,(28u+r4),6682076u);
ST(u32,4,(36u+r6),r0,6682080u);
L65f5e3:steps+=3;
r6=(68u+r5);
r3=(24u+r4);
{u32 t=6685504u,p=r4-4;ST(u32,4,p,6682095u,6682090u);r4=p;pc=t;goto out;}
L65f5ef:steps+=3;
r1=LD(u32,4,(168u+r5),6682095u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6682101u);r4=p;}
{u32 t=LD(u32,4,(7229964u),6682102u),p=r4-4;ST(u32,4,p,6682108u,6682102u);r4=p;pc=t;goto out;}
L65f5fc:steps+=1;
ST(u32,4,(28u+r4),0u,6682108u);
L65f604:steps+=6;
r2=LD(u32,4,(168u+r5),6682116u);
{u32 x=LD(u32,4,(7894264u),6682122u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894264u),z,6682122u);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6682129u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6682131u);r4=p;}
ST(u32,4,(32u+r4),0u,6682132u);
{u32 t=LD(u32,4,(7229612u),6682140u),p=r4-4;ST(u32,4,p,6682146u,6682140u);r4=p;pc=t;goto out;}
L65f622:steps+=3;
r6=LD(u32,4,(72u+r5),6682146u);
{u32 x=r6,y=(LD(u32,4,(76u+r5),6682149u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65f62f;
L65f62a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6682159u,6682154u);r4=p;pc=t;goto out;}
L65f62f:steps+=2;
r3=r6;
ST(u32,4,(72u+r4),r3,6682161u);
L65f635:steps+=4;
r6=LD(u32,4,(76u+r5),6682165u);
{u32 x=LD(u32,4,(72u+r5),6682168u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(68u+r5);
if((cf|zf))goto L65f645;
L65f640:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6682181u,6682176u);r4=p;pc=t;goto out;}
L65f645:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f64e;
L65f649:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6682190u,6682185u);r4=p;pc=t;goto out;}
L65f64e:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f8e6;
L65f656:steps+=2;
{u32 x=r3,y=(LD(u32,4,(8u+r7),6682198u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65f660;
L65f65b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6682208u,6682203u);r4=p;pc=t;goto out;}
L65f660:steps+=6;
r0=LD(u32,4,(72u+r4),6682208u);
r6=LD(u32,4,(0u+r0),6682212u);
r0=LD(u32,4,(32u+r4),6682214u);
{u32 x=LD(u32,4,(24u+r0),6682218u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(20u+r0),6682222u);
if(cf)goto L65f67b;
L65f673:steps+=3;
r2=LD(u32,4,(4u+r0),6682227u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65f680;
L65f67b:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
L65f680:steps+=5;
r7=LD(u32,4,(20u+r6),6682240u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
r1=r7;
if(cf)goto L65f68d;
L65f68b:steps+=1;
r1=r3;
L65f68d:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6682253u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65f698;
L65f693:steps+=2;
r0=LD(u32,4,(4u+r6),6682259u);
goto L65f69b;
L65f698:steps+=1;
r0=(4u+r6);
L65f69b:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6682267u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6682268u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682269u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6682275u,6682270u);r4=p;pc=t;goto out;}
L65f6a3:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f6b7;
L65f6aa:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65f6b7;
L65f6ae:steps+=4;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f6d3;
L65f6b7:steps+=3;
r1=LD(u32,4,(72u+r4),6682295u);
{u32 x=r1,y=(LD(u32,4,(76u+r5),6682299u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65f6c5;
L65f6c0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6682309u,6682304u);r4=p;pc=t;goto out;}
L65f6c5:steps+=3;
{u32 x=LD(u32,4,(72u+r4),6682309u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6682309u);}
r3=LD(u32,4,(72u+r4),6682314u);
{if(steps>=X->end){pc=6682165u;goto out_flags;}goto L65f635;}
L65f6d3:steps+=10;
r2=LD(u32,4,(40u+r6),6682323u);
r0=LD(u32,4,(20u+r2),6682326u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(32u+r6),6682341u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,6682344u);
if((sf^of))goto L65f754;
L65f6ee:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6682350u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65f700;
L65f6f4:steps+=3;
r0=LD(u32,4,(4u+r6),6682356u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682359u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6682365u,6682360u);r4=p;pc=t;goto out;}
L65f6fd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65f700:steps+=5;
ST(u32,4,(24u+r6),15u,6682368u);
ST(u32,4,(20u+r6),0u,6682375u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6682382u);r4=p;}
ST(u8,1,(4u+r6),0u,6682383u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6682392u,6682387u);r4=p;pc=t;goto out;}
L65f718:steps+=8;
r2=LD(u32,4,(76u+r4),6682392u);
r0=LD(u32,4,(76u+r5),6682396u);
r1=(4u+r2);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65f73e;
L65f72e:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682418u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6682419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682420u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6682421u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6682427u,6682422u);r4=p;pc=t;goto out;}
L65f73b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65f73e:steps+=4;
{u32 x=LD(u32,4,(76u+r5),6682430u),y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r5),z,6682430u);}
r1=LD(u32,4,(168u+r5),6682434u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6682440u);r4=p;}
{u32 t=LD(u32,4,(7229964u),6682441u),p=r4-4;ST(u32,4,p,6682447u,6682441u);r4=p;pc=t;goto out;}
L65f74f:steps+=1;
goto L65fb10;
L65f754:steps+=2;
{u32 x=LD(u8,1,(48u+r6),6682452u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f821;
L65f75e:steps+=2;
{u32 x=LD(u32,4,(36u+r5),6682462u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65f769;
L65f764:steps+=2;
r0=LD(u32,4,(16u+r5),6682468u);
goto L65f76c;
L65f769:steps+=1;
r0=(16u+r5);
L65f76c:steps+=6;
r7=LD(u32,4,(44u+r4),6682476u);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6682480u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682485u);r4=p;}
r2=(20u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6682489u);r4=p;}
{u32 t=6912032u,p=r4-4;ST(u32,4,p,6682495u,6682490u);r4=p;pc=t;goto out;}
L65f77f:steps+=16;
r0=LD(u32,4,(28u+r6),6682495u);
ST(u32,4,(0u+r7),r0,6682498u);
r1=LD(u32,4,(40u+r6),6682500u);
r0=LD(u32,4,(20u+r1),6682503u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(8u+r7),r0,6682518u);
r1=LD(u32,4,(32u+r6),6682521u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(2724u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r7),r1,6682534u);
if(((sf^of)|zf))goto L65f7b0;
L65f7ab:steps+=1;
r0=2724u;
L65f7b0:steps+=7;
ST(u32,4,(16u+r7),r0,6682544u);
r2=LD(u32,4,(36u+r6),6682547u);
ST(u32,4,(4u+r7),r2,6682550u);
r3=LD(u32,4,(40u+r6),6682553u);
r0=LD(u32,4,(8u+r3),6682556u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f7ca;
L65f7c3:steps+=3;
r1=LD(u32,4,(12u+r3),6682563u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L65f7ce;
L65f7ca:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L65f7e1;
L65f7ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f7d9;
L65f7d2:steps+=3;
r2=LD(u32,4,(12u+r3),6682578u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L65f7de;
L65f7d9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6682590u,6682585u);r4=p;pc=t;goto out;}
L65f7de:steps+=1;
r3=LD(u32,4,(8u+r3),6682590u);
L65f7e1:steps+=8;
r0=LD(u32,4,(16u+r7),6682593u);
r1=LD(u32,4,(12u+r7),6682596u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682599u);r4=p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6682602u);r4=p;}
{u32 x=r7,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6682609u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6682615u,6682610u);r4=p;pc=t;goto out;}
L65f7f7:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(48u+r6),0u,6682618u);
r6=LD(u32,4,(48u+r4),6682622u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6682626u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6682628u);r4=p;}
{u32 t=LD(u32,4,(7229612u),6682629u),p=r4-4;ST(u32,4,p,6682635u,6682629u);r4=p;pc=t;goto out;}
L65f80b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f81a;
L65f80f:steps+=2;
{u32 x=10000u,p=r4-4;ST(u32,4,p,x,6682639u);r4=p;}
{u32 t=LD(u32,4,(7229816u),6682644u),p=r4-4;ST(u32,4,p,6682650u,6682644u);r4=p;pc=t;goto out;}
L65f81a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6682650u);r4=p;}
{u32 t=LD(u32,4,(7229600u),6682651u),p=r4-4;ST(u32,4,p,6682657u,6682651u);r4=p;pc=t;goto out;}
L65f821:steps+=4;
r2=LD(u32,4,(168u+r5),6682657u);
r6=LD(u32,4,(7229964u),6682663u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6682669u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6682672u,6682670u);r4=p;pc=t;goto out;}
L65f830:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6682672u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f843;
L65f837:steps+=3;
r0=LD(u32,4,(36u+r4),6682679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682683u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6682686u,6682684u);r4=p;pc=t;goto out;}
L65f83e:steps+=1;
ST(u8,1,(22u+r4),0u,6682686u);
L65f843:steps+=17;
r0=LD(u32,4,(52u+r4),6682691u);
r1=LD(u32,4,(80u+r4),6682695u);
r2=LD(u32,4,(176u+r5),6682699u);
ST(u32,4,(108u+r4),r0,6682705u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(22u+r4),6682711u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r1,6682715u);
r1=LD(u32,4,(28u+r4),6682719u);
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6682726u);r4=p;}
ST(u32,4,(108u+r4),r2,6682727u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6682731u);r4=p;}
r2=(108u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6682737u);r4=p;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682741u);r4=p;}
{u32 t=LD(u32,4,(7229976u),6682742u),p=r4-4;ST(u32,4,p,6682748u,6682742u);r4=p;pc=t;goto out;}
L65f87c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,6682750u);
if(zf)goto L65faa1;
L65f88c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f9e5;
L65f895:steps+=2;
r7=r5;
{u32 t=6684192u,p=r4-4;ST(u32,4,p,6682780u,6682775u);r4=p;pc=t;goto out;}
L65f89c:steps+=1;
{u32 t=LD(u32,4,(7229604u),6682780u),p=r4-4;ST(u32,4,p,6682786u,6682780u);r4=p;pc=t;goto out;}
L65f8a2:steps+=2;
{u32 x=r0,y=(LD(u32,4,(140u+r5),6682786u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65faa1;
L65f8ae:steps+=4;
r1=LD(u32,4,(168u+r5),6682798u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6682804u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6682806u);r4=p;}
{u32 t=LD(u32,4,(7229612u),6682807u),p=r4-4;ST(u32,4,p,6682813u,6682807u);r4=p;pc=t;goto out;}
L65f8bd:steps+=4;
r2=LD(u32,4,(140u+r5),6682813u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6682819u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6682820u);r4=p;}
{u32 t=6679424u,p=r4-4;ST(u32,4,p,6682826u,6682821u);r4=p;pc=t;goto out;}
L65f8ca:steps+=3;
r0=LD(u32,4,(4u+r0),6682826u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682829u);r4=p;}
{u32 t=LD(u32,4,(7229600u),6682830u),p=r4-4;ST(u32,4,p,6682836u,6682830u);r4=p;pc=t;goto out;}
L65f8d4:steps+=3;
r1=LD(u32,4,(168u+r5),6682836u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6682842u);r4=p;}
{u32 t=LD(u32,4,(7229964u),6682843u),p=r4-4;ST(u32,4,p,6682849u,6682843u);r4=p;pc=t;goto out;}
L65f8e1:steps+=1;
goto L65faa1;
L65f8e6:steps+=2;
{u32 x=LD(u32,4,(284u+r4),6682854u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65fb1d;
L65f8f4:steps+=5;
r7=LD(u32,4,(88u+r5),6682868u);
r6=(84u+r5);
r3=(56u+r4);
r0=(88u+r4);
{u32 t=6686528u,p=r4-4;ST(u32,4,p,6682887u,6682882u);r4=p;pc=t;goto out;}
L65f907:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6682889u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f913;
L65f90f:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f918;
L65f913:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6682904u,6682899u);r4=p;pc=t;goto out;}
L65f918:steps+=4;
{u32 x=LD(u32,4,(4u+r3),6682904u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65fb1d;
L65f926:steps+=3;
r0=LD(u32,4,(72u+r5),6682918u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6682657u;goto out_flags;}goto L65f821;}
L65f931:steps+=4;
r2=LD(u32,4,(76u+r5),6682929u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf){if(steps>=X->end){pc=6682657u;goto out_flags;}goto L65f821;}
L65f93f:steps+=4;
r0=LD(u32,4,(36u+r4),6682943u);
r7=LD(u32,4,(7229964u),6682947u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682953u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6682956u,6682954u);r4=p;pc=t;goto out;}
L65f94c:steps+=3;
r6=LD(u32,4,(72u+r5),6682956u);
{u32 x=r6,y=(LD(u32,4,(76u+r5),6682959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65f95c;
L65f954:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6682969u,6682964u);r4=p;pc=t;goto out;}
L65f959:steps+=1;
{u32 x=r6,y=(LD(u32,4,(76u+r5),6682969u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L65f95c:steps+=1;
if(cf)goto L65f963;
L65f95e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6682979u,6682974u);r4=p;pc=t;goto out;}
L65f963:steps+=10;
r0=LD(u32,4,(0u+r6),6682979u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6682983u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6682985u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682986u);r4=p;}
r1=(236u+r4);
ST(u32,4,(260u+r4),15u,6682994u);
ST(u32,4,(256u+r4),r3,6683005u);
ST(u8,1,(240u+r4),((r3>>0)&255u),6683012u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6683024u,6683019u);r4=p;pc=t;goto out;}
L65f990:steps+=4;
ST(u32,4,(264u+r4),r3,6683024u);
r1=LD(u32,4,(168u+r5),6683031u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6683037u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6683040u,6683038u);r4=p;pc=t;goto out;}
L65f9a0:steps+=8;
r2=LD(u32,4,(60u+r4),6683040u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6683044u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6683046u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6683047u);r4=p;}
r0=(236u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683055u);r4=p;}
r1=r5;
{u32 t=6681248u,p=r4-4;ST(u32,4,p,6683063u,6683058u);r4=p;pc=t;goto out;}
L65f9b7:steps+=3;
ST(u32,4,(264u+r4),4294967295u,6683063u);
{u32 x=LD(u32,4,(248u+r4),6683074u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65fafe;
L65f9d0:steps+=3;
r1=LD(u32,4,(228u+r4),6683088u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6683095u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6683101u,6683096u);r4=p;pc=t;goto out;}
L65f9dd:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L65fafe;
L65f9e5:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65fa01;
L65f9ea:steps+=6;
r2=LD(u32,4,(44u+r4),6683114u);
r1=LD(u32,4,(16u+r2),6683118u);
r0=LD(u32,4,(24u+r4),6683121u);
{u32 x=LD(u32,4,(32u+r0),6683125u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r0),z,6683125u);}
ST(u8,1,(48u+r0),1u,6683128u);
goto L65faa1;
L65fa01:steps+=2;
{u32 x=r0,y=(258u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65faa1;
L65fa0c:steps+=6;
r3=LD(u32,4,(32u+r4),6683148u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6683152u);r4=p;}
r7=7423180u;
r6=(200u+r4);
ST(u32,4,(32u+r4),1u,6683165u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6683178u,6683173u);r4=p;pc=t;goto out;}
L65fa2a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),6683181u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65fa38;
L65fa33:steps+=2;
r0=LD(u32,4,(4u+r0),6683187u);
goto L65fa3b;
L65fa38:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65fa3b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683195u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6683196u);r4=p;}
{u32 x=2031619u,p=r4-4;ST(u32,4,p,x,6683198u);r4=p;}
{u32 t=LD(u32,4,(7229972u),6683203u),p=r4-4;ST(u32,4,p,6683209u,6683203u);r4=p;pc=t;goto out;}
L65fa49:steps+=3;
r1=(196u+r4);
r6=r0;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6683223u,6683218u);r4=p;pc=t;goto out;}
L65fa57:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65fa9a;
L65fa5b:steps+=4;
r2=LD(u32,4,(168u+r5),6683227u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6683233u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6683235u);r4=p;}
{u32 t=LD(u32,4,(7229612u),6683236u),p=r4-4;ST(u32,4,p,6683242u,6683236u);r4=p;pc=t;goto out;}
L65fa6a:steps+=4;
r6=(40u+r5);
r0=r3;
r1=r6;
{u32 t=4316000u,p=r4-4;ST(u32,4,p,6683254u,6683249u);r4=p;pc=t;goto out;}
L65fa76:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65fa86;
L65fa7a:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6683258u);r4=p;}
r1=r6;
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6683270u,6683265u);r4=p;pc=t;goto out;}
L65fa86:steps+=4;
r0=LD(u32,4,(168u+r5),6683270u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683276u);r4=p;}
ST(u8,1,(27u+r4),0u,6683277u);
{u32 t=LD(u32,4,(7229964u),6683282u),p=r4-4;ST(u32,4,p,6683288u,6683282u);r4=p;pc=t;goto out;}
L65fa98:steps+=1;
goto L65faa1;
L65fa9a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6683290u);r4=p;}
{u32 t=LD(u32,4,(7229592u),6683291u),p=r4-4;ST(u32,4,p,6683297u,6683291u);r4=p;pc=t;goto out;}
L65faa1:steps+=2;
{u32 x=LD(u8,1,(22u+r4),6683297u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65fac6;
L65faa8:steps+=3;
r0=LD(u32,4,(24u+r4),6683304u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65fab6;
L65fab0:steps+=2;
{u32 x=LD(u8,1,(48u+r0),6683312u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65fb10;
L65fab6:steps+=3;
r1=LD(u32,4,(36u+r4),6683318u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6683322u);r4=p;}
{u32 t=LD(u32,4,(7229964u),6683323u),p=r4-4;ST(u32,4,p,6683329u,6683323u);r4=p;pc=t;goto out;}
L65fac1:steps+=1;
ST(u8,1,(22u+r4),0u,6683329u);
L65fac6:steps+=1;
{u32 t=LD(u32,4,(7229604u),6683334u),p=r4-4;ST(u32,4,p,6683340u,6683334u);r4=p;pc=t;goto out;}
L65facc:steps+=2;
{u32 x=r0,y=(LD(u32,4,(140u+r5),6683340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65faf7;
L65fad4:steps+=4;
r2=LD(u32,4,(168u+r5),6683348u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6683354u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6683356u);r4=p;}
{u32 t=LD(u32,4,(7229612u),6683357u),p=r4-4;ST(u32,4,p,6683363u,6683357u);r4=p;pc=t;goto out;}
L65fae3:steps+=2;
r1=r5;
{u32 t=6683776u,p=r4-4;ST(u32,4,p,6683370u,6683365u);r4=p;pc=t;goto out;}
L65faea:steps+=3;
r0=LD(u32,4,(168u+r5),6683370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683376u);r4=p;}
{u32 t=LD(u32,4,(7229964u),6683377u),p=r4-4;ST(u32,4,p,6683383u,6683377u);r4=p;pc=t;goto out;}
L65faf7:steps+=2;
{u32 x=LD(u8,1,(22u+r4),6683383u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65fb10;
L65fafe:steps+=4;
r1=LD(u32,4,(36u+r4),6683390u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6683394u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6683396u);r4=p;}
{u32 t=LD(u32,4,(7229612u),6683397u),p=r4-4;ST(u32,4,p,6683403u,6683397u);r4=p;pc=t;goto out;}
L65fb0b:steps+=1;
ST(u8,1,(22u+r4),1u,6683403u);
L65fb10:steps+=2;
{u32 x=LD(u8,1,(23u+r4),6683408u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6682116u;goto out_flags;}goto L65f604;}
L65fb1b:steps+=1;
goto L65fb31;
L65fb1d:steps+=3;
r2=LD(u32,4,(168u+r5),6683421u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6683427u);r4=p;}
{u32 t=LD(u32,4,(7229964u),6683428u),p=r4-4;ST(u32,4,p,6683434u,6683428u);r4=p;pc=t;goto out;}
L65fb2a:steps+=1;
goto L65fb31;
L65fb2c:steps+=1;
ST(u8,1,(23u+r4),0u,6683436u);
L65fb31:steps+=3;
r0=LD(u32,4,(40u+r4),6683441u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65fb4f;
L65fb39:steps+=7;
r0=LD(u32,4,(20u+r0),6683449u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(!zf)goto L65fb4f;
L65fb4a:steps+=1;
ST(u8,1,(23u+r4),0u,6683466u);
L65fb4f:steps+=3;
r0=LD(u32,4,(44u+r4),6683471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683475u);r4=p;}
{u32 t=LD(u32,4,(7229580u),6683476u),p=r4-4;ST(u32,4,p,6683482u,6683476u);r4=p;pc=t;goto out;}
L65fb5a:steps+=4;
r1=LD(u32,4,(84u+r4),6683482u);
r6=LD(u32,4,(7229592u),6683486u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6683492u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6683495u,6683493u);r4=p;pc=t;goto out;}
L65fb67:steps+=3;
r2=LD(u32,4,(52u+r4),6683495u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6683499u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6683502u,6683500u);r4=p;pc=t;goto out;}
L65fb6e:steps+=3;
r0=LD(u32,4,(48u+r4),6683502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683506u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6683509u,6683507u);r4=p;pc=t;goto out;}
L65fb75:steps+=3;
r7=LD(u32,4,(36u+r4),6683509u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65fb84;
L65fb7d:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6683517u);r4=p;}
{u32 t=LD(u32,4,(7229964u),6683518u),p=r4-4;ST(u32,4,p,6683524u,6683518u);r4=p;pc=t;goto out;}
L65fb84:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6683524u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6683527u,6683525u);r4=p;pc=t;goto out;}
L65fb87:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(23u+r4),6683527u)))<<0)&255u);
r1=LD(u32,4,(256u+r4),6683531u);
ST(u32,4,(0u+X->fs),r1,6683538u);
{u32 x=LD(u32,4,r4,6683545u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6683546u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6683547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6683548u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6683549u);r4+=4;r3=x;}
r1=LD(u32,4,(232u+r4),6683550u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6683564u,6683559u);r4=p;pc=t;goto out;}
L65fbac:steps+=2;
{u32 x=r4,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6683570u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65fbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6683584u:goto L65fbc0;
case 6683651u:goto L65fc03;
case 6683685u:goto L65fc25;
case 6683702u:goto L65fc36;
case 6683718u:goto L65fc46;
case 6683727u:goto L65fc4f;
case 6683737u:goto L65fc59;
case 6683740u:goto L65fc5c;
case 6683767u:goto L65fc77;
default:goto out_flags;}
L65fbc0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6683584u);r4=p;}
{u32 x=7143608u,p=r4-4;ST(u32,4,p,x,6683586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6683591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683597u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6683601u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6683608u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6683612u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6683613u);r4=p;}
r0=LD(u32,4,(7721152u),6683614u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683621u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6683626u);
r0=LD(u32,4,(144u+r6),6683632u);
r5=LD(u32,4,(60u+r4),6683638u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6683642u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683644u);r4=p;}
{u32 t=LD(u32,4,(7229612u),6683645u),p=r4-4;ST(u32,4,p,6683651u,6683645u);r4=p;pc=t;goto out;}
L65fc03:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6683653u);r4=p;}
r0=(40u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6683658u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683659u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6683664u);
ST(u32,4,(44u+r4),r3,6683672u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6683676u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6683685u,6683680u);r4=p;pc=t;goto out;}
L65fc25:steps+=4;
ST(u32,4,(52u+r4),r3,6683685u);
r1=LD(u32,4,(144u+r6),6683689u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6683695u);r4=p;}
{u32 t=LD(u32,4,(7229964u),6683696u),p=r4-4;ST(u32,4,p,6683702u,6683696u);r4=p;pc=t;goto out;}
L65fc36:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6683702u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6683704u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6683705u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6683710u);r4=p;}
r1=r6;
{u32 t=6681248u,p=r4-4;ST(u32,4,p,6683718u,6683713u);r4=p;pc=t;goto out;}
L65fc46:steps+=3;
{u32 x=LD(u32,4,(36u+r4),6683718u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L65fc5c;
L65fc4f:steps+=3;
r0=LD(u32,4,(16u+r4),6683727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683731u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6683737u,6683732u);r4=p;pc=t;goto out;}
L65fc59:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65fc5c:steps+=9;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(44u+r4),6683742u);
ST(u32,4,(0u+X->fs),r1,6683746u);
{u32 x=LD(u32,4,r4,6683753u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6683754u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6683755u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),6683756u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6683767u,6683762u);r4=p;pc=t;goto out;}
L65fc77:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6683770u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65fc80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6683776u:goto L65fc80;
case 6683836u:goto L65fcbc;
case 6683840u:goto L65fcc0;
case 6683849u:goto L65fcc9;
case 6683854u:goto L65fcce;
case 6683866u:goto L65fcda;
case 6683871u:goto L65fcdf;
case 6683876u:goto L65fce4;
case 6683899u:goto L65fcfb;
case 6683906u:goto L65fd02;
case 6683913u:goto L65fd09;
case 6683941u:goto L65fd25;
case 6683959u:goto L65fd37;
case 6684006u:goto L65fd66;
case 6684022u:goto L65fd76;
case 6684036u:goto L65fd84;
case 6684042u:goto L65fd8a;
case 6684045u:goto L65fd8d;
case 6684060u:goto L65fd9c;
case 6684069u:goto L65fda5;
case 6684072u:goto L65fda8;
case 6684091u:goto L65fdbb;
case 6684101u:goto L65fdc5;
case 6684116u:goto L65fdd4;
case 6684150u:goto L65fdf6;
case 6684156u:goto L65fdfc;
case 6684159u:goto L65fdff;
case 6684168u:goto L65fe08;
default:goto out_flags;}
L65fc80:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6683776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6683782u);r4=p;}
{u32 x=7143560u,p=r4-4;ST(u32,4,p,x,6683784u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6683789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683795u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6683799u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6683800u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6683801u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6683802u);r4=p;}
r0=LD(u32,4,(7721152u),6683803u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683810u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,6683815u);
r7=r1;
r0=LD(u32,4,(116u+r7),6683823u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65fe08;
L65fcbc:steps+=1;
r4=(0u+r4);
L65fcc0:steps+=4;
r0=LD(u32,4,(112u+r7),6683840u);
r6=LD(u32,4,(0u+r0),6683843u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65fcce;
L65fcc9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6683854u,6683849u);r4=p;pc=t;goto out;}
L65fcce:steps+=5;
r0=LD(u32,4,(112u+r7),6683854u);
r5=LD(u32,4,(0u+r0),6683857u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8u+r6),6683861u);
if(!zf)goto L65fcdf;
L65fcda:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6683871u,6683866u);r4=p;pc=t;goto out;}
L65fcdf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(112u+r7),6683871u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65fd02;
L65fce4:steps+=8;
r0=LD(u32,4,(4u+r5),6683876u);
r1=LD(u32,4,(0u+r5),6683879u);
ST(u32,4,(0u+r0),r1,6683882u);
r2=LD(u32,4,(0u+r5),6683884u);
r0=LD(u32,4,(4u+r5),6683887u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6683890u);r4=p;}
ST(u32,4,(4u+r2),r0,6683891u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6683899u,6683894u);r4=p;pc=t;goto out;}
L65fcfb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(116u+r7),6683902u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r7),z,6683902u);}
L65fd02:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6683906u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6683907u);r4=p;}
{u32 t=6679424u,p=r4-4;ST(u32,4,p,6683913u,6683908u);r4=p;pc=t;goto out;}
L65fd09:steps+=8;
r1=LD(u32,4,(0u+r0),6683913u);
r2=LD(u32,4,(60u+r6),6683915u);
ST(u32,4,(24u+r4),r0,6683918u);
ST(u32,4,(0u+r0),r2,6683922u);
r0=LD(u32,4,(168u+r7),6683924u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683930u);r4=p;}
ST(u32,4,(24u+r4),r1,6683931u);
{u32 t=LD(u32,4,(7229964u),6683935u),p=r4-4;ST(u32,4,p,6683941u,6683935u);r4=p;pc=t;goto out;}
L65fd25:steps+=9;
r1=LD(u32,4,(4u+r7),6683941u);
r2=LD(u32,4,(0u+r1),6683944u);
r0=LD(u32,4,(8u+r7),6683946u);
r2=LD(u32,4,(0u+r2),6683949u);
r5=(28u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6683954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6683955u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683956u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6683959u,6683957u);r4=p;pc=t;goto out;}
L65fd37:steps+=12;
ST(u32,4,(28u+r4),7422164u,6683959u);
ST(u32,4,(36u+r4),r3,6683967u);
ST(u32,4,(40u+r4),r3,6683971u);
ST(u32,4,(44u+r4),r3,6683975u);
ST(u32,4,(48u+r4),r3,6683979u);
ST(u32,4,(52u+r4),r3,6683983u);
ST(u32,4,(56u+r4),r3,6683987u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6683991u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683996u);r4=p;}
ST(u32,4,(80u+r4),r3,6683997u);
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6684006u,6684001u);r4=p;pc=t;goto out;}
L65fd66:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6684006u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6684008u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6684013u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6684014u);r4=p;}
r1=r7;
{u32 t=6681248u,p=r4-4;ST(u32,4,p,6684022u,6684017u);r4=p;pc=t;goto out;}
L65fd76:steps+=4;
ST(u32,4,(0u+r5),7422164u,6684022u);
r0=LD(u32,4,(8u+r5),6684029u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65fd8d;
L65fd84:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684036u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6684042u,6684037u);r4=p;pc=t;goto out;}
L65fd8a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65fd8d:steps+=5;
ST(u32,4,(8u+r5),r3,6684045u);
ST(u32,4,(12u+r5),r3,6684048u);
ST(u32,4,(16u+r5),r3,6684051u);
{u32 x=LD(u32,4,(24u+r6),6684054u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65fda8;
L65fd9c:steps+=3;
r0=LD(u32,4,(4u+r6),6684060u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684063u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6684069u,6684064u);r4=p;pc=t;goto out;}
L65fda5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65fda8:steps+=5;
ST(u32,4,(24u+r6),15u,6684072u);
ST(u32,4,(20u+r6),r3,6684079u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6684082u);r4=p;}
ST(u8,1,(4u+r6),((r3>>0)&255u),6684083u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6684091u,6684086u);r4=p;pc=t;goto out;}
L65fdbb:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6684094u);r4=p;}
{u32 t=LD(u32,4,(7229816u),6684095u),p=r4-4;ST(u32,4,p,6684101u,6684095u);r4=p;pc=t;goto out;}
L65fdc5:steps+=4;
r2=LD(u32,4,(168u+r7),6684101u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6684107u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6684109u);r4=p;}
{u32 t=LD(u32,4,(7229612u),6684110u),p=r4-4;ST(u32,4,p,6684116u,6684110u);r4=p;pc=t;goto out;}
L65fdd4:steps+=8;
r0=LD(u32,4,(20u+r4),6684116u);
r1=LD(u32,4,(24u+r4),6684120u);
ST(u32,4,(0u+r1),r0,6684124u);
ST(u32,4,(72u+r4),4294967295u,6684126u);
r0=LD(u32,4,(36u+r4),6684134u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),7422164u,6684140u);
if(zf)goto L65fdff;
L65fdf6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684150u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6684156u,6684151u);r4=p;pc=t;goto out;}
L65fdfc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65fdff:steps+=2;
{u32 x=LD(u32,4,(116u+r7),6684159u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6683840u;goto out_flags;}goto L65fcc0;}
L65fe08:steps+=10;
r1=LD(u32,4,(64u+r4),6684168u);
ST(u32,4,(0u+X->fs),r1,6684172u);
{u32 x=LD(u32,4,r4,6684179u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6684180u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6684181u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6684182u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6684183u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6684186u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6684187u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65fe20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6684192u:goto L65fe20;
case 6684265u:goto L65fe69;
case 6684310u:goto L65fe96;
case 6684319u:goto L65fe9f;
case 6684335u:goto L65feaf;
case 6684418u:goto L65ff02;
case 6684443u:goto L65ff1b;
case 6684474u:goto L65ff3a;
case 6684480u:goto L65ff40;
case 6684485u:goto L65ff45;
case 6684504u:goto L65ff58;
case 6684514u:goto L65ff62;
case 6684519u:goto L65ff67;
case 6684560u:goto L65ff90;
case 6684566u:goto L65ff96;
case 6684571u:goto L65ff9b;
case 6684587u:goto L65ffab;
case 6684592u:goto L65ffb0;
case 6684594u:goto L65ffb2;
case 6684599u:goto L65ffb7;
case 6684604u:goto L65ffbc;
case 6684606u:goto L65ffbe;
case 6684637u:goto L65ffdd;
case 6684640u:goto L65ffe0;
case 6684644u:goto L65ffe4;
case 6684655u:goto L65ffef;
case 6684664u:goto L65fff8;
case 6684679u:goto L660007;
case 6684692u:goto L660014;
case 6684705u:goto L660021;
case 6684712u:goto L660028;
case 6684731u:goto L66003b;
case 6684737u:goto L660041;
case 6684743u:goto L660047;
case 6684751u:goto L66004f;
case 6684767u:goto L66005f;
case 6684782u:goto L66006e;
case 6684785u:goto L660071;
case 6684795u:goto L66007b;
case 6684826u:goto L66009a;
case 6684850u:goto L6600b2;
case 6684857u:goto L6600b9;
case 6684861u:goto L6600bd;
case 6684865u:goto L6600c1;
case 6684872u:goto L6600c8;
case 6684877u:goto L6600cd;
case 6684880u:goto L6600d0;
case 6684891u:goto L6600db;
case 6684903u:goto L6600e7;
case 6684908u:goto L6600ec;
case 6684924u:goto L6600fc;
case 6684935u:goto L660107;
case 6684939u:goto L66010b;
case 6684944u:goto L660110;
case 6684954u:goto L66011a;
case 6684963u:goto L660123;
case 6684973u:goto L66012d;
case 6684996u:goto L660144;
case 6685006u:goto L66014e;
case 6685015u:goto L660157;
case 6685017u:goto L660159;
case 6685022u:goto L66015e;
case 6685040u:goto L660170;
case 6685051u:goto L66017b;
case 6685055u:goto L66017f;
case 6685060u:goto L660184;
case 6685066u:goto L66018a;
case 6685075u:goto L660193;
case 6685085u:goto L66019d;
case 6685095u:goto L6601a7;
case 6685112u:goto L6601b8;
case 6685136u:goto L6601d0;
case 6685142u:goto L6601d6;
case 6685157u:goto L6601e5;
case 6685170u:goto L6601f2;
case 6685180u:goto L6601fc;
case 6685193u:goto L660209;
case 6685196u:goto L66020c;
case 6685230u:goto L66022e;
default:goto out_flags;}
L65fe20:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6684192u);r4=p;}
{u32 x=7137625u,p=r4-4;ST(u32,4,p,x,6684194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6684199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684205u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6684212u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(164u+r4),r0,6684219u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6684226u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6684227u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6684228u);r4=p;}
r0=LD(u32,4,(7721152u),6684229u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684236u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,6684244u);
r0=LD(u32,4,(168u+r7),6684250u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6684256u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684258u);r4=p;}
{u32 t=LD(u32,4,(7229612u),6684259u),p=r4-4;ST(u32,4,p,6684265u,6684259u);r4=p;pc=t;goto out;}
L65fe69:steps+=9;
r6=LD(u32,4,(164u+r7),6684265u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=(20u+r6);
r0=r5;
ST(u8,1,(27u+r4),((r3>>0)&255u),6684278u);
ST(u32,4,(176u+r4),15u,6684282u);
ST(u32,4,(172u+r4),r3,6684293u);
ST(u8,1,(156u+r4),((r3>>0)&255u),6684300u);
r1=(1u+r0);
L65fe96:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6684310u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6684310u;goto out_flags;}goto L65fe96;}
L65fe9f:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684321u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6684322u);r4=p;}
r1=(160u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6684335u,6684330u);r4=p;pc=t;goto out;}
L65feaf:steps+=20;
ST(u32,4,(192u+r4),r3,6684335u);
r1=LD(u32,4,(0u+r6),6684342u);
r2=LD(u32,4,(4u+r6),6684344u);
ST(u32,4,(16u+r4),r1,6684347u);
ST(u32,4,(32u+r4),r2,6684351u);
ST(u32,4,(48u+r4),7422164u,6684355u);
ST(u32,4,(56u+r4),r3,6684363u);
ST(u32,4,(60u+r4),r3,6684367u);
ST(u32,4,(64u+r4),r3,6684371u);
ST(u32,4,(68u+r4),r3,6684375u);
ST(u32,4,(72u+r4),r3,6684379u);
ST(u32,4,(76u+r4),r3,6684383u);
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684391u);r4=p;}
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6684399u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6684404u);r4=p;}
ST(u8,1,(204u+r4),1u,6684405u);
{u32 t=6689056u,p=r4-4;ST(u32,4,p,6684418u,6684413u);r4=p;pc=t;goto out;}
L65ff02:steps+=6;
r1=(96u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684421u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6684422u);r4=p;}
r3=(148u+r4);
ST(u8,1,(200u+r4),2u,6684430u);
{u32 t=6686640u,p=r4-4;ST(u32,4,p,6684443u,6684438u);r4=p;pc=t;goto out;}
L65ff1b:steps+=9;
r3=LD(u32,4,(0u+r0),6684443u);
r5=LD(u32,4,(4u+r0),6684445u);
r0=LD(u32,4,(116u+r4),6684448u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,6684456u);
ST(u32,4,(40u+r4),r5,6684460u);
ST(u32,4,(108u+r4),7422164u,6684464u);
if(zf)goto L65ff45;
L65ff3a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684474u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6684480u,6684475u);r4=p;pc=t;goto out;}
L65ff40:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L65ff45:steps+=5;
{u32 x=LD(u32,4,(104u+r4),6684485u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r2,6684490u);
ST(u32,4,(120u+r4),r2,6684494u);
ST(u32,4,(124u+r4),r2,6684498u);
if(cf)goto L65ff67;
L65ff58:steps+=3;
r0=LD(u32,4,(84u+r4),6684504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684508u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6684514u,6684509u);r4=p;pc=t;goto out;}
L65ff62:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L65ff67:steps+=8;
ST(u8,1,(192u+r4),0u,6684519u);
r0=LD(u32,4,(56u+r4),6684527u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),15u,6684533u);
ST(u32,4,(100u+r4),r2,6684541u);
ST(u8,1,(84u+r4),0u,6684545u);
ST(u32,4,(48u+r4),7422164u,6684550u);
if(zf)goto L65ff9b;
L65ff90:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684560u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6684566u,6684561u);r4=p;pc=t;goto out;}
L65ff96:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L65ff9b:steps+=5;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r2,6684573u);
ST(u32,4,(60u+r4),r2,6684577u);
ST(u32,4,(64u+r4),r2,6684581u);
if(!zf)goto L65ffb2;
L65ffab:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6684592u,6684587u);r4=p;pc=t;goto out;}
L65ffb0:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L65ffb2:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r3),6684594u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ffbe;
L65ffb7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6684604u,6684599u);r4=p;pc=t;goto out;}
L65ffbc:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L65ffbe:steps+=9;
r1=LD(u32,4,(16u+r6),6684606u);
r0=LD(u32,4,(164u+r7),6684609u);
{u32 x=r0,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r1,6684627u);
ST(u32,4,(28u+r4),r0,6684631u);
if(((sf^of)|zf))goto L65fff8;
L65ffdd:steps+=1;
goto L65ffe4;
L65ffe0:steps+=1;
r0=LD(u32,4,(28u+r4),6684640u);
L65ffe4:steps+=4;
r1=LD(u8,1,(0u+r3+(r0<<0)),6684644u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6684648u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6684649u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6684655u,6684650u);r4=p;pc=t;goto out;}
L65ffef:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(44u+r4),6684658u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6684640u;goto out_flags;}goto L65ffe0;}
L65fff8:steps+=4;
r2=LD(u32,4,(12u+r6),6684664u);
{u32 x=r2,y=(LD(u32,4,(16u+r6),6684667u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(8u+r6),6684670u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6601d6;
L660007:steps+=3;
r0=LD(u32,4,(180u+r7),6684679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684685u);r4=p;}
{u32 t=LD(u32,4,(7229600u),6684686u),p=r4-4;ST(u32,4,p,6684692u,6684686u);r4=p;pc=t;goto out;}
L660014:steps+=3;
r0=LD(u32,4,(16u+r4),6684692u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6600e7;
L660021:steps+=2;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6684705u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6684712u,6684707u);r4=p;pc=t;goto out;}
L660028:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6684715u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(192u+r4),3u,6684721u);
if(zf)goto L660047;
L66003b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684731u);r4=p;}
{u32 t=6685328u,p=r4-4;ST(u32,4,p,6684737u,6684732u);r4=p;pc=t;goto out;}
L660041:steps+=2;
ST(u32,4,(28u+r4),r0,6684737u);
goto L66004f;
L660047:steps+=1;
ST(u32,4,(28u+r4),0u,6684743u);
L66004f:steps+=10;
r1=LD(u32,4,(28u+r4),6684751u);
ST(u8,1,(192u+r4),0u,6684755u);
r6=LD(u32,4,(112u+r7),6684763u);
r0=LD(u32,4,(4u+r6),6684766u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6684773u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684774u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6684775u);r4=p;}
ST(u32,4,(28u+r4),r1,6684776u);
{u32 t=5630848u,p=r4-4;ST(u32,4,p,6684785u,6684780u);r4=p;pc=t;goto out;}
L66005f:steps+=9;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(141u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r4,p=r4-4;ST(u32,4,p,x,6684770u);r4=p;}
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6684773u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684774u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6684775u);r4=p;}
ST(u32,4,(28u+r4),r1,6684776u);
{u32 t=5630848u,p=r4-4;ST(u32,4,p,6684785u,6684780u);r4=p;pc=t;goto out;}
L66006e:steps+=1;
{if(steps>=X->end){pc=6684767u;goto out_flags;}goto L66005f;}
L660071:steps+=3;
r1=(108u+r7);
r3=r0;
{u32 t=6692544u,p=r4-4;ST(u32,4,p,6684795u,6684790u);r4=p;pc=t;goto out;}
L66007b:steps+=10;
ST(u32,4,(4u+r6),r3,6684795u);
r1=LD(u32,4,(4u+r3),6684798u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6684801u);r4=p;}
ST(u32,4,(0u+r1),r3,6684803u);
r3=LD(u32,4,(32u+r4),6684805u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6684809u);r4=p;}
r2=(160u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6684818u);r4=p;}
r1=r3;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6684826u,6684821u);r4=p;pc=t;goto out;}
L66009a:steps+=10;
r0=LD(u32,4,(20u+r5),6684826u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(8u+r5),6684840u);
{u32 k=(3u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6600b9;
L6600b2:steps+=3;
r1=LD(u32,4,(12u+r5),6684850u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6600bd;
L6600b9:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L6600d0;
L6600bd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6600c8;
L6600c1:steps+=3;
r2=LD(u32,4,(12u+r5),6684865u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L6600cd;
L6600c8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6684877u,6684872u);r4=p;pc=t;goto out;}
L6600cd:steps+=1;
r5=LD(u32,4,(8u+r5),6684877u);
L6600d0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6684880u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6684881u);r4=p;}
r0=(28u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684885u);r4=p;}
{u32 t=5679088u,p=r4-4;ST(u32,4,p,6684891u,6684886u);r4=p;pc=t;goto out;}
L6600db:steps+=3;
r1=LD(u32,4,(32u+r4),6684891u);
ST(u32,4,(60u+r3),r1,6684895u);
goto L6601b8;
L6600e7:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660159;
L6600ec:steps+=4;
r6=(84u+r7);
r3=(32u+r4);
r0=(16u+r4);
{u32 t=6686528u,p=r4-4;ST(u32,4,p,6684924u,6684919u);r4=p;pc=t;goto out;}
L6600fc:steps+=4;
r0=LD(u32,4,(16u+r4),6684924u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),6684930u);
if(zf)goto L66010b;
L660107:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660110;
L66010b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6684944u,6684939u);r4=p;pc=t;goto out;}
L660110:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6684944u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6601b8;
L66011a:steps+=2;
r6=(16u+r4);
{u32 t=4834464u,p=r4-4;ST(u32,4,p,6684963u,6684958u);r4=p;pc=t;goto out;}
L660123:steps+=2;
{u32 x=LD(u32,4,(4u+r0),6684963u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6601b8;
L66012d:steps+=9;
r0=LD(u32,4,(20u+r5),6684973u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684988u);r4=p;}
r6=r5;
{u32 t=6654096u,p=r4-4;ST(u32,4,p,6684996u,6684991u);r4=p;pc=t;goto out;}
L660144:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684996u);r4=p;}
r6=(24u+r4);
{u32 t=4834464u,p=r4-4;ST(u32,4,p,6685006u,6685001u);r4=p;pc=t;goto out;}
L66014e:steps+=3;
r2=LD(u32,4,(4u+r0),6685006u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6685009u);r4=p;}
{u32 t=5679088u,p=r4-4;ST(u32,4,p,6685015u,6685010u);r4=p;pc=t;goto out;}
L660157:steps+=1;
goto L6601b8;
L660159:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6601b8;
L66015e:steps+=5;
r5=(84u+r7);
r3=(32u+r4);
r0=(16u+r4);
r6=r5;
{u32 t=6686528u,p=r4-4;ST(u32,4,p,6685040u,6685035u);r4=p;pc=t;goto out;}
L660170:steps+=4;
r3=LD(u32,4,(16u+r4),6685040u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),6685046u);
if(zf)goto L66017f;
L66017b:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660184;
L66017f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6685060u,6685055u);r4=p;pc=t;goto out;}
L660184:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6685060u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6601b8;
L66018a:steps+=2;
r6=(16u+r4);
{u32 t=4834464u,p=r4-4;ST(u32,4,p,6685075u,6685070u);r4=p;pc=t;goto out;}
L660193:steps+=4;
r0=LD(u32,4,(8u+r0),6685075u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685078u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6685079u);r4=p;}
{u32 t=6679424u,p=r4-4;ST(u32,4,p,6685085u,6685080u);r4=p;pc=t;goto out;}
L66019d:steps+=3;
r1=LD(u32,4,(4u+r0),6685085u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6685088u);r4=p;}
{u32 t=LD(u32,4,(7229600u),6685089u),p=r4-4;ST(u32,4,p,6685095u,6685089u);r4=p;pc=t;goto out;}
L6601a7:steps+=7;
r2=LD(u32,4,(20u+r4),6685095u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6685099u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6685100u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685105u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6685106u);r4=p;}
{u32 t=6685824u,p=r4-4;ST(u32,4,p,6685112u,6685107u);r4=p;pc=t;goto out;}
L6601b8:steps+=9;
r1=LD(u32,4,(40u+r4),6685112u);
r2=LD(u32,4,(36u+r4),6685116u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6685120u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6685121u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685126u);r4=p;}
r0=(96u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685130u);r4=p;}
{u32 t=6686992u,p=r4-4;ST(u32,4,p,6685136u,6685131u);r4=p;pc=t;goto out;}
L6601d0:steps+=2;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(27u+r4),6685136u)))<<0)&255u);
goto L6601e5;
L6601d6:steps+=4;
r1=LD(u32,4,(180u+r7),6685142u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6685148u);r4=p;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=LD(u32,4,(7229600u),6685151u),p=r4-4;ST(u32,4,p,6685157u,6685151u);r4=p;pc=t;goto out;}
L6601e5:steps+=3;
r2=LD(u32,4,(168u+r7),6685157u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6685163u);r4=p;}
{u32 t=LD(u32,4,(7229964u),6685164u),p=r4-4;ST(u32,4,p,6685170u,6685164u);r4=p;pc=t;goto out;}
L6601f2:steps+=2;
{u32 x=LD(u32,4,(176u+r4),6685170u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66020c;
L6601fc:steps+=3;
r0=LD(u32,4,(156u+r4),6685180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685187u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6685193u,6685188u);r4=p;pc=t;goto out;}
L660209:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66020c:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(184u+r4),6685198u);
ST(u32,4,(0u+X->fs),r1,6685205u);
{u32 x=LD(u32,4,r4,6685212u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6685213u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6685214u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6685215u);r4+=4;r3=x;}
r1=LD(u32,4,(164u+r4),6685216u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6685230u,6685225u);r4=p;pc=t;goto out;}
L66022e:steps+=2;
{u32 x=r4,y=(180u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6685236u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f660240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6685248u:goto L660240;
case 6685265u:goto L660251;
case 6685271u:goto L660257;
case 6685274u:goto L66025a;
case 6685289u:goto L660269;
case 6685298u:goto L660272;
case 6685301u:goto L660275;
default:goto out_flags;}
L660240:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6685248u);r4=p;}
ST(u32,4,(28u+r6),7422164u,6685249u);
r0=LD(u32,4,(36u+r6),6685256u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66025a;
L660251:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685265u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6685271u,6685266u);r4=p;pc=t;goto out;}
L660257:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66025a:steps+=5;
ST(u32,4,(36u+r6),r3,6685274u);
ST(u32,4,(40u+r6),r3,6685277u);
ST(u32,4,(44u+r6),r3,6685280u);
{u32 x=LD(u32,4,(24u+r6),6685283u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L660275;
L660269:steps+=3;
r0=LD(u32,4,(4u+r6),6685289u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685292u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6685298u,6685293u);r4=p;pc=t;goto out;}
L660272:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L660275:steps+=5;
ST(u32,4,(20u+r6),r3,6685301u);
ST(u32,4,(24u+r6),15u,6685304u);
ST(u8,1,(4u+r6),((r3>>0)&255u),6685311u);
{u32 x=LD(u32,4,r4,6685314u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6685315u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f660290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6685328u:goto L660290;
default:goto out_flags;}
L660290:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6685328u);r4=p;}
{u32 x=7130216u,p=r4-4;ST(u32,4,p,x,6685330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6685335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685341u);r4=p;}
r0=LD(u32,4,(7721152u),6685342u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685349u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,6685354u);
r0=LD(u32,4,(20u+r4),6685360u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r0),15u,6685366u);
ST(u32,4,(20u+r0),r1,6685373u);
ST(u8,1,(4u+r0),((r1>>0)&255u),6685376u);
ST(u32,4,(28u+r0),7422164u,6685379u);
ST(u32,4,(36u+r0),r1,6685386u);
ST(u32,4,(40u+r0),r1,6685389u);
ST(u32,4,(44u+r0),r1,6685392u);
ST(u32,4,(48u+r0),r1,6685395u);
ST(u32,4,(52u+r0),r1,6685398u);
ST(u32,4,(56u+r0),r1,6685401u);
r1=LD(u32,4,(4u+r4),6685404u);
ST(u32,4,(0u+X->fs),r1,6685408u);
{u32 x=LD(u32,4,r4,6685415u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6685419u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6602f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6685424u:goto L6602f0;
case 6685446u:goto L660306;
case 6685450u:goto L66030a;
case 6685455u:goto L66030f;
case 6685466u:goto L66031a;
case 6685473u:goto L660321;
case 6685486u:goto L66032e;
default:goto out_flags;}
L6602f0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6685424u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6685425u);r4=p;}
r6=LD(u32,4,(7229612u),6685426u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6685432u);r4=p;}
r7=r0;
r0=LD(u32,4,(176u+r7),6685435u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6685441u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685443u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6685446u,6685444u);r4=p;pc=t;goto out;}
L660306:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66030f;
L66030a:steps+=1;
{u32 t=6684192u,p=r4-4;ST(u32,4,p,6685455u,6685450u);r4=p;pc=t;goto out;}
L66030f:steps+=4;
r1=LD(u32,4,(168u+r7),6685455u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6685461u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6685463u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6685466u,6685464u);r4=p;pc=t;goto out;}
L66031a:steps+=2;
r1=r7;
{u32 t=6683776u,p=r4-4;ST(u32,4,p,6685473u,6685468u);r4=p;pc=t;goto out;}
L660321:steps+=3;
r2=LD(u32,4,(168u+r7),6685473u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6685479u);r4=p;}
{u32 t=LD(u32,4,(7229964u),6685480u),p=r4-4;ST(u32,4,p,6685486u,6685480u);r4=p;pc=t;goto out;}
L66032e:steps+=4;
{u32 x=LD(u32,4,r4,6685486u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6685487u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6685488u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6685489u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f660340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6685504u:goto L660340;
case 6685515u:goto L66034b;
case 6685519u:goto L66034f;
case 6685527u:goto L660357;
case 6685531u:goto L66035b;
case 6685543u:goto L660367;
case 6685561u:goto L660379;
case 6685568u:goto L660380;
case 6685573u:goto L660385;
case 6685588u:goto L660394;
default:goto out_flags;}
L660340:steps+=5;
r1=LD(u32,4,(4u+r6),6685504u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6685512u);r4=p;}
if(!zf)goto L66034f;
L66034b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L660357;
L66034f:steps+=3;
r2=LD(u32,4,(8u+r6),6685519u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L660357:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660379;
L66035b:steps+=5;
r0=LD(u32,4,(12u+r6),6685531u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L660379;
L660367:steps+=8;
r0=LD(u32,4,(8u+r6),6685543u);
r1=LD(u32,4,(0u+r3),6685546u);
ST(u32,4,(0u+r0),r1,6685548u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6685553u);
{u32 x=LD(u32,4,r4,6685556u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6685560u);r4+=4;goto out;}
L660379:steps+=3;
r7=LD(u32,4,(8u+r6),6685561u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L660385;
L660380:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6685573u,6685568u);r4=p;pc=t;goto out;}
L660385:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6685573u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6685574u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6685575u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6685580u);r4=p;}
r0=r6;
{u32 t=6689216u,p=r4-4;ST(u32,4,p,6685588u,6685583u);r4=p;pc=t;goto out;}
L660394:steps+=3;
{u32 x=LD(u32,4,r4,6685588u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6685592u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6603a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6685600u:goto L6603a0;
case 6685632u:goto L6603c0;
case 6685634u:goto L6603c2;
case 6685650u:goto L6603d2;
case 6685654u:goto L6603d6;
case 6685657u:goto L6603d9;
case 6685663u:goto L6603df;
case 6685677u:goto L6603ed;
case 6685684u:goto L6603f4;
case 6685700u:goto L660404;
case 6685726u:goto L66041e;
case 6685735u:goto L660427;
case 6685743u:goto L66042f;
case 6685750u:goto L660436;
case 6685769u:goto L660449;
case 6685795u:goto L660463;
default:goto out_flags;}
L6603a0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6685603u);r4=p;}
r5=LD(u32,4,(24u+r4),6685604u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6685608u);r4=p;}
r6=LD(u32,4,(32u+r4),6685609u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6685613u);r4=p;}
r7=LD(u32,4,(4u+r3),6685614u);
r0=LD(u32,4,(4u+r7),6685617u);
{u32 x=LD(u8,1,(25u+r0),6685620u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),6685626u);
if(!zf)goto L6603df;
L6603c0:steps+=1;
r2=LD(u32,4,(0u+r6),6685632u);
L6603c2:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),6685634u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),6685644u);
if(zf)goto L6603d6;
L6603d2:steps+=2;
r0=LD(u32,4,(0u+r0),6685650u);
goto L6603d9;
L6603d6:steps+=1;
r0=LD(u32,4,(8u+r0),6685654u);
L6603d9:steps+=2;
{u32 x=LD(u8,1,(25u+r0),6685657u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6685634u;goto out_flags;}goto L6603c2;}
L6603df:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,6685667u);
ST(u32,4,(16u+r4),r3,6685671u);
if(zf)goto L66042f;
L6603ed:steps+=3;
r0=LD(u32,4,(4u+r3),6685677u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),6685680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66041e;
L6603f4:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6685684u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6685685u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6685686u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6685692u);r4=p;}
r7=r3;
{u32 t=6689360u,p=r4-4;ST(u32,4,p,6685700u,6685695u);r4=p;pc=t;goto out;}
L660404:steps+=11;
r2=LD(u32,4,(0u+r0),6685700u);
r0=LD(u32,4,(4u+r0),6685702u);
ST(u32,4,(4u+r5),r0,6685705u);
ST(u32,4,(0u+r5),r2,6685708u);
ST(u8,1,(8u+r5),1u,6685711u);
r0=r5;
{u32 x=LD(u32,4,r4,6685717u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6685718u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6685719u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6685723u);r4+=12;goto out;}
L66041e:steps+=2;
r6=(16u+r4);
{u32 t=6692976u,p=r4-4;ST(u32,4,p,6685735u,6685730u);r4=p;pc=t;goto out;}
L660427:steps+=2;
r0=LD(u32,4,(20u+r4),6685735u);
r6=LD(u32,4,(36u+r4),6685739u);
L66042f:steps+=3;
r1=LD(u32,4,(12u+r0),6685743u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),6685746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L660463;
L660436:steps+=8;
r2=LD(u32,4,(32u+r4),6685750u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6685754u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6685755u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6685756u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685761u);r4=p;}
r7=r3;
{u32 t=6689360u,p=r4-4;ST(u32,4,p,6685769u,6685764u);r4=p;pc=t;goto out;}
L660449:steps+=11;
r1=LD(u32,4,(0u+r0),6685769u);
r2=LD(u32,4,(4u+r0),6685771u);
ST(u32,4,(0u+r5),r1,6685774u);
ST(u32,4,(4u+r5),r2,6685777u);
ST(u8,1,(8u+r5),1u,6685780u);
r0=r5;
{u32 x=LD(u32,4,r4,6685786u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6685787u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6685788u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6685792u);r4+=12;goto out;}
L660463:steps+=10;
r1=LD(u32,4,(16u+r4),6685795u);
{u32 x=LD(u32,4,r4,6685799u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,6685800u);
{u32 x=LD(u32,4,r4,6685803u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,6685804u);
ST(u8,1,(8u+r5),0u,6685807u);
r0=r5;
{u32 x=LD(u32,4,r4,6685813u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6685817u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f660480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6685824u:goto L660480;
case 6685877u:goto L6604b5;
case 6685912u:goto L6604d8;
case 6685930u:goto L6604ea;
case 6685953u:goto L660501;
case 6685968u:goto L660510;
case 6685976u:goto L660518;
case 6685981u:goto L66051d;
case 6685990u:goto L660526;
case 6685994u:goto L66052a;
case 6686005u:goto L660535;
case 6686014u:goto L66053e;
case 6686017u:goto L660541;
case 6686025u:goto L660549;
case 6686030u:goto L66054e;
case 6686034u:goto L660552;
case 6686038u:goto L660556;
case 6686041u:goto L660559;
case 6686048u:goto L660560;
case 6686054u:goto L660566;
case 6686058u:goto L66056a;
case 6686068u:goto L660574;
case 6686078u:goto L66057e;
case 6686080u:goto L660580;
case 6686092u:goto L66058c;
case 6686098u:goto L660592;
case 6686105u:goto L660599;
case 6686112u:goto L6605a0;
case 6686117u:goto L6605a5;
case 6686129u:goto L6605b1;
case 6686133u:goto L6605b5;
case 6686142u:goto L6605be;
case 6686145u:goto L6605c1;
case 6686159u:goto L6605cf;
case 6686167u:goto L6605d7;
case 6686172u:goto L6605dc;
case 6686179u:goto L6605e3;
case 6686183u:goto L6605e7;
case 6686186u:goto L6605ea;
case 6686204u:goto L6605fc;
case 6686219u:goto L66060b;
case 6686231u:goto L660617;
case 6686240u:goto L660620;
case 6686246u:goto L660626;
case 6686255u:goto L66062f;
case 6686270u:goto L66063e;
case 6686273u:goto L660641;
case 6686279u:goto L660647;
case 6686286u:goto L66064e;
case 6686294u:goto L660656;
case 6686302u:goto L66065e;
case 6686317u:goto L66066d;
case 6686320u:goto L660670;
case 6686343u:goto L660687;
case 6686345u:goto L660689;
case 6686351u:goto L66068f;
case 6686366u:goto L66069e;
case 6686368u:goto L6606a0;
case 6686374u:goto L6606a6;
case 6686382u:goto L6606ae;
case 6686389u:goto L6606b5;
case 6686393u:goto L6606b9;
case 6686410u:goto L6606ca;
case 6686412u:goto L6606cc;
case 6686419u:goto L6606d3;
case 6686435u:goto L6606e3;
case 6686437u:goto L6606e5;
case 6686459u:goto L6606fb;
case 6686462u:goto L6606fe;
case 6686472u:goto L660708;
case 6686482u:goto L660712;
case 6686488u:goto L660718;
default:goto out_flags;}
L660480:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6685824u);r4=p;}
{u32 x=7085928u,p=r4-4;ST(u32,4,p,x,6685826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6685831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685837u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6685841u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6685842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6685843u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6685844u);r4=p;}
r0=LD(u32,4,(7721152u),6685845u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685852u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6685857u);
r5=LD(u32,4,(104u+r4),6685863u);
r0=LD(u32,4,(116u+r4),6685867u);
{u32 x=LD(u8,1,(25u+r0),6685871u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660501;
L6604b5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6685877u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,6685881u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6685890u);
ST(u32,4,(48u+r4),r6,6685898u);
ST(u8,1,(32u+r4),0u,6685902u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6685912u,6685907u);r4=p;pc=t;goto out;}
L6604d8:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685916u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,6685921u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6685930u,6685925u);r4=p;pc=t;goto out;}
L6604ea:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,6685930u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6685939u);r4=p;}
ST(u32,4,(56u+r4),7231144u,6685940u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6685953u,6685948u);r4=p;pc=t;goto out;}
L660501:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,6685959u);
{u32 t=5648304u,p=r4-4;ST(u32,4,p,6685968u,6685963u);r4=p;pc=t;goto out;}
L660510:steps+=3;
r0=LD(u32,4,(0u+r3),6685968u);
{u32 x=LD(u8,1,(25u+r0),6685970u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66051d;
L660518:steps+=2;
r7=LD(u32,4,(8u+r3),6685976u);
goto L660535;
L66051d:steps+=3;
r2=LD(u32,4,(8u+r3),6685981u);
{u32 x=LD(u8,1,(25u+r2),6685984u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66052a;
L660526:steps+=2;
r7=r0;
goto L660535;
L66052a:steps+=4;
r1=LD(u32,4,(116u+r4),6685994u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),6686000u);
if(!zf)goto L6605a5;
L660535:steps+=3;
{u32 x=LD(u8,1,(25u+r7),6686005u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),6686009u);
if(!zf)goto L660541;
L66053e:steps+=1;
ST(u32,4,(4u+r7),r6,6686014u);
L660541:steps+=3;
r0=LD(u32,4,(4u+r5),6686017u);
{u32 x=LD(u32,4,(4u+r0),6686020u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66054e;
L660549:steps+=2;
ST(u32,4,(4u+r0),r7,6686025u);
goto L660559;
L66054e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6686030u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660556;
L660552:steps+=2;
ST(u32,4,(0u+r6),r7,6686034u);
goto L660559;
L660556:steps+=1;
ST(u32,4,(8u+r6),r7,6686038u);
L660559:steps+=3;
r2=LD(u32,4,(4u+r5),6686041u);
{u32 x=LD(u32,4,(0u+r2),6686044u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660580;
L660560:steps+=2;
{u32 x=LD(u8,1,(25u+r7),6686048u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66056a;
L660566:steps+=2;
r1=r6;
goto L66057e;
L66056a:steps+=4;
r0=LD(u32,4,(0u+r7),6686058u);
{u32 x=LD(u8,1,(25u+r0),6686060u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L66057e;
L660574:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6686070u);
{u32 x=LD(u8,1,(25u+r0),6686072u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6686068u;goto out_flags;}goto L660574;}
L66057e:steps+=1;
ST(u32,4,(0u+r2),r1,6686078u);
L660580:steps+=4;
r3=LD(u32,4,(4u+r5),6686080u);
r0=LD(u32,4,(104u+r4),6686083u);
{u32 x=LD(u32,4,(8u+r3),6686087u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6605fc;
L66058c:steps+=2;
{u32 x=LD(u8,1,(25u+r7),6686092u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660599;
L660592:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,6686100u);
goto L6605fc;
L660599:steps+=2;
r0=r7;
{u32 t=6689936u,p=r4-4;ST(u32,4,p,6686112u,6686107u);r4=p;pc=t;goto out;}
L6605a0:steps+=2;
ST(u32,4,(8u+r3),r0,6686112u);
goto L6605fc;
L6605a5:steps+=5;
ST(u32,4,(4u+r0),r1,6686117u);
r2=LD(u32,4,(0u+r3),6686120u);
ST(u32,4,(0u+r1),r2,6686122u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),6686124u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6605b5;
L6605b1:steps+=2;
r6=r1;
goto L6605cf;
L6605b5:steps+=3;
{u32 x=LD(u8,1,(25u+r7),6686133u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6686137u);
if(!zf)goto L6605c1;
L6605be:steps+=1;
ST(u32,4,(4u+r7),r6,6686142u);
L6605c1:steps+=5;
ST(u32,4,(0u+r6),r7,6686145u);
r0=LD(u32,4,(8u+r3),6686147u);
ST(u32,4,(8u+r1),r0,6686150u);
r2=LD(u32,4,(8u+r3),6686153u);
ST(u32,4,(4u+r2),r1,6686156u);
L6605cf:steps+=3;
r0=LD(u32,4,(4u+r5),6686159u);
{u32 x=LD(u32,4,(4u+r0),6686162u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6605dc;
L6605d7:steps+=2;
ST(u32,4,(4u+r0),r1,6686167u);
goto L6605ea;
L6605dc:steps+=3;
r0=LD(u32,4,(4u+r3),6686172u);
{u32 x=LD(u32,4,(0u+r0),6686175u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6605e7;
L6605e3:steps+=2;
ST(u32,4,(0u+r0),r1,6686179u);
goto L6605ea;
L6605e7:steps+=1;
ST(u32,4,(8u+r0),r1,6686183u);
L6605ea:steps+=6;
r0=LD(u32,4,(4u+r3),6686186u);
ST(u32,4,(4u+r1),r0,6686189u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r3),6686192u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r1),6686195u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),6686198u);
ST(u8,1,(24u+r3),((r0>>0)&255u),6686201u);
L6605fc:steps+=4;
r0=LD(u32,4,(104u+r4),6686204u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(24u+r0),6686210u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6606fe;
L66060b:steps+=3;
r1=LD(u32,4,(4u+r5),6686219u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),6686222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6606fb;
L660617:steps+=2;
{u32 x=LD(u8,1,(24u+r7),6686231u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6606fb;
L660620:steps+=3;
r1=LD(u32,4,(0u+r6),6686240u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660689;
L660626:steps+=3;
r1=LD(u32,4,(8u+r6),6686246u);
{u32 x=LD(u8,1,(24u+r1),6686249u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660641;
L66062f:steps+=5;
ST(u8,1,(24u+r1),((r3>>0)&255u),6686255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6686258u);r4=p;}
r1=r6;
ST(u8,1,(24u+r6),0u,6686261u);
{u32 t=6689856u,p=r4-4;ST(u32,4,p,6686270u,6686265u);r4=p;pc=t;goto out;}
L66063e:steps+=1;
r1=LD(u32,4,(8u+r6),6686270u);
L660641:steps+=2;
{u32 x=LD(u8,1,(25u+r1),6686273u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6606b9;
L660647:steps+=3;
r2=LD(u32,4,(0u+r1),6686279u);
{u32 x=LD(u8,1,(24u+r2),6686281u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660656;
L66064e:steps+=3;
r0=LD(u32,4,(8u+r1),6686286u);
{u32 x=LD(u8,1,(24u+r0),6686289u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6606b5;
L660656:steps+=3;
r2=LD(u32,4,(8u+r1),6686294u);
{u32 x=LD(u8,1,(24u+r2),6686297u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660670;
L66065e:steps+=5;
r0=LD(u32,4,(0u+r1),6686302u);
ST(u8,1,(24u+r0),((r3>>0)&255u),6686304u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6686307u);r4=p;}
ST(u8,1,(24u+r1),0u,6686308u);
{u32 t=5645952u,p=r4-4;ST(u32,4,p,6686317u,6686312u);r4=p;pc=t;goto out;}
L66066d:steps+=1;
r1=LD(u32,4,(8u+r6),6686317u);
L660670:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r6),6686320u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),6686323u);
ST(u8,1,(24u+r6),((r3>>0)&255u),6686326u);
r0=LD(u32,4,(8u+r1),6686329u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6686332u);r4=p;}
r1=r6;
ST(u8,1,(24u+r0),((r3>>0)&255u),6686335u);
{u32 t=6689856u,p=r4-4;ST(u32,4,p,6686343u,6686338u);r4=p;pc=t;goto out;}
L660687:steps+=1;
goto L6606fb;
L660689:steps+=2;
{u32 x=LD(u8,1,(24u+r1),6686345u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6606a0;
L66068f:steps+=5;
ST(u8,1,(24u+r1),((r3>>0)&255u),6686351u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6686354u);r4=p;}
r1=r6;
ST(u8,1,(24u+r6),0u,6686357u);
{u32 t=5645952u,p=r4-4;ST(u32,4,p,6686366u,6686361u);r4=p;pc=t;goto out;}
L66069e:steps+=1;
r1=LD(u32,4,(0u+r6),6686366u);
L6606a0:steps+=2;
{u32 x=LD(u8,1,(25u+r1),6686368u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6606b9;
L6606a6:steps+=3;
r2=LD(u32,4,(8u+r1),6686374u);
{u32 x=LD(u8,1,(24u+r2),6686377u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6606cc;
L6606ae:steps+=3;
r0=LD(u32,4,(0u+r1),6686382u);
{u32 x=LD(u8,1,(24u+r0),6686384u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6606cc;
L6606b5:steps+=1;
ST(u8,1,(24u+r1),0u,6686389u);
L6606b9:steps+=5;
r1=LD(u32,4,(4u+r5),6686393u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),6686398u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6686401u);
if(!zf){if(steps>=X->end){pc=6686231u;goto out_flags;}goto L660617;}
L6606ca:steps+=1;
goto L6606fb;
L6606cc:steps+=3;
r2=LD(u32,4,(0u+r1),6686412u);
{u32 x=LD(u8,1,(24u+r2),6686414u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6606e5;
L6606d3:steps+=5;
r0=LD(u32,4,(8u+r1),6686419u);
ST(u8,1,(24u+r0),((r3>>0)&255u),6686422u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6686425u);r4=p;}
ST(u8,1,(24u+r1),0u,6686426u);
{u32 t=6689856u,p=r4-4;ST(u32,4,p,6686435u,6686430u);r4=p;pc=t;goto out;}
L6606e3:steps+=1;
r1=LD(u32,4,(0u+r6),6686435u);
L6606e5:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r6),6686437u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),6686440u);
ST(u8,1,(24u+r6),((r3>>0)&255u),6686443u);
r0=LD(u32,4,(0u+r1),6686446u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6686448u);r4=p;}
r1=r6;
ST(u8,1,(24u+r0),((r3>>0)&255u),6686451u);
{u32 t=5645952u,p=r4-4;ST(u32,4,p,6686459u,6686454u);r4=p;pc=t;goto out;}
L6606fb:steps+=1;
ST(u8,1,(24u+r7),((r3>>0)&255u),6686459u);
L6606fe:steps+=3;
r1=LD(u32,4,(104u+r4),6686462u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6686466u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6686472u,6686467u);r4=p;pc=t;goto out;}
L660708:steps+=4;
r0=LD(u32,4,(8u+r5),6686472u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L660718;
L660712:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,6686485u);
L660718:steps+=14;
r0=LD(u32,4,(108u+r4),6686488u);
r2=LD(u32,4,(112u+r4),6686492u);
r1=LD(u32,4,(116u+r4),6686496u);
ST(u32,4,(0u+r0),r2,6686500u);
ST(u32,4,(4u+r0),r1,6686502u);
r1=LD(u32,4,(88u+r4),6686505u);
ST(u32,4,(0u+X->fs),r1,6686509u);
{u32 x=LD(u32,4,r4,6686516u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6686517u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6686518u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6686519u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6686520u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6686524u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f660740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6686528u:goto L660740;
case 6686544u:goto L660750;
case 6686546u:goto L660752;
case 6686551u:goto L660757;
case 6686556u:goto L66075c;
case 6686560u:goto L660760;
case 6686566u:goto L660766;
case 6686581u:goto L660775;
case 6686588u:goto L66077c;
case 6686607u:goto L66078f;
default:goto out_flags;}
L660740:steps+=6;
r2=LD(u32,4,(4u+r6),6686528u);
r1=LD(u32,4,(4u+r2),6686531u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(25u+r1),6686537u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6686541u);r4=p;}
if(!zf)goto L660766;
L660750:steps+=1;
r7=LD(u32,4,(0u+r3),6686544u);
L660752:steps+=2;
{u32 x=LD(u32,4,(12u+r1),6686546u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L66075c;
L660757:steps+=2;
r1=LD(u32,4,(8u+r1),6686551u);
goto L660760;
L66075c:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),6686558u);
L660760:steps+=2;
{u32 x=LD(u8,1,(25u+r1),6686560u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6686546u;goto out_flags;}goto L660752;}
L660766:steps+=5;
r1=LD(u32,4,(4u+r6),6686566u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,6686571u);
ST(u32,4,(8u+r4),r6,6686575u);
if(zf)goto L66078f;
L660775:steps+=3;
r7=LD(u32,4,(0u+r3),6686581u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),6686583u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66078f;
L66077c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),6686592u);
r1=LD(u32,4,(4u+r1),6686594u);
ST(u32,4,(0u+r0),r2,6686597u);
ST(u32,4,(4u+r0),r1,6686599u);
{u32 x=LD(u32,4,r4,6686602u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6686606u);r4+=4;goto out;}
L66078f:steps+=10;
ST(u32,4,(20u+r4),r1,6686607u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,6686615u);
r2=LD(u32,4,(0u+r1),6686619u);
r1=LD(u32,4,(4u+r1),6686621u);
ST(u32,4,(0u+r0),r2,6686624u);
ST(u32,4,(4u+r0),r1,6686626u);
{u32 x=LD(u32,4,r4,6686629u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6686633u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6607b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6686640u:goto L6607b0;
case 6686674u:goto L6607d2;
case 6686704u:goto L6607f0;
case 6686712u:goto L6607f8;
case 6686725u:goto L660805;
case 6686730u:goto L66080a;
case 6686733u:goto L66080d;
case 6686745u:goto L660819;
case 6686747u:goto L66081b;
case 6686753u:goto L660821;
case 6686755u:goto L660823;
case 6686765u:goto L66082d;
case 6686767u:goto L66082f;
case 6686779u:goto L66083b;
case 6686786u:goto L660842;
case 6686790u:goto L660846;
case 6686795u:goto L66084b;
case 6686802u:goto L660852;
case 6686804u:goto L660854;
case 6686815u:goto L66085f;
case 6686819u:goto L660863;
case 6686822u:goto L660866;
case 6686828u:goto L66086c;
case 6686836u:goto L660874;
case 6686850u:goto L660882;
case 6686857u:goto L660889;
case 6686864u:goto L660890;
case 6686876u:goto L66089c;
case 6686901u:goto L6608b5;
case 6686910u:goto L6608be;
case 6686914u:goto L6608c2;
case 6686930u:goto L6608d2;
case 6686935u:goto L6608d7;
case 6686938u:goto L6608da;
case 6686951u:goto L6608e7;
case 6686955u:goto L6608eb;
case 6686967u:goto L6608f7;
default:goto out_flags;}
L6607b0:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6686643u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6686644u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6686645u);r4=p;}
r7=LD(u32,4,(48u+r4),6686646u);
r0=LD(u32,4,(4u+r7),6686650u);
r6=LD(u32,4,(4u+r0),6686653u);
{u32 x=LD(u8,1,(73u+r6),6686656u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),6686664u);
if(!zf)goto L660874;
L6607d2:steps+=7;
r2=LD(u32,4,(52u+r4),6686674u);
r0=LD(u32,4,(20u+r2),6686678u);
r1=LD(u32,4,(24u+r2),6686681u);
ST(u32,4,(24u+r4),r0,6686684u);
ST(u32,4,(20u+r4),r0,6686688u);
ST(u32,4,(28u+r4),r1,6686692u);
goto L6607f8;
L6607f0:steps+=2;
r2=LD(u32,4,(52u+r4),6686704u);
r0=LD(u32,4,(20u+r4),6686708u);
L6607f8:steps+=4;
{u32 x=LD(u32,4,(36u+r6),6686712u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r6),6686716u);
ST(u32,4,(32u+r4),r6,6686719u);
if(cf)goto L66080a;
L660805:steps+=2;
r1=LD(u32,4,(16u+r6),6686725u);
goto L66080d;
L66080a:steps+=1;
r1=(16u+r6);
L66080d:steps+=4;
r5=LD(u32,4,(24u+r4),6686733u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,6686739u);
if(!cf)goto L66081b;
L660819:steps+=1;
r5=r0;
L66081b:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L660823;
L660821:steps+=1;
r1=r7;
L660823:steps+=3;
{u32 x=LD(u32,4,(28u+r4),6686755u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L66082f;
L66082d:steps+=1;
r0=LD(u32,4,(0u+r0),6686765u);
L66082f:steps+=5;
r2=LD(u32,4,(12u+r4),6686767u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6686771u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6686772u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6686773u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6686779u,6686774u);r4=p;pc=t;goto out;}
L66083b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660854;
L660842:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66084b;
L660846:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L660852;
L66084b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L660852:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L660854:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),6686809u);
if(zf)goto L660863;
L66085f:steps+=2;
r6=LD(u32,4,(0u+r6),6686815u);
goto L660866;
L660863:steps+=1;
r6=LD(u32,4,(8u+r6),6686819u);
L660866:steps+=2;
{u32 x=LD(u8,1,(73u+r6),6686822u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6686704u;goto out_flags;}goto L6607f0;}
L66086c:steps+=2;
r5=LD(u32,4,(32u+r4),6686828u);
r7=LD(u32,4,(48u+r4),6686832u);
L660874:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,6686840u);
ST(u32,4,(32u+r4),r7,6686844u);
if(zf)goto L6608c2;
L660882:steps+=3;
r0=LD(u32,4,(4u+r7),6686850u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),6686853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6608b5;
L660889:steps+=3;
r1=LD(u32,4,(52u+r4),6686857u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6686861u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6686862u);r4=p;}
L660890:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6686870u);r4=p;}
{u32 t=6690032u,p=r4-4;ST(u32,4,p,6686876u,6686871u);r4=p;pc=t;goto out;}
L66089c:steps+=11;
r1=LD(u32,4,(0u+r0),6686876u);
r2=LD(u32,4,(4u+r0),6686878u);
ST(u32,4,(0u+r3),r1,6686881u);
ST(u32,4,(4u+r3),r2,6686883u);
ST(u8,1,(8u+r3),1u,6686886u);
r0=r3;
{u32 x=LD(u32,4,r4,6686892u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6686893u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6686894u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6686898u);r4+=12;goto out;}
L6608b5:steps+=2;
r6=(32u+r4);
{u32 t=6693104u,p=r4-4;ST(u32,4,p,6686910u,6686905u);r4=p;pc=t;goto out;}
L6608be:steps+=1;
r6=LD(u32,4,(36u+r4),6686910u);
L6608c2:steps+=5;
r7=LD(u32,4,(52u+r4),6686914u);
{u32 x=LD(u32,4,(24u+r7),6686918u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),6686922u);
r1=(12u+r6);
if(cf)goto L6608d7;
L6608d2:steps+=2;
r0=LD(u32,4,(4u+r7),6686930u);
goto L6608da;
L6608d7:steps+=1;
r0=(4u+r7);
L6608da:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6686938u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6686939u);r4=p;}
r0=LD(u32,4,(20u+r1),6686940u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6686943u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6686944u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6686951u,6686946u);r4=p;pc=t;goto out;}
L6608e7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6608f7;
L6608eb:steps+=5;
r1=LD(u32,4,(16u+r4),6686955u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6686959u);r4=p;}
r7=LD(u32,4,(52u+r4),6686960u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6686964u);r4=p;}
{if(steps>=X->end){pc=6686864u;goto out_flags;}goto L660890;}
L6608f7:steps+=10;
r0=LD(u32,4,(32u+r4),6686967u);
{u32 x=LD(u32,4,r4,6686971u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,6686972u);
{u32 x=LD(u32,4,r4,6686975u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,6686976u);
ST(u8,1,(8u+r3),0u,6686978u);
r0=r3;
{u32 x=LD(u32,4,r4,6686984u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6686988u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f660910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6686992u:goto L660910;
case 6687041u:goto L660941;
case 6687076u:goto L660964;
case 6687094u:goto L660976;
case 6687117u:goto L66098d;
case 6687128u:goto L660998;
case 6687137u:goto L6609a1;
case 6687142u:goto L6609a6;
case 6687151u:goto L6609af;
case 6687155u:goto L6609b3;
case 6687166u:goto L6609be;
case 6687175u:goto L6609c7;
case 6687178u:goto L6609ca;
case 6687190u:goto L6609d6;
case 6687195u:goto L6609db;
case 6687199u:goto L6609df;
case 6687203u:goto L6609e3;
case 6687206u:goto L6609e6;
case 6687213u:goto L6609ed;
case 6687219u:goto L6609f3;
case 6687223u:goto L6609f7;
case 6687233u:goto L660a01;
case 6687243u:goto L660a0b;
case 6687245u:goto L660a0d;
case 6687253u:goto L660a15;
case 6687259u:goto L660a1b;
case 6687266u:goto L660a22;
case 6687273u:goto L660a29;
case 6687282u:goto L660a32;
case 6687295u:goto L660a3f;
case 6687299u:goto L660a43;
case 6687308u:goto L660a4c;
case 6687311u:goto L660a4f;
case 6687325u:goto L660a5d;
case 6687337u:goto L660a69;
case 6687342u:goto L660a6e;
case 6687349u:goto L660a75;
case 6687353u:goto L660a79;
case 6687356u:goto L660a7c;
case 6687378u:goto L660a92;
case 6687389u:goto L660a9d;
case 6687401u:goto L660aa9;
case 6687408u:goto L660ab0;
case 6687417u:goto L660ab9;
case 6687423u:goto L660abf;
case 6687432u:goto L660ac8;
case 6687447u:goto L660ad7;
case 6687454u:goto L660ade;
case 6687460u:goto L660ae4;
case 6687467u:goto L660aeb;
case 6687475u:goto L660af3;
case 6687483u:goto L660afb;
case 6687498u:goto L660b0a;
case 6687505u:goto L660b11;
case 6687528u:goto L660b28;
case 6687530u:goto L660b2a;
case 6687536u:goto L660b30;
case 6687551u:goto L660b3f;
case 6687557u:goto L660b45;
case 6687563u:goto L660b4b;
case 6687571u:goto L660b53;
case 6687578u:goto L660b5a;
case 6687582u:goto L660b5e;
case 6687599u:goto L660b6f;
case 6687601u:goto L660b71;
case 6687608u:goto L660b78;
case 6687624u:goto L660b88;
case 6687630u:goto L660b8e;
case 6687652u:goto L660ba4;
case 6687655u:goto L660ba7;
case 6687671u:goto L660bb7;
case 6687677u:goto L660bbd;
case 6687680u:goto L660bc0;
case 6687695u:goto L660bcf;
case 6687704u:goto L660bd8;
case 6687707u:goto L660bdb;
case 6687727u:goto L660bef;
case 6687741u:goto L660bfd;
case 6687747u:goto L660c03;
default:goto out_flags;}
L660910:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6686992u);r4=p;}
{u32 x=7085880u,p=r4-4;ST(u32,4,p,x,6686994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6686999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687005u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6687009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6687010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6687011u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6687012u);r4=p;}
r0=LD(u32,4,(7721152u),6687013u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687020u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6687025u);
r0=LD(u32,4,(116u+r4),6687031u);
{u32 x=LD(u8,1,(73u+r0),6687035u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66098d;
L660941:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6687041u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,6687045u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6687054u);
ST(u32,4,(48u+r4),r6,6687062u);
ST(u8,1,(32u+r4),0u,6687066u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6687076u,6687071u);r4=p;pc=t;goto out;}
L660964:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687080u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,6687085u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6687094u,6687089u);r4=p;pc=t;goto out;}
L660976:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,6687094u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6687103u);r4=p;}
ST(u32,4,(56u+r4),7231144u,6687104u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6687117u,6687112u);r4=p;pc=t;goto out;}
L66098d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5520160u,p=r4-4;ST(u32,4,p,6687128u,6687123u);r4=p;pc=t;goto out;}
L660998:steps+=3;
r0=LD(u32,4,(0u+r5),6687128u);
{u32 x=LD(u8,1,(73u+r0),6687131u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6609a6;
L6609a1:steps+=2;
r7=LD(u32,4,(8u+r5),6687137u);
goto L6609be;
L6609a6:steps+=3;
r2=LD(u32,4,(8u+r5),6687142u);
{u32 x=LD(u8,1,(73u+r2),6687145u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6609b3;
L6609af:steps+=2;
r7=r0;
goto L6609be;
L6609b3:steps+=4;
r1=LD(u32,4,(116u+r4),6687155u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),6687161u);
if(!zf)goto L660a32;
L6609be:steps+=3;
{u32 x=LD(u8,1,(73u+r7),6687166u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),6687170u);
if(!zf)goto L6609ca;
L6609c7:steps+=1;
ST(u32,4,(4u+r7),r6,6687175u);
L6609ca:steps+=4;
r2=LD(u32,4,(104u+r4),6687178u);
r0=LD(u32,4,(4u+r2),6687182u);
{u32 x=LD(u32,4,(4u+r0),6687185u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6609db;
L6609d6:steps+=2;
ST(u32,4,(4u+r0),r7,6687190u);
goto L6609e6;
L6609db:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6687195u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6609e3;
L6609df:steps+=2;
ST(u32,4,(0u+r6),r7,6687199u);
goto L6609e6;
L6609e3:steps+=1;
ST(u32,4,(8u+r6),r7,6687203u);
L6609e6:steps+=3;
r3=LD(u32,4,(4u+r2),6687206u);
{u32 x=LD(u32,4,(0u+r3),6687209u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660a0d;
L6609ed:steps+=2;
{u32 x=LD(u8,1,(73u+r7),6687213u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6609f7;
L6609f3:steps+=2;
r1=r6;
goto L660a0b;
L6609f7:steps+=4;
r0=LD(u32,4,(0u+r7),6687223u);
{u32 x=LD(u8,1,(73u+r0),6687225u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L660a0b;
L660a01:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6687235u);
{u32 x=LD(u8,1,(73u+r0),6687237u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6687233u;goto out_flags;}goto L660a01;}
L660a0b:steps+=1;
ST(u32,4,(0u+r3),r1,6687243u);
L660a0d:steps+=3;
r3=LD(u32,4,(4u+r2),6687245u);
{u32 x=LD(u32,4,(8u+r3),6687248u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660a92;
L660a15:steps+=2;
{u32 x=LD(u8,1,(73u+r7),6687253u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660a22;
L660a1b:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,6687261u);
goto L660a92;
L660a22:steps+=2;
r0=r7;
{u32 t=6671072u,p=r4-4;ST(u32,4,p,6687273u,6687268u);r4=p;pc=t;goto out;}
L660a29:steps+=3;
r2=LD(u32,4,(104u+r4),6687273u);
ST(u32,4,(8u+r3),r0,6687277u);
goto L660a92;
L660a32:steps+=5;
ST(u32,4,(4u+r0),r1,6687282u);
r0=LD(u32,4,(0u+r5),6687285u);
ST(u32,4,(0u+r1),r0,6687288u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),6687290u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660a43;
L660a3f:steps+=2;
r6=r1;
goto L660a5d;
L660a43:steps+=3;
{u32 x=LD(u8,1,(73u+r7),6687299u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6687303u);
if(!zf)goto L660a4f;
L660a4c:steps+=1;
ST(u32,4,(4u+r7),r6,6687308u);
L660a4f:steps+=5;
ST(u32,4,(0u+r6),r7,6687311u);
r2=LD(u32,4,(8u+r5),6687313u);
ST(u32,4,(8u+r1),r2,6687316u);
r0=LD(u32,4,(8u+r5),6687319u);
ST(u32,4,(4u+r0),r1,6687322u);
L660a5d:steps+=4;
r2=LD(u32,4,(104u+r4),6687325u);
r0=LD(u32,4,(4u+r2),6687329u);
{u32 x=LD(u32,4,(4u+r0),6687332u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660a6e;
L660a69:steps+=2;
ST(u32,4,(4u+r0),r1,6687337u);
goto L660a7c;
L660a6e:steps+=3;
r0=LD(u32,4,(4u+r5),6687342u);
{u32 x=LD(u32,4,(0u+r0),6687345u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660a79;
L660a75:steps+=2;
ST(u32,4,(0u+r0),r1,6687349u);
goto L660a7c;
L660a79:steps+=1;
ST(u32,4,(8u+r0),r1,6687353u);
L660a7c:steps+=7;
r0=LD(u32,4,(4u+r5),6687356u);
ST(u32,4,(4u+r1),r0,6687359u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r5),6687362u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r1),6687365u)))<<0)&255u);
ST(u8,1,(72u+r1),((r2>>0)&255u),6687368u);
r2=LD(u32,4,(104u+r4),6687371u);
ST(u8,1,(72u+r5),((r0>>0)&255u),6687375u);
L660a92:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(72u+r5),6687380u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660ba7;
L660a9d:steps+=3;
r0=LD(u32,4,(4u+r2),6687389u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),6687392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660ba4;
L660aa9:steps+=1;
r4=(0u+r4);
L660ab0:steps+=2;
{u32 x=LD(u8,1,(72u+r7),6687408u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660ba4;
L660ab9:steps+=3;
r1=LD(u32,4,(0u+r6),6687417u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660b2a;
L660abf:steps+=3;
r1=LD(u32,4,(8u+r6),6687423u);
{u32 x=LD(u8,1,(72u+r1),6687426u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660ade;
L660ac8:steps+=5;
ST(u8,1,(72u+r1),((r3>>0)&255u),6687432u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6687435u);r4=p;}
r1=r6;
ST(u8,1,(72u+r6),0u,6687438u);
{u32 t=6690528u,p=r4-4;ST(u32,4,p,6687447u,6687442u);r4=p;pc=t;goto out;}
L660ad7:steps+=2;
r1=LD(u32,4,(8u+r6),6687447u);
r2=LD(u32,4,(104u+r4),6687450u);
L660ade:steps+=2;
{u32 x=LD(u8,1,(73u+r1),6687454u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660b5e;
L660ae4:steps+=3;
r0=LD(u32,4,(0u+r1),6687460u);
{u32 x=LD(u8,1,(72u+r0),6687462u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660af3;
L660aeb:steps+=3;
r0=LD(u32,4,(8u+r1),6687467u);
{u32 x=LD(u8,1,(72u+r0),6687470u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660b5a;
L660af3:steps+=3;
r0=LD(u32,4,(8u+r1),6687475u);
{u32 x=LD(u8,1,(72u+r0),6687478u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660b11;
L660afb:steps+=5;
r0=LD(u32,4,(0u+r1),6687483u);
ST(u8,1,(72u+r0),((r3>>0)&255u),6687485u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6687488u);r4=p;}
ST(u8,1,(72u+r1),0u,6687489u);
{u32 t=5520080u,p=r4-4;ST(u32,4,p,6687498u,6687493u);r4=p;pc=t;goto out;}
L660b0a:steps+=2;
r1=LD(u32,4,(8u+r6),6687498u);
r2=LD(u32,4,(104u+r4),6687501u);
L660b11:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r6),6687505u)))<<0)&255u);
ST(u8,1,(72u+r1),((r0>>0)&255u),6687508u);
ST(u8,1,(72u+r6),((r3>>0)&255u),6687511u);
r1=LD(u32,4,(8u+r1),6687514u);
ST(u8,1,(72u+r1),((r3>>0)&255u),6687517u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6687520u);r4=p;}
r1=r6;
{u32 t=6690528u,p=r4-4;ST(u32,4,p,6687528u,6687523u);r4=p;pc=t;goto out;}
L660b28:steps+=1;
goto L660ba4;
L660b2a:steps+=2;
{u32 x=LD(u8,1,(72u+r1),6687530u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660b45;
L660b30:steps+=5;
ST(u8,1,(72u+r1),((r3>>0)&255u),6687536u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6687539u);r4=p;}
r1=r6;
ST(u8,1,(72u+r6),0u,6687542u);
{u32 t=5520080u,p=r4-4;ST(u32,4,p,6687551u,6687546u);r4=p;pc=t;goto out;}
L660b3f:steps+=2;
r1=LD(u32,4,(0u+r6),6687551u);
r2=LD(u32,4,(104u+r4),6687553u);
L660b45:steps+=2;
{u32 x=LD(u8,1,(73u+r1),6687557u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660b5e;
L660b4b:steps+=3;
r0=LD(u32,4,(8u+r1),6687563u);
{u32 x=LD(u8,1,(72u+r0),6687566u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660b71;
L660b53:steps+=3;
r0=LD(u32,4,(0u+r1),6687571u);
{u32 x=LD(u8,1,(72u+r0),6687573u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660b71;
L660b5a:steps+=1;
ST(u8,1,(72u+r1),0u,6687578u);
L660b5e:steps+=5;
r1=LD(u32,4,(4u+r2),6687582u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),6687587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6687590u);
if(!zf){if(steps>=X->end){pc=6687408u;goto out_flags;}goto L660ab0;}
L660b6f:steps+=1;
goto L660ba4;
L660b71:steps+=3;
r0=LD(u32,4,(0u+r1),6687601u);
{u32 x=LD(u8,1,(72u+r0),6687603u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660b8e;
L660b78:steps+=5;
r0=LD(u32,4,(8u+r1),6687608u);
ST(u8,1,(72u+r0),((r3>>0)&255u),6687611u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6687614u);r4=p;}
ST(u8,1,(72u+r1),0u,6687615u);
{u32 t=6690528u,p=r4-4;ST(u32,4,p,6687624u,6687619u);r4=p;pc=t;goto out;}
L660b88:steps+=2;
r1=LD(u32,4,(0u+r6),6687624u);
r2=LD(u32,4,(104u+r4),6687626u);
L660b8e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r6),6687630u)))<<0)&255u);
ST(u8,1,(72u+r1),((r0>>0)&255u),6687633u);
ST(u8,1,(72u+r6),((r3>>0)&255u),6687636u);
r1=LD(u32,4,(0u+r1),6687639u);
ST(u8,1,(72u+r1),((r3>>0)&255u),6687641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6687644u);r4=p;}
r1=r6;
{u32 t=5520080u,p=r4-4;ST(u32,4,p,6687652u,6687647u);r4=p;pc=t;goto out;}
L660ba4:steps+=1;
ST(u8,1,(72u+r7),((r3>>0)&255u),6687652u);
L660ba7:steps+=5;
ST(u32,4,(40u+r5),7422164u,6687655u);
r0=LD(u32,4,(48u+r5),6687662u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660bc0;
L660bb7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687671u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6687677u,6687672u);r4=p;pc=t;goto out;}
L660bbd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L660bc0:steps+=5;
ST(u32,4,(48u+r5),r6,6687680u);
ST(u32,4,(52u+r5),r6,6687683u);
ST(u32,4,(56u+r5),r6,6687686u);
{u32 x=LD(u32,4,(36u+r5),6687689u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L660bdb;
L660bcf:steps+=3;
r2=LD(u32,4,(16u+r5),6687695u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6687698u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6687704u,6687699u);r4=p;pc=t;goto out;}
L660bd8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L660bdb:steps+=5;
ST(u32,4,(36u+r5),15u,6687707u);
ST(u32,4,(32u+r5),r6,6687714u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6687717u);r4=p;}
ST(u8,1,(16u+r5),0u,6687718u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6687727u,6687722u);r4=p;pc=t;goto out;}
L660bef:steps+=5;
r1=LD(u32,4,(108u+r4),6687727u);
r0=LD(u32,4,(8u+r1),6687731u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L660c03;
L660bfd:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6687744u);
L660c03:steps+=14;
r0=LD(u32,4,(108u+r4),6687747u);
r1=LD(u32,4,(112u+r4),6687751u);
r2=LD(u32,4,(116u+r4),6687755u);
ST(u32,4,(0u+r0),r1,6687759u);
ST(u32,4,(4u+r0),r2,6687761u);
r1=LD(u32,4,(88u+r4),6687764u);
ST(u32,4,(0u+X->fs),r1,6687768u);
{u32 x=LD(u32,4,r4,6687775u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6687776u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6687777u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6687778u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6687779u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6687783u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f660c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6687792u:goto L660c30;
case 6687824u:goto L660c50;
case 6687826u:goto L660c52;
case 6687842u:goto L660c62;
case 6687846u:goto L660c66;
case 6687849u:goto L660c69;
case 6687855u:goto L660c6f;
case 6687869u:goto L660c7d;
case 6687876u:goto L660c84;
case 6687892u:goto L660c94;
case 6687918u:goto L660cae;
case 6687927u:goto L660cb7;
case 6687935u:goto L660cbf;
case 6687942u:goto L660cc6;
case 6687961u:goto L660cd9;
case 6687987u:goto L660cf3;
default:goto out_flags;}
L660c30:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6687795u);r4=p;}
r5=LD(u32,4,(24u+r4),6687796u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6687800u);r4=p;}
r6=LD(u32,4,(32u+r4),6687801u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6687805u);r4=p;}
r7=LD(u32,4,(4u+r3),6687806u);
r0=LD(u32,4,(4u+r7),6687809u);
{u32 x=LD(u8,1,(25u+r0),6687812u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),6687818u);
if(!zf)goto L660c6f;
L660c50:steps+=1;
r2=LD(u32,4,(0u+r6),6687824u);
L660c52:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),6687826u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),6687836u);
if(zf)goto L660c66;
L660c62:steps+=2;
r0=LD(u32,4,(0u+r0),6687842u);
goto L660c69;
L660c66:steps+=1;
r0=LD(u32,4,(8u+r0),6687846u);
L660c69:steps+=2;
{u32 x=LD(u8,1,(25u+r0),6687849u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6687826u;goto out_flags;}goto L660c52;}
L660c6f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,6687859u);
ST(u32,4,(16u+r4),r3,6687863u);
if(zf)goto L660cbf;
L660c7d:steps+=3;
r0=LD(u32,4,(4u+r3),6687869u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),6687872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660cae;
L660c84:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6687876u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6687877u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6687878u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6687884u);r4=p;}
r7=r3;
{u32 t=6690672u,p=r4-4;ST(u32,4,p,6687892u,6687887u);r4=p;pc=t;goto out;}
L660c94:steps+=11;
r2=LD(u32,4,(0u+r0),6687892u);
r0=LD(u32,4,(4u+r0),6687894u);
ST(u32,4,(4u+r5),r0,6687897u);
ST(u32,4,(0u+r5),r2,6687900u);
ST(u8,1,(8u+r5),1u,6687903u);
r0=r5;
{u32 x=LD(u32,4,r4,6687909u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6687910u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6687911u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6687915u);r4+=12;goto out;}
L660cae:steps+=2;
r6=(16u+r4);
{u32 t=6692976u,p=r4-4;ST(u32,4,p,6687927u,6687922u);r4=p;pc=t;goto out;}
L660cb7:steps+=2;
r0=LD(u32,4,(20u+r4),6687927u);
r6=LD(u32,4,(36u+r4),6687931u);
L660cbf:steps+=3;
r1=LD(u32,4,(12u+r0),6687935u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),6687938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L660cf3;
L660cc6:steps+=8;
r2=LD(u32,4,(32u+r4),6687942u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6687946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6687947u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6687948u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687953u);r4=p;}
r7=r3;
{u32 t=6690672u,p=r4-4;ST(u32,4,p,6687961u,6687956u);r4=p;pc=t;goto out;}
L660cd9:steps+=11;
r1=LD(u32,4,(0u+r0),6687961u);
r2=LD(u32,4,(4u+r0),6687963u);
ST(u32,4,(0u+r5),r1,6687966u);
ST(u32,4,(4u+r5),r2,6687969u);
ST(u8,1,(8u+r5),1u,6687972u);
r0=r5;
{u32 x=LD(u32,4,r4,6687978u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6687979u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6687980u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6687984u);r4+=12;goto out;}
L660cf3:steps+=10;
r1=LD(u32,4,(16u+r4),6687987u);
{u32 x=LD(u32,4,r4,6687991u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,6687992u);
{u32 x=LD(u32,4,r4,6687995u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,6687996u);
ST(u8,1,(8u+r5),0u,6687999u);
r0=r5;
{u32 x=LD(u32,4,r4,6688005u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6688009u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f660d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6688016u:goto L660d10;
case 6688069u:goto L660d45;
case 6688104u:goto L660d68;
case 6688122u:goto L660d7a;
case 6688145u:goto L660d91;
case 6688159u:goto L660d9f;
case 6688167u:goto L660da7;
case 6688172u:goto L660dac;
case 6688181u:goto L660db5;
case 6688185u:goto L660db9;
case 6688195u:goto L660dc3;
case 6688204u:goto L660dcc;
case 6688207u:goto L660dcf;
case 6688218u:goto L660dda;
case 6688223u:goto L660ddf;
case 6688227u:goto L660de3;
case 6688231u:goto L660de7;
case 6688234u:goto L660dea;
case 6688241u:goto L660df1;
case 6688247u:goto L660df7;
case 6688251u:goto L660dfb;
case 6688261u:goto L660e05;
case 6688271u:goto L660e0f;
case 6688276u:goto L660e14;
case 6688288u:goto L660e20;
case 6688294u:goto L660e26;
case 6688301u:goto L660e2d;
case 6688308u:goto L660e34;
case 6688320u:goto L660e40;
case 6688332u:goto L660e4c;
case 6688336u:goto L660e50;
case 6688345u:goto L660e59;
case 6688348u:goto L660e5c;
case 6688362u:goto L660e6a;
case 6688373u:goto L660e75;
case 6688378u:goto L660e7a;
case 6688385u:goto L660e81;
case 6688389u:goto L660e85;
case 6688392u:goto L660e88;
case 6688413u:goto L660e9d;
case 6688428u:goto L660eac;
case 6688440u:goto L660eb8;
case 6688448u:goto L660ec0;
case 6688457u:goto L660ec9;
case 6688463u:goto L660ecf;
case 6688472u:goto L660ed8;
case 6688487u:goto L660ee7;
case 6688493u:goto L660eed;
case 6688499u:goto L660ef3;
case 6688506u:goto L660efa;
case 6688514u:goto L660f02;
case 6688522u:goto L660f0a;
case 6688537u:goto L660f19;
case 6688543u:goto L660f1f;
case 6688566u:goto L660f36;
case 6688568u:goto L660f38;
case 6688574u:goto L660f3e;
case 6688589u:goto L660f4d;
case 6688594u:goto L660f52;
case 6688600u:goto L660f58;
case 6688608u:goto L660f60;
case 6688615u:goto L660f67;
case 6688619u:goto L660f6b;
case 6688636u:goto L660f7c;
case 6688638u:goto L660f7e;
case 6688645u:goto L660f85;
case 6688661u:goto L660f95;
case 6688666u:goto L660f9a;
case 6688688u:goto L660fb0;
case 6688691u:goto L660fb3;
case 6688701u:goto L660fbd;
case 6688714u:goto L660fca;
case 6688720u:goto L660fd0;
default:goto out_flags;}
L660d10:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6688016u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6688022u);r4=p;}
{u32 x=7085832u,p=r4-4;ST(u32,4,p,x,6688024u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6688029u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6688035u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6688039u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6688040u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6688041u);r4=p;}
r0=LD(u32,4,(7721152u),6688042u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6688049u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6688054u);
r0=LD(u32,4,(20u+r5),6688060u);
{u32 x=LD(u8,1,(25u+r0),6688063u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660d91;
L660d45:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6688069u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,6688073u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6688082u);
ST(u32,4,(52u+r4),r6,6688090u);
ST(u8,1,(36u+r4),0u,6688094u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6688104u,6688099u);r4=p;pc=t;goto out;}
L660d68:steps+=5;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6688108u);r4=p;}
r1=(56u+r4);
ST(u32,4,(108u+r4),r6,6688113u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6688122u,6688117u);r4=p;pc=t;goto out;}
L660d7a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,6688122u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6688131u);r4=p;}
ST(u32,4,(60u+r4),7231144u,6688132u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6688145u,6688140u);r4=p;pc=t;goto out;}
L660d91:steps+=4;
r3=r0;
r6=(16u+r5);
ST(u32,4,(16u+r4),r3,6688150u);
{u32 t=5648304u,p=r4-4;ST(u32,4,p,6688159u,6688154u);r4=p;pc=t;goto out;}
L660d9f:steps+=3;
r0=LD(u32,4,(0u+r3),6688159u);
{u32 x=LD(u8,1,(25u+r0),6688161u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660dac;
L660da7:steps+=2;
r7=LD(u32,4,(8u+r3),6688167u);
goto L660dc3;
L660dac:steps+=3;
r2=LD(u32,4,(8u+r3),6688172u);
{u32 x=LD(u8,1,(25u+r2),6688175u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660db9;
L660db5:steps+=2;
r7=r0;
goto L660dc3;
L660db9:steps+=4;
r1=LD(u32,4,(20u+r5),6688185u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),6688190u);
if(!zf)goto L660e40;
L660dc3:steps+=3;
{u32 x=LD(u8,1,(25u+r7),6688195u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),6688199u);
if(!zf)goto L660dcf;
L660dcc:steps+=1;
ST(u32,4,(4u+r7),r6,6688204u);
L660dcf:steps+=4;
r2=LD(u32,4,(8u+r5),6688207u);
r0=LD(u32,4,(4u+r2),6688210u);
{u32 x=LD(u32,4,(4u+r0),6688213u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660ddf;
L660dda:steps+=2;
ST(u32,4,(4u+r0),r7,6688218u);
goto L660dea;
L660ddf:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6688223u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660de7;
L660de3:steps+=2;
ST(u32,4,(0u+r6),r7,6688227u);
goto L660dea;
L660de7:steps+=1;
ST(u32,4,(8u+r6),r7,6688231u);
L660dea:steps+=3;
r0=LD(u32,4,(4u+r2),6688234u);
{u32 x=LD(u32,4,(0u+r0),6688237u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660e14;
L660df1:steps+=2;
{u32 x=LD(u8,1,(25u+r7),6688241u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660dfb;
L660df7:steps+=2;
r1=r6;
goto L660e0f;
L660dfb:steps+=4;
r0=LD(u32,4,(0u+r7),6688251u);
{u32 x=LD(u8,1,(25u+r0),6688253u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L660e0f;
L660e05:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6688263u);
{u32 x=LD(u8,1,(25u+r0),6688265u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6688261u;goto out_flags;}goto L660e05;}
L660e0f:steps+=2;
r0=LD(u32,4,(4u+r2),6688271u);
ST(u32,4,(0u+r0),r1,6688274u);
L660e14:steps+=4;
r1=LD(u32,4,(4u+r2),6688276u);
{u32 x=LD(u32,4,(8u+r1),6688279u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6688282u);
if(!zf)goto L660e9d;
L660e20:steps+=2;
{u32 x=LD(u8,1,(25u+r7),6688288u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660e2d;
L660e26:steps+=3;
r0=r6;
ST(u32,4,(8u+r1),r0,6688296u);
goto L660e9d;
L660e2d:steps+=2;
r0=r7;
{u32 t=6689936u,p=r4-4;ST(u32,4,p,6688308u,6688303u);r4=p;pc=t;goto out;}
L660e34:steps+=4;
r1=LD(u32,4,(20u+r4),6688308u);
r2=LD(u32,4,(8u+r5),6688312u);
ST(u32,4,(8u+r1),r0,6688315u);
goto L660e9d;
L660e40:steps+=5;
ST(u32,4,(4u+r0),r1,6688320u);
r0=LD(u32,4,(0u+r3),6688323u);
ST(u32,4,(0u+r1),r0,6688325u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),6688327u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660e50;
L660e4c:steps+=2;
r6=r1;
goto L660e6a;
L660e50:steps+=3;
{u32 x=LD(u8,1,(25u+r7),6688336u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6688340u);
if(!zf)goto L660e5c;
L660e59:steps+=1;
ST(u32,4,(4u+r7),r6,6688345u);
L660e5c:steps+=5;
ST(u32,4,(0u+r6),r7,6688348u);
r2=LD(u32,4,(8u+r3),6688350u);
ST(u32,4,(8u+r1),r2,6688353u);
r0=LD(u32,4,(8u+r3),6688356u);
ST(u32,4,(4u+r0),r1,6688359u);
L660e6a:steps+=4;
r2=LD(u32,4,(8u+r5),6688362u);
r0=LD(u32,4,(4u+r2),6688365u);
{u32 x=LD(u32,4,(4u+r0),6688368u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660e7a;
L660e75:steps+=2;
ST(u32,4,(4u+r0),r1,6688373u);
goto L660e88;
L660e7a:steps+=3;
r0=LD(u32,4,(4u+r3),6688378u);
{u32 x=LD(u32,4,(0u+r0),6688381u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660e85;
L660e81:steps+=2;
ST(u32,4,(0u+r0),r1,6688385u);
goto L660e88;
L660e85:steps+=1;
ST(u32,4,(8u+r0),r1,6688389u);
L660e88:steps+=7;
r0=LD(u32,4,(4u+r3),6688392u);
ST(u32,4,(4u+r1),r0,6688395u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r3),6688398u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r1),6688401u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),6688404u);
r2=LD(u32,4,(8u+r5),6688407u);
ST(u8,1,(24u+r3),((r0>>0)&255u),6688410u);
L660e9d:steps+=4;
r0=LD(u32,4,(16u+r4),6688413u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(24u+r0),6688419u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660fb3;
L660eac:steps+=3;
r1=LD(u32,4,(4u+r2),6688428u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),6688431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660fb0;
L660eb8:steps+=1;
goto L660ec0;
L660ec0:steps+=2;
{u32 x=LD(u8,1,(24u+r7),6688448u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660fb0;
L660ec9:steps+=3;
r1=LD(u32,4,(0u+r6),6688457u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660f38;
L660ecf:steps+=3;
r1=LD(u32,4,(8u+r6),6688463u);
{u32 x=LD(u8,1,(24u+r1),6688466u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660eed;
L660ed8:steps+=5;
ST(u8,1,(24u+r1),((r3>>0)&255u),6688472u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6688475u);r4=p;}
r1=r6;
ST(u8,1,(24u+r6),0u,6688478u);
{u32 t=6689856u,p=r4-4;ST(u32,4,p,6688487u,6688482u);r4=p;pc=t;goto out;}
L660ee7:steps+=2;
r1=LD(u32,4,(8u+r6),6688487u);
r2=LD(u32,4,(8u+r5),6688490u);
L660eed:steps+=2;
{u32 x=LD(u8,1,(25u+r1),6688493u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660f6b;
L660ef3:steps+=3;
r0=LD(u32,4,(0u+r1),6688499u);
{u32 x=LD(u8,1,(24u+r0),6688501u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660f02;
L660efa:steps+=3;
r0=LD(u32,4,(8u+r1),6688506u);
{u32 x=LD(u8,1,(24u+r0),6688509u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660f67;
L660f02:steps+=3;
r0=LD(u32,4,(8u+r1),6688514u);
{u32 x=LD(u8,1,(24u+r0),6688517u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660f1f;
L660f0a:steps+=5;
r0=LD(u32,4,(0u+r1),6688522u);
ST(u8,1,(24u+r0),((r3>>0)&255u),6688524u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6688527u);r4=p;}
ST(u8,1,(24u+r1),0u,6688528u);
{u32 t=5645952u,p=r4-4;ST(u32,4,p,6688537u,6688532u);r4=p;pc=t;goto out;}
L660f19:steps+=2;
r1=LD(u32,4,(8u+r6),6688537u);
r2=LD(u32,4,(8u+r5),6688540u);
L660f1f:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r6),6688543u)))<<0)&255u);
ST(u8,1,(24u+r1),((r0>>0)&255u),6688546u);
ST(u8,1,(24u+r6),((r3>>0)&255u),6688549u);
r1=LD(u32,4,(8u+r1),6688552u);
ST(u8,1,(24u+r1),((r3>>0)&255u),6688555u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6688558u);r4=p;}
r1=r6;
{u32 t=6689856u,p=r4-4;ST(u32,4,p,6688566u,6688561u);r4=p;pc=t;goto out;}
L660f36:steps+=1;
goto L660fb0;
L660f38:steps+=2;
{u32 x=LD(u8,1,(24u+r1),6688568u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660f52;
L660f3e:steps+=5;
ST(u8,1,(24u+r1),((r3>>0)&255u),6688574u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6688577u);r4=p;}
r1=r6;
ST(u8,1,(24u+r6),0u,6688580u);
{u32 t=5645952u,p=r4-4;ST(u32,4,p,6688589u,6688584u);r4=p;pc=t;goto out;}
L660f4d:steps+=2;
r1=LD(u32,4,(0u+r6),6688589u);
r2=LD(u32,4,(8u+r5),6688591u);
L660f52:steps+=2;
{u32 x=LD(u8,1,(25u+r1),6688594u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660f6b;
L660f58:steps+=3;
r0=LD(u32,4,(8u+r1),6688600u);
{u32 x=LD(u8,1,(24u+r0),6688603u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660f7e;
L660f60:steps+=3;
r0=LD(u32,4,(0u+r1),6688608u);
{u32 x=LD(u8,1,(24u+r0),6688610u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660f7e;
L660f67:steps+=1;
ST(u8,1,(24u+r1),0u,6688615u);
L660f6b:steps+=5;
r1=LD(u32,4,(4u+r2),6688619u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),6688624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6688627u);
if(!zf){if(steps>=X->end){pc=6688448u;goto out_flags;}goto L660ec0;}
L660f7c:steps+=1;
goto L660fb0;
L660f7e:steps+=3;
r0=LD(u32,4,(0u+r1),6688638u);
{u32 x=LD(u8,1,(24u+r0),6688640u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660f9a;
L660f85:steps+=5;
r0=LD(u32,4,(8u+r1),6688645u);
ST(u8,1,(24u+r0),((r3>>0)&255u),6688648u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6688651u);r4=p;}
ST(u8,1,(24u+r1),0u,6688652u);
{u32 t=6689856u,p=r4-4;ST(u32,4,p,6688661u,6688656u);r4=p;pc=t;goto out;}
L660f95:steps+=2;
r1=LD(u32,4,(0u+r6),6688661u);
r2=LD(u32,4,(8u+r5),6688663u);
L660f9a:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r6),6688666u)))<<0)&255u);
ST(u8,1,(24u+r1),((r0>>0)&255u),6688669u);
ST(u8,1,(24u+r6),((r3>>0)&255u),6688672u);
r1=LD(u32,4,(0u+r1),6688675u);
ST(u8,1,(24u+r1),((r3>>0)&255u),6688677u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6688680u);r4=p;}
r1=r6;
{u32 t=5645952u,p=r4-4;ST(u32,4,p,6688688u,6688683u);r4=p;pc=t;goto out;}
L660fb0:steps+=1;
ST(u8,1,(24u+r7),((r3>>0)&255u),6688688u);
L660fb3:steps+=3;
r2=LD(u32,4,(16u+r4),6688691u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6688695u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6688701u,6688696u);r4=p;pc=t;goto out;}
L660fbd:steps+=5;
r1=LD(u32,4,(8u+r5),6688701u);
r0=LD(u32,4,(8u+r1),6688704u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L660fd0;
L660fca:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6688717u);
L660fd0:steps+=14;
r0=LD(u32,4,(12u+r5),6688720u);
r1=LD(u32,4,(16u+r5),6688723u);
r2=LD(u32,4,(20u+r5),6688726u);
ST(u32,4,(0u+r0),r1,6688729u);
ST(u32,4,(4u+r0),r2,6688731u);
r1=LD(u32,4,(96u+r4),6688734u);
ST(u32,4,(0u+X->fs),r1,6688738u);
{u32 x=LD(u32,4,r4,6688745u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6688746u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6688747u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6688748u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6688751u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6688752u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f661000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6688768u:goto L661000;
case 6688784u:goto L661010;
case 6688786u:goto L661012;
case 6688791u:goto L661017;
case 6688796u:goto L66101c;
case 6688800u:goto L661020;
case 6688806u:goto L661026;
case 6688821u:goto L661035;
case 6688828u:goto L66103c;
case 6688847u:goto L66104f;
default:goto out_flags;}
L661000:steps+=6;
r2=LD(u32,4,(4u+r6),6688768u);
r1=LD(u32,4,(4u+r2),6688771u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(25u+r1),6688777u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6688781u);r4=p;}
if(!zf)goto L661026;
L661010:steps+=1;
r7=LD(u32,4,(0u+r3),6688784u);
L661012:steps+=2;
{u32 x=LD(u32,4,(12u+r1),6688786u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66101c;
L661017:steps+=2;
r1=LD(u32,4,(8u+r1),6688791u);
goto L661020;
L66101c:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),6688798u);
L661020:steps+=2;
{u32 x=LD(u8,1,(25u+r1),6688800u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6688786u;goto out_flags;}goto L661012;}
L661026:steps+=5;
r1=LD(u32,4,(4u+r6),6688806u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,6688811u);
ST(u32,4,(8u+r4),r6,6688815u);
if(zf)goto L66104f;
L661035:steps+=3;
r7=LD(u32,4,(0u+r3),6688821u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),6688823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66104f;
L66103c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),6688832u);
r1=LD(u32,4,(4u+r1),6688834u);
ST(u32,4,(0u+r0),r2,6688837u);
ST(u32,4,(4u+r0),r1,6688839u);
{u32 x=LD(u32,4,r4,6688842u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6688846u);r4+=4;goto out;}
L66104f:steps+=10;
ST(u32,4,(20u+r4),r1,6688847u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,6688855u);
r2=LD(u32,4,(0u+r1),6688859u);
r1=LD(u32,4,(4u+r1),6688861u);
ST(u32,4,(0u+r0),r2,6688864u);
ST(u32,4,(4u+r0),r1,6688866u);
{u32 x=LD(u32,4,r4,6688869u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6688873u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f661070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6688880u:goto L661070;
case 6688968u:goto L6610c8;
case 6688995u:goto L6610e3;
case 6689014u:goto L6610f6;
default:goto out_flags;}
L661070:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6688880u);r4=p;}
{u32 x=7137543u,p=r4-4;ST(u32,4,p,x,6688882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6688887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6688893u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6688894u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6688895u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6688896u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6688897u);r4=p;}
r0=LD(u32,4,(7721152u),6688898u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6688905u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,6688910u);
r7=LD(u32,4,(36u+r4),6688916u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,6688922u);
ST(u32,4,(0u+r7),7369672u,6688926u);
ST(u32,4,(8u+r7),7369680u,6688932u);
ST(u32,4,(92u+r7),7231220u,6688939u);
r6=(12u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6688949u);r4=p;}
ST(u32,4,(32u+r4),r3,6688950u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6688954u);r4=p;}
ST(u32,4,(24u+r4),1u,6688955u);
{u32 t=5384880u,p=r4-4;ST(u32,4,p,6688968u,6688963u);r4=p;pc=t;goto out;}
L6610c8:steps+=6;
ST(u32,4,(28u+r4),1u,6688968u);
r0=LD(u32,4,(0u+r7),6688976u);
r1=LD(u32,4,(4u+r0),6688978u);
ST(u32,4,(0u+r7+(r1<<0)),7369668u,6688981u);
r1=r6;
{u32 t=5386448u,p=r4-4;ST(u32,4,p,6688995u,6688990u);r4=p;pc=t;goto out;}
L6610e3:steps+=5;
r1=r6;
ST(u32,4,(0u+r6),7231288u,6688997u);
ST(u8,1,(72u+r6),((r3>>0)&255u),6689003u);
ST(u8,1,(65u+r6),((r3>>0)&255u),6689006u);
{u32 t=5386672u,p=r4-4;ST(u32,4,p,6689014u,6689009u);r4=p;pc=t;goto out;}
L6610f6:steps+=13;
ST(u32,4,(76u+r6),r3,6689014u);
r2=LD(u32,4,(8128080u),6689017u);
ST(u32,4,(68u+r6),r2,6689023u);
ST(u32,4,(60u+r6),r3,6689026u);
r0=r7;
r1=LD(u32,4,(20u+r4),6689031u);
ST(u32,4,(0u+X->fs),r1,6689035u);
{u32 x=LD(u32,4,r4,6689042u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6689043u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6689044u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6689045u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6689049u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f661120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6689056u:goto L661120;
case 6689134u:goto L66116e;
case 6689160u:goto L661188;
default:goto out_flags;}
L661120:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6689056u);r4=p;}
{u32 x=7107800u,p=r4-4;ST(u32,4,p,x,6689058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6689063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689069u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6689070u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6689071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6689072u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6689073u);r4=p;}
r0=LD(u32,4,(7721152u),6689074u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689081u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,6689086u);
r5=LD(u32,4,(44u+r4),6689092u);
r6=LD(u32,4,(36u+r4),6689096u);
r0=LD(u32,4,(40u+r4),6689100u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6689104u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6689106u);r4=p;}
ST(u32,4,(24u+r6),15u,6689108u);
ST(u32,4,(20u+r6),0u,6689115u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689122u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6689125u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6689134u,6689129u);r4=p;pc=t;goto out;}
L66116e:steps+=5;
ST(u32,4,(28u+r4),0u,6689134u);
r0=(4u+r5);
r7=(32u+r6);
ST(u32,4,(28u+r6),7422164u,6689148u);
{u32 t=5506848u,p=r4-4;ST(u32,4,p,6689160u,6689155u);r4=p;pc=t;goto out;}
L661188:steps+=15;
r1=LD(u32,4,(20u+r5),6689160u);
ST(u32,4,(48u+r6),r1,6689163u);
r2=LD(u32,4,(24u+r5),6689166u);
ST(u32,4,(52u+r6),r2,6689169u);
r0=LD(u32,4,(28u+r5),6689172u);
ST(u32,4,(56u+r6),r0,6689175u);
r0=r6;
r1=LD(u32,4,(20u+r4),6689180u);
ST(u32,4,(0u+X->fs),r1,6689184u);
{u32 x=LD(u32,4,r4,6689191u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6689192u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6689193u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6689194u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6689198u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6611c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6689216u:goto L6611c0;
case 6689234u:goto L6611d2;
case 6689246u:goto L6611de;
case 6689250u:goto L6611e2;
case 6689254u:goto L6611e6;
case 6689259u:goto L6611eb;
case 6689263u:goto L6611ef;
case 6689267u:goto L6611f3;
case 6689272u:goto L6611f8;
case 6689281u:goto L661201;
case 6689298u:goto L661212;
case 6689306u:goto L66121a;
case 6689311u:goto L66121f;
case 6689323u:goto L66122b;
case 6689328u:goto L661230;
case 6689333u:goto L661235;
default:goto out_flags;}
L6611c0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6689216u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6689217u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6689218u);r4=p;}
r5=LD(u32,4,(24u+r4),6689219u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6689223u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6689226u);r4=p;}
r7=LD(u32,4,(4u+r6),6689227u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6611de;
L6611d2:steps+=5;
r0=LD(u32,4,(8u+r6),6689234u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L6611e2;
L6611de:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L661201;
L6611e2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6611eb;
L6611e6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6689259u,6689254u);r4=p;pc=t;goto out;}
L6611eb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6611f3;
L6611ef:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6611f8;
L6611f3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6689272u,6689267u);r4=p;pc=t;goto out;}
L6611f8:steps+=3;
r3=LD(u32,4,(36u+r4),6689272u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L661201:steps+=6;
r2=LD(u32,4,(36u+r4),6689281u);
r0=LD(u32,4,(28u+r4),6689285u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6689289u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6689290u);r4=p;}
r1=r6;
{u32 t=6691232u,p=r4-4;ST(u32,4,p,6689298u,6689293u);r4=p;pc=t;goto out;}
L661212:steps+=3;
r7=LD(u32,4,(4u+r6),6689298u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),6689301u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L66121f;
L66121a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6689311u,6689306u);r4=p;pc=t;goto out;}
L66121f:steps+=4;
ST(u32,4,(36u+r4),r7,6689311u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),6689318u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L661230;
L66122b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6689323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L661235;
L661230:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6689333u,6689328u);r4=p;pc=t;goto out;}
L661235:steps+=9;
r0=LD(u32,4,(24u+r4),6689333u);
ST(u32,4,(4u+r0),r7,6689337u);
{u32 x=LD(u32,4,r4,6689340u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,6689341u);
{u32 x=LD(u32,4,r4,6689343u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6689344u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6689345u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6689346u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6689347u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f661250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6689360u:goto L661250;
case 6689411u:goto L661283;
case 6689446u:goto L6612a6;
case 6689464u:goto L6612b8;
case 6689487u:goto L6612cf;
case 6689502u:goto L6612de;
case 6689523u:goto L6612f3;
case 6689536u:goto L661300;
case 6689543u:goto L661307;
case 6689553u:goto L661311;
case 6689557u:goto L661315;
case 6689568u:goto L661320;
case 6689571u:goto L661323;
case 6689587u:goto L661333;
case 6689596u:goto L66133c;
case 6689605u:goto L661345;
case 6689630u:goto L66135e;
case 6689635u:goto L661363;
case 6689643u:goto L66136b;
case 6689671u:goto L661387;
case 6689673u:goto L661389;
case 6689681u:goto L661391;
case 6689703u:goto L6613a7;
case 6689707u:goto L6613ab;
case 6689715u:goto L6613b3;
case 6689753u:goto L6613d9;
case 6689756u:goto L6613dc;
case 6689770u:goto L6613ea;
case 6689775u:goto L6613ef;
case 6689782u:goto L6613f6;
case 6689786u:goto L6613fa;
case 6689789u:goto L6613fd;
case 6689794u:goto L661402;
case 6689810u:goto L661412;
case 6689814u:goto L661416;
default:goto out_flags;}
L661250:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6689360u);r4=p;}
{u32 x=7085784u,p=r4-4;ST(u32,4,p,x,6689362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6689367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689373u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6689377u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6689378u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6689379u);r4=p;}
r0=LD(u32,4,(7721152u),6689380u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689387u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6689392u);
r5=LD(u32,4,(112u+r4),6689398u);
{u32 x=LD(u32,4,(8u+r7),6689402u),y=(357913940u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6612cf;
L661283:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6689411u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,6689415u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6689424u);
ST(u32,4,(48u+r4),r6,6689432u);
ST(u8,1,(32u+r4),0u,6689436u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6689446u,6689441u);r4=p;pc=t;goto out;}
L6612a6:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689450u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,6689455u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6689464u,6689459u);r4=p;pc=t;goto out;}
L6612b8:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6689464u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6689473u);r4=p;}
ST(u32,4,(56u+r4),7231132u,6689474u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6689487u,6689482u);r4=p;pc=t;goto out;}
L6612cf:steps+=6;
r0=LD(u32,4,(4u+r7),6689487u);
r6=LD(u32,4,(116u+r4),6689490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689494u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6689495u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689496u);r4=p;}
{u32 t=6692112u,p=r4-4;ST(u32,4,p,6689502u,6689497u);r4=p;pc=t;goto out;}
L6612de:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),6689504u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6689512u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6689512u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,6689517u);
if(!zf)goto L661300;
L6612f3:steps+=5;
ST(u32,4,(4u+r0),r6,6689523u);
r2=LD(u32,4,(4u+r7),6689526u);
ST(u32,4,(0u+r2),r6,6689529u);
r0=LD(u32,4,(4u+r7),6689531u);
goto L661320;
L661300:steps+=2;
{u32 x=LD(u8,1,(108u+r4),6689536u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661315;
L661307:steps+=4;
ST(u32,4,(0u+r5),r6,6689543u);
r0=LD(u32,4,(4u+r7),6689546u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),6689549u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661323;
L661311:steps+=2;
ST(u32,4,(0u+r0),r6,6689553u);
goto L661323;
L661315:steps+=4;
ST(u32,4,(8u+r5),r6,6689557u);
r0=LD(u32,4,(4u+r7),6689560u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),6689563u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661323;
L661320:steps+=1;
ST(u32,4,(8u+r0),r6,6689568u);
L661323:steps+=4;
r1=LD(u32,4,(4u+r6),6689571u);
{u32 x=LD(u8,1,(24u+r1),6689574u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L661416;
L661333:steps+=4;
r1=LD(u32,4,(0u+r0),6689587u);
r2=LD(u32,4,(4u+r1),6689589u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6689592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661389;
L66133c:steps+=3;
r2=LD(u32,4,(8u+r2),6689596u);
{u32 x=LD(u8,1,(24u+r2),6689599u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66135e;
L661345:steps+=8;
ST(u8,1,(24u+r1),((r3>>0)&255u),6689605u);
ST(u8,1,(24u+r2),((r3>>0)&255u),6689608u);
r2=LD(u32,4,(0u+r0),6689611u);
r1=LD(u32,4,(4u+r2),6689613u);
ST(u8,1,(24u+r1),0u,6689616u);
r2=LD(u32,4,(0u+r0),6689620u);
r6=LD(u32,4,(4u+r2),6689622u);
goto L661402;
L66135e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6689630u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66136b;
L661363:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6689635u);r4=p;}
r6=r1;
{u32 t=6689856u,p=r4-4;ST(u32,4,p,6689643u,6689638u);r4=p;pc=t;goto out;}
L66136b:steps+=9;
r0=LD(u32,4,(4u+r6),6689643u);
ST(u8,1,(24u+r0),((r3>>0)&255u),6689646u);
r1=LD(u32,4,(4u+r6),6689649u);
r2=LD(u32,4,(4u+r1),6689652u);
ST(u8,1,(24u+r2),0u,6689655u);
r0=LD(u32,4,(4u+r6),6689659u);
r1=LD(u32,4,(4u+r0),6689662u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6689665u);r4=p;}
{u32 t=5645952u,p=r4-4;ST(u32,4,p,6689671u,6689666u);r4=p;pc=t;goto out;}
L661387:steps+=1;
goto L661402;
L661389:steps+=3;
r2=LD(u32,4,(0u+r2),6689673u);
{u32 x=LD(u8,1,(24u+r2),6689675u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6613a7;
L661391:steps+=8;
ST(u8,1,(24u+r1),((r3>>0)&255u),6689681u);
ST(u8,1,(24u+r2),((r3>>0)&255u),6689684u);
r2=LD(u32,4,(0u+r0),6689687u);
r1=LD(u32,4,(4u+r2),6689689u);
ST(u8,1,(24u+r1),0u,6689692u);
r2=LD(u32,4,(0u+r0),6689696u);
r6=LD(u32,4,(4u+r2),6689698u);
goto L661402;
L6613a7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6689703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6613b3;
L6613ab:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6689707u);r4=p;}
r6=r1;
{u32 t=5645952u,p=r4-4;ST(u32,4,p,6689715u,6689710u);r4=p;pc=t;goto out;}
L6613b3:steps+=13;
r0=LD(u32,4,(4u+r6),6689715u);
ST(u8,1,(24u+r0),((r3>>0)&255u),6689718u);
r1=LD(u32,4,(4u+r6),6689721u);
r2=LD(u32,4,(4u+r1),6689724u);
ST(u8,1,(24u+r2),0u,6689727u);
r0=LD(u32,4,(4u+r6),6689731u);
r0=LD(u32,4,(4u+r0),6689734u);
r1=LD(u32,4,(8u+r0),6689737u);
r2=LD(u32,4,(0u+r1),6689740u);
ST(u32,4,(8u+r0),r2,6689742u);
r2=LD(u32,4,(0u+r1),6689745u);
{u32 x=LD(u8,1,(25u+r2),6689747u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6613dc;
L6613d9:steps+=1;
ST(u32,4,(4u+r2),r0,6689753u);
L6613dc:steps+=5;
r2=LD(u32,4,(4u+r0),6689756u);
ST(u32,4,(4u+r1),r2,6689759u);
r2=LD(u32,4,(4u+r7),6689762u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6689765u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6613ef;
L6613ea:steps+=2;
ST(u32,4,(4u+r2),r1,6689770u);
goto L6613fd;
L6613ef:steps+=3;
r2=LD(u32,4,(4u+r0),6689775u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6689778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6613fa;
L6613f6:steps+=2;
ST(u32,4,(0u+r2),r1,6689782u);
goto L6613fd;
L6613fa:steps+=1;
ST(u32,4,(8u+r2),r1,6689786u);
L6613fd:steps+=2;
ST(u32,4,(0u+r1),r0,6689789u);
ST(u32,4,(4u+r0),r1,6689791u);
L661402:steps+=4;
r1=LD(u32,4,(4u+r6),6689794u);
{u32 x=LD(u8,1,(24u+r1),6689797u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6689587u;goto out_flags;}goto L661333;}
L661412:steps+=1;
r6=LD(u32,4,(112u+r4),6689810u);
L661416:steps+=14;
r2=LD(u32,4,(4u+r7),6689814u);
r0=LD(u32,4,(4u+r2),6689817u);
ST(u8,1,(24u+r0),((r3>>0)&255u),6689820u);
r0=LD(u32,4,(104u+r4),6689823u);
ST(u32,4,(4u+r0),r6,6689827u);
ST(u32,4,(0u+r0),r7,6689830u);
r1=LD(u32,4,(88u+r4),6689832u);
ST(u32,4,(0u+X->fs),r1,6689836u);
{u32 x=LD(u32,4,r4,6689843u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6689844u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6689845u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6689846u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6689850u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f661440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6689856u:goto L661440;
case 6689872u:goto L661450;
case 6689875u:goto L661453;
case 6689893u:goto L661465;
case 6689904u:goto L661470;
case 6689911u:goto L661477;
case 6689921u:goto L661481;
default:goto out_flags;}
L661440:steps+=6;
r0=LD(u32,4,(8u+r1),6689856u);
r2=LD(u32,4,(0u+r0),6689859u);
ST(u32,4,(8u+r1),r2,6689861u);
r2=LD(u32,4,(0u+r0),6689864u);
{u32 x=LD(u8,1,(25u+r2),6689866u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661453;
L661450:steps+=1;
ST(u32,4,(4u+r2),r1,6689872u);
L661453:steps+=6;
r2=LD(u32,4,(4u+r1),6689875u);
ST(u32,4,(4u+r0),r2,6689878u);
r2=LD(u32,4,(4u+r4),6689881u);
r2=LD(u32,4,(4u+r2),6689885u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6689888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661470;
L661465:steps+=4;
ST(u32,4,(4u+r2),r0,6689893u);
ST(u32,4,(0u+r0),r1,6689896u);
ST(u32,4,(4u+r1),r0,6689898u);
{pc=LD(u32,4,r4,6689901u);r4+=8;goto out;}
L661470:steps+=3;
r2=LD(u32,4,(4u+r1),6689904u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6689907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661481;
L661477:steps+=4;
ST(u32,4,(0u+r2),r0,6689911u);
ST(u32,4,(0u+r0),r1,6689913u);
ST(u32,4,(4u+r1),r0,6689915u);
{pc=LD(u32,4,r4,6689918u);r4+=8;goto out;}
L661481:steps+=4;
ST(u32,4,(8u+r2),r0,6689921u);
ST(u32,4,(0u+r0),r1,6689924u);
ST(u32,4,(4u+r1),r0,6689926u);
{pc=LD(u32,4,r4,6689929u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f661490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6689936u:goto L661490;
case 6689945u:goto L661499;
case 6689952u:goto L6614a0;
case 6689963u:goto L6614ab;
default:goto out_flags;}
L661490:steps+=3;
r1=LD(u32,4,(8u+r0),6689936u);
{u32 x=LD(u8,1,(25u+r1),6689939u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6614ab;
L661499:steps+=1;
r4=(0u+r4);
L6614a0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),6689954u);
{u32 x=LD(u8,1,(25u+r1),6689957u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6689952u;goto out_flags;}goto L6614a0;}
L6614ab:steps+=1;
{pc=LD(u32,4,r4,6689963u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
