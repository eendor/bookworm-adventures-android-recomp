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
u32 a2_f66c8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6736112u:goto L66c8f0;
case 6736135u:goto L66c907;
case 6736137u:goto L66c909;
case 6736151u:goto L66c917;
case 6736167u:goto L66c927;
case 6736180u:goto L66c934;
case 6736215u:goto L66c957;
case 6736234u:goto L66c96a;
case 6736257u:goto L66c981;
case 6736280u:goto L66c998;
case 6736284u:goto L66c99c;
case 6736289u:goto L66c9a1;
case 6736300u:goto L66c9ac;
case 6736311u:goto L66c9b7;
case 6736318u:goto L66c9be;
case 6736322u:goto L66c9c2;
case 6736332u:goto L66c9cc;
case 6736336u:goto L66c9d0;
case 6736342u:goto L66c9d6;
case 6736363u:goto L66c9eb;
case 6736389u:goto L66ca05;
case 6736422u:goto L66ca26;
case 6736457u:goto L66ca49;
case 6736498u:goto L66ca72;
case 6736534u:goto L66ca96;
default:goto out_flags;}
L66c8f0:steps+=11;
r0=LD(u32,4,(4u+r4),6736112u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6736116u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6736117u);r4=p;}
r5=LD(u32,4,(52u+r0),6736118u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6736121u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6736122u);r4=p;}
r7=LD(u32,4,(48u+r0),6736123u);
r6=LD(u32,4,(0u+r7),6736126u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(60u+r6),6736130u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66c927;
L66c907:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L66c909:steps+=4;
r0=LD(u32,4,(24u+r6),6736137u);
{u32 x=LD(u32,4,(8u+r2+(r0<<0)),6736140u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(8u+r2+(r0<<0));
if(!zf)goto L66c927;
L66c917:steps+=6;
r3=LD(u32,4,(24u+r7),6736151u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r3,6736157u);
{u32 x=r2,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(60u+r6),6736162u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6736137u;goto out_flags;}goto L66c909;}
L66c927:steps+=4;
r1=LD(u32,4,(20u+r4),6736167u);
r0=LD(u32,4,(48u+r1),6736171u);
{u32 x=LD(u32,4,(52u+r0),6736174u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66c957;
L66c934:steps+=10;
{u32 x=LD(u32,4,(52u+r0),6736180u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r0),z,6736180u);}
r1=LD(u32,4,(52u+r0),6736184u);
r1=LD(u32,4,(696u+r0+(r1<<2)),6736187u);
r3=LD(u32,4,(24u+r0),6736194u);
r2=(0u+r1+(r1<<1));
r1=LD(u32,4,(0u+r0),6736200u);
r1=LD(u32,4,(24u+r1),6736202u);
ST(u32,4,(8u+r1+(r2<<2)),r3,6736205u);
{u32 x=LD(u32,4,(52u+r0),6736209u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6736180u;goto out_flags;}goto L66c934;}
L66c957:steps+=6;
r2=LD(u32,4,(12u+r7),6736215u);
r0=LD(u32,4,(8u+r2),6736218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6736221u);r4=p;}
{u32 x=32797u,p=r4-4;ST(u32,4,p,x,6736222u);r4=p;}
r0=r7;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6736234u,6736229u);r4=p;pc=t;goto out;}
L66c96a:steps+=9;
r0=LD(u32,4,(24u+r7),6736234u);
r3=LD(u32,4,(48u+r6),6736237u);
r1=LD(u32,4,(12u+r6),6736240u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6736251u);r4=p;}
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6736257u,6736252u);r4=p;pc=t;goto out;}
L66c981:steps+=7;
ST(u32,4,(12u+r6),r0,6736257u);
r0=LD(u32,4,(24u+r7),6736260u);
r3=(0u+(r0<<3));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r6),r0,6736275u);
if(!zf)goto L66c99c;
L66c998:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66c9d6;
L66c99c:steps+=2;
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66c9ac;
L66c9a1:steps+=3;
{u32 x=7428352u,p=r4-4;ST(u32,4,p,x,6736289u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6736294u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6736300u,6736295u);r4=p;pc=t;goto out;}
L66c9ac:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6736300u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6736302u);r4=p;}
r0=r3;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6736311u,6736306u);r4=p;pc=t;goto out;}
L66c9b7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c9cc;
L66c9be:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6736280u;goto out_flags;}goto L66c998;}
L66c9c2:steps+=3;
r2=(4u+r0);
r1=r5;
{pc=6763216u;goto out_flags;}
L66c9cc:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c9d6;
L66c9d0:steps+=2;
r1=LD(u32,4,(16u+r5),6736336u);
{u32 x=LD(u32,4,(60u+r1),6736339u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,6736339u);}
L66c9d6:steps+=9;
r1=LD(u32,4,(48u+r6),6736342u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6736351u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6736352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6736354u);r4=p;}
ST(u32,4,(80u+r6),r0,6736355u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6736363u,6736358u);r4=p;pc=t;goto out;}
L66c9eb:steps+=10;
r0=LD(u32,4,(24u+r7),6736363u);
r3=LD(u32,4,(52u+r6),6736366u);
r1=LD(u32,4,(20u+r6),6736369u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6736383u);r4=p;}
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6736389u,6736384u);r4=p;pc=t;goto out;}
L66ca05:steps+=11;
r3=LD(u32,4,(44u+r6),6736389u);
r1=LD(u32,4,(8u+r6),6736392u);
ST(u32,4,(20u+r6),r0,6736395u);
r2=LD(u32,4,(24u+r7),6736398u);
ST(u32,4,(52u+r6),r2,6736401u);
r0=LD(u32,4,(40u+r7),6736404u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6736416u);r4=p;}
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6736422u,6736417u);r4=p;pc=t;goto out;}
L66ca26:steps+=13;
r3=LD(u32,4,(56u+r6),6736422u);
r1=LD(u32,4,(16u+r6),6736425u);
ST(u32,4,(8u+r6),r0,6736428u);
r0=LD(u32,4,(40u+r7),6736431u);
ST(u32,4,(44u+r6),r0,6736434u);
r0=LD(u32,4,(44u+r7),6736437u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6736451u);r4=p;}
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6736457u,6736452u);r4=p;pc=t;goto out;}
L66ca49:steps+=15;
ST(u32,4,(16u+r6),r0,6736457u);
r1=LD(u32,4,(44u+r7),6736460u);
ST(u32,4,(56u+r6),r1,6736463u);
r1=LD(u32,4,(60u+r6),6736466u);
r0=LD(u32,4,(48u+r7),6736469u);
r0=(0u+r0+(r0<<1));
r3=(0u+r1+(r1<<1));
r1=LD(u32,4,(24u+r6),6736478u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6736492u);r4=p;}
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6736498u,6736493u);r4=p;pc=t;goto out;}
L66ca72:steps+=13;
r3=LD(u32,4,(40u+r6),6736498u);
r1=LD(u32,4,(28u+r6),6736501u);
ST(u32,4,(24u+r6),r0,6736504u);
r0=LD(u8,1,(76u+r6),6736507u);
r2=LD(u32,4,(48u+r7),6736511u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6736525u);r4=p;}
ST(u32,4,(60u+r6),r2,6736526u);
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6736534u,6736529u);r4=p;pc=t;goto out;}
L66ca96:steps+=12;
r2=LD(u32,4,(24u+r4),6736534u);
ST(u32,4,(28u+r6),r0,6736538u);
r0=LD(u8,1,(76u+r6),6736541u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r6),r0,6736548u);
r1=LD(u32,4,(8u+r7),6736551u);
{u32 x=LD(u32,4,r4,6736554u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6736555u);r4+=4;r6=x;}
ST(u32,4,(48u+r2),r1,6736556u);
{u32 x=LD(u32,4,r4,6736559u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6736560u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6736561u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66cac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6736576u:goto L66cac0;
case 6736615u:goto L66cae7;
case 6736624u:goto L66caf0;
case 6736633u:goto L66caf9;
case 6736647u:goto L66cb07;
case 6736662u:goto L66cb16;
case 6736686u:goto L66cb2e;
case 6736720u:goto L66cb50;
case 6736734u:goto L66cb5e;
case 6736741u:goto L66cb65;
case 6736753u:goto L66cb71;
case 6736762u:goto L66cb7a;
case 6736776u:goto L66cb88;
case 6736786u:goto L66cb92;
default:goto out_flags;}
L66cac0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6736576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(1580u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6736588u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6736589u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6736590u);r4=p;}
r7=r1;
r1=LD(u32,4,(20u+r7),6736593u);
ST(u32,4,(76u+r4),r0,6736596u);
r0=r1;
r6=r2;
ST(u32,4,(84u+r4),0u,6736604u);
r3=(1u+r0);
L66cae7:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6736615u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6736615u;goto out_flags;}goto L66cae7;}
L66caf0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6736624u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6736627u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6736633u,6736628u);r4=p;pc=t;goto out;}
L66caf9:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6736633u);r4=p;}
r1=r7;
r7=(28u+r4);
r0=r6;
{u32 t=6808992u,p=r4-4;ST(u32,4,p,6736647u,6736642u);r4=p;pc=t;goto out;}
L66cb07:steps+=5;
r1=r7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6736652u);r4=p;}
r0=(92u+r4);
{u32 t=6735632u,p=r4-4;ST(u32,4,p,6736662u,6736657u);r4=p;pc=t;goto out;}
L66cb16:steps+=7;
r0=LD(u32,4,(52u+r4),6736662u);
r2=LD(u32,4,(24u+r4),6736666u);
r6=300u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r2,6736680u);
if(zf)goto L66cb50;
L66cb2e:steps+=9;
r1=LD(u32,4,(56u+r4),6736686u);
r2=LD(u32,4,(60u+r4),6736690u);
ST(u32,4,(32u+r4),r0,6736694u);
r0=LD(u32,4,(52u+r4),6736698u);
ST(u32,4,(36u+r4),r0,6736702u);
ST(u32,4,(40u+r4),r1,6736706u);
ST(u32,4,(44u+r4),r2,6736710u);
ST(u32,4,(48u+r4),r6,6736714u);
goto L66cb65;
L66cb50:steps+=4;
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6736724u);r4=p;}
r0=(20u+r4);
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6736734u,6736729u);r4=p;pc=t;goto out;}
L66cb5e:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r4),r0,6736737u);
L66cb65:steps+=4;
r1=(16u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6736745u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6736747u);r4=p;}
{u32 t=6758432u,p=r4-4;ST(u32,4,p,6736753u,6736748u);r4=p;pc=t;goto out;}
L66cb71:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r4),6736756u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66cb88;
L66cb7a:steps+=3;
r7=7425676u;
r6=(16u+r4);
{pc=6808768u;goto out_flags;}
L66cb88:steps+=3;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6736780u);r4=p;}
{u32 t=6736112u,p=r4-4;ST(u32,4,p,6736786u,6736781u);r4=p;pc=t;goto out;}
L66cb92:steps+=8;
r0=LD(u32,4,(92u+r4),6736786u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6736793u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6736794u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6736795u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6736798u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6736799u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66cba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6736800u:goto L66cba0;
case 6736817u:goto L66cbb1;
case 6736822u:goto L66cbb6;
case 6736830u:goto L66cbbe;
case 6736838u:goto L66cbc6;
case 6736847u:goto L66cbcf;
case 6736852u:goto L66cbd4;
case 6736859u:goto L66cbdb;
case 6736875u:goto L66cbeb;
case 6736904u:goto L66cc08;
case 6736915u:goto L66cc13;
case 6736921u:goto L66cc19;
case 6736932u:goto L66cc24;
case 6736943u:goto L66cc2f;
default:goto out_flags;}
L66cba0:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6736803u);r4=p;}
r3=LD(u32,4,(48u+r7),6736804u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6736807u);r4=p;}
r6=r0;
r0=r3;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6736817u,6736812u);r4=p;pc=t;goto out;}
L66cbb1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6736817u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66cbd4;
L66cbb6:steps+=3;
r0=LD(u32,4,(12u+r6),6736822u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6736825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66cbdb;
L66cbbe:steps+=3;
r0=LD(u32,4,(4u+r6),6736830u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),6736833u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66cbd4;
L66cbc6:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6736838u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6736839u);r4=p;}
r0=r3;
{u32 t=6818224u,p=r4-4;ST(u32,4,p,6736847u,6736842u);r4=p;pc=t;goto out;}
L66cbcf:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L66cbdb;
L66cbd4:steps+=2;
r0=r6;
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6736859u,6736854u);r4=p;pc=t;goto out;}
L66cbdb:steps+=5;
r1=LD(u32,4,(4u+r7),6736859u);
r0=300u;
{u32 x=LD(u32,4,(32u+r7),6736867u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),r1,6736870u);
if(zf)goto L66cc08;
L66cbeb:steps+=10;
r2=LD(u32,4,(32u+r7),6736875u);
r1=LD(u32,4,(36u+r7),6736878u);
ST(u32,4,(16u+r7),r2,6736881u);
r2=LD(u32,4,(40u+r7),6736884u);
ST(u32,4,(20u+r7),r1,6736887u);
r1=LD(u32,4,(44u+r7),6736890u);
ST(u32,4,(24u+r7),r2,6736893u);
ST(u32,4,(28u+r7),r1,6736896u);
ST(u32,4,(32u+r7),r0,6736899u);
goto L66cc19;
L66cc08:steps+=4;
r2=(24u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6736907u);r4=p;}
r0=r7;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6736915u,6736910u);r4=p;pc=t;goto out;}
L66cc13:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r7),r0,6736918u);
L66cc19:steps+=3;
r0=(8u+r4);
r1=r7;
{u32 t=6733568u,p=r4-4;ST(u32,4,p,6736932u,6736927u);r4=p;pc=t;goto out;}
L66cc24:steps+=3;
r0=(8u+r4);
r1=r3;
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6736943u,6736938u);r4=p;pc=t;goto out;}
L66cc2f:steps+=6;
ST(u32,4,(8u+r6),r0,6736943u);
ST(u32,4,(0u+r6),9u,6736946u);
{u32 x=LD(u32,4,r4,6736952u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6736953u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6736957u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66cc40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6736960u:goto L66cc40;
case 6736986u:goto L66cc5a;
case 6737015u:goto L66cc77;
case 6737026u:goto L66cc82;
case 6737032u:goto L66cc88;
case 6737043u:goto L66cc93;
case 6737057u:goto L66cca1;
case 6737064u:goto L66cca8;
case 6737066u:goto L66ccaa;
case 6737073u:goto L66ccb1;
case 6737079u:goto L66ccb7;
case 6737086u:goto L66ccbe;
case 6737092u:goto L66ccc4;
case 6737107u:goto L66ccd3;
case 6737121u:goto L66cce1;
default:goto out_flags;}
L66cc40:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6736960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6736966u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),6736969u);
ST(u32,4,(8u+r3),r0,6736972u);
r0=300u;
{u32 x=LD(u32,4,(32u+r3),6736980u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6736983u);r4=p;}
if(zf)goto L66cc77;
L66cc5a:steps+=10;
r1=LD(u32,4,(32u+r3),6736986u);
r2=LD(u32,4,(36u+r3),6736989u);
ST(u32,4,(16u+r3),r1,6736992u);
r1=LD(u32,4,(40u+r3),6736995u);
ST(u32,4,(20u+r3),r2,6736998u);
r2=LD(u32,4,(44u+r3),6737001u);
ST(u32,4,(24u+r3),r1,6737004u);
ST(u32,4,(28u+r3),r2,6737007u);
ST(u32,4,(32u+r3),r0,6737010u);
goto L66cc88;
L66cc77:steps+=4;
r0=(24u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737018u);r4=p;}
r0=r3;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6737026u,6737021u);r4=p;pc=t;goto out;}
L66cc82:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r3),r0,6737029u);
L66cc88:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6737032u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6737034u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6737036u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6737037u);r4=p;}
{u32 t=6744592u,p=r4-4;ST(u32,4,p,6737043u,6737038u);r4=p;pc=t;goto out;}
L66cc93:steps+=5;
r2=LD(u32,4,(12u+r6),6737043u);
r1=LD(u32,4,(48u+r3),6737046u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(16u+r6),6737052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ccaa;
L66cca1:steps+=2;
r0=r6;
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6737064u,6737059u);r4=p;pc=t;goto out;}
L66cca8:steps+=1;
goto L66ccb1;
L66ccaa:steps+=2;
r0=r1;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6737073u,6737068u);r4=p;pc=t;goto out;}
L66ccb1:steps+=2;
{u32 x=LD(u32,4,(16u+r3),6737073u),y=(93u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ccc4;
L66ccb7:steps+=2;
r6=r3;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6737086u,6737081u);r4=p;pc=t;goto out;}
L66ccbe:steps+=5;
{u32 x=LD(u32,4,r4,6737086u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6737087u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6737090u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6737091u);r4+=4;goto out;}
L66ccc4:steps+=4;
r1=LD(u32,4,(52u+r3),6737092u);
{u32 x=93u,p=r4-4;ST(u32,4,p,x,6737095u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6737097u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6737107u,6737102u);r4=p;pc=t;goto out;}
L66ccd3:steps+=4;
r1=LD(u32,4,(52u+r3),6737107u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737110u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6737111u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6737121u,6737116u);r4=p;pc=t;goto out;}
L66cce1:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r3;
{pc=6808768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66ccf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6737136u:goto L66ccf0;
case 6737169u:goto L66cd11;
case 6737182u:goto L66cd1e;
case 6737205u:goto L66cd35;
case 6737215u:goto L66cd3f;
case 6737232u:goto L66cd50;
case 6737234u:goto L66cd52;
case 6737245u:goto L66cd5d;
case 6737248u:goto L66cd60;
case 6737254u:goto L66cd66;
case 6737259u:goto L66cd6b;
case 6737270u:goto L66cd76;
case 6737285u:goto L66cd85;
case 6737296u:goto L66cd90;
case 6737309u:goto L66cd9d;
case 6737346u:goto L66cdc2;
case 6737363u:goto L66cdd3;
case 6737378u:goto L66cde2;
case 6737392u:goto L66cdf0;
default:goto out_flags;}
L66ccf0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6737136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6737145u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6737146u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(16u+r6),6737149u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6737156u);r4=p;}
r7=LD(u32,4,(48u+r6),6737157u);
r0=LD(u32,4,(36u+r7),6737160u);
ST(u32,4,(12u+r4),r0,6737163u);
if(!zf)goto L66cd52;
L66cd11:steps+=4;
r3=LD(u32,4,(8u+r5),6737169u);
r0=LD(u32,4,(24u+r3),6737172u);
{u32 x=r0,y=(2147483645u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66cd3f;
L66cd1e:steps+=5;
r1=LD(u32,4,(52u+r6),6737182u);
{u32 x=2147483645u,p=r4-4;ST(u32,4,p,x,6737185u);r4=p;}
{u32 x=7425692u,p=r4-4;ST(u32,4,p,x,6737190u);r4=p;}
{u32 x=7428072u,p=r4-4;ST(u32,4,p,x,6737195u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6737205u,6737200u);r4=p;pc=t;goto out;}
L66cd35:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66cd3f:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r3),r0,6737218u);
r0=(16u+r4);
r1=r6;
{u32 t=6733568u,p=r4-4;ST(u32,4,p,6737232u,6737227u);r4=p;pc=t;goto out;}
L66cd50:steps+=1;
goto L66cd60;
L66cd52:steps+=3;
r0=(16u+r4);
r3=r6;
{u32 t=6736960u,p=r4-4;ST(u32,4,p,6737245u,6737240u);r4=p;pc=t;goto out;}
L66cd5d:steps+=1;
r3=LD(u32,4,(8u+r5),6737245u);
L66cd60:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6737248u),y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66cdd3;
L66cd66:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6737259u,6737254u);r4=p;pc=t;goto out;}
L66cd6b:steps+=3;
r0=(16u+r4);
r1=r7;
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6737270u,6737265u);r4=p;pc=t;goto out;}
L66cd76:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6737270u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6737272u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6737278u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6737279u);r4=p;}
{u32 t=6744592u,p=r4-4;ST(u32,4,p,6737285u,6737280u);r4=p;pc=t;goto out;}
L66cd85:steps+=3;
r0=(52u+r4);
r1=r7;
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6737296u,6737291u);r4=p;pc=t;goto out;}
L66cd90:steps+=4;
r6=r0;
r0=(32u+r4);
r1=r7;
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6737309u,6737304u);r4=p;pc=t;goto out;}
L66cd9d:steps+=14;
r2=LD(u32,4,(12u+r7),6737309u);
r1=LD(u32,4,(8u+r2),6737312u);
r2=LD(u32,4,(20u+r3),6737315u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6737318u);r4=p;}
r1=LD(u32,4,(4u+r2),6737319u);
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(9u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6737338u);r4=p;}
r0=r7;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6737346u,6737341u);r4=p;pc=t;goto out;}
L66cdc2:steps+=9;
r2=LD(u32,4,(36u+r4),6737346u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r7),r2,6737353u);
{u32 x=LD(u32,4,r4,6737356u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6737357u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6737358u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6737361u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6737362u);r4+=4;goto out;}
L66cdd3:steps+=4;
r1=LD(u32,4,(52u+r6),6737363u);
{u32 x=61u,p=r4-4;ST(u32,4,p,x,6737366u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6737368u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6737378u,6737373u);r4=p;pc=t;goto out;}
L66cde2:steps+=4;
r1=LD(u32,4,(52u+r6),6737378u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737381u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6737382u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6737392u,6737387u);r4=p;pc=t;goto out;}
L66cdf0:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66ce00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6737408u:goto L66ce00;
case 6737417u:goto L66ce09;
case 6737424u:goto L66ce10;
case 6737475u:goto L66ce43;
case 6737479u:goto L66ce47;
case 6737486u:goto L66ce4e;
case 6737517u:goto L66ce6d;
case 6737524u:goto L66ce74;
case 6737539u:goto L66ce83;
default:goto out_flags;}
L66ce00:steps+=4;
{u32 x=LD(u32,4,(32u+r6),6737408u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6737412u);r4=p;}
r3=r0;
if(zf)goto L66ce83;
L66ce09:steps+=3;
r0=LD(u32,4,(0u+r6),6737417u);
{u32 x=r0,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ce43;
L66ce10:steps+=18;
r1=LD(u32,4,(0u+r3),6737424u);
r2=LD(u32,4,(12u+r1),6737426u);
r0=LD(u32,4,(4u+r6),6737429u);
{u32 x=LD(u32,4,(0u+r2+(r0<<2)),6737432u),y=(4294934591u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2+(r0<<2)),z,6737432u);}
r0=(0u+r2+(r0<<2));
r0=LD(u32,4,(12u+r3),6737442u);
r1=LD(u32,4,(8u+r0),6737445u);
r2=LD(u32,4,(20u+r6),6737448u);
r0=LD(u32,4,(4u+r2),6737451u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6737454u);r4=p;}
r1=LD(u32,4,(28u+r6),6737455u);
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(34u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737472u);r4=p;}
goto L66ce6d;
L66ce43:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ce4e;
L66ce47:steps+=2;
r0=r6;
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6737486u,6737481u);r4=p;pc=t;goto out;}
L66ce4e:steps+=12;
r2=LD(u32,4,(12u+r3),6737486u);
r0=LD(u32,4,(8u+r2),6737489u);
r1=LD(u32,4,(20u+r6),6737492u);
r2=LD(u32,4,(4u+r1),6737495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737498u);r4=p;}
r0=LD(u32,4,(28u+r6),6737499u);
{u32 k=(18u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(33u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6737516u);r4=p;}
L66ce6d:steps+=2;
r0=r3;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6737524u,6737519u);r4=p;pc=t;goto out;}
L66ce74:steps+=5;
r1=LD(u32,4,(20u+r6),6737524u);
r2=LD(u32,4,(4u+r1),6737527u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r3),r2,6737536u);
L66ce83:steps+=2;
{u32 x=LD(u32,4,r4,6737539u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6737540u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66ce90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6737552u:goto L66ce90;
case 6737575u:goto L66cea7;
case 6737588u:goto L66ceb4;
case 6737611u:goto L66cecb;
case 6737621u:goto L66ced5;
default:goto out_flags;}
L66ce90:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6737552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6737558u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6737559u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6737560u);r4=p;}
r7=r0;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6737564u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6737568u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6737569u);r4=p;}
{u32 t=6744592u,p=r4-4;ST(u32,4,p,6737575u,6737570u);r4=p;pc=t;goto out;}
L66cea7:steps+=4;
r0=LD(u32,4,(28u+r7),6737575u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(262143u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66ced5;
L66ceb4:steps+=5;
r1=LD(u32,4,(52u+r6),6737588u);
{u32 x=262143u,p=r4-4;ST(u32,4,p,x,6737591u);r4=p;}
{u32 x=7425692u,p=r4-4;ST(u32,4,p,x,6737596u);r4=p;}
{u32 x=7428072u,p=r4-4;ST(u32,4,p,x,6737601u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6737611u,6737606u);r4=p;pc=t;goto out;}
L66cecb:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66ced5:steps+=8;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r7),6737624u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r7),z,6737624u);}
ST(u32,4,(28u+r7),r0,6737628u);
{u32 x=LD(u32,4,r4,6737631u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6737632u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6737635u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6737636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66cef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6737648u:goto L66cef0;
case 6737693u:goto L66cf1d;
case 6737762u:goto L66cf62;
case 6737768u:goto L66cf68;
case 6737775u:goto L66cf6f;
case 6737776u:goto L66cf70;
case 6737787u:goto L66cf7b;
case 6737798u:goto L66cf86;
case 6737827u:goto L66cfa3;
case 6737842u:goto L66cfb2;
case 6737856u:goto L66cfc0;
case 6737869u:goto L66cfcd;
case 6737880u:goto L66cfd8;
case 6737886u:goto L66cfde;
case 6737900u:goto L66cfec;
case 6737911u:goto L66cff7;
case 6737922u:goto L66d002;
case 6737929u:goto L66d009;
case 6737938u:goto L66d012;
case 6737945u:goto L66d019;
case 6737949u:goto L66d01d;
case 6737965u:goto L66d02d;
case 6737976u:goto L66d038;
case 6737979u:goto L66d03b;
case 6738002u:goto L66d052;
case 6738020u:goto L66d064;
case 6738060u:goto L66d08c;
case 6738084u:goto L66d0a4;
case 6738089u:goto L66d0a9;
case 6738097u:goto L66d0b1;
case 6738104u:goto L66d0b8;
case 6738119u:goto L66d0c7;
case 6738136u:goto L66d0d8;
case 6738151u:goto L66d0e7;
case 6738162u:goto L66d0f2;
case 6738173u:goto L66d0fd;
case 6738184u:goto L66d108;
case 6738186u:goto L66d10a;
case 6738193u:goto L66d111;
case 6738198u:goto L66d116;
case 6738205u:goto L66d11d;
case 6738208u:goto L66d120;
case 6738216u:goto L66d128;
case 6738227u:goto L66d133;
case 6738259u:goto L66d153;
case 6738264u:goto L66d158;
case 6738274u:goto L66d162;
case 6738281u:goto L66d169;
case 6738292u:goto L66d174;
case 6738303u:goto L66d17f;
case 6738304u:goto L66d180;
case 6738317u:goto L66d18d;
case 6738326u:goto L66d196;
case 6738333u:goto L66d19d;
case 6738344u:goto L66d1a8;
case 6738355u:goto L66d1b3;
case 6738370u:goto L66d1c2;
case 6738393u:goto L66d1d9;
case 6738406u:goto L66d1e6;
case 6738418u:goto L66d1f2;
case 6738430u:goto L66d1fe;
case 6738444u:goto L66d20c;
case 6738457u:goto L66d219;
case 6738469u:goto L66d225;
case 6738486u:goto L66d236;
case 6738502u:goto L66d246;
case 6738515u:goto L66d253;
case 6738527u:goto L66d25f;
case 6738566u:goto L66d286;
case 6738576u:goto L66d290;
case 6738589u:goto L66d29d;
default:goto out_flags;}
L66cef0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6737648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6737657u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6737658u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6737659u);r4=p;}
r7=LD(u32,4,(8u+r5),6737660u);
r1=LD(u32,4,(4u+r7),6737663u);
r6=r0;
r0=LD(u32,4,(48u+r7),6737668u);
r2=LD(u32,4,(12u+r0),6737671u);
ST(u32,4,(20u+r4),r1,6737674u);
r1=LD(u32,4,(8u+r2),6737678u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6737681u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6737682u);r4=p;}
ST(u32,4,(24u+r4),r0,6737684u);
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6737693u,6737688u);r4=p;pc=t;goto out;}
L66cf1d:steps+=19;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r6),r0,6737698u);
ST(u32,4,(32u+r4),r0,6737701u);
ST(u32,4,(12u+r6),r2,6737705u);
ST(u32,4,(16u+r6),r2,6737708u);
ST(u32,4,(0u+r6),11u,6737711u);
r3=LD(u32,4,(48u+r7),6737717u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
ST(u32,4,(60u+r4),r1,6737725u);
ST(u32,4,(52u+r4),r1,6737729u);
ST(u32,4,(56u+r4),r1,6737733u);
ST(u32,4,(48u+r4),r6,6737737u);
ST(u32,4,(40u+r4),r2,6737741u);
ST(u32,4,(44u+r4),r2,6737745u);
ST(u32,4,(28u+r4),r1,6737749u);
ST(u32,4,(32u+r4),r1,6737753u);
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6737762u,6737757u);r4=p;pc=t;goto out;}
L66cf62:steps+=2;
{u32 x=LD(u32,4,(16u+r7),6737762u),y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66cfa3;
L66cf68:steps+=2;
r6=r7;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6737775u,6737770u);r4=p;pc=t;goto out;}
L66cf6f:steps+=1;

L66cf70:steps+=3;
{u32 x=LD(u32,4,(16u+r7),6737776u),y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=300u;
if(!zf)goto L66cfde;
L66cf7b:steps+=4;
{u32 x=LD(u32,4,(32u+r7),6737787u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),6737790u);
ST(u32,4,(8u+r7),r2,6737793u);
if(zf)goto L66cfcd;
L66cf86:steps+=10;
r0=LD(u32,4,(32u+r7),6737798u);
r1=LD(u32,4,(36u+r7),6737801u);
r2=LD(u32,4,(40u+r7),6737804u);
ST(u32,4,(16u+r7),r0,6737807u);
r0=LD(u32,4,(44u+r7),6737810u);
ST(u32,4,(20u+r7),r1,6737813u);
ST(u32,4,(24u+r7),r2,6737816u);
ST(u32,4,(28u+r7),r0,6737819u);
ST(u32,4,(32u+r7),r6,6737822u);
goto L66cfde;
L66cfa3:steps+=4;
r1=LD(u32,4,(52u+r7),6737827u);
{u32 x=123u,p=r4-4;ST(u32,4,p,x,6737830u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6737832u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6737842u,6737837u);r4=p;pc=t;goto out;}
L66cfb2:steps+=4;
r1=LD(u32,4,(52u+r7),6737842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737845u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6737846u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6737856u,6737851u);r4=p;pc=t;goto out;}
L66cfc0:steps+=4;
r6=LD(u32,4,(8u+r5),6737856u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66cfcd:steps+=4;
r1=(24u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6737872u);r4=p;}
r0=r7;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6737880u,6737875u);r4=p;pc=t;goto out;}
L66cfd8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r7),r0,6737883u);
L66cfde:steps+=3;
{u32 x=LD(u32,4,(16u+r7),6737886u),y=(125u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(16u+r4),6737890u);
if(zf)goto L66d162;
L66cfec:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6737900u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d0a9;
L66cff7:steps+=3;
r6=(28u+r4);
r0=r3;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6737922u,6737917u);r4=p;pc=t;goto out;}
L66d002:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6737922u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d01d;
L66d009:steps+=3;
r0=LD(u32,4,(32u+r4),6737929u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),6737933u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66d01d;
L66d012:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L66d01d;
L66d019:steps+=1;
{u32 x=LD(u32,4,(36u+r3),6737945u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6737945u);}
L66d01d:steps+=6;
r1=LD(u32,4,(0u+r3),6737949u);
r0=LD(u32,4,(36u+r3),6737951u);
r2=LD(u8,1,(79u+r1),6737954u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66d03b;
L66d02d:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L66d1b3;
L66d038:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),6737976u);
L66d03b:steps+=8;
{u32 x=LD(u32,4,(36u+r3),6737979u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6737979u);}
r0=LD(u32,4,(36u+r3),6737983u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737989u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737994u);r4=p;}
r0=r3;
{u32 t=6818224u,p=r4-4;ST(u32,4,p,6738002u,6737997u);r4=p;pc=t;goto out;}
L66d052:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r4),6738005u),y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,6738010u);
if(!zf)goto L66d0a4;
L66d064:steps+=14;
r1=LD(u32,4,(12u+r3),6738020u);
r2=LD(u32,4,(8u+r1),6738023u);
r0=LD(u32,4,(48u+r4),6738026u);
r1=LD(u32,4,(4u+r0),6738030u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6738033u);r4=p;}
r2=LD(u32,4,(60u+r4),6738034u);
{u32 k=(18u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(33u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6738052u);r4=p;}
r0=r3;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6738060u,6738055u);r4=p;pc=t;goto out;}
L66d08c:steps+=6;
r0=LD(u32,4,(56u+r4),6738060u);
ST(u32,4,(68u+r4),0u,6738064u);
r1=LD(u32,4,(4u+r0),6738072u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r3),r1,6738081u);
L66d0a4:steps+=1;
r6=300u;
L66d0a9:steps+=3;
r0=LD(u32,4,(16u+r7),6738089u);
{u32 x=r0,y=(91u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d111;
L66d0b1:steps+=2;
{u32 x=r0,y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d0e7;
L66d0b8:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6738104u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6738106u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6738112u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6738113u);r4=p;}
{u32 t=6744592u,p=r4-4;ST(u32,4,p,6738119u,6738114u);r4=p;pc=t;goto out;}
L66d0c7:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(56u+r4),6738122u),y=(262143u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66d1c2;
L66d0d8:steps+=4;
r0=1u;
{u32 x=LD(u32,4,(56u+r4),6738141u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6738141u);}
{u32 x=LD(u32,4,(60u+r4),6738145u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6738145u);}
goto L66d120;
L66d0e7:steps+=4;
r0=(40u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6738154u);r4=p;}
r0=r7;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6738162u,6738157u);r4=p;pc=t;goto out;}
L66d0f2:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r7),r0,6738168u);
if(zf)goto L66d10a;
L66d0fd:steps+=3;
r0=(28u+r4);
r1=r7;
{u32 t=6737552u,p=r4-4;ST(u32,4,p,6738184u,6738179u);r4=p;pc=t;goto out;}
L66d108:steps+=1;
goto L66d120;
L66d10a:steps+=3;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6738190u);r4=p;}
goto L66d116;
L66d111:steps+=2;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6738197u);r4=p;}
L66d116:steps+=2;
r0=r7;
{u32 t=6737136u,p=r4-4;ST(u32,4,p,6738205u,6738200u);r4=p;pc=t;goto out;}
L66d11d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66d120:steps+=3;
r0=LD(u32,4,(16u+r7),6738208u);
{u32 x=r0,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d153;
L66d128:steps+=4;
{u32 x=LD(u32,4,(32u+r7),6738216u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r7),6738219u);
ST(u32,4,(8u+r7),r0,6738222u);
if(zf)goto L66d19d;
L66d133:steps+=10;
r1=LD(u32,4,(32u+r7),6738227u);
r2=LD(u32,4,(36u+r7),6738230u);
r0=LD(u32,4,(40u+r7),6738233u);
ST(u32,4,(16u+r7),r1,6738236u);
r1=LD(u32,4,(44u+r7),6738239u);
ST(u32,4,(20u+r7),r2,6738242u);
ST(u32,4,(24u+r7),r0,6738245u);
ST(u32,4,(28u+r7),r1,6738248u);
ST(u32,4,(32u+r7),r6,6738251u);
{if(steps>=X->end){pc=6737776u;goto out_flags;}goto L66cf70;}
L66d153:steps+=2;
{u32 x=r0,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6738216u;goto out_flags;}goto L66d128;}
L66d158:steps+=2;
{u32 x=LD(u32,4,(16u+r7),6738264u),y=(125u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d1e6;
L66d162:steps+=2;
r6=r7;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6738281u,6738276u);r4=p;pc=t;goto out;}
L66d169:steps+=3;
r6=(28u+r4);
r0=r3;
{u32 t=6737408u,p=r4-4;ST(u32,4,p,6738292u,6738287u);r4=p;pc=t;goto out;}
L66d174:steps+=4;
r1=LD(u32,4,(56u+r4),6738292u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66d18d;
L66d17f:steps+=1;

L66d180:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6738304u;goto out_flags;}goto L66d180;}
L66d18d:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66d253;
L66d196:steps+=2;
r0=r1;
goto L66d25f;
L66d19d:steps+=4;
r2=(24u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6738336u);r4=p;}
r0=r7;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6738344u,6738339u);r4=p;pc=t;goto out;}
L66d1a8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r7),r0,6738347u);
{if(steps>=X->end){pc=6737776u;goto out_flags;}goto L66cf70;}
L66d1b3:steps+=4;
r0=r3;
r6=LD(u32,4,(12u+r0),6738357u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L66d1c2:steps+=5;
r1=LD(u32,4,(52u+r7),6738370u);
{u32 x=262143u,p=r4-4;ST(u32,4,p,x,6738373u);r4=p;}
{u32 x=7425692u,p=r4-4;ST(u32,4,p,x,6738378u);r4=p;}
{u32 x=7428072u,p=r4-4;ST(u32,4,p,x,6738383u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6738393u,6738388u);r4=p;pc=t;goto out;}
L66d1d9:steps+=4;
r6=LD(u32,4,(8u+r5),6738393u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66d1e6:steps+=4;
r3=LD(u32,4,(20u+r4),6738406u);
{u32 x=r3,y=(LD(u32,4,(4u+r7),6738410u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r7),6738413u);
if(!zf)goto L66d219;
L66d1f2:steps+=3;
{u32 x=125u,p=r4-4;ST(u32,4,p,x,6738418u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6738420u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6738430u,6738425u);r4=p;pc=t;goto out;}
L66d1fe:steps+=4;
r1=LD(u32,4,(52u+r7),6738430u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6738433u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6738434u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6738444u,6738439u);r4=p;pc=t;goto out;}
L66d20c:steps+=4;
r6=LD(u32,4,(8u+r5),6738444u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66d219:steps+=3;
{u32 x=123u,p=r4-4;ST(u32,4,p,x,6738457u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6738459u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6738469u,6738464u);r4=p;pc=t;goto out;}
L66d225:steps+=5;
r1=LD(u32,4,(52u+r7),6738469u);
{u32 x=125u,p=r4-4;ST(u32,4,p,x,6738472u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6738474u);r4=p;}
r6=r0;
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6738486u,6738481u);r4=p;pc=t;goto out;}
L66d236:steps+=6;
r1=LD(u32,4,(52u+r7),6738486u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6738489u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6738490u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6738491u);r4=p;}
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6738492u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6738502u,6738497u);r4=p;pc=t;goto out;}
L66d246:steps+=4;
r6=LD(u32,4,(8u+r5),6738502u);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66d253:steps+=3;
r0=(8u+(r0<<3));
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66d25f:steps+=12;
r1=LD(u32,4,(0u+r3),6738527u);
r1=LD(u32,4,(12u+r1),6738529u);
r2=LD(u32,4,(24u+r4),6738532u);
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r1+(r2<<2)),6738539u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+r1+(r2<<2));
{u32 x=r0,y=(16744448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r1),6738550u),y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6738550u);}
r0=LD(u32,4,(52u+r4),6738552u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66d29d;
L66d286:steps+=1;
goto L66d290;
L66d290:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6738576u;goto out_flags;}goto L66d290;}
L66d29d:steps+=15;
r0=LD(u8,1,(7246128u+r0),6738589u);
r6=LD(u32,4,(0u+r3),6738596u);
r6=LD(u32,4,(12u+r6),6738598u);
r1=(1u+r0+(r1<<0));
r2=(0u+r6+(r2<<2));
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(0u+r2),6738611u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6738613u);r4+=4;r7=x;}
{u32 x=r1,y=(32704u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r2),6738620u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,6738620u);}
{u32 x=LD(u32,4,r4,6738622u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6738623u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6738626u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6738627u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66d2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6738640u:goto L66d2d0;
case 6738670u:goto L66d2ee;
case 6738702u:goto L66d30e;
case 6738730u:goto L66d32a;
case 6738760u:goto L66d348;
case 6738786u:goto L66d362;
case 6738794u:goto L66d36a;
case 6738807u:goto L66d377;
case 6738812u:goto L66d37c;
case 6738849u:goto L66d3a1;
case 6738886u:goto L66d3c6;
case 6738913u:goto L66d3e1;
default:goto out_flags;}
L66d2d0:steps+=14;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6738643u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6738644u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6738645u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6738646u);r4=p;}
r7=r1;
r5=LD(u32,4,(48u+r7),6738649u);
r6=r0;
r0=LD(u32,4,(12u+r5),6738654u);
r1=LD(u32,4,(8u+r0),6738657u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6738660u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6738661u);r4=p;}
r0=r5;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6738670u,6738665u);r4=p;pc=t;goto out;}
L66d2ee:steps+=9;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r6),r0,6738673u);
ST(u32,4,(28u+r4),r0,6738676u);
ST(u32,4,(12u+r6),r1,6738680u);
ST(u32,4,(16u+r6),r1,6738683u);
ST(u32,4,(0u+r6),11u,6738686u);
r3=LD(u32,4,(48u+r7),6738692u);
r0=r6;
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6738702u,6738697u);r4=p;pc=t;goto out;}
L66d30e:steps+=8;
r2=LD(u32,4,(64u+r7),6738702u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6738709u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6738710u);r4=p;}
r1=r0;
ST(u32,4,(40u+r4),5u,6738713u);
ST(u32,4,(48u+r4),r2,6738721u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6738730u,6738725u);r4=p;pc=t;goto out;}
L66d32a:steps+=9;
r1=LD(u32,4,(4u+r7),6738730u);
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6738737u);r4=p;}
ST(u32,4,(52u+r4),r1,6738738u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6738742u);r4=p;}
r1=r2;
r3=r0;
ST(u32,4,(48u+r4),4u,6738747u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6738760u,6738755u);r4=p;pc=t;goto out;}
L66d348:steps+=9;
ST(u32,4,(40u+r4),r0,6738760u);
r0=LD(u32,4,(48u+r7),6738764u);
r2=LD(u32,4,(0u+r0),6738767u);
r1=LD(u32,4,(36u+r0),6738769u);
r2=LD(u8,1,(79u+r2),6738772u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66d37c;
L66d362:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66d377;
L66d36a:steps+=3;
r6=LD(u32,4,(12u+r0),6738794u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L66d377:steps+=2;
r2=LD(u32,4,(0u+r0),6738807u);
ST(u8,1,(79u+r2),((r1>>0)&255u),6738809u);
L66d37c:steps+=13;
{u32 x=LD(u32,4,(36u+r0),6738812u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,6738812u);}
r0=LD(u32,4,(48u+r7),6738816u);
r1=LD(u32,4,(12u+r0),6738819u);
r2=LD(u32,4,(8u+r1),6738822u);
r1=LD(u32,4,(4u+r6),6738825u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(6u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6738839u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6738843u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6738849u,6738844u);r4=p;pc=t;goto out;}
L66d3a1:steps+=13;
r0=LD(u32,4,(48u+r7),6738849u);
r2=LD(u32,4,(12u+r0),6738852u);
r1=LD(u32,4,(8u+r2),6738855u);
r2=LD(u32,4,(4u+r6),6738858u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6738861u);r4=p;}
r1=LD(u32,4,(28u+r4),6738862u);
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6738880u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6738886u,6738881u);r4=p;pc=t;goto out;}
L66d3c6:steps+=10;
r7=LD(u32,4,(48u+r7),6738886u);
r0=LD(u32,4,(12u+r7),6738889u);
r2=LD(u32,4,(4u+r6),6738892u);
r1=LD(u32,4,(8u+r0),6738895u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6738901u);r4=p;}
{u32 x=r2,y=(97u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6738905u);r4=p;}
r0=r7;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6738913u,6738908u);r4=p;pc=t;goto out;}
L66d3e1:steps+=18;
r0=LD(u32,4,(4u+r6),6738913u);
r1=LD(u32,4,(0u+r5),6738916u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r5),r0,6738922u);
r2=LD(u32,4,(12u+r1),6738925u);
r0=LD(u32,4,(44u+r4),6738928u);
r1=LD(u32,4,(0u+r2+(r0<<2)),6738932u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r2+(r0<<2));
{u32 x=LD(u32,4,r4,6738941u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6738942u);r4+=4;r6=x;}
{u32 x=r1,y=(4278288383u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6738955u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r1,6738956u);
{u32 x=LD(u32,4,r4,6738958u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6738962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66d420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6738976u:goto L66d420;
case 6738999u:goto L66d437;
case 6739008u:goto L66d440;
case 6739022u:goto L66d44e;
case 6739044u:goto L66d464;
case 6739073u:goto L66d481;
case 6739081u:goto L66d489;
case 6739087u:goto L66d48f;
case 6739109u:goto L66d4a5;
case 6739116u:goto L66d4ac;
case 6739140u:goto L66d4c4;
case 6739156u:goto L66d4d4;
case 6739188u:goto L66d4f4;
case 6739199u:goto L66d4ff;
case 6739210u:goto L66d50a;
case 6739215u:goto L66d50f;
case 6739239u:goto L66d527;
case 6739266u:goto L66d542;
case 6739279u:goto L66d54f;
case 6739285u:goto L66d555;
case 6739296u:goto L66d560;
case 6739315u:goto L66d573;
case 6739321u:goto L66d579;
case 6739331u:goto L66d583;
case 6739354u:goto L66d59a;
default:goto out_flags;}
L66d420:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6738976u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6738977u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6738978u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6738979u);r4=p;}
r6=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(16u+r6),6738984u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6738988u);r4=p;}
ST(u32,4,(16u+r4),r5,6738989u);
if(zf)goto L66d542;
L66d437:steps+=1;
goto L66d440;
L66d440:steps+=3;
r0=LD(u32,4,(16u+r6),6739008u);
{u32 x=r0,y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L66d50a;
L66d44e:steps+=7;
r1=LD(u32,4,(4u+r6),6739022u);
r3=LD(u32,4,(24u+r6),6739025u);
ST(u32,4,(8u+r6),r1,6739028u);
r1=300u;
{u32 x=LD(u32,4,(32u+r6),6739036u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(24u+r6);
if(zf)goto L66d481;
L66d464:steps+=10;
r2=LD(u32,4,(32u+r6),6739044u);
r0=LD(u32,4,(36u+r6),6739047u);
ST(u32,4,(16u+r6),r2,6739050u);
r2=LD(u32,4,(40u+r6),6739053u);
ST(u32,4,(20u+r6),r0,6739056u);
r0=LD(u32,4,(44u+r6),6739059u);
ST(u32,4,(24u+r6),r2,6739062u);
ST(u32,4,(28u+r6),r0,6739065u);
ST(u32,4,(32u+r6),r1,6739068u);
goto L66d48f;
L66d481:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739073u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6739081u,6739076u);r4=p;pc=t;goto out;}
L66d489:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6739084u);
L66d48f:steps+=5;
r7=LD(u32,4,(48u+r6),6739087u);
r1=LD(u32,4,(52u+r7),6739090u);
r2=(1u+r1+(r5<<0));
{u32 x=r2,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66d583;
L66d4a5:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6739109u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6739110u);r4=p;}
{u32 t=6733664u,p=r4-4;ST(u32,4,p,6739116u,6739111u);r4=p;pc=t;goto out;}
L66d4ac:steps+=7;
r1=LD(u32,4,(52u+r7),6739116u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(696u+r7+(r1<<2)),r0,6739124u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(16u+r6),6739134u),y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d542;
L66d4c4:steps+=5;
r2=LD(u32,4,(4u+r6),6739140u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),6739148u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r2,6739151u);
if(zf)goto L66d4f4;
L66d4d4:steps+=10;
r1=LD(u32,4,(32u+r6),6739156u);
r2=LD(u32,4,(36u+r6),6739159u);
ST(u32,4,(16u+r6),r1,6739162u);
r1=LD(u32,4,(40u+r6),6739165u);
ST(u32,4,(20u+r6),r2,6739168u);
r2=LD(u32,4,(44u+r6),6739171u);
ST(u32,4,(24u+r6),r1,6739174u);
ST(u32,4,(28u+r6),r2,6739177u);
ST(u32,4,(32u+r6),r0,6739180u);
{if(steps>=X->end){pc=6739008u;goto out_flags;}goto L66d440;}
L66d4f4:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739191u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6739199u,6739194u);r4=p;pc=t;goto out;}
L66d4ff:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6739202u);
{if(steps>=X->end){pc=6739008u;goto out_flags;}goto L66d440;}
L66d50a:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L66d579;
L66d50f:steps+=6;
r0=LD(u32,4,(4u+r6),6739215u);
ST(u32,4,(8u+r6),r0,6739218u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),6739226u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),1u,6739229u);
if(zf)goto L66d555;
L66d527:steps+=9;
r1=LD(u32,4,(32u+r6),6739239u);
r2=LD(u32,4,(36u+r6),6739242u);
ST(u32,4,(16u+r6),r1,6739245u);
r1=LD(u32,4,(40u+r6),6739248u);
ST(u32,4,(20u+r6),r2,6739251u);
r2=LD(u32,4,(44u+r6),6739254u);
ST(u32,4,(24u+r6),r1,6739257u);
ST(u32,4,(28u+r6),r2,6739260u);
ST(u32,4,(32u+r6),r0,6739263u);
L66d542:steps+=4;
r3=LD(u32,4,(16u+r4),6739266u);
r2=r5;
r0=r6;
{u32 t=6735168u,p=r4-4;ST(u32,4,p,6739279u,6739274u);r4=p;pc=t;goto out;}
L66d54f:steps+=6;
{u32 x=LD(u32,4,r4,6739279u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6739280u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6739281u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6739282u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6739283u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6739284u);r4+=4;goto out;}
L66d555:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739288u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6739296u,6739291u);r4=p;pc=t;goto out;}
L66d560:steps+=6;
r3=LD(u32,4,(20u+r4),6739296u);
ST(u32,4,(16u+r6),r0,6739300u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r5;
r0=r6;
{u32 t=6735168u,p=r4-4;ST(u32,4,p,6739315u,6739310u);r4=p;pc=t;goto out;}
L66d573:steps+=6;
{u32 x=LD(u32,4,r4,6739315u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6739316u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6739317u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6739318u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6739319u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6739320u);r4+=4;goto out;}
L66d579:steps+=2;
r7=7425716u;
{pc=6808768u;goto out_flags;}
L66d583:steps+=5;
r1=LD(u32,4,(52u+r6),6739331u);
{u32 x=200u,p=r4-4;ST(u32,4,p,x,6739334u);r4=p;}
{u32 x=7425608u,p=r4-4;ST(u32,4,p,x,6739339u);r4=p;}
{u32 x=7428072u,p=r4-4;ST(u32,4,p,x,6739344u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6739354u,6739349u);r4=p;pc=t;goto out;}
L66d59a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66d5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6739376u:goto L66d5b0;
case 6739409u:goto L66d5d1;
case 6739423u:goto L66d5df;
case 6739429u:goto L66d5e5;
case 6739434u:goto L66d5ea;
case 6739445u:goto L66d5f5;
case 6739455u:goto L66d5ff;
case 6739461u:goto L66d605;
case 6739466u:goto L66d60a;
case 6739472u:goto L66d610;
case 6739477u:goto L66d615;
case 6739479u:goto L66d617;
case 6739481u:goto L66d619;
case 6739489u:goto L66d621;
case 6739494u:goto L66d626;
case 6739508u:goto L66d634;
case 6739518u:goto L66d63e;
case 6739522u:goto L66d642;
case 6739531u:goto L66d64b;
case 6739549u:goto L66d65d;
case 6739554u:goto L66d662;
case 6739562u:goto L66d66a;
case 6739569u:goto L66d671;
case 6739578u:goto L66d67a;
case 6739583u:goto L66d67f;
case 6739602u:goto L66d692;
case 6739612u:goto L66d69c;
case 6739640u:goto L66d6b8;
case 6739650u:goto L66d6c2;
case 6739656u:goto L66d6c8;
case 6739661u:goto L66d6cd;
case 6739667u:goto L66d6d3;
case 6739688u:goto L66d6e8;
case 6739702u:goto L66d6f6;
case 6739710u:goto L66d6fe;
case 6739722u:goto L66d70a;
case 6739734u:goto L66d716;
case 6739751u:goto L66d727;
case 6739767u:goto L66d737;
default:goto out_flags;}
L66d5b0:steps+=12;
{u32 x=r4,y=(1508u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6739382u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6739383u);r4=p;}
r5=LD(u32,4,(1524u+r4),6739384u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6739391u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6739392u);r4=p;}
r6=r2;
r7=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6739397u);r4=p;}
r0=(24u+r4);
r3=r1;
{u32 t=6735632u,p=r4-4;ST(u32,4,p,6739409u,6739404u);r4=p;pc=t;goto out;}
L66d5d1:steps+=5;
r0=LD(u32,4,(24u+r4),6739409u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r0),r5,6739418u);
if(zf)goto L66d5ea;
L66d5df:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6739423u),y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d617;
L66d5e5:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6739434u,6739429u);r4=p;pc=t;goto out;}
L66d5ea:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r4),6739436u);
ST(u32,4,(68u+r1),r3,6739440u);
if(zf)goto L66d5ff;
L66d5f5:steps+=2;
r2=7425744u;
{u32 t=6734048u,p=r4-4;ST(u32,4,p,6739455u,6739450u);r4=p;pc=t;goto out;}
L66d5ff:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L66d642;
L66d605:steps+=1;
{u32 t=6738976u,p=r4-4;ST(u32,4,p,6739466u,6739461u);r4=p;pc=t;goto out;}
L66d60a:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6739466u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d63e;
L66d610:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6739477u,6739472u);r4=p;pc=t;goto out;}
L66d615:steps+=1;
goto L66d64b;
L66d617:steps+=1;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,6739479u);r4=p;}
L66d619:steps+=2;
r1=LD(u32,4,(52u+r6),6739481u);
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6739484u);r4=p;}
L66d621:steps+=1;
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6739494u,6739489u);r4=p;pc=t;goto out;}
L66d626:steps+=4;
r1=LD(u32,4,(52u+r6),6739494u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739497u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6739498u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6739508u,6739503u);r4=p;pc=t;goto out;}
L66d634:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66d63e:steps+=2;
{u32 x=41u,p=r4-4;ST(u32,4,p,x,6739518u);r4=p;}
{if(steps>=X->end){pc=6739481u;goto out_flags;}goto L66d619;}
L66d642:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6735168u,p=r4-4;ST(u32,4,p,6739531u,6739526u);r4=p;pc=t;goto out;}
L66d64b:steps+=7;
r3=LD(u32,4,(4u+r6),6739531u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(16u+r6),6739536u),y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r7=r2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d662;
L66d65d:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6739554u,6739549u);r4=p;pc=t;goto out;}
L66d662:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6739554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6739556u);r4=p;}
{u32 t=6758432u,p=r4-4;ST(u32,4,p,6739562u,6739557u);r4=p;pc=t;goto out;}
L66d66a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d6c2;
L66d671:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6739569u),y=(263u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d6c8;
L66d67a:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),6739578u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d69c;
L66d67f:steps+=5;
r0=LD(u32,4,(7244080u),6739583u);
r1=LD(u32,4,(52u+r6),6739588u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739591u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6739592u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6739602u,6739597u);r4=p;pc=t;goto out;}
L66d692:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66d69c:steps+=8;
r1=LD(u32,4,(7244116u),6739612u);
r2=LD(u32,4,(7244080u),6739618u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6739624u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6739625u);r4=p;}
r1=LD(u32,4,(52u+r6),6739626u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6739629u);r4=p;}
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6739630u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6739640u,6739635u);r4=p;pc=t;goto out;}
L66d6b8:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66d6c2:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6739650u),y=(125u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d6f6;
L66d6c8:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6739661u,6739656u);r4=p;pc=t;goto out;}
L66d6cd:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6739661u);r4=p;}
{u32 t=6736112u,p=r4-4;ST(u32,4,p,6739667u,6739662u);r4=p;pc=t;goto out;}
L66d6d3:steps+=6;
r0=LD(u32,4,(1532u+r4),6739667u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739677u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6739678u);r4=p;}
r3=(28u+r4);
{u32 t=6735376u,p=r4-4;ST(u32,4,p,6739688u,6739683u);r4=p;pc=t;goto out;}
L66d6e8:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6739691u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6739692u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6739693u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6739694u);r4+=4;r3=x;}
{u32 x=r4,y=(1508u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6739701u);r4+=4;goto out;}
L66d6f6:steps+=3;
{u32 x=r3,y=(LD(u32,4,(4u+r6),6739702u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r6),6739705u);
if(!zf)goto L66d70a;
L66d6fe:steps+=3;
{u32 x=125u,p=r4-4;ST(u32,4,p,x,6739710u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6739712u);r4=p;}
{if(steps>=X->end){pc=6739489u;goto out_flags;}goto L66d621;}
L66d70a:steps+=3;
{u32 x=123u,p=r4-4;ST(u32,4,p,x,6739722u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6739724u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6739734u,6739729u);r4=p;pc=t;goto out;}
L66d716:steps+=5;
r1=LD(u32,4,(52u+r6),6739734u);
{u32 x=125u,p=r4-4;ST(u32,4,p,x,6739737u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6739739u);r4=p;}
r7=r0;
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6739751u,6739746u);r4=p;pc=t;goto out;}
L66d727:steps+=6;
r1=LD(u32,4,(52u+r6),6739751u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6739754u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6739755u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739756u);r4=p;}
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6739757u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6739767u,6739762u);r4=p;pc=t;goto out;}
L66d737:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66d750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6739792u:goto L66d750;
case 6739825u:goto L66d771;
case 6739828u:goto L66d774;
case 6739838u:goto L66d77e;
case 6739854u:goto L66d78e;
case 6739883u:goto L66d7ab;
case 6739894u:goto L66d7b6;
case 6739900u:goto L66d7bc;
case 6739910u:goto L66d7c6;
case 6739915u:goto L66d7cb;
case 6739923u:goto L66d7d3;
case 6739930u:goto L66d7da;
case 6739934u:goto L66d7de;
case 6739950u:goto L66d7ee;
case 6739957u:goto L66d7f5;
case 6739960u:goto L66d7f8;
case 6739979u:goto L66d80b;
case 6739990u:goto L66d816;
case 6740003u:goto L66d823;
case 6740016u:goto L66d830;
default:goto out_flags;}
L66d750:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6739792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6739798u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6739799u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6739800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6739801u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6739802u);r4=p;}
r6=r0;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6739806u);r4=p;}
r7=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6739810u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6739811u);r4=p;}
ST(u32,4,(28u+r4),1u,6739812u);
{u32 t=6744592u,p=r4-4;ST(u32,4,p,6739825u,6739820u);r4=p;pc=t;goto out;}
L66d771:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66d774:steps+=2;
{u32 x=LD(u32,4,(16u+r7),6739828u),y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d830;
L66d77e:steps+=5;
r0=LD(u32,4,(4u+r7),6739838u);
ST(u32,4,(8u+r7),r0,6739841u);
r0=300u;
{u32 x=LD(u32,4,(32u+r7),6739849u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d7ab;
L66d78e:steps+=10;
r1=LD(u32,4,(32u+r7),6739854u);
r2=LD(u32,4,(36u+r7),6739857u);
ST(u32,4,(16u+r7),r1,6739860u);
r1=LD(u32,4,(40u+r7),6739863u);
ST(u32,4,(20u+r7),r2,6739866u);
r2=LD(u32,4,(44u+r7),6739869u);
ST(u32,4,(24u+r7),r1,6739872u);
ST(u32,4,(28u+r7),r2,6739875u);
ST(u32,4,(32u+r7),r0,6739878u);
goto L66d7bc;
L66d7ab:steps+=4;
r0=(24u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739886u);r4=p;}
r0=r7;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6739894u,6739889u);r4=p;pc=t;goto out;}
L66d7b6:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r7),r0,6739897u);
L66d7bc:steps+=3;
r3=LD(u32,4,(48u+r7),6739900u);
r0=r3;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6739910u,6739905u);r4=p;pc=t;goto out;}
L66d7c6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6739910u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d7de;
L66d7cb:steps+=3;
r0=LD(u32,4,(4u+r6),6739915u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),6739918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66d7de;
L66d7d3:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L66d7de;
L66d7da:steps+=1;
{u32 x=LD(u32,4,(36u+r3),6739930u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6739930u);}
L66d7de:steps+=6;
r1=LD(u32,4,(0u+r3),6739934u);
r0=LD(u32,4,(36u+r3),6739936u);
r2=LD(u8,1,(79u+r1),6739939u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66d7f8;
L66d7ee:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L66d823;
L66d7f5:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),6739957u);
L66d7f8:steps+=7;
{u32 x=LD(u32,4,(36u+r3),6739960u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6739960u);}
r0=LD(u32,4,(36u+r3),6739964u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739970u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6739971u);r4=p;}
r0=r3;
{u32 t=6818224u,p=r4-4;ST(u32,4,p,6739979u,6739974u);r4=p;pc=t;goto out;}
L66d80b:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6739979u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6739981u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6739983u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6739984u);r4=p;}
{u32 t=6744592u,p=r4-4;ST(u32,4,p,6739990u,6739985u);r4=p;pc=t;goto out;}
L66d816:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r4),6739993u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6739993u);}
{if(steps>=X->end){pc=6739828u;goto out_flags;}goto L66d774;}
L66d823:steps+=3;
r6=LD(u32,4,(12u+r3),6740003u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L66d830:steps+=7;
r0=LD(u32,4,(12u+r4),6740016u);
{u32 x=LD(u32,4,r4,6740020u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6740021u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6740022u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6740025u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6740026u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66d840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6740032u:goto L66d840;
case 6740063u:goto L66d85f;
case 6740068u:goto L66d864;
case 6740075u:goto L66d86b;
case 6740087u:goto L66d877;
case 6740101u:goto L66d885;
case 6740108u:goto L66d88c;
case 6740127u:goto L66d89f;
case 6740134u:goto L66d8a6;
case 6740144u:goto L66d8b0;
case 6740149u:goto L66d8b5;
case 6740156u:goto L66d8bc;
case 6740166u:goto L66d8c6;
case 6740171u:goto L66d8cb;
case 6740181u:goto L66d8d5;
case 6740191u:goto L66d8df;
case 6740202u:goto L66d8ea;
case 6740209u:goto L66d8f1;
case 6740228u:goto L66d904;
case 6740237u:goto L66d90d;
case 6740249u:goto L66d919;
case 6740260u:goto L66d924;
case 6740274u:goto L66d932;
case 6740286u:goto L66d93e;
case 6740298u:goto L66d94a;
case 6740314u:goto L66d95a;
case 6740330u:goto L66d96a;
case 6740342u:goto L66d976;
case 6740346u:goto L66d97a;
case 6740355u:goto L66d983;
case 6740363u:goto L66d98b;
case 6740396u:goto L66d9ac;
default:goto out_flags;}
L66d840:steps+=13;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6740035u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6740036u);r4=p;}
r5=LD(u32,4,(36u+r4),6740037u);
r1=LD(u32,4,(4u+r5),6740041u);
r3=LD(u32,4,(48u+r5),6740044u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6740047u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6740048u);r4=p;}
r7=r0;
r0=LD(u32,4,(16u+r5),6740051u);
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r1,6740057u);
if(zf)goto L66d8b5;
L66d85f:steps+=2;
{u32 x=r0,y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d8a6;
L66d864:steps+=2;
{u32 x=r0,y=(299u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d877;
L66d86b:steps+=3;
r7=7425804u;
r6=r5;
{pc=6808768u;goto out_flags;}
L66d877:steps+=4;
r1=LD(u32,4,(24u+r5),6740087u);
r6=(20u+r4);
r0=r5;
{u32 t=6733504u,p=r4-4;ST(u32,4,p,6740101u,6740096u);r4=p;pc=t;goto out;}
L66d885:steps+=2;
r6=r5;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6740108u,6740103u);r4=p;pc=t;goto out;}
L66d88c:steps+=5;
r0=LD(u32,4,(20u+r4),6740108u);
r6=LD(u32,4,(4u+r7),6740112u);
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d976;
L66d89f:steps+=2;
r0=r5;
goto L66d98b;
L66d8a6:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6740134u);r4=p;}
r0=(24u+r4);
{u32 t=6737648u,p=r4-4;ST(u32,4,p,6740144u,6740139u);r4=p;pc=t;goto out;}
L66d8b0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6740108u;goto out_flags;}goto L66d88c;}
L66d8b5:steps+=3;
{u32 x=r1,y=(LD(u32,4,(8u+r5),6740149u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r5;
if(zf)goto L66d8c6;
L66d8bc:steps+=2;
r7=7425752u;
{pc=6808768u;goto out_flags;}
L66d8c6:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6740171u,6740166u);r4=p;pc=t;goto out;}
L66d8cb:steps+=3;
r6=41u;
{u32 x=LD(u32,4,(16u+r5),6740176u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d8df;
L66d8d5:steps+=2;
ST(u32,4,(20u+r4),0u,6740181u);
goto L66d904;
L66d8df:steps+=3;
r0=(20u+r4);
r1=r5;
{u32 t=6739792u,p=r4-4;ST(u32,4,p,6740202u,6740197u);r4=p;pc=t;goto out;}
L66d8ea:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6740202u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d904;
L66d8f1:steps+=5;
r0=LD(u32,4,(0u+r3),6740209u);
r1=LD(u32,4,(12u+r0),6740211u);
r2=LD(u32,4,(24u+r4),6740214u);
{u32 x=LD(u32,4,(0u+r1+(r2<<2)),6740218u),y=(4294934591u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1+(r2<<2)),z,6740218u);}
r0=(0u+r1+(r2<<2));
L66d904:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6740228u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6740101u;goto out_flags;}goto L66d885;}
L66d90d:steps+=4;
r3=LD(u32,4,(44u+r4),6740237u);
{u32 x=r3,y=(LD(u32,4,(4u+r5),6740241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r5),6740244u);
if(!zf)goto L66d93e;
L66d919:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6740249u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6740250u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6740260u,6740255u);r4=p;pc=t;goto out;}
L66d924:steps+=4;
r1=LD(u32,4,(52u+r5),6740260u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6740263u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6740264u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6740274u,6740269u);r4=p;pc=t;goto out;}
L66d932:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r5;
{pc=6808768u;goto out_flags;}
L66d93e:steps+=3;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,6740286u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6740288u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6740298u,6740293u);r4=p;pc=t;goto out;}
L66d94a:steps+=5;
r1=LD(u32,4,(52u+r5),6740298u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6740301u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6740302u);r4=p;}
r7=r0;
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6740314u,6740309u);r4=p;pc=t;goto out;}
L66d95a:steps+=6;
r1=LD(u32,4,(52u+r5),6740314u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6740317u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6740318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6740319u);r4=p;}
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6740320u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6740330u,6740325u);r4=p;pc=t;goto out;}
L66d96a:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r5;
{pc=6808768u;goto out_flags;}
L66d976:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d983;
L66d97a:steps+=2;
r0=(20u+r4);
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6740355u,6740350u);r4=p;pc=t;goto out;}
L66d983:steps+=3;
r0=LD(u32,4,(36u+r3),6740355u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66d98b:steps+=12;
r1=LD(u32,4,(12u+r3),6740363u);
r2=LD(u32,4,(8u+r1),6740366u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r6;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(155u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6740387u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6740388u);r4=p;}
r0=r3;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6740396u,6740391u);r4=p;pc=t;goto out;}
L66d9ac:steps+=18;
ST(u32,4,(12u+r7),r5,6740396u);
ST(u32,4,(16u+r7),r5,6740399u);
ST(u32,4,(4u+r7),r0,6740402u);
ST(u32,4,(0u+r7),13u,6740405u);
r0=LD(u32,4,(0u+r3),6740411u);
r1=LD(u32,4,(20u+r0),6740413u);
r2=LD(u32,4,(24u+r3),6740416u);
r0=LD(u32,4,(52u+r4),6740419u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,6740429u);r4+=4;r7=x;}
ST(u32,4,(4294967292u+r1+(r2<<2)),r0,6740430u);
ST(u32,4,(36u+r3),r6,6740434u);
{u32 x=LD(u32,4,r4,6740437u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6740438u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6740439u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6740443u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66d9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6740448u:goto L66d9e0;
case 6740476u:goto L66d9fc;
case 6740481u:goto L66da01;
case 6740488u:goto L66da08;
case 6740500u:goto L66da14;
case 6740508u:goto L66da1c;
case 6740518u:goto L66da26;
case 6740525u:goto L66da2d;
case 6740534u:goto L66da36;
case 6740544u:goto L66da40;
case 6740556u:goto L66da4c;
case 6740610u:goto L66da82;
case 6740623u:goto L66da8f;
case 6740637u:goto L66da9d;
case 6740648u:goto L66daa8;
case 6740657u:goto L66dab1;
case 6740662u:goto L66dab6;
case 6740672u:goto L66dac0;
case 6740679u:goto L66dac7;
case 6740691u:goto L66dad3;
case 6740703u:goto L66dadf;
case 6740717u:goto L66daed;
case 6740727u:goto L66daf7;
case 6740739u:goto L66db03;
case 6740756u:goto L66db14;
case 6740772u:goto L66db24;
default:goto out_flags;}
L66d9e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6740448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6740457u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6740458u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6740459u);r4=p;}
r3=r1;
r7=r0;
r0=LD(u32,4,(16u+r3),6740464u);
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66da8f;
L66d9fc:steps+=2;
{u32 x=r0,y=(58u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66da26;
L66da01:steps+=2;
{u32 x=r0,y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66da14;
L66da08:steps+=3;
r7=7425832u;
r6=r3;
{pc=6808768u;goto out_flags;}
L66da14:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6740500u);r4=p;}
r0=r3;
{u32 t=6734880u,p=r4-4;ST(u32,4,p,6740508u,6740503u);r4=p;pc=t;goto out;}
L66da1c:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6740511u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6740512u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6740513u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6740516u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6740517u);r4+=4;goto out;}
L66da26:steps+=2;
r6=r3;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6740525u,6740520u);r4=p;pc=t;goto out;}
L66da2d:steps+=2;
{u32 x=LD(u32,4,(16u+r3),6740525u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66da40;
L66da36:steps+=2;
r7=7425592u;
{pc=6808768u;goto out_flags;}
L66da40:steps+=3;
r0=LD(u32,4,(24u+r3),6740544u);
ST(u32,4,(12u+r4),r0,6740547u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6740556u,6740551u);r4=p;pc=t;goto out;}
L66da4c:steps+=14;
r1=LD(u32,4,(12u+r4),6740556u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(16u+r4);
ST(u32,4,(12u+r7),r0,6740567u);
ST(u32,4,(16u+r7),r0,6740570u);
ST(u32,4,(0u+r7),7u,6740573u);
ST(u32,4,(4u+r7),255u,6740579u);
r3=LD(u32,4,(48u+r3),6740586u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6740589u);r4=p;}
ST(u32,4,(28u+r4),r1,6740590u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6740594u);r4=p;}
r1=r2;
ST(u32,4,(24u+r4),5u,6740597u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6740610u,6740605u);r4=p;pc=t;goto out;}
L66da82:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r7),r0,6740613u);
{u32 x=LD(u32,4,r4,6740616u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6740617u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6740618u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6740621u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6740622u);r4+=4;goto out;}
L66da8f:steps+=4;
r0=LD(u32,4,(4u+r3),6740623u);
r6=r3;
ST(u32,4,(12u+r4),r0,6740628u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6740637u,6740632u);r4=p;pc=t;goto out;}
L66da9d:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6740637u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6740639u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6740641u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6740642u);r4=p;}
{u32 t=6744592u,p=r4-4;ST(u32,4,p,6740648u,6740643u);r4=p;pc=t;goto out;}
L66daa8:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r3),6740651u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66dac7;
L66dab1:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6740662u,6740657u);r4=p;pc=t;goto out;}
L66dab6:steps+=3;
r0=LD(u32,4,(48u+r3),6740662u);
r6=r7;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6740672u,6740667u);r4=p;pc=t;goto out;}
L66dac0:steps+=6;
{u32 x=LD(u32,4,r4,6740672u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6740673u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6740674u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6740677u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6740678u);r4+=4;goto out;}
L66dac7:steps+=4;
r7=LD(u32,4,(12u+r4),6740679u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),6740683u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r3),6740686u);
if(!zf)goto L66daf7;
L66dad3:steps+=3;
{u32 x=41u,p=r4-4;ST(u32,4,p,x,6740691u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6740693u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6740703u,6740698u);r4=p;pc=t;goto out;}
L66dadf:steps+=4;
r1=LD(u32,4,(52u+r3),6740703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6740706u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6740707u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6740717u,6740712u);r4=p;pc=t;goto out;}
L66daed:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66daf7:steps+=3;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,6740727u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6740729u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6740739u,6740734u);r4=p;pc=t;goto out;}
L66db03:steps+=5;
r1=LD(u32,4,(52u+r3),6740739u);
{u32 x=41u,p=r4-4;ST(u32,4,p,x,6740742u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6740744u);r4=p;}
r6=r0;
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6740756u,6740751u);r4=p;pc=t;goto out;}
L66db14:steps+=6;
r1=LD(u32,4,(52u+r3),6740756u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6740759u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6740760u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6740761u);r4=p;}
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6740762u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6740772u,6740767u);r4=p;pc=t;goto out;}
L66db24:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r3;
{pc=6808768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66db30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6740784u:goto L66db30;
case 6740800u:goto L66db40;
case 6740809u:goto L66db49;
case 6740821u:goto L66db55;
case 6740849u:goto L66db71;
default:goto out_flags;}
L66db30:steps+=5;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6740789u);r4=p;}
r7=(1u+r0);
r4=(0u+r4);
L66db40:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6740800u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6740800u;goto out_flags;}goto L66db40;}
L66db49:steps+=5;
r1=LD(u32,4,(52u+r6),6740809u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6740812u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6740815u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6740821u,6740816u);r4=p;pc=t;goto out;}
L66db55:steps+=8;
r1=LD(u32,4,(48u+r6),6740821u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6740828u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6740829u);r4=p;}
r1=r2;
ST(u32,4,(24u+r4),5u,6740832u);
ST(u32,4,(32u+r4),r0,6740840u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6740849u,6740844u);r4=p;pc=t;goto out;}
L66db71:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6740852u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6740856u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66db80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6740864u:goto L66db80;
case 6740887u:goto L66db97;
case 6740929u:goto L66dbc1;
case 6740940u:goto L66dbcc;
case 6740952u:goto L66dbd8;
case 6740959u:goto L66dbdf;
case 6740967u:goto L66dbe7;
case 6740977u:goto L66dbf1;
case 6740996u:goto L66dc04;
case 6741039u:goto L66dc2f;
case 6741053u:goto L66dc3d;
case 6741067u:goto L66dc4b;
case 6741079u:goto L66dc57;
case 6741086u:goto L66dc5e;
case 6741091u:goto L66dc63;
case 6741101u:goto L66dc6d;
case 6741106u:goto L66dc72;
case 6741117u:goto L66dc7d;
case 6741150u:goto L66dc9e;
case 6741165u:goto L66dcad;
case 6741182u:goto L66dcbe;
case 6741196u:goto L66dccc;
case 6741217u:goto L66dce1;
case 6741237u:goto L66dcf5;
case 6741251u:goto L66dd03;
case 6741270u:goto L66dd16;
case 6741285u:goto L66dd25;
case 6741299u:goto L66dd33;
case 6741310u:goto L66dd3e;
case 6741320u:goto L66dd48;
default:goto out_flags;}
L66db80:steps+=8;
r2=LD(u32,4,(48u+r3),6740864u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(52u+r2),6740870u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6740874u);r4=p;}
r5=LD(u32,4,(36u+r4),6740875u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6740879u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6740880u);r4=p;}
if((sf^of))goto L66dd48;
L66db97:steps+=12;
r0=r2;
r1=LD(u32,4,(696u+r0),6740889u);
r0=LD(u32,4,(0u+r0),6740895u);
r0=LD(u32,4,(24u+r0),6740897u);
r1=(0u+r1+(r1<<1));
r6=LD(u32,4,(0u+r0+(r1<<2)),6740903u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=7425744u;
r1=5u;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6740921u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 6740921u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L66dd48;
L66dbc1:steps+=3;
r2=LD(u32,4,(8u+r2),6740929u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66dd48;
L66dbcc:steps+=2;
{u32 x=LD(u32,4,(1496u+r2),6740940u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66dd48;
L66dbd8:steps+=2;
r6=r3;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6740959u,6740954u);r4=p;pc=t;goto out;}
L66dbdf:steps+=3;
r0=LD(u32,4,(16u+r3),6740959u);
{u32 x=r0,y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66dc5e;
L66dbe7:steps+=2;
r2=7417956u;
{u32 t=6740784u,p=r4-4;ST(u32,4,p,6740977u,6740972u);r4=p;pc=t;goto out;}
L66dbf1:steps+=5;
r2=LD(u32,4,(48u+r3),6740977u);
r1=LD(u32,4,(8u+r2),6740980u);
r6=r0;
r0=LD(u32,4,(1496u+r1),6740985u);
{u32 t=6817392u,p=r4-4;ST(u32,4,p,6740996u,6740991u);r4=p;pc=t;goto out;}
L66dc04:steps+=12;
ST(u32,4,(0u+r5),9u,6740996u);
r2=LD(u32,4,(48u+r3),6741003u);
r7=r0;
r0=LD(u32,4,(36u+r2),6741008u);
ST(u32,4,(4u+r5),r0,6741011u);
r1=LD(u32,4,(48u+r3),6741014u);
r2=LD(u32,4,(36u+r1),6741017u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r5),r2,6741023u);
r1=LD(u32,4,(48u+r3),6741026u);
r0=2u;
{u32 t=6817088u,p=r4-4;ST(u32,4,p,6741039u,6741034u);r4=p;pc=t;goto out;}
L66dc2f:steps+=5;
r1=LD(u32,4,(4u+r5),6741039u);
r0=LD(u32,4,(48u+r3),6741042u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6741045u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6741046u);r4=p;}
{u32 t=6822272u,p=r4-4;ST(u32,4,p,6741053u,6741048u);r4=p;pc=t;goto out;}
L66dc3d:steps+=5;
r1=LD(u32,4,(8u+r5),6741053u);
r0=LD(u32,4,(48u+r3),6741056u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6741059u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6741060u);r4=p;}
{u32 t=6822272u,p=r4-4;ST(u32,4,p,6741067u,6741062u);r4=p;pc=t;goto out;}
L66dc4b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r5;
r7=r3;
{u32 t=6736800u,p=r4-4;ST(u32,4,p,6741079u,6741074u);r4=p;pc=t;goto out;}
L66dc57:steps+=5;
{u32 x=LD(u32,4,r4,6741079u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6741080u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6741081u);r4+=4;r5=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6741085u);r4+=4;goto out;}
L66dc5e:steps+=2;
{u32 x=r0,y=(58u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66dc6d;
L66dc63:steps+=2;
r7=7425892u;
{pc=6808768u;goto out_flags;}
L66dc6d:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6741106u,6741101u);r4=p;pc=t;goto out;}
L66dc72:steps+=3;
r0=(20u+r4);
r1=r3;
{u32 t=6733568u,p=r4-4;ST(u32,4,p,6741117u,6741112u);r4=p;pc=t;goto out;}
L66dc7d:steps+=8;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r5),r0,6741120u);
ST(u32,4,(16u+r5),r0,6741123u);
ST(u32,4,(0u+r5),0u,6741126u);
ST(u32,4,(4u+r5),0u,6741133u);
r1=LD(u32,4,(48u+r3),6741140u);
r0=r5;
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6741150u,6741145u);r4=p;pc=t;goto out;}
L66dc9e:steps+=4;
r1=LD(u32,4,(48u+r3),6741150u);
r7=r0;
r0=1u;
{u32 t=6817088u,p=r4-4;ST(u32,4,p,6741165u,6741160u);r4=p;pc=t;goto out;}
L66dcad:steps+=4;
r2=LD(u32,4,(48u+r3),6741165u);
r0=LD(u32,4,(8u+r2),6741168u);
r0=LD(u32,4,(1496u+r0),6741171u);
{u32 t=6817392u,p=r4-4;ST(u32,4,p,6741182u,6741177u);r4=p;pc=t;goto out;}
L66dcbe:steps+=3;
r2=7417956u;
ST(u32,4,(12u+r4),r0,6741187u);
{u32 t=6740784u,p=r4-4;ST(u32,4,p,6741196u,6741191u);r4=p;pc=t;goto out;}
L66dccc:steps+=7;
r1=LD(u32,4,(12u+r4),6741196u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6741200u);r4=p;}
ST(u32,4,(20u+r4),r0,6741201u);
r0=LD(u32,4,(48u+r3),6741205u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6741208u);r4=p;}
r1=r7;
{u32 t=6822272u,p=r4-4;ST(u32,4,p,6741217u,6741212u);r4=p;pc=t;goto out;}
L66dce1:steps+=7;
r2=LD(u32,4,(24u+r4),6741217u);
r0=LD(u32,4,(48u+r3),6741221u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6741224u);r4=p;}
r6=(1u+r7);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6741228u);r4=p;}
r1=r6;
{u32 t=6822272u,p=r4-4;ST(u32,4,p,6741237u,6741232u);r4=p;pc=t;goto out;}
L66dcf5:steps+=6;
r0=LD(u32,4,(48u+r3),6741237u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6741240u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6741241u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6741242u);r4=p;}
r1=r7;
{u32 t=6822224u,p=r4-4;ST(u32,4,p,6741251u,6741246u);r4=p;pc=t;goto out;}
L66dd03:steps+=7;
r0=LD(u32,4,(48u+r3),6741251u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6741257u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6741259u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6741261u);r4=p;}
r1=r6;
{u32 t=6822224u,p=r4-4;ST(u32,4,p,6741270u,6741265u);r4=p;pc=t;goto out;}
L66dd16:steps+=4;
r1=LD(u32,4,(48u+r3),6741270u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(20u+r4);
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6741285u,6741280u);r4=p;pc=t;goto out;}
L66dd25:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741285u);r4=p;}
r0=LD(u32,4,(48u+r3),6741286u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6741289u);r4=p;}
{u32 x=36u,p=r4-4;ST(u32,4,p,x,6741290u);r4=p;}
r1=r7;
{u32 t=6822224u,p=r4-4;ST(u32,4,p,6741299u,6741294u);r4=p;pc=t;goto out;}
L66dd33:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6741302u);r4=p;}
r0=r5;
{u32 t=6740032u,p=r4-4;ST(u32,4,p,6741310u,6741305u);r4=p;pc=t;goto out;}
L66dd3e:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6741313u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6741314u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6741315u);r4+=4;r5=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6741319u);r4+=4;goto out;}
L66dd48:steps+=3;
r7=7425852u;
r6=r3;
{pc=6808768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66dd60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6741344u:goto L66dd60;
case 6741385u:goto L66dd89;
case 6741414u:goto L66dda6;
case 6741425u:goto L66ddb1;
case 6741431u:goto L66ddb7;
case 6741437u:goto L66ddbd;
case 6741442u:goto L66ddc2;
case 6741451u:goto L66ddcb;
case 6741461u:goto L66ddd5;
case 6741463u:goto L66ddd7;
case 6741476u:goto L66dde4;
case 6741490u:goto L66ddf2;
case 6741500u:goto L66ddfc;
case 6741511u:goto L66de07;
case 6741521u:goto L66de11;
case 6741537u:goto L66de21;
case 6741566u:goto L66de3e;
case 6741574u:goto L66de46;
case 6741585u:goto L66de51;
case 6741598u:goto L66de5e;
case 6741615u:goto L66de6f;
case 6741644u:goto L66de8c;
case 6741652u:goto L66de94;
case 6741662u:goto L66de9e;
case 6741684u:goto L66deb4;
case 6741707u:goto L66decb;
case 6741725u:goto L66dedd;
case 6741740u:goto L66deec;
case 6741746u:goto L66def2;
case 6741753u:goto L66def9;
case 6741772u:goto L66df0c;
case 6741782u:goto L66df16;
case 6741812u:goto L66df34;
case 6741842u:goto L66df52;
case 6741881u:goto L66df79;
case 6741902u:goto L66df8e;
case 6741910u:goto L66df96;
case 6741923u:goto L66dfa3;
case 6741928u:goto L66dfa8;
case 6741963u:goto L66dfcb;
case 6741993u:goto L66dfe9;
case 6742027u:goto L66e00b;
case 6742052u:goto L66e024;
case 6742078u:goto L66e03e;
case 6742095u:goto L66e04f;
default:goto out_flags;}
L66dd60:steps+=13;
{u32 x=r4,y=(296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6741350u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(288u+r4),r0,6741357u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6741364u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6741365u);r4=p;}
r6=r1;
r0=LD(u32,4,(4u+r6),6741368u);
ST(u32,4,(8u+r6),r0,6741371u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),6741379u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6741382u);r4=p;}
if(zf)goto L66dda6;
L66dd89:steps+=10;
r1=LD(u32,4,(32u+r6),6741385u);
r2=LD(u32,4,(36u+r6),6741388u);
ST(u32,4,(16u+r6),r1,6741391u);
r1=LD(u32,4,(40u+r6),6741394u);
ST(u32,4,(20u+r6),r2,6741397u);
r2=LD(u32,4,(44u+r6),6741400u);
ST(u32,4,(24u+r6),r1,6741403u);
ST(u32,4,(28u+r6),r2,6741406u);
ST(u32,4,(32u+r6),r0,6741409u);
goto L66ddb7;
L66dda6:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741417u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6741425u,6741420u);r4=p;pc=t;goto out;}
L66ddb1:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6741428u);
L66ddb7:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6741431u),y=(58u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ddd5;
L66ddbd:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6741442u,6741437u);r4=p;pc=t;goto out;}
L66ddc2:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6741442u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ddfc;
L66ddcb:steps+=2;
r7=7425592u;
{pc=6808768u;goto out_flags;}
L66ddd5:steps+=1;
{u32 x=58u,p=r4-4;ST(u32,4,p,x,6741461u);r4=p;}
L66ddd7:steps+=3;
r1=LD(u32,4,(52u+r6),6741463u);
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6741466u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6741476u,6741471u);r4=p;pc=t;goto out;}
L66dde4:steps+=4;
r1=LD(u32,4,(52u+r6),6741476u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741479u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6741480u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6741490u,6741485u);r4=p;pc=t;goto out;}
L66ddf2:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66ddfc:steps+=3;
r5=LD(u32,4,(24u+r6),6741500u);
r7=(24u+r6);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6741511u,6741506u);r4=p;pc=t;goto out;}
L66de07:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6741511u),y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66deec;
L66de11:steps+=5;
r1=LD(u32,4,(4u+r6),6741521u);
ST(u32,4,(8u+r6),r1,6741524u);
r1=300u;
{u32 x=LD(u32,4,(32u+r6),6741532u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66de3e;
L66de21:steps+=10;
r2=LD(u32,4,(32u+r6),6741537u);
r0=LD(u32,4,(36u+r6),6741540u);
ST(u32,4,(16u+r6),r2,6741543u);
r2=LD(u32,4,(40u+r6),6741546u);
ST(u32,4,(20u+r6),r0,6741549u);
r0=LD(u32,4,(44u+r6),6741552u);
ST(u32,4,(24u+r6),r2,6741555u);
ST(u32,4,(28u+r6),r0,6741558u);
ST(u32,4,(32u+r6),r1,6741561u);
goto L66de51;
L66de3e:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6741566u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6741574u,6741569u);r4=p;pc=t;goto out;}
L66de46:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6741577u);
r1=300u;
L66de51:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6741585u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6741451u;goto out_flags;}goto L66ddcb;}
L66de5e:steps+=6;
{u32 x=LD(u32,4,(32u+r6),6741598u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r7),6741601u);
r2=LD(u32,4,(4u+r6),6741603u);
ST(u32,4,(16u+r4),r0,6741606u);
ST(u32,4,(8u+r6),r2,6741610u);
if(zf)goto L66de8c;
L66de6f:steps+=10;
r2=LD(u32,4,(32u+r6),6741615u);
ST(u32,4,(16u+r6),r2,6741618u);
r2=LD(u32,4,(36u+r6),6741621u);
ST(u32,4,(20u+r6),r2,6741624u);
r2=LD(u32,4,(40u+r6),6741627u);
ST(u32,4,(24u+r6),r2,6741630u);
r2=LD(u32,4,(44u+r6),6741633u);
ST(u32,4,(28u+r6),r2,6741636u);
ST(u32,4,(32u+r6),r1,6741639u);
goto L66de9e;
L66de8c:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6741644u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6741652u,6741647u);r4=p;pc=t;goto out;}
L66de94:steps+=3;
ST(u32,4,(16u+r6),r0,6741652u);
r0=LD(u32,4,(20u+r4),6741655u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66de9e:steps+=6;
r1=LD(u32,4,(12u+r0),6741662u);
r2=LD(u32,4,(12u+r5),6741665u);
r1=(1u+r1+(r2<<0));
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6741678u);
if(!((sf^of)|zf))goto L66deec;
L66deb4:steps+=8;
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741687u);r4=p;}
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6741691u);r4=p;}
r0=(48u+r4);
{u32 x=7425956u,p=r4-4;ST(u32,4,p,x,6741696u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741701u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6741707u,6741702u);r4=p;pc=t;goto out;}
L66decb:steps+=6;
r2=LD(u32,4,(52u+r6),6741707u);
r0=LD(u32,4,(32u+r4),6741710u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6741718u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6741719u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6741725u,6741720u);r4=p;pc=t;goto out;}
L66dedd:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r6),6741728u),y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(zf){if(steps>=X->end){pc=6741521u;goto out_flags;}goto L66de11;}
L66deec:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6741740u),y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66def9;
L66def2:steps+=2;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6741746u);r4=p;}
{if(steps>=X->end){pc=6741463u;goto out_flags;}goto L66ddd7;}
L66def9:steps+=6;
r0=LD(u8,1,(0u+r6),6741753u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6741756u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741757u);r4=p;}
r0=r6;
ST(u32,4,(16u+r6),298u,6741760u);
{u32 t=6809680u,p=r4-4;ST(u32,4,p,6741772u,6741767u);r4=p;pc=t;goto out;}
L66df0c:steps+=2;
r2=7418032u;
{u32 t=6740784u,p=r4-4;ST(u32,4,p,6741782u,6741777u);r4=p;pc=t;goto out;}
L66df16:steps+=8;
r1=(32u+r4);
ST(u32,4,(24u+r4),r0,6741786u);
r0=LD(u32,4,(48u+r6),6741790u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6741793u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741794u);r4=p;}
ST(u32,4,(40u+r4),5u,6741795u);
ST(u32,4,(48u+r4),r5,6741803u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6741812u,6741807u);r4=p;pc=t;goto out;}
L66df34:steps+=9;
r2=LD(u32,4,(0u+r7),6741812u);
r1=(40u+r4);
r5=r0;
r0=LD(u32,4,(48u+r6),6741820u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6741823u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741824u);r4=p;}
ST(u32,4,(48u+r4),4u,6741825u);
ST(u32,4,(56u+r4),r2,6741833u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6741842u,6741837u);r4=p;pc=t;goto out;}
L66df52:steps+=10;
ST(u32,4,(44u+r4),r0,6741842u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r3),r0,6741849u);
ST(u32,4,(16u+r3),r0,6741852u);
ST(u32,4,(0u+r3),0u,6741855u);
ST(u32,4,(4u+r3),0u,6741861u);
r1=LD(u32,4,(48u+r6),6741868u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6741881u,6741876u);r4=p;pc=t;goto out;}
L66df79:steps+=8;
r7=r0;
r0=LD(u32,4,(48u+r6),6741883u);
r2=LD(u32,4,(0u+r0),6741886u);
r1=LD(u32,4,(36u+r0),6741888u);
r2=LD(u8,1,(79u+r2),6741891u);
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66dfa8;
L66df8e:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66dfa3;
L66df96:steps+=3;
r6=LD(u32,4,(12u+r0),6741910u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L66dfa3:steps+=2;
r2=LD(u32,4,(0u+r0),6741923u);
ST(u8,1,(79u+r2),((r1>>0)&255u),6741925u);
L66dfa8:steps+=12;
{u32 x=LD(u32,4,(36u+r0),6741928u),y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,6741928u);}
r0=LD(u32,4,(48u+r6),6741932u);
r1=LD(u32,4,(12u+r0),6741935u);
r2=LD(u32,4,(8u+r1),6741938u);
r1=r7;
{u32 k=(18u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(16u+r4),6741946u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6741950u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(5u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6741957u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6741963u,6741958u);r4=p;pc=t;goto out;}
L66dfcb:steps+=11;
r0=LD(u32,4,(48u+r6),6741963u);
r2=LD(u32,4,(12u+r0),6741966u);
r1=LD(u32,4,(8u+r2),6741969u);
r2=(1u+r7);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(6u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r2,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6741983u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6741987u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6741993u,6741988u);r4=p;pc=t;goto out;}
L66dfe9:steps+=12;
r0=LD(u32,4,(48u+r6),6741993u);
r1=LD(u32,4,(12u+r0),6741996u);
r2=LD(u32,4,(8u+r1),6741999u);
r1=LD(u32,4,(36u+r4),6742002u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6742006u);r4=p;}
r2=(2u+r7);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6742021u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6742027u,6742022u);r4=p;pc=t;goto out;}
L66e00b:steps+=8;
r0=LD(u32,4,(48u+r6),6742027u);
r1=LD(u32,4,(12u+r0),6742030u);
r2=LD(u32,4,(8u+r1),6742033u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6742039u);r4=p;}
{u32 x=r7,y=(98459u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6742046u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6742052u,6742047u);r4=p;pc=t;goto out;}
L66e024:steps+=7;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r3),r1,6742058u);
ST(u32,4,(16u+r3),r1,6742061u);
ST(u32,4,(0u+r3),13u,6742064u);
ST(u32,4,(4u+r3),r0,6742070u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6742078u,6742073u);r4=p;pc=t;goto out;}
L66e03e:steps+=6;
r1=LD(u32,4,(300u+r4),6742078u);
{u32 x=LD(u32,4,r4,6742085u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6742086u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6742087u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6742095u,6742090u);r4=p;pc=t;goto out;}
L66e04f:steps+=2;
{u32 x=r4,y=(296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6742101u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66e060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6742112u:goto L66e060;
case 6742139u:goto L66e07b;
case 6742168u:goto L66e098;
case 6742179u:goto L66e0a3;
case 6742185u:goto L66e0a9;
case 6742191u:goto L66e0af;
case 6742206u:goto L66e0be;
case 6742220u:goto L66e0cc;
case 6742230u:goto L66e0d6;
case 6742252u:goto L66e0ec;
case 6742262u:goto L66e0f6;
case 6742294u:goto L66e116;
case 6742331u:goto L66e13b;
case 6742352u:goto L66e150;
case 6742360u:goto L66e158;
case 6742373u:goto L66e165;
case 6742378u:goto L66e16a;
case 6742413u:goto L66e18d;
case 6742443u:goto L66e1ab;
case 6742468u:goto L66e1c4;
case 6742494u:goto L66e1de;
default:goto out_flags;}
L66e060:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6742115u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6742116u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6742117u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6742120u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r6),6742123u);
ST(u32,4,(8u+r6),r0,6742126u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),6742134u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e098;
L66e07b:steps+=10;
r1=LD(u32,4,(32u+r6),6742139u);
r2=LD(u32,4,(36u+r6),6742142u);
ST(u32,4,(16u+r6),r1,6742145u);
r1=LD(u32,4,(40u+r6),6742148u);
ST(u32,4,(20u+r6),r2,6742151u);
r2=LD(u32,4,(44u+r6),6742154u);
ST(u32,4,(24u+r6),r1,6742157u);
ST(u32,4,(28u+r6),r2,6742160u);
ST(u32,4,(32u+r6),r0,6742163u);
goto L66e0a9;
L66e098:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6742171u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6742179u,6742174u);r4=p;pc=t;goto out;}
L66e0a3:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6742182u);
L66e0a9:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6742185u),y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e0d6;
L66e0af:steps+=4;
r1=LD(u32,4,(52u+r6),6742191u);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6742194u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6742196u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6742206u,6742201u);r4=p;pc=t;goto out;}
L66e0be:steps+=4;
r1=LD(u32,4,(52u+r6),6742206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6742209u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6742210u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6742220u,6742215u);r4=p;pc=t;goto out;}
L66e0cc:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66e0d6:steps+=7;
r1=LD(u8,1,(0u+r6),6742230u);
r3=(24u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6742236u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6742237u);r4=p;}
r0=r6;
ST(u32,4,(16u+r6),298u,6742240u);
{u32 t=6809680u,p=r4-4;ST(u32,4,p,6742252u,6742247u);r4=p;pc=t;goto out;}
L66e0ec:steps+=2;
r2=7418020u;
{u32 t=6740784u,p=r4-4;ST(u32,4,p,6742262u,6742257u);r4=p;pc=t;goto out;}
L66e0f6:steps+=9;
r2=LD(u32,4,(0u+r3),6742262u);
r1=(32u+r4);
ST(u32,4,(28u+r4),r0,6742268u);
r0=LD(u32,4,(48u+r6),6742272u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6742275u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6742276u);r4=p;}
ST(u32,4,(40u+r4),4u,6742277u);
ST(u32,4,(48u+r4),r2,6742285u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6742294u,6742289u);r4=p;pc=t;goto out;}
L66e116:steps+=10;
r5=r0;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r7),r0,6742299u);
ST(u32,4,(16u+r7),r0,6742302u);
ST(u32,4,(0u+r7),0u,6742305u);
ST(u32,4,(4u+r7),0u,6742311u);
r1=LD(u32,4,(48u+r6),6742318u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6742331u,6742326u);r4=p;pc=t;goto out;}
L66e13b:steps+=8;
r3=r0;
r0=LD(u32,4,(48u+r6),6742333u);
r2=LD(u32,4,(0u+r0),6742336u);
r1=LD(u32,4,(36u+r0),6742338u);
r2=LD(u8,1,(79u+r2),6742341u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66e16a;
L66e150:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66e165;
L66e158:steps+=3;
r6=LD(u32,4,(12u+r0),6742360u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L66e165:steps+=2;
r2=LD(u32,4,(0u+r0),6742373u);
ST(u8,1,(79u+r2),((r1>>0)&255u),6742375u);
L66e16a:steps+=12;
{u32 x=LD(u32,4,(36u+r0),6742378u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,6742378u);}
r0=LD(u32,4,(48u+r6),6742382u);
r1=LD(u32,4,(12u+r0),6742385u);
r2=LD(u32,4,(8u+r1),6742388u);
r1=r3;
{u32 k=(18u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6742396u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6742400u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(5u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6742407u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6742413u,6742408u);r4=p;pc=t;goto out;}
L66e18d:steps+=11;
r0=LD(u32,4,(48u+r6),6742413u);
r2=LD(u32,4,(12u+r0),6742416u);
r1=LD(u32,4,(8u+r2),6742419u);
r2=(1u+r3);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(6u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r2,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6742433u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6742437u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6742443u,6742438u);r4=p;pc=t;goto out;}
L66e1ab:steps+=8;
r0=LD(u32,4,(48u+r6),6742443u);
r1=LD(u32,4,(12u+r0),6742446u);
r2=LD(u32,4,(8u+r1),6742449u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6742455u);r4=p;}
{u32 x=r3,y=(65691u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6742462u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6742468u,6742463u);r4=p;pc=t;goto out;}
L66e1c4:steps+=7;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r1,6742474u);
ST(u32,4,(16u+r7),r1,6742477u);
ST(u32,4,(0u+r7),13u,6742480u);
ST(u32,4,(4u+r7),r0,6742486u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6742494u,6742489u);r4=p;pc=t;goto out;}
L66e1de:steps+=6;
{u32 x=LD(u32,4,r4,6742494u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6742495u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6742496u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6742497u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6742501u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66e1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6742512u:goto L66e1f0;
case 6742543u:goto L66e20f;
case 6742544u:goto L66e210;
case 6742556u:goto L66e21c;
case 6742558u:goto L66e21e;
case 6742567u:goto L66e227;
case 6742572u:goto L66e22c;
case 6742581u:goto L66e235;
case 6742588u:goto L66e23c;
case 6742599u:goto L66e247;
case 6742613u:goto L66e255;
case 6742624u:goto L66e260;
case 6742629u:goto L66e265;
case 6742638u:goto L66e26e;
case 6742648u:goto L66e278;
case 6742664u:goto L66e288;
case 6742693u:goto L66e2a5;
case 6742704u:goto L66e2b0;
case 6742710u:goto L66e2b6;
case 6742721u:goto L66e2c1;
case 6742731u:goto L66e2cb;
case 6742742u:goto L66e2d6;
case 6742771u:goto L66e2f3;
case 6742782u:goto L66e2fe;
case 6742788u:goto L66e304;
case 6742799u:goto L66e30f;
case 6742818u:goto L66e322;
case 6742826u:goto L66e32a;
case 6742834u:goto L66e332;
case 6742843u:goto L66e33b;
case 6742854u:goto L66e346;
case 6742863u:goto L66e34f;
case 6742891u:goto L66e36b;
case 6742902u:goto L66e376;
case 6742905u:goto L66e379;
case 6742919u:goto L66e387;
case 6742947u:goto L66e3a3;
case 6742955u:goto L66e3ab;
case 6742963u:goto L66e3b3;
case 6742970u:goto L66e3ba;
case 6742974u:goto L66e3be;
case 6742991u:goto L66e3cf;
case 6743021u:goto L66e3ed;
case 6743028u:goto L66e3f4;
case 6743036u:goto L66e3fc;
case 6743048u:goto L66e408;
case 6743057u:goto L66e411;
case 6743062u:goto L66e416;
case 6743070u:goto L66e41e;
case 6743078u:goto L66e426;
case 6743087u:goto L66e42f;
case 6743092u:goto L66e434;
case 6743099u:goto L66e43b;
case 6743110u:goto L66e446;
case 6743123u:goto L66e453;
case 6743141u:goto L66e465;
case 6743153u:goto L66e471;
case 6743170u:goto L66e482;
default:goto out_flags;}
L66e1f0:steps+=12;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6742515u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6742516u);r4=p;}
r5=LD(u32,4,(56u+r4),6742517u);
r3=LD(u32,4,(48u+r5),6742521u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6742524u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6742525u);r4=p;}
r7=LD(u32,4,(68u+r4),6742526u);
r0=r7;
r1=r5;
ST(u32,4,(64u+r4),r3,6742534u);
{u32 t=6740448u,p=r4-4;ST(u32,4,p,6742543u,6742538u);r4=p;pc=t;goto out;}
L66e20f:steps+=1;

L66e210:steps+=3;
r0=LD(u32,4,(16u+r5),6742544u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66e332;
L66e21c:steps+=1;
if(zf)goto L66e278;
L66e21e:steps+=2;
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e346;
L66e227:steps+=2;
{u32 x=r0,y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e265;
L66e22c:steps+=2;
{u32 x=r0,y=(58u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66e482;
L66e235:steps+=2;
r6=r5;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6742588u,6742583u);r4=p;pc=t;goto out;}
L66e23c:steps+=3;
r0=(20u+r4);
r1=r5;
{u32 t=6733568u,p=r4-4;ST(u32,4,p,6742599u,6742594u);r4=p;pc=t;goto out;}
L66e247:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6742603u);r4=p;}
r0=r7;
r1=r3;
{u32 t=6819536u,p=r4-4;ST(u32,4,p,6742613u,6742608u);r4=p;pc=t;goto out;}
L66e255:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6742616u);r4=p;}
r0=r7;
{u32 t=6740032u,p=r4-4;ST(u32,4,p,6742624u,6742619u);r4=p;pc=t;goto out;}
L66e260:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6742544u;goto out_flags;}goto L66e210;}
L66e265:steps+=3;
r0=r7;
r7=r5;
{u32 t=6736800u,p=r4-4;ST(u32,4,p,6742638u,6742633u);r4=p;pc=t;goto out;}
L66e26e:steps+=3;
r7=LD(u32,4,(68u+r4),6742638u);
r3=LD(u32,4,(64u+r4),6742642u);
{if(steps>=X->end){pc=6742544u;goto out_flags;}goto L66e210;}
L66e278:steps+=5;
r1=LD(u32,4,(4u+r5),6742648u);
r6=300u;
{u32 x=LD(u32,4,(32u+r5),6742656u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r1,6742659u);
if(zf)goto L66e2a5;
L66e288:steps+=10;
r2=LD(u32,4,(32u+r5),6742664u);
r0=LD(u32,4,(36u+r5),6742667u);
r1=LD(u32,4,(40u+r5),6742670u);
ST(u32,4,(16u+r5),r2,6742673u);
r2=LD(u32,4,(44u+r5),6742676u);
ST(u32,4,(20u+r5),r0,6742679u);
ST(u32,4,(24u+r5),r1,6742682u);
ST(u32,4,(28u+r5),r2,6742685u);
ST(u32,4,(32u+r5),r6,6742688u);
goto L66e2b6;
L66e2a5:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6742696u);r4=p;}
r0=r5;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6742704u,6742699u);r4=p;pc=t;goto out;}
L66e2b0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r5),r0,6742707u);
L66e2b6:steps+=3;
r0=(40u+r4);
r1=r5;
{u32 t=6740448u,p=r4-4;ST(u32,4,p,6742721u,6742716u);r4=p;pc=t;goto out;}
L66e2c1:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6742721u),y=(58u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66e465;
L66e2cb:steps+=4;
{u32 x=LD(u32,4,(32u+r5),6742731u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r5),6742734u);
ST(u32,4,(8u+r5),r1,6742737u);
if(zf)goto L66e2f3;
L66e2d6:steps+=10;
r2=LD(u32,4,(32u+r5),6742742u);
r0=LD(u32,4,(36u+r5),6742745u);
r1=LD(u32,4,(40u+r5),6742748u);
ST(u32,4,(16u+r5),r2,6742751u);
r2=LD(u32,4,(44u+r5),6742754u);
ST(u32,4,(20u+r5),r0,6742757u);
ST(u32,4,(24u+r5),r1,6742760u);
ST(u32,4,(28u+r5),r2,6742763u);
ST(u32,4,(32u+r5),r6,6742766u);
goto L66e304;
L66e2f3:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6742774u);r4=p;}
r0=r5;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6742782u,6742777u);r4=p;pc=t;goto out;}
L66e2fe:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r5),r0,6742785u);
L66e304:steps+=3;
r0=(20u+r4);
r1=r5;
{u32 t=6733568u,p=r4-4;ST(u32,4,p,6742799u,6742794u);r4=p;pc=t;goto out;}
L66e30f:steps+=7;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6742803u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6742808u);r4=p;}
r0=r7;
r1=r3;
{u32 t=6819760u,p=r4-4;ST(u32,4,p,6742818u,6742813u);r4=p;pc=t;goto out;}
L66e322:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6742818u);r4=p;}
r0=r7;
{u32 t=6740032u,p=r4-4;ST(u32,4,p,6742826u,6742821u);r4=p;pc=t;goto out;}
L66e32a:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6742544u;goto out_flags;}goto L66e210;}
L66e332:steps+=2;
{u32 x=r0,y=(91u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e408;
L66e33b:steps+=2;
{u32 x=r0,y=(299u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66e482;
L66e346:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6742854u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66e3ed;
L66e34f:steps+=9;
r0=LD(u32,4,(48u+r5),6742863u);
r6=LD(u32,4,(36u+r0),6742866u);
ST(u32,4,(0u+r7),4u,6742869u);
r1=LD(u32,4,(0u+r3),6742875u);
r0=LD(u32,4,(36u+r3),6742877u);
r2=LD(u8,1,(79u+r1),6742880u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66e379;
L66e36b:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L66e471;
L66e376:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),6742902u);
L66e379:steps+=4;
{u32 x=LD(u32,4,(36u+r3),6742905u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6742905u);}
r1=LD(u32,4,(48u+r5),6742909u);
r0=r7;
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6742919u,6742914u);r4=p;pc=t;goto out;}
L66e387:steps+=11;
r1=LD(u32,4,(12u+r3),6742919u);
r2=LD(u32,4,(8u+r1),6742922u);
r1=r6;
{u32 k=(18u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6742935u);r4=p;}
{u32 x=r1,y=(43u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6742939u);r4=p;}
r0=r3;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6742947u,6742942u);r4=p;pc=t;goto out;}
L66e3a3:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r7),6742950u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66e3be;
L66e3ab:steps+=3;
r0=LD(u32,4,(4u+r7),6742955u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),6742958u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66e3be;
L66e3b3:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L66e3be;
L66e3ba:steps+=1;
{u32 x=LD(u32,4,(36u+r3),6742970u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6742970u);}
L66e3be:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6742974u);r4=p;}
r0=r7;
ST(u32,4,(4u+r7),r6,6742977u);
ST(u32,4,(0u+r7),12u,6742980u);
{u32 t=6740032u,p=r4-4;ST(u32,4,p,6742991u,6742986u);r4=p;pc=t;goto out;}
L66e3cf:steps+=10;
r0=LD(u32,4,(0u+r3),6742991u);
r2=LD(u32,4,(24u+r3),6742993u);
r1=LD(u32,4,(12u+r0),6742996u);
r0=(4294967292u+r1+(r2<<2));
r2=LD(u32,4,(0u+r0),6743003u);
{u32 x=r2,y=(4294967276u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(44u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6743014u);
{if(steps>=X->end){pc=6742544u;goto out_flags;}goto L66e210;}
L66e3ed:steps+=2;
r0=r7;
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6743028u,6743023u);r4=p;pc=t;goto out;}
L66e3f4:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6743028u);r4=p;}
r0=r7;
{u32 t=6740032u,p=r4-4;ST(u32,4,p,6743036u,6743031u);r4=p;pc=t;goto out;}
L66e3fc:steps+=3;
r3=LD(u32,4,(68u+r4),6743036u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6742544u;goto out_flags;}goto L66e210;}
L66e408:steps+=3;
r6=r7;
r0=r3;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6743057u,6743052u);r4=p;pc=t;goto out;}
L66e411:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6743057u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66e434;
L66e416:steps+=3;
r0=LD(u32,4,(12u+r7),6743062u);
{u32 x=r0,y=(LD(u32,4,(16u+r7),6743065u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e43b;
L66e41e:steps+=3;
r0=LD(u32,4,(4u+r7),6743070u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),6743073u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66e434;
L66e426:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6743078u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6743079u);r4=p;}
r0=r3;
{u32 t=6818224u,p=r4-4;ST(u32,4,p,6743087u,6743082u);r4=p;pc=t;goto out;}
L66e42f:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L66e43b;
L66e434:steps+=2;
r0=r7;
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6743099u,6743094u);r4=p;pc=t;goto out;}
L66e43b:steps+=3;
r0=(40u+r4);
r3=r5;
{u32 t=6736960u,p=r4-4;ST(u32,4,p,6743110u,6743105u);r4=p;pc=t;goto out;}
L66e446:steps+=3;
r1=LD(u32,4,(64u+r4),6743110u);
r0=(40u+r4);
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6743123u,6743118u);r4=p;pc=t;goto out;}
L66e453:steps+=4;
r3=LD(u32,4,(64u+r4),6743123u);
ST(u32,4,(8u+r7),r0,6743127u);
ST(u32,4,(0u+r7),9u,6743130u);
{if(steps>=X->end){pc=6742544u;goto out_flags;}goto L66e210;}
L66e465:steps+=3;
r7=7425968u;
r6=r5;
{pc=6808768u;goto out_flags;}
L66e471:steps+=4;
r1=LD(u32,4,(64u+r4),6743153u);
r6=LD(u32,4,(12u+r1),6743157u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L66e482:steps+=6;
{u32 x=LD(u32,4,r4,6743170u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6743171u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6743172u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6743173u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6743177u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66e490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6743184u:goto L66e490;
case 6743206u:goto L66e4a6;
case 6743220u:goto L66e4b4;
case 6743237u:goto L66e4c5;
case 6743265u:goto L66e4e1;
case 6743269u:goto L66e4e5;
case 6743280u:goto L66e4f0;
case 6743305u:goto L66e509;
case 6743309u:goto L66e50d;
case 6743321u:goto L66e519;
case 6743328u:goto L66e520;
case 6743332u:goto L66e524;
case 6743361u:goto L66e541;
case 6743365u:goto L66e545;
case 6743394u:goto L66e562;
case 6743398u:goto L66e566;
case 6743427u:goto L66e583;
case 6743431u:goto L66e587;
case 6743439u:goto L66e58f;
case 6743446u:goto L66e596;
case 6743453u:goto L66e59d;
case 6743472u:goto L66e5b0;
case 6743479u:goto L66e5b7;
case 6743487u:goto L66e5bf;
case 6743494u:goto L66e5c6;
case 6743501u:goto L66e5cd;
case 6743505u:goto L66e5d1;
case 6743514u:goto L66e5da;
case 6743518u:goto L66e5de;
case 6743527u:goto L66e5e7;
case 6743534u:goto L66e5ee;
case 6743538u:goto L66e5f2;
case 6743545u:goto L66e5f9;
default:goto out_flags;}
L66e490:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6743184u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6743185u);r4=p;}
r3=r0;
r0=LD(u32,4,(16u+r7),6743188u);
{u32 x=r0,y=(4294967173u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(176u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6743199u);r4=p;}
if(!(cf|zf))goto L66e5f2;
L66e4a6:steps+=2;
r0=LD(u8,1,(6743604u+r0),6743206u);
{pc=LD(u32,4,(6743552u+(r0<<2)),6743213u);if(steps>=X->end)goto out_flags;goto dispatch;}
L66e4b4:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6743220u;if(X->exec(X->cpu,3,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6743220u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(48u+r7),6743223u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6743229u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6743229u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6817424u,p=r4-4;ST(u32,4,p,6743237u,6743232u);r4=p;pc=t;goto out;}
L66e4c5:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r7;
ST(u32,4,(12u+r3),r1,6743245u);
ST(u32,4,(16u+r3),r1,6743248u);
ST(u32,4,(0u+r3),4u,6743251u);
ST(u32,4,(4u+r3),r0,6743257u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6743265u,6743260u);r4=p;pc=t;goto out;}
L66e4e1:steps+=4;
{u32 x=LD(u32,4,r4,6743265u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6743266u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6743267u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6743268u);r4+=4;goto out;}
L66e4e5:steps+=3;
r0=LD(u32,4,(24u+r7),6743269u);
r2=LD(u32,4,(48u+r7),6743272u);
{u32 t=6817472u,p=r4-4;ST(u32,4,p,6743280u,6743275u);r4=p;pc=t;goto out;}
L66e4f0:steps+=7;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r7;
ST(u32,4,(12u+r3),r1,6743285u);
ST(u32,4,(16u+r3),r1,6743288u);
ST(u32,4,(0u+r3),4u,6743291u);
ST(u32,4,(4u+r3),r0,6743297u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6743305u,6743300u);r4=p;pc=t;goto out;}
L66e509:steps+=4;
{u32 x=LD(u32,4,r4,6743305u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6743306u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6743307u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6743308u);r4+=4;goto out;}
L66e50d:steps+=4;
r1=LD(u32,4,(24u+r7),6743309u);
r6=r3;
r0=r7;
{u32 t=6733504u,p=r4-4;ST(u32,4,p,6743321u,6743316u);r4=p;pc=t;goto out;}
L66e519:steps+=2;
r6=r7;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6743328u,6743323u);r4=p;pc=t;goto out;}
L66e520:steps+=4;
{u32 x=LD(u32,4,r4,6743328u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6743329u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6743330u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6743331u);r4+=4;goto out;}
L66e524:steps+=7;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r7;
ST(u32,4,(12u+r3),r1,6743337u);
ST(u32,4,(16u+r3),r1,6743340u);
ST(u32,4,(0u+r3),1u,6743343u);
ST(u32,4,(4u+r3),0u,6743349u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6743361u,6743356u);r4=p;pc=t;goto out;}
L66e541:steps+=4;
{u32 x=LD(u32,4,r4,6743361u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6743362u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6743363u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6743364u);r4+=4;goto out;}
L66e545:steps+=7;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r7;
ST(u32,4,(12u+r3),r1,6743370u);
ST(u32,4,(16u+r3),r1,6743373u);
ST(u32,4,(0u+r3),2u,6743376u);
ST(u32,4,(4u+r3),0u,6743382u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6743394u,6743389u);r4=p;pc=t;goto out;}
L66e562:steps+=4;
{u32 x=LD(u32,4,r4,6743394u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6743395u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6743396u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6743397u);r4+=4;goto out;}
L66e566:steps+=7;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r7;
ST(u32,4,(12u+r3),r1,6743403u);
ST(u32,4,(16u+r3),r1,6743406u);
ST(u32,4,(0u+r3),3u,6743409u);
ST(u32,4,(4u+r3),0u,6743415u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6743427u,6743422u);r4=p;pc=t;goto out;}
L66e583:steps+=4;
{u32 x=LD(u32,4,r4,6743427u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6743428u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6743429u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6743430u);r4+=4;goto out;}
L66e587:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6743431u);r4=p;}
r0=r3;
{u32 t=6737648u,p=r4-4;ST(u32,4,p,6743439u,6743434u);r4=p;pc=t;goto out;}
L66e58f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6743442u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6743443u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6743444u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6743445u);r4+=4;goto out;}
L66e596:steps+=2;
r6=r7;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6743453u,6743448u);r4=p;pc=t;goto out;}
L66e59d:steps+=7;
r1=LD(u32,4,(4u+r7),6743453u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6743456u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6743457u);r4=p;}
r0=1u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=6739376u,p=r4-4;ST(u32,4,p,6743472u,6743467u);r4=p;pc=t;goto out;}
L66e5b0:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6743475u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6743476u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6743477u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6743478u);r4+=4;goto out;}
L66e5b7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6743479u);r4=p;}
r3=r7;
{u32 t=6740864u,p=r4-4;ST(u32,4,p,6743487u,6743482u);r4=p;pc=t;goto out;}
L66e5bf:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6743490u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6743491u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6743492u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6743493u);r4+=4;goto out;}
L66e5c6:steps+=2;
r1=r7;
{u32 t=6741344u,p=r4-4;ST(u32,4,p,6743501u,6743496u);r4=p;pc=t;goto out;}
L66e5cd:steps+=4;
{u32 x=LD(u32,4,r4,6743501u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6743502u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6743503u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6743504u);r4+=4;goto out;}
L66e5d1:steps+=3;
r0=r3;
r1=r7;
{u32 t=6742112u,p=r4-4;ST(u32,4,p,6743514u,6743509u);r4=p;pc=t;goto out;}
L66e5da:steps+=4;
{u32 x=LD(u32,4,r4,6743514u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6743515u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6743516u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6743517u);r4+=4;goto out;}
L66e5de:steps+=3;
r0=r3;
r1=r7;
{u32 t=6738640u,p=r4-4;ST(u32,4,p,6743527u,6743522u);r4=p;pc=t;goto out;}
L66e5e7:steps+=2;
r6=r7;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6743534u,6743529u);r4=p;pc=t;goto out;}
L66e5ee:steps+=4;
{u32 x=LD(u32,4,r4,6743534u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6743535u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6743536u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6743537u);r4+=4;goto out;}
L66e5f2:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6743538u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6743539u);r4=p;}
{u32 t=6742512u,p=r4-4;ST(u32,4,p,6743545u,6743540u);r4=p;pc=t;goto out;}
L66e5f9:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6743548u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6743549u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6743550u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6743551u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66e6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6743792u:goto L66e6f0;
case 6743802u:goto L66e6fa;
case 6743816u:goto L66e708;
case 6743822u:goto L66e70e;
case 6743825u:goto L66e711;
case 6743831u:goto L66e717;
case 6743837u:goto L66e71d;
case 6743844u:goto L66e724;
case 6743851u:goto L66e72b;
case 6743855u:goto L66e72f;
case 6743859u:goto L66e733;
case 6743993u:goto L66e7b9;
default:goto out_flags;}
L66e6f0:steps+=3;
{u32 x=r0,y=(4294967263u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L66e71d;
L66e6fa:steps+=2;
r0=LD(u8,1,(6743864u+r0),6743802u);
{pc=LD(u32,4,(6743844u+(r0<<2)),6743809u);if(steps>=X->end)goto out_flags;goto dispatch;}
L66e708:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,6743821u);r4+=4;goto out;}
L66e70e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6743824u);r4+=4;goto out;}
L66e711:steps+=2;
r0=2u;
{pc=LD(u32,4,r4,6743830u);r4+=4;goto out;}
L66e717:steps+=2;
r0=3u;
{pc=LD(u32,4,r4,6743836u);r4+=4;goto out;}
L66e71d:steps+=2;
r0=4u;
{pc=LD(u32,4,r4,6743842u);r4+=4;goto out;}
L66e724:steps+=3;
{u32 x=((r3>>8)&255u),y=(((r0>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=LD(u8,1,(0u+r7),6743846u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,6743846u);}
X->fpc=6743849u;X->fault=2;goto fault;
L66e72b:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6743851u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r6),z,6743851u);}
X->fpc=6743853u;X->fault=2;goto fault;
L66e72f:steps+=2;
{u32 x=LD(u8,1,(0u+r1),6743855u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6743855u);}
X->fpc=6743857u;X->fault=2;goto fault;
L66e733:steps+=64;
{u32 x=LD(u8,1,(26343u),6743859u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(26343u),z,6743859u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(0u+r4+(r0<<0)),6743873u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r4+(r0<<0)),z,6743873u);}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r4+(r0<<0)),6743876u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L66e7b9:steps+=63;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=6744117u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66e840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6744128u:goto L66e840;
case 6744135u:goto L66e847;
case 6744137u:goto L66e849;
case 6744147u:goto L66e853;
case 6744161u:goto L66e861;
case 6744167u:goto L66e867;
case 6744170u:goto L66e86a;
case 6744176u:goto L66e870;
case 6744182u:goto L66e876;
case 6744188u:goto L66e87c;
case 6744194u:goto L66e882;
case 6744200u:goto L66e888;
case 6744206u:goto L66e88e;
case 6744212u:goto L66e894;
case 6744218u:goto L66e89a;
case 6744224u:goto L66e8a0;
case 6744234u:goto L66e8aa;
case 6744241u:goto L66e8b1;
case 6744247u:goto L66e8b7;
case 6744253u:goto L66e8bd;
case 6744259u:goto L66e8c3;
case 6744265u:goto L66e8c9;
default:goto out_flags;}
L66e840:steps+=2;
{u32 x=r0,y=(290u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66e8a0;
L66e847:steps+=1;
if(zf)goto L66e89a;
L66e849:steps+=3;
{u32 x=r0,y=(4294967259u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(242u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L66e8c9;
L66e853:steps+=2;
r0=LD(u8,1,(6744316u+r0),6744147u);
{pc=LD(u32,4,(6744272u+(r0<<2)),6744154u);if(steps>=X->end)goto out_flags;goto dispatch;}
L66e861:steps+=2;
r0=5u;
{pc=LD(u32,4,r4,6744166u);r4+=4;goto out;}
L66e867:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6744169u);r4+=4;goto out;}
L66e86a:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,6744175u);r4+=4;goto out;}
L66e870:steps+=2;
r0=2u;
{pc=LD(u32,4,r4,6744181u);r4+=4;goto out;}
L66e876:steps+=2;
r0=3u;
{pc=LD(u32,4,r4,6744187u);r4+=4;goto out;}
L66e87c:steps+=2;
r0=4u;
{pc=LD(u32,4,r4,6744193u);r4+=4;goto out;}
L66e882:steps+=2;
r0=9u;
{pc=LD(u32,4,r4,6744199u);r4+=4;goto out;}
L66e888:steps+=2;
r0=11u;
{pc=LD(u32,4,r4,6744205u);r4+=4;goto out;}
L66e88e:steps+=2;
r0=13u;
{pc=LD(u32,4,r4,6744211u);r4+=4;goto out;}
L66e894:steps+=2;
r0=14u;
{pc=LD(u32,4,r4,6744217u);r4+=4;goto out;}
L66e89a:steps+=2;
r0=6u;
{pc=LD(u32,4,r4,6744223u);r4+=4;goto out;}
L66e8a0:steps+=3;
{u32 x=r0,y=(4294967004u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L66e8c9;
L66e8aa:steps+=1;
{pc=LD(u32,4,(6744560u+(r0<<2)),6744234u);if(steps>=X->end)goto out_flags;goto dispatch;}
L66e8b1:steps+=2;
r0=7u;
{pc=LD(u32,4,r4,6744246u);r4+=4;goto out;}
L66e8b7:steps+=2;
r0=8u;
{pc=LD(u32,4,r4,6744252u);r4+=4;goto out;}
L66e8bd:steps+=2;
r0=10u;
{pc=LD(u32,4,r4,6744258u);r4+=4;goto out;}
L66e8c3:steps+=2;
r0=12u;
{pc=LD(u32,4,r4,6744264u);r4+=4;goto out;}
L66e8c9:steps+=2;
r0=15u;
{pc=LD(u32,4,r4,6744270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66ea10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6744592u:goto L66ea10;
case 6744616u:goto L66ea28;
case 6744626u:goto L66ea32;
case 6744637u:goto L66ea3d;
case 6744645u:goto L66ea45;
case 6744652u:goto L66ea4c;
case 6744657u:goto L66ea51;
case 6744668u:goto L66ea5c;
case 6744683u:goto L66ea6b;
case 6744685u:goto L66ea6d;
case 6744694u:goto L66ea76;
case 6744702u:goto L66ea7e;
case 6744713u:goto L66ea89;
case 6744727u:goto L66ea97;
case 6744743u:goto L66eaa7;
case 6744772u:goto L66eac4;
case 6744783u:goto L66eacf;
case 6744789u:goto L66ead5;
case 6744801u:goto L66eae1;
case 6744823u:goto L66eaf7;
case 6744840u:goto L66eb08;
case 6744854u:goto L66eb16;
default:goto out_flags;}
L66ea10:steps+=9;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6744595u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6744596u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6744597u);r4=p;}
r6=LD(u32,4,(36u+r4),6744598u);
{u32 x=LD(u32,4,(68u+r6),6744602u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r6),z,6744602u);}
{u32 x=LD(u32,4,(68u+r6),6744606u),y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6744613u);r4=p;}
if(((sf^of)|zf))goto L66ea32;
L66ea28:steps+=2;
r7=7426056u;
{pc=6808768u;goto out_flags;}
L66ea32:steps+=3;
{u32 x=LD(u32,4,(52u+r4),6744626u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(44u+r4),6744631u);
if(!zf)goto L66ea76;
L66ea3d:steps+=2;
r0=LD(u32,4,(16u+r6),6744637u);
{u32 t=6743792u,p=r4-4;ST(u32,4,p,6744645u,6744640u);r4=p;pc=t;goto out;}
L66ea45:steps+=3;
r7=r0;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ea6d;
L66ea4c:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6744657u,6744652u);r4=p;pc=t;goto out;}
L66ea51:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6744657u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6744659u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6744661u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6744662u);r4=p;}
{u32 t=6744592u,p=r4-4;ST(u32,4,p,6744668u,6744663u);r4=p;pc=t;goto out;}
L66ea5c:steps+=5;
r2=LD(u32,4,(48u+r6),6744668u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r5;
r0=r7;
{u32 t=6820944u,p=r4-4;ST(u32,4,p,6744683u,6744678u);r4=p;pc=t;goto out;}
L66ea6b:steps+=1;
goto L66ea76;
L66ea6d:steps+=3;
r0=r5;
r7=r6;
{u32 t=6743184u,p=r4-4;ST(u32,4,p,6744694u,6744689u);r4=p;pc=t;goto out;}
L66ea76:steps+=2;
r0=LD(u32,4,(16u+r6),6744694u);
{u32 t=6744128u,p=r4-4;ST(u32,4,p,6744702u,6744697u);r4=p;pc=t;goto out;}
L66ea7e:steps+=3;
r7=r0;
{u32 x=r7,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66eb16;
L66ea89:steps+=3;
r0=LD(u8,1,(7244984u+(r7<<1)),6744713u);
{u32 x=r0,y=(LD(u32,4,(48u+r4),6744721u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66eb16;
L66ea97:steps+=5;
r1=LD(u32,4,(4u+r6),6744727u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),6744735u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r1,6744738u);
if(zf)goto L66eac4;
L66eaa7:steps+=10;
r2=LD(u32,4,(32u+r6),6744743u);
r1=LD(u32,4,(36u+r6),6744746u);
ST(u32,4,(16u+r6),r2,6744749u);
r2=LD(u32,4,(40u+r6),6744752u);
ST(u32,4,(20u+r6),r1,6744755u);
r1=LD(u32,4,(44u+r6),6744758u);
ST(u32,4,(24u+r6),r2,6744761u);
ST(u32,4,(28u+r6),r1,6744764u);
ST(u32,4,(32u+r6),r0,6744767u);
goto L66ead5;
L66eac4:steps+=4;
r2=(24u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6744775u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6744783u,6744778u);r4=p;pc=t;goto out;}
L66eacf:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6744786u);
L66ead5:steps+=4;
r2=LD(u32,4,(48u+r6),6744789u);
r1=r5;
r0=r7;
{u32 t=6821344u,p=r4-4;ST(u32,4,p,6744801u,6744796u);r4=p;pc=t;goto out;}
L66eae1:steps+=7;
r0=LD(u8,1,(7244985u+(r7<<1)),6744801u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6744809u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6744811u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6744816u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6744817u);r4=p;}
{u32 t=6744592u,p=r4-4;ST(u32,4,p,6744823u,6744818u);r4=p;pc=t;goto out;}
L66eaf7:steps+=6;
r2=LD(u32,4,(48u+r6),6744823u);
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6744828u);r4=p;}
r0=(36u+r4);
r1=r5;
{u32 t=6821600u,p=r4-4;ST(u32,4,p,6744840u,6744835u);r4=p;pc=t;goto out;}
L66eb08:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(!zf){if(steps>=X->end){pc=6744713u;goto out_flags;}goto L66ea89;}
L66eb16:steps+=8;
{u32 x=LD(u32,4,(68u+r6),6744854u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r6),z,6744854u);}
r0=r7;
{u32 x=LD(u32,4,r4,6744860u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6744861u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6744862u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6744863u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6744867u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66eb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6744880u:goto L66eb30;
case 6744890u:goto L66eb3a;
case 6744904u:goto L66eb48;
case 6744910u:goto L66eb4e;
case 6744916u:goto L66eb54;
case 6745021u:goto L66ebbd;
default:goto out_flags;}
L66eb30:steps+=3;
{u32 x=r0,y=(4294967171u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(175u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L66eb4e;
L66eb3a:steps+=2;
r0=LD(u8,1,(6744924u+r0),6744890u);
{pc=LD(u32,4,(6744916u+(r0<<2)),6744897u);if(steps>=X->end)goto out_flags;goto dispatch;}
L66eb48:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,6744909u);r4+=4;goto out;}
L66eb4e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6744912u);r4+=4;goto out;}
L66eb54:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66ebbd;
L66ebbd:steps+=41;
{u32 x=LD(u32,4,(0u+r1),6745021u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745021u);}
{u32 x=LD(u32,4,(0u+r1),6745023u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745023u);}
{u32 x=LD(u32,4,(0u+r1),6745025u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745025u);}
{u32 x=LD(u32,4,(0u+r1),6745027u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745027u);}
{u32 x=LD(u32,4,(0u+r1),6745029u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745029u);}
{u32 x=LD(u32,4,(0u+r1),6745031u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745031u);}
{u32 x=LD(u32,4,(0u+r1),6745033u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745033u);}
{u32 x=LD(u32,4,(0u+r1),6745035u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745035u);}
{u32 x=LD(u32,4,(0u+r1),6745037u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745037u);}
{u32 x=LD(u32,4,(0u+r1),6745039u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745039u);}
{u32 x=LD(u32,4,(0u+r1),6745041u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745041u);}
{u32 x=LD(u32,4,(0u+r1),6745043u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745043u);}
{u32 x=LD(u32,4,(0u+r1),6745045u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745045u);}
{u32 x=LD(u32,4,(0u+r1),6745047u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745047u);}
{u32 x=LD(u32,4,(0u+r1),6745049u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745049u);}
{u32 x=LD(u32,4,(0u+r1),6745051u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745051u);}
{u32 x=LD(u32,4,(0u+r1),6745053u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745053u);}
{u32 x=LD(u32,4,(0u+r1),6745055u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745055u);}
{u32 x=LD(u32,4,(0u+r1),6745057u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745057u);}
{u32 x=LD(u32,4,(0u+r0),6745059u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6745059u);}
{u32 x=LD(u8,1,(0u+r0),6745061u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6745061u);}
{u32 x=LD(u32,4,(0u+r1),6745063u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745063u);}
{u32 x=LD(u32,4,(0u+r1),6745065u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745065u);}
{u32 x=LD(u32,4,(0u+r1),6745067u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745067u);}
{u32 x=LD(u32,4,(0u+r1),6745069u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745069u);}
{u32 x=LD(u32,4,(0u+r1),6745071u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745071u);}
{u32 x=LD(u32,4,(0u+r1),6745073u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745073u);}
{u32 x=LD(u32,4,(0u+r1),6745075u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745075u);}
{u32 x=LD(u32,4,(0u+r1),6745077u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745077u);}
{u32 x=LD(u32,4,(0u+r1),6745079u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745079u);}
{u32 x=LD(u32,4,(0u+r1),6745081u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745081u);}
{u32 x=LD(u8,1,(0u+r1),6745083u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6745083u);}
{u32 x=LD(u32,4,(0u+r1),6745085u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745085u);}
{u32 x=LD(u32,4,(0u+r1),6745087u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745087u);}
{u32 x=LD(u32,4,(0u+r1),6745089u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745089u);}
{u32 x=LD(u32,4,(0u+r1),6745091u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745091u);}
{u32 x=LD(u32,4,(0u+r1),6745093u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745093u);}
{u32 x=LD(u32,4,(0u+r1),6745095u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745095u);}
{u32 x=LD(u32,4,(0u+r1),6745097u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6745097u);}
{u32 x=((r0>>8)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294902015u)|((((u32)(z))<<8)&65280u);}
X->fpc=6745101u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66ec10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6745104u:goto L66ec10;
case 6745164u:goto L66ec4c;
case 6745172u:goto L66ec54;
default:goto out_flags;}
L66ec10:steps+=19;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r4),r1,6745110u);
ST(u32,4,(12u+r4),r1,6745114u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6745120u);r4=p;}
r6=LD(u32,4,(48u+r0),6745121u);
ST(u32,4,(28u+r4),r1,6745124u);
r2=LD(u32,4,(52u+r6),6745128u);
ST(u32,4,(20u+r4),r2,6745131u);
ST(u32,4,(24u+r4),r1,6745135u);
r1=LD(u32,4,(20u+r6),6745139u);
ST(u32,4,(8u+r4),r1,6745142u);
r1=LD(u32,4,(36u+r4),6745146u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6745150u);r4=p;}
r2=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6745155u);r4=p;}
ST(u32,4,(20u+r6),r2,6745156u);
{u32 t=6758432u,p=r4-4;ST(u32,4,p,6745164u,6745159u);r4=p;pc=t;goto out;}
L66ec4c:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6735296u,p=r4-4;ST(u32,4,p,6745172u,6745167u);r4=p;pc=t;goto out;}
L66ec54:steps+=3;
{u32 x=LD(u32,4,r4,6745172u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6745176u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66ec60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6745184u:goto L66ec60;
case 6745201u:goto L66ec71;
case 6745207u:goto L66ec77;
case 6745215u:goto L66ec7f;
case 6745223u:goto L66ec87;
case 6745231u:goto L66ec8f;
case 6745239u:goto L66ec97;
case 6745245u:goto L66ec9d;
case 6745249u:goto L66eca1;
case 6745276u:goto L66ecbc;
case 6745295u:goto L66eccf;
case 6745302u:goto L66ecd6;
case 6745315u:goto L66ece3;
case 6745318u:goto L66ece6;
case 6745322u:goto L66ecea;
default:goto out_flags;}
L66ec60:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6745184u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6745185u);r4=p;}
r6=LD(u32,4,(48u+r1),6745186u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6745189u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
r2=LD(u32,4,(36u+r6),6745196u);
if(zf)goto L66ecea;
L66ec71:steps+=2;
{u32 x=LD(u32,4,(4u+r0),6745201u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ec97;
L66ec77:steps+=3;
r5=LD(u32,4,(8u+r0),6745207u);
{u32 x=r5,y=(LD(u32,4,(4u+r7),6745210u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ec87;
L66ec7f:steps+=2;
r1=1u;
ST(u32,4,(8u+r0),r2,6745220u);
L66ec87:steps+=3;
r5=LD(u32,4,(12u+r0),6745223u);
{u32 x=r5,y=(LD(u32,4,(4u+r7),6745226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ec97;
L66ec8f:steps+=2;
r1=1u;
ST(u32,4,(12u+r0),r2,6745236u);
L66ec97:steps+=3;
r0=LD(u32,4,(0u+r0),6745239u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6745201u;goto out_flags;}goto L66ec71;}
L66ec9d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ecea;
L66eca1:steps+=10;
r1=LD(u32,4,(36u+r6),6745249u);
r2=LD(u32,4,(12u+r6),6745252u);
r0=LD(u32,4,(8u+r2),6745255u);
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(4u+r7),6745261u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6745264u);r4=p;}
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6745268u);r4=p;}
r0=r6;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6745276u,6745271u);r4=p;pc=t;goto out;}
L66ecbc:steps+=7;
r1=LD(u32,4,(0u+r6),6745276u);
r0=LD(u32,4,(36u+r6),6745278u);
r2=LD(u8,1,(79u+r1),6745281u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66ece6;
L66eccf:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66ece3;
L66ecd6:steps+=3;
r6=LD(u32,4,(12u+r6),6745302u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L66ece3:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),6745315u);
L66ece6:steps+=1;
{u32 x=LD(u32,4,(36u+r6),6745318u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r6),z,6745318u);}
L66ecea:steps+=4;
{u32 x=LD(u32,4,r4,6745322u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6745323u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6745324u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6745325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66ecf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6745328u:goto L66ecf0;
case 6745370u:goto L66ed1a;
case 6745379u:goto L66ed23;
case 6745389u:goto L66ed2d;
case 6745396u:goto L66ed34;
case 6745400u:goto L66ed38;
case 6745415u:goto L66ed47;
case 6745425u:goto L66ed51;
case 6745438u:goto L66ed5e;
case 6745457u:goto L66ed71;
case 6745465u:goto L66ed79;
case 6745473u:goto L66ed81;
case 6745480u:goto L66ed88;
case 6745486u:goto L66ed8e;
case 6745499u:goto L66ed9b;
case 6745501u:goto L66ed9d;
case 6745513u:goto L66eda9;
case 6745521u:goto L66edb1;
case 6745532u:goto L66edbc;
case 6745564u:goto L66eddc;
case 6745588u:goto L66edf4;
case 6745593u:goto L66edf9;
case 6745600u:goto L66ee00;
case 6745606u:goto L66ee06;
case 6745619u:goto L66ee13;
case 6745629u:goto L66ee1d;
case 6745641u:goto L66ee29;
case 6745654u:goto L66ee36;
case 6745663u:goto L66ee3f;
case 6745670u:goto L66ee46;
case 6745682u:goto L66ee52;
case 6745690u:goto L66ee5a;
case 6745701u:goto L66ee65;
case 6745703u:goto L66ee67;
case 6745715u:goto L66ee73;
case 6745729u:goto L66ee81;
case 6745736u:goto L66ee88;
case 6745744u:goto L66ee90;
case 6745787u:goto L66eebb;
case 6745795u:goto L66eec3;
case 6745800u:goto L66eec8;
case 6745807u:goto L66eecf;
case 6745819u:goto L66eedb;
case 6745832u:goto L66eee8;
case 6745837u:goto L66eeed;
case 6745844u:goto L66eef4;
case 6745856u:goto L66ef00;
case 6745869u:goto L66ef0d;
case 6745881u:goto L66ef19;
case 6745886u:goto L66ef1e;
case 6745896u:goto L66ef28;
case 6745950u:goto L66ef5e;
case 6745957u:goto L66ef65;
case 6745969u:goto L66ef71;
case 6745977u:goto L66ef79;
case 6746024u:goto L66efa8;
case 6746036u:goto L66efb4;
case 6746056u:goto L66efc8;
case 6746070u:goto L66efd6;
case 6746087u:goto L66efe7;
case 6746102u:goto L66eff6;
case 6746109u:goto L66effd;
case 6746114u:goto L66f002;
case 6746124u:goto L66f00c;
case 6746127u:goto L66f00f;
case 6746135u:goto L66f017;
case 6746150u:goto L66f026;
case 6746161u:goto L66f031;
case 6746174u:goto L66f03e;
case 6746185u:goto L66f049;
case 6746198u:goto L66f056;
case 6746209u:goto L66f061;
case 6746219u:goto L66f06b;
default:goto out_flags;}
L66ecf0:steps+=12;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6745331u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6745332u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6745333u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6745334u);r4=p;}
r7=LD(u32,4,(80u+r4),6745335u);
r0=LD(u32,4,(4u+r7),6745339u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r7);
ST(u32,4,(16u+r4),4294967295u,6745348u);
ST(u32,4,(20u+r4),0u,6745356u);
if((sf^of))goto L66f06b;
L66ed1a:steps+=2;
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66f06b;
L66ed23:steps+=3;
r5=LD(u32,4,(76u+r4),6745379u);
{u32 x=LD(u32,4,(16u+r5),6745383u),y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ed79;
L66ed2d:steps+=2;
r6=r5;
{u32 t=6733120u,p=r4-4;ST(u32,4,p,6745396u,6745391u);r4=p;pc=t;goto out;}
L66ed34:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ed79;
L66ed38:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6745404u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6745405u);r4=p;}
ST(u32,4,(32u+r4),r7,6745406u);
{u32 t=6742512u,p=r4-4;ST(u32,4,p,6745415u,6745410u);r4=p;pc=t;goto out;}
L66ed47:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r4),6745418u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ed5e;
L66ed51:steps+=4;
r2=(28u+r4);
r0=r7;
r1=r5;
{u32 t=6745184u,p=r4-4;ST(u32,4,p,6745438u,6745433u);r4=p;pc=t;goto out;}
L66ed5e:steps+=7;
r1=LD(u32,4,(84u+r4),6745438u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6745445u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6745450u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6745451u);r4=p;}
{u32 t=6745328u,p=r4-4;ST(u32,4,p,6745457u,6745452u);r4=p;pc=t;goto out;}
L66ed71:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L66ee90;
L66ed79:steps+=3;
r0=LD(u32,4,(16u+r5),6745465u);
{u32 x=r0,y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66edf4;
L66ed81:steps+=2;
r6=r5;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6745480u,6745475u);r4=p;pc=t;goto out;}
L66ed88:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6745480u),y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ed9d;
L66ed8e:steps+=2;
ST(u32,4,(20u+r4),1u,6745486u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6745499u,6745494u);r4=p;pc=t;goto out;}
L66ed9b:steps+=1;
goto L66eda9;
L66ed9d:steps+=3;
r7=61u;
r0=r5;
{u32 t=6733200u,p=r4-4;ST(u32,4,p,6745513u,6745508u);r4=p;pc=t;goto out;}
L66eda9:steps+=1;
ST(u32,4,(16u+r4),12u,6745513u);
L66edb1:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6745521u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ee5a;
L66edbc:steps+=9;
r0=LD(u32,4,(48u+r5),6745532u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6745539u);r4=p;}
r6=1u;
r7=4u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6745550u);r4=p;}
ST(u32,4,(32u+r4),r7,6745551u);
ST(u32,4,(40u+r4),r6,6745555u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6745564u,6745559u);r4=p;pc=t;goto out;}
L66eddc:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r1,6745570u);
ST(u32,4,(68u+r4),r1,6745574u);
ST(u32,4,(52u+r4),r7,6745578u);
ST(u32,4,(56u+r4),r0,6745582u);
goto L66ee67;
L66edf4:steps+=2;
{u32 x=r0,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ee36;
L66edf9:steps+=2;
r6=r5;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6745600u,6745595u);r4=p;pc=t;goto out;}
L66ee00:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6745600u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ee1d;
L66ee06:steps+=2;
ST(u32,4,(20u+r4),1u,6745606u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6745619u,6745614u);r4=p;pc=t;goto out;}
L66ee13:steps+=2;
ST(u32,4,(16u+r4),13u,6745619u);
{if(steps>=X->end){pc=6745521u;goto out_flags;}goto L66edb1;}
L66ee1d:steps+=3;
r7=61u;
r0=r5;
{u32 t=6733200u,p=r4-4;ST(u32,4,p,6745641u,6745636u);r4=p;pc=t;goto out;}
L66ee29:steps+=2;
ST(u32,4,(16u+r4),13u,6745641u);
{if(steps>=X->end){pc=6745521u;goto out_flags;}goto L66edb1;}
L66ee36:steps+=2;
{u32 x=r0,y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66eec3;
L66ee3f:steps+=2;
r6=r5;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6745670u,6745665u);r4=p;pc=t;goto out;}
L66ee46:steps+=3;
r7=61u;
r0=r5;
{u32 t=6733200u,p=r4-4;ST(u32,4,p,6745682u,6745677u);r4=p;pc=t;goto out;}
L66ee52:steps+=1;
ST(u32,4,(16u+r4),14u,6745682u);
L66ee5a:steps+=3;
r0=(52u+r4);
r1=r5;
{u32 t=6739792u,p=r4-4;ST(u32,4,p,6745701u,6745696u);r4=p;pc=t;goto out;}
L66ee65:steps+=1;
r6=r0;
L66ee67:steps+=3;
r7=LD(u32,4,(84u+r4),6745703u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ef1e;
L66ee73:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6745715u);r4=p;}
r0=(56u+r4);
r2=r7;
r1=r5;
{u32 t=6734944u,p=r4-4;ST(u32,4,p,6745729u,6745724u);r4=p;pc=t;goto out;}
L66ee81:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66ee90;
L66ee88:steps+=3;
r0=LD(u32,4,(48u+r5),6745736u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r0),6745741u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,6745741u);}
L66ee90:steps+=11;
r5=LD(u32,4,(48u+r5),6745744u);
r0=LD(u32,4,(36u+r5),6745747u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(56u+r4),r0,6745756u);
r0=(52u+r4);
r6=r5;
ST(u32,4,(64u+r4),r1,6745766u);
ST(u32,4,(68u+r4),r1,6745770u);
ST(u32,4,(52u+r4),12u,6745774u);
{u32 t=6818896u,p=r4-4;ST(u32,4,p,6745787u,6745782u);r4=p;pc=t;goto out;}
L66eebb:steps+=6;
{u32 x=LD(u32,4,r4,6745787u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6745788u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6745789u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6745790u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6745794u);r4+=4;goto out;}
L66eec3:steps+=2;
{u32 x=r0,y=(47u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66eee8;
L66eec8:steps+=2;
r6=r5;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6745807u,6745802u);r4=p;pc=t;goto out;}
L66eecf:steps+=3;
r7=61u;
r0=r5;
{u32 t=6733200u,p=r4-4;ST(u32,4,p,6745819u,6745814u);r4=p;pc=t;goto out;}
L66eedb:steps+=2;
ST(u32,4,(16u+r4),15u,6745819u);
{if(steps>=X->end){pc=6745690u;goto out_flags;}goto L66ee5a;}
L66eee8:steps+=2;
{u32 x=r0,y=(37u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ef0d;
L66eeed:steps+=2;
r6=r5;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6745844u,6745839u);r4=p;pc=t;goto out;}
L66eef4:steps+=3;
r7=61u;
r0=r5;
{u32 t=6733200u,p=r4-4;ST(u32,4,p,6745856u,6745851u);r4=p;pc=t;goto out;}
L66ef00:steps+=2;
ST(u32,4,(16u+r4),17u,6745856u);
{if(steps>=X->end){pc=6745690u;goto out_flags;}goto L66ee5a;}
L66ef0d:steps+=3;
r7=61u;
r0=r5;
{u32 t=6733200u,p=r4-4;ST(u32,4,p,6745881u,6745876u);r4=p;pc=t;goto out;}
L66ef19:steps+=1;
{if(steps>=X->end){pc=6745690u;goto out_flags;}goto L66ee5a;}
L66ef1e:steps+=3;
{u32 x=LD(u32,4,(52u+r4),6745886u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(48u+r5),6745891u);
if(!zf)goto L66ef5e;
L66ef28:steps+=14;
r2=LD(u32,4,(0u+r1),6745896u);
r0=LD(u32,4,(12u+r2),6745898u);
r2=LD(u32,4,(56u+r4),6745901u);
r0=(0u+r0+(r2<<2));
r2=LD(u32,4,(0u+r0),6745908u);
{u32 x=r2,y=(4294934719u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6745922u);
r2=LD(u32,4,(56u+r4),6745924u);
ST(u32,4,(52u+r4),12u,6745928u);
r0=LD(u32,4,(0u+r1),6745936u);
r1=LD(u32,4,(12u+r0),6745938u);
r0=LD(u8,1,(3u+r1+(r2<<2)),6745941u);
ST(u32,4,(56u+r4),r0,6745946u);
L66ef5e:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6745950u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ef79;
L66ef65:steps+=3;
r6=LD(u32,4,(48u+r5),6745957u);
r0=(52u+r4);
{u32 t=6818896u,p=r4-4;ST(u32,4,p,6745969u,6745964u);r4=p;pc=t;goto out;}
L66ef71:steps+=6;
{u32 x=LD(u32,4,r4,6745969u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6745970u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6745971u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6745972u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6745976u);r4+=4;goto out;}
L66ef79:steps+=14;
r0=LD(u32,4,(12u+r3),6745977u);
r1=LD(u32,4,(0u+r3),6745980u);
r2=LD(u32,4,(8u+r3),6745982u);
r7=LD(u32,4,(4u+r3),6745985u);
ST(u32,4,(36u+r4),r0,6745988u);
r0=LD(u32,4,(48u+r5),6745992u);
ST(u32,4,(24u+r4),r1,6745995u);
r1=LD(u32,4,(16u+r3),6745999u);
ST(u32,4,(32u+r4),r2,6746002u);
r2=LD(u32,4,(36u+r0),6746006u);
r6=r3;
ST(u32,4,(40u+r4),r1,6746011u);
ST(u32,4,(80u+r4),r2,6746015u);
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6746024u,6746019u);r4=p;pc=t;goto out;}
L66efa8:steps+=3;
r0=LD(u32,4,(48u+r5),6746024u);
r6=(52u+r4);
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6746036u,6746031u);r4=p;pc=t;goto out;}
L66efb4:steps+=6;
r0=LD(u32,4,(48u+r5),6746036u);
r1=LD(u32,4,(80u+r4),6746039u);
ST(u32,4,(36u+r0),r1,6746043u);
r1=LD(u32,4,(48u+r5),6746046u);
r0=r3;
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6746056u,6746051u);r4=p;pc=t;goto out;}
L66efc8:steps+=4;
r1=LD(u32,4,(48u+r5),6746056u);
r6=r0;
r0=(52u+r4);
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6746070u,6746065u);r4=p;pc=t;goto out;}
L66efd6:steps+=7;
r2=LD(u32,4,(16u+r4),6746070u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746074u);r4=p;}
r0=LD(u32,4,(48u+r5),6746075u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6746078u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6746079u);r4=p;}
r1=r6;
{u32 t=6822224u,p=r4-4;ST(u32,4,p,6746087u,6746082u);r4=p;pc=t;goto out;}
L66efe7:steps+=5;
r0=LD(u32,4,(36u+r4),6746087u);
{u32 x=r0,y=(4294967291u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L66f00f;
L66eff6:steps+=1;
{pc=LD(u32,4,(6746236u+(r0<<2)),6746102u);if(steps>=X->end)goto out_flags;goto dispatch;}
L66effd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6746109u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6746111u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6746112u);r4=p;}
L66f002:steps+=3;
r0=LD(u32,4,(48u+r5),6746114u);
r1=r7;
{u32 t=6822224u,p=r4-4;ST(u32,4,p,6746124u,6746119u);r4=p;pc=t;goto out;}
L66f00c:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66f00f:steps+=6;
{u32 x=LD(u32,4,r4,6746127u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6746128u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6746129u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6746130u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6746134u);r4+=4;goto out;}
L66f017:steps+=6;
r0=LD(u32,4,(48u+r5),6746135u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6746138u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6746140u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6746141u);r4=p;}
r1=r6;
{u32 t=6822224u,p=r4-4;ST(u32,4,p,6746150u,6746145u);r4=p;pc=t;goto out;}
L66f026:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6746153u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6746154u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6746155u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6746156u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6746160u);r4+=4;goto out;}
L66f031:steps+=5;
r0=LD(u32,4,(48u+r5),6746161u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6746164u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6746165u);r4=p;}
r1=r6;
{u32 t=6822272u,p=r4-4;ST(u32,4,p,6746174u,6746169u);r4=p;pc=t;goto out;}
L66f03e:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6746177u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6746178u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6746179u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6746180u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6746184u);r4+=4;goto out;}
L66f049:steps+=5;
r0=LD(u32,4,(48u+r5),6746185u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6746188u);r4=p;}
{u32 x=41u,p=r4-4;ST(u32,4,p,x,6746189u);r4=p;}
r1=r6;
{u32 t=6822272u,p=r4-4;ST(u32,4,p,6746198u,6746193u);r4=p;pc=t;goto out;}
L66f056:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6746201u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6746202u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6746203u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6746204u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6746208u);r4+=4;goto out;}
L66f061:steps+=5;
r0=LD(u32,4,(32u+r4),6746209u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6746213u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746214u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6746215u);r4=p;}
{if(steps>=X->end){pc=6746114u;goto out_flags;}goto L66f002;}
L66f06b:steps+=3;
r6=LD(u32,4,(76u+r4),6746219u);
r7=7426080u;
{pc=6808768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66f090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6746256u:goto L66f090;
case 6746281u:goto L66f0a9;
case 6746295u:goto L66f0b7;
case 6746306u:goto L66f0c2;
case 6746315u:goto L66f0cb;
case 6746320u:goto L66f0d0;
case 6746330u:goto L66f0da;
case 6746338u:goto L66f0e2;
case 6746343u:goto L66f0e7;
case 6746347u:goto L66f0eb;
case 6746359u:goto L66f0f7;
case 6746371u:goto L66f103;
case 6746385u:goto L66f111;
case 6746395u:goto L66f11b;
case 6746407u:goto L66f127;
case 6746424u:goto L66f138;
case 6746440u:goto L66f148;
case 6746452u:goto L66f154;
case 6746454u:goto L66f156;
case 6746463u:goto L66f15f;
case 6746466u:goto L66f162;
case 6746471u:goto L66f167;
case 6746477u:goto L66f16d;
case 6746485u:goto L66f175;
case 6746508u:goto L66f18c;
default:goto out_flags;}
L66f090:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6746256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6746262u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6746263u);r4=p;}
r3=LD(u32,4,(8u+r5),6746264u);
{u32 x=LD(u32,4,(16u+r3),6746267u),y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6746271u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6746272u);r4=p;}
r7=r0;
if(!zf)goto L66f154;
L66f0a9:steps+=4;
r0=LD(u32,4,(4u+r3),6746281u);
r6=r3;
ST(u32,4,(12u+r4),r0,6746286u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6746295u,6746290u);r4=p;pc=t;goto out;}
L66f0b7:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6746295u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6746297u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6746299u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6746300u);r4=p;}
{u32 t=6744592u,p=r4-4;ST(u32,4,p,6746306u,6746301u);r4=p;pc=t;goto out;}
L66f0c2:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r3),6746309u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f0eb;
L66f0cb:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6746320u,6746315u);r4=p;pc=t;goto out;}
L66f0d0:steps+=3;
r0=LD(u32,4,(48u+r3),6746320u);
r6=r7;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6746330u,6746325u);r4=p;pc=t;goto out;}
L66f0da:steps+=2;
r0=LD(u32,4,(16u+r3),6746330u);
{u32 t=6744128u,p=r4-4;ST(u32,4,p,6746338u,6746333u);r4=p;pc=t;goto out;}
L66f0e2:steps+=2;
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f162;
L66f0e7:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6746343u);r4=p;}
goto L66f156;
L66f0eb:steps+=4;
r7=LD(u32,4,(12u+r4),6746347u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),6746351u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r3),6746354u);
if(!zf)goto L66f11b;
L66f0f7:steps+=3;
{u32 x=41u,p=r4-4;ST(u32,4,p,x,6746359u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6746361u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6746371u,6746366u);r4=p;pc=t;goto out;}
L66f103:steps+=4;
r1=LD(u32,4,(52u+r3),6746371u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746374u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6746375u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6746385u,6746380u);r4=p;pc=t;goto out;}
L66f111:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66f11b:steps+=3;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,6746395u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6746397u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6746407u,6746402u);r4=p;pc=t;goto out;}
L66f127:steps+=5;
r1=LD(u32,4,(52u+r3),6746407u);
{u32 x=41u,p=r4-4;ST(u32,4,p,x,6746410u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6746412u);r4=p;}
r6=r0;
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6746424u,6746419u);r4=p;pc=t;goto out;}
L66f138:steps+=6;
r1=LD(u32,4,(52u+r3),6746424u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6746427u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6746428u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746429u);r4=p;}
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6746430u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6746440u,6746435u);r4=p;pc=t;goto out;}
L66f148:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r3;
{pc=6808768u;goto out_flags;}
L66f154:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6746452u);r4=p;}
L66f156:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6746454u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6746456u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6746457u);r4=p;}
{u32 t=6744592u,p=r4-4;ST(u32,4,p,6746463u,6746458u);r4=p;pc=t;goto out;}
L66f15f:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66f162:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6746466u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f16d;
L66f167:steps+=1;
ST(u32,4,(0u+r7),3u,6746471u);
L66f16d:steps+=2;
r3=LD(u32,4,(48u+r3),6746477u);
{u32 t=6820432u,p=r4-4;ST(u32,4,p,6746485u,6746480u);r4=p;pc=t;goto out;}
L66f175:steps+=7;
r1=LD(u32,4,(8u+r5),6746485u);
r1=LD(u32,4,(48u+r1),6746488u);
r2=LD(u32,4,(24u+r1),6746491u);
r0=LD(u32,4,(12u+r7),6746494u);
ST(u32,4,(28u+r1),r2,6746497u);
r2=(32u+r1);
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6746508u,6746503u);r4=p;pc=t;goto out;}
L66f18c:steps+=6;
{u32 x=LD(u32,4,r4,6746508u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6746509u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6746510u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6746513u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6746514u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66f1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6746528u:goto L66f1a0;
case 6746565u:goto L66f1c5;
case 6746594u:goto L66f1e2;
case 6746605u:goto L66f1ed;
case 6746611u:goto L66f1f3;
case 6746646u:goto L66f216;
case 6746666u:goto L66f22a;
case 6746686u:goto L66f23e;
case 6746694u:goto L66f246;
case 6746709u:goto L66f255;
case 6746718u:goto L66f25e;
case 6746723u:goto L66f263;
case 6746725u:goto L66f265;
case 6746733u:goto L66f26d;
case 6746735u:goto L66f26f;
case 6746745u:goto L66f279;
case 6746759u:goto L66f287;
case 6746769u:goto L66f291;
case 6746781u:goto L66f29d;
case 6746798u:goto L66f2ae;
case 6746814u:goto L66f2be;
case 6746824u:goto L66f2c8;
case 6746839u:goto L66f2d7;
case 6746842u:goto L66f2da;
case 6746849u:goto L66f2e1;
case 6746857u:goto L66f2e9;
case 6746873u:goto L66f2f9;
case 6746890u:goto L66f30a;
case 6746913u:goto L66f321;
case 6746926u:goto L66f32e;
case 6746930u:goto L66f332;
case 6746947u:goto L66f343;
case 6747020u:goto L66f38c;
case 6747086u:goto L66f3ce;
case 6747123u:goto L66f3f3;
case 6747136u:goto L66f400;
case 6747178u:goto L66f42a;
case 6747182u:goto L66f42e;
case 6747188u:goto L66f434;
case 6747212u:goto L66f44c;
case 6747219u:goto L66f453;
case 6747246u:goto L66f46e;
case 6747267u:goto L66f483;
case 6747276u:goto L66f48c;
case 6747287u:goto L66f497;
case 6747293u:goto L66f49d;
case 6747304u:goto L66f4a8;
case 6747312u:goto L66f4b0;
case 6747332u:goto L66f4c4;
case 6747344u:goto L66f4d0;
case 6747355u:goto L66f4db;
case 6747368u:goto L66f4e8;
case 6747384u:goto L66f4f8;
case 6747413u:goto L66f515;
case 6747417u:goto L66f519;
case 6747424u:goto L66f520;
case 6747430u:goto L66f526;
case 6747456u:goto L66f540;
case 6747494u:goto L66f566;
case 6747500u:goto L66f56c;
case 6747524u:goto L66f584;
case 6747527u:goto L66f587;
case 6747555u:goto L66f5a3;
case 6747576u:goto L66f5b8;
case 6747588u:goto L66f5c4;
case 6747593u:goto L66f5c9;
case 6747601u:goto L66f5d1;
case 6747621u:goto L66f5e5;
case 6747631u:goto L66f5ef;
case 6747658u:goto L66f60a;
case 6747668u:goto L66f614;
case 6747679u:goto L66f61f;
case 6747685u:goto L66f625;
case 6747701u:goto L66f635;
case 6747733u:goto L66f655;
case 6747742u:goto L66f65e;
case 6747754u:goto L66f66a;
case 6747761u:goto L66f671;
case 6747773u:goto L66f67d;
case 6747790u:goto L66f68e;
case 6747806u:goto L66f69e;
case 6747816u:goto L66f6a8;
case 6747834u:goto L66f6ba;
case 6747837u:goto L66f6bd;
case 6747856u:goto L66f6d0;
default:goto out_flags;}
L66f1a0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6746528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(540u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6746540u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6746541u);r4=p;}
r6=LD(u32,4,(8u+r5),6746542u);
r0=LD(u32,4,(4u+r6),6746545u);
r3=LD(u32,4,(48u+r6),6746548u);
ST(u32,4,(8u+r6),r0,6746551u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),6746559u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6746562u);r4=p;}
if(zf)goto L66f1e2;
L66f1c5:steps+=10;
r1=LD(u32,4,(32u+r6),6746565u);
r2=LD(u32,4,(36u+r6),6746568u);
ST(u32,4,(16u+r6),r1,6746571u);
r1=LD(u32,4,(40u+r6),6746574u);
ST(u32,4,(20u+r6),r2,6746577u);
r2=LD(u32,4,(44u+r6),6746580u);
ST(u32,4,(24u+r6),r1,6746583u);
ST(u32,4,(28u+r6),r2,6746586u);
ST(u32,4,(32u+r6),r0,6746589u);
goto L66f1f3;
L66f1e2:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746597u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6746605u,6746600u);r4=p;pc=t;goto out;}
L66f1ed:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6746608u);
L66f1f3:steps+=10;
r7=LD(u32,4,(32u+r3),6746611u);
r1=LD(u32,4,(12u+r3),6746614u);
r0=(32u+r3);
ST(u32,4,(0u+r0),4294967295u,6746620u);
r2=LD(u32,4,(8u+r1),6746626u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6746629u);r4=p;}
ST(u32,4,(16u+r4),r0,6746630u);
{u32 x=8388502u,p=r4-4;ST(u32,4,p,x,6746634u);r4=p;}
r0=r3;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6746646u,6746641u);r4=p;pc=t;goto out;}
L66f216:steps+=6;
ST(u32,4,(32u+r4),r0,6746646u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
r2=(24u+r4);
r1=r3;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6746666u,6746661u);r4=p;pc=t;goto out;}
L66f22a:steps+=5;
r0=LD(u32,4,(24u+r3),6746666u);
ST(u32,4,(28u+r3),r0,6746669u);
{u32 x=LD(u32,4,(16u+r6),6746672u),y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6746676u);
if(!zf)goto L66f2c8;
L66f23e:steps+=2;
r7=LD(u32,4,(4u+r6),6746686u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6746694u,6746689u);r4=p;pc=t;goto out;}
L66f246:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6746694u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6746696u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746702u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6746703u);r4=p;}
{u32 t=6744592u,p=r4-4;ST(u32,4,p,6746709u,6746704u);r4=p;pc=t;goto out;}
L66f255:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r6),6746712u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f265;
L66f25e:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6746723u,6746718u);r4=p;pc=t;goto out;}
L66f263:steps+=1;
goto L66f2da;
L66f265:steps+=3;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6746725u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r6),6746728u);
if(!zf)goto L66f291;
L66f26d:steps+=1;
{u32 x=41u,p=r4-4;ST(u32,4,p,x,6746733u);r4=p;}
L66f26f:steps+=2;
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6746735u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6746745u,6746740u);r4=p;pc=t;goto out;}
L66f279:steps+=4;
r1=LD(u32,4,(52u+r6),6746745u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746748u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6746749u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6746759u,6746754u);r4=p;pc=t;goto out;}
L66f287:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66f291:steps+=3;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,6746769u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6746771u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6746781u,6746776u);r4=p;pc=t;goto out;}
L66f29d:steps+=5;
r1=LD(u32,4,(52u+r6),6746781u);
{u32 x=41u,p=r4-4;ST(u32,4,p,x,6746784u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6746786u);r4=p;}
r3=r0;
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6746798u,6746793u);r4=p;pc=t;goto out;}
L66f2ae:steps+=6;
r1=LD(u32,4,(52u+r6),6746798u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6746801u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6746802u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746803u);r4=p;}
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6746804u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6746814u,6746809u);r4=p;pc=t;goto out;}
L66f2be:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66f2c8:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6746824u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6746826u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6746832u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6746833u);r4=p;}
{u32 t=6744592u,p=r4-4;ST(u32,4,p,6746839u,6746834u);r4=p;pc=t;goto out;}
L66f2d7:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66f2da:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6746842u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f2e9;
L66f2e1:steps+=1;
ST(u32,4,(40u+r4),2u,6746849u);
L66f2e9:steps+=4;
r2=LD(u32,4,(4u+r6),6746857u);
r7=(40u+r4);
ST(u32,4,(64u+r4),r2,6746864u);
{u32 t=6820576u,p=r4-4;ST(u32,4,p,6746873u,6746868u);r4=p;pc=t;goto out;}
L66f2f9:steps+=5;
r6=LD(u32,4,(12u+r4),6746873u);
r0=LD(u32,4,(0u+r6),6746877u);
r2=(56u+r4);
r1=r3;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6746890u,6746885u);r4=p;pc=t;goto out;}
L66f30a:steps+=8;
r1=LD(u32,4,(24u+r3),6746890u);
r0=LD(u32,4,(16u+r4),6746893u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r2,6746905u);
ST(u32,4,(36u+r4),r1,6746907u);
if(((sf^of)|zf))goto L66f32e;
L66f321:steps+=3;
r6=LD(u32,4,(8u+r5),6746913u);
r7=7426096u;
{pc=6808768u;goto out_flags;}
L66f32e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66f343;
L66f332:steps+=5;
r6=LD(u32,4,(0u+r3),6746930u);
r6=LD(u32,4,(12u+r6),6746932u);
r6=(0u+r6+(r0<<2));
r7=(128u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6746945u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6746945u;}LOAD_REGS;LOAD_FLAGS;
L66f343:steps+=18;
r6=LD(u32,4,(8u+r5),6746947u);
ST(u32,4,(24u+r3),r0,6746950u);
ST(u32,4,(84u+r4),r2,6746953u);
ST(u32,4,(88u+r4),r2,6746957u);
ST(u32,4,(100u+r4),1u,6746961u);
r0=LD(u32,4,(52u+r3),6746969u);
ST(u32,4,(92u+r4),r0,6746972u);
ST(u32,4,(96u+r4),0u,6746976u);
r1=LD(u32,4,(20u+r3),6746984u);
ST(u32,4,(80u+r4),r1,6746987u);
r2=(80u+r4);
ST(u32,4,(20u+r3),r2,6746995u);
r0=LD(u32,4,(4u+r6),6746998u);
ST(u32,4,(20u+r4),r0,6747001u);
r2=(28u+r4);
r1=(68u+r4);
r0=r6;
{u32 t=6733376u,p=r4-4;ST(u32,4,p,6747020u,6747015u);r4=p;pc=t;goto out;}
L66f38c:steps+=20;
r0=LD(u32,4,(24u+r3),6747020u);
ST(u32,4,(28u+r3),r0,6747023u);
r7=LD(u32,4,(48u+r6),6747026u);
ST(u32,4,(72u+r4),r0,6747029u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r0,6747036u);
ST(u32,4,(112u+r4),r0,6747040u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r0,6747046u);
r1=LD(u32,4,(52u+r7),6747050u);
ST(u32,4,(116u+r4),r1,6747053u);
r1=LD(u32,4,(28u+r4),6747057u);
ST(u32,4,(120u+r4),r0,6747061u);
r2=LD(u32,4,(20u+r7),6747065u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6747068u);r4=p;}
r0=(108u+r4);
ST(u32,4,(108u+r4),r2,6747073u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6747077u);r4=p;}
ST(u32,4,(20u+r7),r0,6747078u);
{u32 t=6758432u,p=r4-4;ST(u32,4,p,6747086u,6747081u);r4=p;pc=t;goto out;}
L66f3ce:steps+=12;
r1=LD(u32,4,(20u+r7),6747086u);
r2=LD(u32,4,(0u+r1),6747089u);
r0=LD(u32,4,(12u+r7),6747091u);
ST(u32,4,(20u+r7),r2,6747094u);
r2=LD(u32,4,(12u+r1),6747097u);
r0=LD(u32,4,(48u+r0),6747100u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(52u+r0),6747106u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,6747109u);
ST(u32,4,(76u+r4),r2,6747113u);
ST(u32,4,(60u+r4),r0,6747117u);
if(((sf^of)|zf))goto L66f42e;
L66f3f3:steps+=1;
goto L66f400;
L66f400:steps+=12;
{u32 x=LD(u32,4,(52u+r0),6747136u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r0),z,6747136u);}
r1=LD(u32,4,(52u+r0),6747140u);
r1=LD(u32,4,(696u+r0+(r1<<2)),6747143u);
r2=LD(u32,4,(0u+r0),6747150u);
r0=LD(u32,4,(24u+r0),6747152u);
r2=LD(u32,4,(24u+r2),6747155u);
r1=(0u+r1+(r1<<1));
ST(u32,4,(8u+r2+(r1<<2)),r0,6747161u);
r1=LD(u32,4,(76u+r4),6747165u);
r0=LD(u32,4,(60u+r4),6747169u);
{u32 x=LD(u32,4,(52u+r0),6747173u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6747136u;goto out_flags;}goto L66f400;}
L66f42a:steps+=1;
r1=LD(u32,4,(32u+r4),6747178u);
L66f42e:steps+=2;
{u32 x=LD(u32,4,(16u+r1),6747182u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f453;
L66f434:steps+=9;
r1=LD(u32,4,(12u+r1),6747188u);
r2=LD(u32,4,(12u+r7),6747191u);
r0=LD(u32,4,(8u+r2),6747194u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747200u);r4=p;}
{u32 x=r1,y=(35u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6747204u);r4=p;}
r0=r7;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6747212u,6747207u);r4=p;pc=t;goto out;}
L66f44c:steps+=2;
r1=LD(u32,4,(40u+r4),6747212u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66f453:steps+=9;
r2=LD(u32,4,(52u+r7),6747219u);
r0=LD(u32,4,(24u+r7),6747222u);
ST(u32,4,(36u+r7),r2,6747225u);
r1=LD(u32,4,(4u+r1),6747228u);
ST(u32,4,(28u+r7),r0,6747231u);
r0=r1;
r2=(32u+r7);
r1=r7;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6747246u,6747241u);r4=p;pc=t;goto out;}
L66f46e:steps+=6;
r1=LD(u32,4,(24u+r3),6747246u);
r0=LD(u32,4,(24u+r4),6747249u);
r2=LD(u32,4,(12u+r4),6747253u);
ST(u32,4,(28u+r3),r1,6747257u);
r1=r3;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6747267u,6747262u);r4=p;pc=t;goto out;}
L66f483:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r4),6747270u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f497;
L66f48c:steps+=3;
r2=LD(u32,4,(24u+r3),6747276u);
{u32 x=r2,y=(LD(u32,4,(16u+r4),6747279u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(52u+r4),6747283u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6747283u);}
L66f497:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6747287u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f4a8;
L66f49d:steps+=3;
r0=LD(u32,4,(24u+r3),6747293u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6747296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r4),6747300u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6747300u);}
L66f4a8:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),6747306u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66f4d0;
L66f4b0:steps+=6;
r1=LD(u32,4,(64u+r4),6747312u);
r2=LD(u32,4,(128u+r4+(r7<<2)),6747316u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6747323u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6747324u);r4=p;}
r0=r3;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6747332u,6747327u);r4=p;pc=t;goto out;}
L66f4c4:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(36u+r4),6747338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6747312u;goto out_flags;}goto L66f4b0;}
L66f4d0:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6747344u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f614;
L66f4db:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6747355u),y=(263u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f5c9;
L66f4e8:steps+=5;
r0=LD(u32,4,(4u+r6),6747368u);
ST(u32,4,(8u+r6),r0,6747371u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),6747379u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f515;
L66f4f8:steps+=10;
r1=LD(u32,4,(32u+r6),6747384u);
r2=LD(u32,4,(36u+r6),6747387u);
ST(u32,4,(16u+r6),r1,6747390u);
r1=LD(u32,4,(40u+r6),6747393u);
ST(u32,4,(20u+r6),r2,6747396u);
r2=LD(u32,4,(44u+r6),6747399u);
ST(u32,4,(24u+r6),r1,6747402u);
ST(u32,4,(28u+r6),r2,6747405u);
ST(u32,4,(32u+r6),r0,6747408u);
goto L66f526;
L66f515:steps+=2;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747416u);r4=p;}
L66f519:steps+=2;
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6747424u,6747419u);r4=p;pc=t;goto out;}
L66f520:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6747427u);
L66f526:steps+=9;
r6=LD(u32,4,(20u+r3),6747430u);
r0=LD(u32,4,(0u+r6),6747433u);
r2=LD(u32,4,(12u+r3),6747435u);
ST(u32,4,(20u+r3),r0,6747438u);
r1=LD(u32,4,(12u+r6),6747441u);
r0=LD(u32,4,(48u+r2),6747444u);
{u32 x=LD(u32,4,(52u+r0),6747447u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6747450u);
if(((sf^of)|zf))goto L66f566;
L66f540:steps+=11;
{u32 x=LD(u32,4,(52u+r0),6747456u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r0),z,6747456u);}
r1=LD(u32,4,(52u+r0),6747460u);
r1=LD(u32,4,(696u+r0+(r1<<2)),6747463u);
r2=LD(u32,4,(0u+r0),6747470u);
r2=LD(u32,4,(24u+r2),6747472u);
r7=LD(u32,4,(24u+r0),6747475u);
r1=(0u+r1+(r1<<1));
ST(u32,4,(8u+r2+(r1<<2)),r7,6747481u);
r1=LD(u32,4,(20u+r4),6747485u);
{u32 x=LD(u32,4,(52u+r0),6747489u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6747456u;goto out_flags;}goto L66f540;}
L66f566:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6747494u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f587;
L66f56c:steps+=9;
r2=LD(u32,4,(12u+r3),6747500u);
r1=LD(u32,4,(12u+r6),6747503u);
r0=LD(u32,4,(8u+r2),6747506u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747512u);r4=p;}
{u32 x=r1,y=(35u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6747516u);r4=p;}
r0=r3;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6747524u,6747519u);r4=p;pc=t;goto out;}
L66f584:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66f587:steps+=9;
r2=LD(u32,4,(52u+r3),6747527u);
r1=LD(u32,4,(24u+r3),6747530u);
r7=LD(u32,4,(12u+r4),6747533u);
ST(u32,4,(36u+r3),r2,6747537u);
r0=LD(u32,4,(4u+r6),6747540u);
ST(u32,4,(28u+r3),r1,6747543u);
r2=r7;
r1=r3;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6747555u,6747550u);r4=p;pc=t;goto out;}
L66f5a3:steps+=6;
r6=LD(u32,4,(24u+r3),6747555u);
r1=LD(u32,4,(72u+r4),6747558u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(52u+r4),6747564u);
r0=r2;
if(!zf)goto L66f6a8;
L66f5b8:steps+=4;
r2=r7;
r1=r3;
ST(u32,4,(28u+r3),r6,6747580u);
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6747588u,6747583u);r4=p;pc=t;goto out;}
L66f5c4:steps+=1;
goto L66f6bd;
L66f5c9:steps+=3;
r0=LD(u32,4,(12u+r5),6747593u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6747596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f5ef;
L66f5d1:steps+=5;
r1=LD(u32,4,(7244080u),6747601u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6747607u);r4=p;}
r1=LD(u32,4,(52u+r6),6747608u);
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6747611u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6747621u,6747616u);r4=p;pc=t;goto out;}
L66f5e5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66f5ef:steps+=8;
r2=LD(u32,4,(7244180u),6747631u);
r1=LD(u32,4,(52u+r6),6747637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747640u);r4=p;}
r0=LD(u32,4,(7244080u),6747641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6747646u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747647u);r4=p;}
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6747648u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6747658u,6747653u);r4=p;pc=t;goto out;}
L66f60a:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66f614:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6747668u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6747430u;goto out_flags;}goto L66f526;}
L66f61f:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6747679u),y=(125u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f65e;
L66f625:steps+=5;
r1=LD(u32,4,(4u+r6),6747685u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),6747693u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r1,6747696u);
if(zf)goto L66f655;
L66f635:steps+=10;
r2=LD(u32,4,(32u+r6),6747701u);
r1=LD(u32,4,(36u+r6),6747704u);
ST(u32,4,(16u+r6),r2,6747707u);
r2=LD(u32,4,(40u+r6),6747710u);
ST(u32,4,(20u+r6),r1,6747713u);
r1=LD(u32,4,(44u+r6),6747716u);
ST(u32,4,(24u+r6),r2,6747719u);
ST(u32,4,(28u+r6),r1,6747722u);
ST(u32,4,(32u+r6),r0,6747725u);
{if(steps>=X->end){pc=6747430u;goto out_flags;}goto L66f526;}
L66f655:steps+=3;
r2=(24u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6747736u);r4=p;}
{if(steps>=X->end){pc=6747417u;goto out_flags;}goto L66f519;}
L66f65e:steps+=4;
r3=LD(u32,4,(20u+r4),6747742u);
{u32 x=r3,y=(LD(u32,4,(4u+r6),6747746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r6),6747749u);
if(!zf)goto L66f671;
L66f66a:steps+=2;
{u32 x=125u,p=r4-4;ST(u32,4,p,x,6747754u);r4=p;}
{if(steps>=X->end){pc=6746735u;goto out_flags;}goto L66f26f;}
L66f671:steps+=3;
{u32 x=123u,p=r4-4;ST(u32,4,p,x,6747761u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6747763u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6747773u,6747768u);r4=p;pc=t;goto out;}
L66f67d:steps+=5;
r1=LD(u32,4,(52u+r6),6747773u);
{u32 x=125u,p=r4-4;ST(u32,4,p,x,6747776u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6747778u);r4=p;}
r7=r0;
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6747790u,6747785u);r4=p;pc=t;goto out;}
L66f68e:steps+=6;
r1=LD(u32,4,(52u+r6),6747790u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6747793u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6747794u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747795u);r4=p;}
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6747796u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6747806u,6747801u);r4=p;pc=t;goto out;}
L66f69e:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66f6a8:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6747816u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6747817u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6747822u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6747823u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6747828u);r4=p;}
{u32 t=6816672u,p=r4-4;ST(u32,4,p,6747834u,6747829u);r4=p;pc=t;goto out;}
L66f6ba:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66f6bd:steps+=6;
r2=LD(u32,4,(24u+r3),6747837u);
r0=LD(u32,4,(56u+r4),6747840u);
ST(u32,4,(28u+r3),r2,6747844u);
r2=r7;
r1=r3;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6747856u,6747851u);r4=p;pc=t;goto out;}
L66f6d0:steps+=6;
{u32 x=LD(u32,4,r4,6747856u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6747857u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6747858u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6747861u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6747862u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66f6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6747872u:goto L66f6e0;
case 6747958u:goto L66f736;
case 6747987u:goto L66f753;
case 6747998u:goto L66f75e;
case 6748004u:goto L66f764;
case 6748028u:goto L66f77c;
case 6748035u:goto L66f783;
case 6748088u:goto L66f7b8;
case 6748096u:goto L66f7c0;
case 6748103u:goto L66f7c7;
case 6748109u:goto L66f7cd;
case 6748116u:goto L66f7d4;
case 6748129u:goto L66f7e1;
case 6748136u:goto L66f7e8;
case 6748146u:goto L66f7f2;
case 6748166u:goto L66f806;
case 6748179u:goto L66f813;
case 6748186u:goto L66f81a;
case 6748194u:goto L66f822;
case 6748206u:goto L66f82e;
case 6748218u:goto L66f83a;
case 6748232u:goto L66f848;
case 6748244u:goto L66f854;
case 6748256u:goto L66f860;
case 6748273u:goto L66f871;
case 6748289u:goto L66f881;
case 6748301u:goto L66f88d;
case 6748310u:goto L66f896;
case 6748330u:goto L66f8aa;
case 6748342u:goto L66f8b6;
case 6748369u:goto L66f8d1;
case 6748381u:goto L66f8dd;
case 6748399u:goto L66f8ef;
case 6748409u:goto L66f8f9;
default:goto out_flags;}
L66f6e0:steps+=26;
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6747875u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6747876u);r4=p;}
r5=LD(u32,4,(88u+r4),6747877u);
r3=LD(u32,4,(48u+r5),6747881u);
r0=LD(u32,4,(24u+r3),6747884u);
ST(u32,4,(28u+r3),r0,6747887u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6747890u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6747891u);r4=p;}
r7=r0;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6747897u);
ST(u32,4,(48u+r4),r0,6747901u);
ST(u32,4,(60u+r4),1u,6747905u);
r0=LD(u32,4,(52u+r3),6747913u);
ST(u32,4,(52u+r4),r0,6747916u);
ST(u32,4,(56u+r4),0u,6747920u);
r1=LD(u32,4,(20u+r3),6747928u);
r2=(40u+r4);
ST(u32,4,(40u+r4),r1,6747935u);
ST(u32,4,(20u+r3),r2,6747939u);
r0=LD(u32,4,(4u+r5),6747942u);
ST(u32,4,(8u+r5),r0,6747945u);
r0=300u;
{u32 x=LD(u32,4,(32u+r5),6747953u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f753;
L66f736:steps+=10;
r1=LD(u32,4,(32u+r5),6747958u);
r2=LD(u32,4,(36u+r5),6747961u);
ST(u32,4,(16u+r5),r1,6747964u);
r1=LD(u32,4,(40u+r5),6747967u);
ST(u32,4,(20u+r5),r2,6747970u);
r2=LD(u32,4,(44u+r5),6747973u);
ST(u32,4,(24u+r5),r1,6747976u);
ST(u32,4,(28u+r5),r2,6747979u);
ST(u32,4,(32u+r5),r0,6747982u);
goto L66f764;
L66f753:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747990u);r4=p;}
r0=r5;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6747998u,6747993u);r4=p;pc=t;goto out;}
L66f75e:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r5),r0,6748001u);
L66f764:steps+=8;
r1=LD(u32,4,(4u+r5),6748004u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),6748009u),y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6748013u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r0,6748022u);
if(zf)goto L66f783;
L66f77c:steps+=2;
r6=r5;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6748035u,6748030u);r4=p;pc=t;goto out;}
L66f783:steps+=16;
r6=LD(u32,4,(48u+r5),6748035u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,6748041u);
ST(u32,4,(72u+r4),r0,6748045u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,6748051u);
r2=LD(u32,4,(52u+r6),6748055u);
ST(u32,4,(76u+r4),r2,6748058u);
ST(u32,4,(80u+r4),r0,6748062u);
r0=LD(u32,4,(20u+r6),6748066u);
r1=(64u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6748073u);r4=p;}
ST(u32,4,(68u+r4),r0,6748075u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6748079u);r4=p;}
ST(u32,4,(20u+r6),r1,6748080u);
{u32 t=6758432u,p=r4-4;ST(u32,4,p,6748088u,6748083u);r4=p;pc=t;goto out;}
L66f7b8:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6735296u,p=r4-4;ST(u32,4,p,6748096u,6748091u);r4=p;pc=t;goto out;}
L66f7c0:steps+=2;
{u32 x=LD(u32,4,(96u+r4),6748096u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f7d4;
L66f7c7:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6748103u),y=(125u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f822;
L66f7cd:steps+=2;
r6=r5;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6748116u,6748111u);r4=p;pc=t;goto out;}
L66f7d4:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6748116u),y=(284u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f88d;
L66f7e1:steps+=2;
r6=r5;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6748136u,6748131u);r4=p;pc=t;goto out;}
L66f7e8:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6748136u);r4=p;}
r0=(24u+r4);
{u32 t=6746256u,p=r4-4;ST(u32,4,p,6748146u,6748141u);r4=p;pc=t;goto out;}
L66f7f2:steps+=6;
r1=LD(u32,4,(24u+r3),6748146u);
r2=LD(u32,4,(40u+r4),6748149u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!zf)goto L66f8dd;
L66f806:steps+=4;
ST(u32,4,(28u+r3),r1,6748166u);
r2=(32u+r3);
r1=r3;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6748179u,6748174u);r4=p;pc=t;goto out;}
L66f813:steps+=2;
r6=r3;
{u32 t=6735296u,p=r4-4;ST(u32,4,p,6748186u,6748181u);r4=p;pc=t;goto out;}
L66f81a:steps+=6;
{u32 x=LD(u32,4,r4,6748186u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6748187u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6748188u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6748189u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6748193u);r4+=4;goto out;}
L66f822:steps+=4;
r7=LD(u32,4,(16u+r4),6748194u);
{u32 x=r7,y=(LD(u32,4,(4u+r5),6748198u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r5),6748201u);
if(!zf)goto L66f854;
L66f82e:steps+=3;
{u32 x=125u,p=r4-4;ST(u32,4,p,x,6748206u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6748208u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6748218u,6748213u);r4=p;pc=t;goto out;}
L66f83a:steps+=4;
r1=LD(u32,4,(52u+r5),6748218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748221u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6748222u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6748232u,6748227u);r4=p;pc=t;goto out;}
L66f848:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r5;
{pc=6808768u;goto out_flags;}
L66f854:steps+=3;
{u32 x=123u,p=r4-4;ST(u32,4,p,x,6748244u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6748246u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6748256u,6748251u);r4=p;pc=t;goto out;}
L66f860:steps+=5;
r1=LD(u32,4,(52u+r5),6748256u);
{u32 x=125u,p=r4-4;ST(u32,4,p,x,6748259u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6748261u);r4=p;}
r6=r0;
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6748273u,6748268u);r4=p;pc=t;goto out;}
L66f871:steps+=6;
r1=LD(u32,4,(52u+r5),6748273u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6748276u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6748277u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748278u);r4=p;}
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6748279u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6748289u,6748284u);r4=p;pc=t;goto out;}
L66f881:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r5;
{pc=6808768u;goto out_flags;}
L66f88d:steps+=3;
r0=LD(u32,4,(100u+r4),6748301u);
{u32 x=r0,y=(LD(u32,4,(4u+r5),6748305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f8b6;
L66f896:steps+=5;
r2=LD(u32,4,(7244164u),6748310u);
r1=LD(u32,4,(52u+r5),6748316u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6748319u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6748320u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6748330u,6748325u);r4=p;pc=t;goto out;}
L66f8aa:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r5;
{pc=6808768u;goto out_flags;}
L66f8b6:steps+=8;
r1=LD(u32,4,(7244164u),6748342u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748348u);r4=p;}
r0=LD(u32,4,(7244148u),6748349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748354u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6748355u);r4=p;}
r1=LD(u32,4,(52u+r5),6748356u);
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6748359u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6748369u,6748364u);r4=p;pc=t;goto out;}
L66f8d1:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r5;
{pc=6808768u;goto out_flags;}
L66f8dd:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6748381u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6748382u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6748387u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6748388u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6748393u);r4=p;}
{u32 t=6816672u,p=r4-4;ST(u32,4,p,6748399u,6748394u);r4=p;pc=t;goto out;}
L66f8ef:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r3;
{u32 t=6735296u,p=r4-4;ST(u32,4,p,6748409u,6748404u);r4=p;pc=t;goto out;}
L66f8f9:steps+=6;
{u32 x=LD(u32,4,r4,6748409u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6748410u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6748411u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6748412u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6748416u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66f910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6748432u:goto L66f910;
case 6748464u:goto L66f930;
case 6748479u:goto L66f93f;
case 6748584u:goto L66f9a8;
case 6748592u:goto L66f9b0;
case 6748613u:goto L66f9c5;
case 6748632u:goto L66f9d8;
case 6748639u:goto L66f9df;
case 6748660u:goto L66f9f4;
case 6748689u:goto L66fa11;
case 6748697u:goto L66fa19;
case 6748727u:goto L66fa37;
case 6748733u:goto L66fa3d;
case 6748764u:goto L66fa5c;
case 6748786u:goto L66fa72;
case 6748790u:goto L66fa76;
case 6748797u:goto L66fa7d;
case 6748809u:goto L66fa89;
case 6748811u:goto L66fa8b;
case 6748831u:goto L66fa9f;
case 6748834u:goto L66faa2;
case 6748841u:goto L66faa9;
case 6748850u:goto L66fab2;
case 6748857u:goto L66fab9;
case 6748863u:goto L66fabf;
case 6748870u:goto L66fac6;
case 6748878u:goto L66face;
case 6748890u:goto L66fada;
case 6748902u:goto L66fae6;
case 6748916u:goto L66faf4;
case 6748928u:goto L66fb00;
case 6748940u:goto L66fb0c;
case 6748957u:goto L66fb1d;
case 6748973u:goto L66fb2d;
default:goto out_flags;}
L66f910:steps+=12;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(76u+r4),6748435u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6748439u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6748440u);r4=p;}
r5=LD(u32,4,(72u+r4),6748441u);
r0=LD(u32,4,(4u+r5),6748445u);
r3=LD(u32,4,(48u+r5),6748448u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6748451u);r4=p;}
ST(u32,4,(16u+r4),r0,6748452u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6748456u);r4=p;}
r0=r5;
{u32 t=6733920u,p=r4-4;ST(u32,4,p,6748464u,6748459u);r4=p;pc=t;goto out;}
L66f930:steps+=4;
r1=LD(u32,4,(100u+r4),6748464u);
r2=(16u+r4);
r0=r5;
{u32 t=6733376u,p=r4-4;ST(u32,4,p,6748479u,6748474u);r4=p;pc=t;goto out;}
L66f93f:steps+=30;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,6748482u);
ST(u32,4,(32u+r4),r1,6748486u);
ST(u32,4,(44u+r4),1u,6748490u);
r2=LD(u32,4,(52u+r3),6748498u);
ST(u32,4,(36u+r4),r2,6748501u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r2,6748507u);
r0=LD(u32,4,(20u+r3),6748511u);
ST(u32,4,(24u+r4),r0,6748514u);
r0=(24u+r4);
ST(u32,4,(20u+r3),r0,6748522u);
r0=LD(u32,4,(24u+r3),6748525u);
ST(u32,4,(28u+r3),r0,6748528u);
r6=LD(u32,4,(48u+r5),6748531u);
ST(u32,4,(52u+r4),r1,6748534u);
ST(u32,4,(56u+r4),r1,6748538u);
ST(u32,4,(68u+r4),r2,6748542u);
r1=LD(u32,4,(52u+r6),6748546u);
ST(u32,4,(60u+r4),r1,6748549u);
r1=LD(u32,4,(16u+r4),6748553u);
ST(u32,4,(64u+r4),r2,6748557u);
r2=LD(u32,4,(20u+r6),6748561u);
r7=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6748566u);r4=p;}
r0=(52u+r4);
ST(u32,4,(52u+r4),r2,6748571u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6748575u);r4=p;}
ST(u32,4,(20u+r6),r0,6748576u);
{u32 t=6758432u,p=r4-4;ST(u32,4,p,6748584u,6748579u);r4=p;pc=t;goto out;}
L66f9a8:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6735296u,p=r4-4;ST(u32,4,p,6748592u,6748587u);r4=p;pc=t;goto out;}
L66f9b0:steps+=7;
r2=LD(u32,4,(24u+r3),6748592u);
ST(u32,4,(28u+r3),r2,6748595u);
r6=(32u+r3);
r0=(4294967295u+r7);
r2=r6;
r1=r3;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6748613u,6748608u);r4=p;pc=t;goto out;}
L66f9c5:steps+=6;
r1=LD(u32,4,(24u+r3),6748613u);
r0=LD(u32,4,(32u+r4),6748616u);
ST(u32,4,(28u+r3),r1,6748620u);
r2=r6;
r1=r3;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6748632u,6748627u);r4=p;pc=t;goto out;}
L66f9d8:steps+=2;
{u32 x=LD(u32,4,(96u+r4),6748632u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f9f4;
L66f9df:steps+=7;
r2=LD(u32,4,(12u+r3),6748639u);
r0=LD(u32,4,(8u+r2),6748642u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748645u);r4=p;}
r0=LD(u32,4,(88u+r4),6748646u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(8388510u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66fa11;
L66f9f4:steps+=10;
r1=LD(u32,4,(12u+r3),6748660u);
r2=LD(u32,4,(8u+r1),6748663u);
r0=LD(u32,4,(84u+r4),6748666u);
r1=LD(u32,4,(92u+r4),6748670u);
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6748685u);r4=p;}
{u32 x=r0,y=(31u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66fa11:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748689u);r4=p;}
r0=r3;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6748697u,6748692u);r4=p;pc=t;goto out;}
L66fa19:steps+=9;
r2=LD(u32,4,(0u+r3),6748697u);
r1=LD(u32,4,(20u+r2),6748699u);
r2=LD(u32,4,(96u+r4),6748702u);
ST(u32,4,(88u+r4),r0,6748706u);
r0=LD(u32,4,(24u+r3),6748710u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(96u+r4),6748716u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r1+(r0<<2)),r2,6748721u);
if(zf)goto L66fa3d;
L66fa37:steps+=2;
r0=LD(u32,4,(80u+r4),6748727u);
goto L66fa76;
L66fa3d:steps+=9;
r0=LD(u32,4,(0u+r6),6748733u);
r1=LD(u32,4,(12u+r3),6748735u);
ST(u32,4,(0u+r6),4294967295u,6748738u);
r2=LD(u32,4,(8u+r1),6748744u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6748747u);r4=p;}
ST(u32,4,(84u+r4),r0,6748748u);
{u32 x=8388502u,p=r4-4;ST(u32,4,p,x,6748752u);r4=p;}
r0=r3;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6748764u,6748759u);r4=p;pc=t;goto out;}
L66fa5c:steps+=6;
ST(u32,4,(104u+r4),r0,6748764u);
r0=LD(u32,4,(88u+r4),6748768u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(96u+r4);
r1=r3;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6748786u,6748781u);r4=p;pc=t;goto out;}
L66fa72:steps+=1;
r0=LD(u32,4,(96u+r4),6748786u);
L66fa76:steps+=3;
r1=LD(u32,4,(24u+r3),6748790u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66fa8b;
L66fa7d:steps+=4;
ST(u32,4,(28u+r3),r1,6748797u);
r2=r6;
r1=r3;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6748809u,6748804u);r4=p;pc=t;goto out;}
L66fa89:steps+=1;
goto L66faa2;
L66fa8b:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6748811u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6748812u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6748817u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6748818u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6748823u);r4=p;}
r2=r0;
{u32 t=6816672u,p=r4-4;ST(u32,4,p,6748831u,6748826u);r4=p;pc=t;goto out;}
L66fa9f:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66faa2:steps+=2;
r6=r3;
{u32 t=6735296u,p=r4-4;ST(u32,4,p,6748841u,6748836u);r4=p;pc=t;goto out;}
L66faa9:steps+=3;
r0=LD(u32,4,(100u+r4),6748841u);
{u32 x=LD(u32,4,(0u+r0),6748845u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66fac6;
L66fab2:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6748850u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66fac6;
L66fab9:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6748857u),y=(125u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66face;
L66fabf:steps+=2;
r6=r5;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6748870u,6748865u);r4=p;pc=t;goto out;}
L66fac6:steps+=6;
{u32 x=LD(u32,4,r4,6748870u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6748871u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6748872u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6748873u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6748877u);r4+=4;goto out;}
L66face:steps+=4;
r7=LD(u32,4,(20u+r4),6748878u);
{u32 x=r7,y=(LD(u32,4,(4u+r5),6748882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r5),6748885u);
if(!zf)goto L66fb00;
L66fada:steps+=3;
{u32 x=125u,p=r4-4;ST(u32,4,p,x,6748890u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6748892u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6748902u,6748897u);r4=p;pc=t;goto out;}
L66fae6:steps+=4;
r1=LD(u32,4,(52u+r5),6748902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748905u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6748906u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6748916u,6748911u);r4=p;pc=t;goto out;}
L66faf4:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r5;
{pc=6808768u;goto out_flags;}
L66fb00:steps+=3;
{u32 x=123u,p=r4-4;ST(u32,4,p,x,6748928u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6748930u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6748940u,6748935u);r4=p;pc=t;goto out;}
L66fb0c:steps+=5;
r1=LD(u32,4,(52u+r5),6748940u);
{u32 x=125u,p=r4-4;ST(u32,4,p,x,6748943u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6748945u);r4=p;}
r6=r0;
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6748957u,6748952u);r4=p;pc=t;goto out;}
L66fb1d:steps+=6;
r1=LD(u32,4,(52u+r5),6748957u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6748960u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6748961u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748962u);r4=p;}
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6748963u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6748973u,6748968u);r4=p;pc=t;goto out;}
L66fb2d:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r5;
{pc=6808768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66fb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6748992u:goto L66fb40;
case 6749030u:goto L66fb66;
case 6749050u:goto L66fb7a;
case 6749063u:goto L66fb87;
case 6749083u:goto L66fb9b;
case 6749096u:goto L66fba8;
case 6749105u:goto L66fbb1;
case 6749110u:goto L66fbb6;
case 6749125u:goto L66fbc5;
case 6749140u:goto L66fbd4;
case 6749146u:goto L66fbda;
case 6749151u:goto L66fbdf;
case 6749166u:goto L66fbee;
case 6749181u:goto L66fbfd;
case 6749187u:goto L66fc03;
case 6749192u:goto L66fc08;
case 6749207u:goto L66fc17;
case 6749222u:goto L66fc26;
case 6749227u:goto L66fc2b;
case 6749229u:goto L66fc2d;
case 6749242u:goto L66fc3a;
case 6749256u:goto L66fc48;
case 6749266u:goto L66fc52;
case 6749270u:goto L66fc56;
case 6749298u:goto L66fc72;
case 6749326u:goto L66fc8e;
case 6749344u:goto L66fca0;
case 6749351u:goto L66fca7;
case 6749368u:goto L66fcb8;
case 6749371u:goto L66fcbb;
case 6749374u:goto L66fcbe;
case 6749416u:goto L66fce8;
case 6749445u:goto L66fd05;
case 6749465u:goto L66fd19;
case 6749471u:goto L66fd1f;
case 6749477u:goto L66fd25;
case 6749482u:goto L66fd2a;
case 6749505u:goto L66fd41;
case 6749515u:goto L66fd4b;
default:goto out_flags;}
L66fb40:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6748992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6749001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6749002u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6749005u);r4=p;}
r7=LD(u32,4,(48u+r6),6749006u);
r0=LD(u32,4,(36u+r7),6749009u);
ST(u32,4,(20u+r4),r0,6749012u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749016u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
ST(u32,4,(20u+r4),r7,6749021u);
{u32 t=6733824u,p=r4-4;ST(u32,4,p,6749030u,6749025u);r4=p;pc=t;goto out;}
L66fb66:steps+=6;
r2=LD(u32,4,(52u+r6),6749030u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7426128u,p=r4-4;ST(u32,4,p,x,6749036u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6749041u);r4=p;}
r0=(9u+r3);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6749050u,6749045u);r4=p;pc=t;goto out;}
L66fb7a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749050u);r4=p;}
r3=1u;
r0=r6;
{u32 t=6733824u,p=r4-4;ST(u32,4,p,6749063u,6749058u);r4=p;pc=t;goto out;}
L66fb87:steps+=6;
r0=LD(u32,4,(52u+r6),6749063u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7426140u,p=r4-4;ST(u32,4,p,x,6749069u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749074u);r4=p;}
r0=(7u+r3);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6749083u,6749078u);r4=p;pc=t;goto out;}
L66fb9b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749083u);r4=p;}
r3=2u;
r0=r6;
{u32 t=6733824u,p=r4-4;ST(u32,4,p,6749096u,6749091u);r4=p;pc=t;goto out;}
L66fba8:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r6),6749099u),y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66fc2b;
L66fbb1:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6749110u,6749105u);r4=p;pc=t;goto out;}
L66fbb6:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6749110u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6749112u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749118u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6749119u);r4=p;}
{u32 t=6744592u,p=r4-4;ST(u32,4,p,6749125u,6749120u);r4=p;pc=t;goto out;}
L66fbc5:steps+=4;
r3=LD(u32,4,(48u+r6),6749125u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r4);
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6749140u,6749135u);r4=p;pc=t;goto out;}
L66fbd4:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6749140u),y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66fc52;
L66fbda:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6749151u,6749146u);r4=p;pc=t;goto out;}
L66fbdf:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6749151u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6749153u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6749159u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6749160u);r4=p;}
{u32 t=6744592u,p=r4-4;ST(u32,4,p,6749166u,6749161u);r4=p;pc=t;goto out;}
L66fbee:steps+=4;
r3=LD(u32,4,(48u+r6),6749166u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r4);
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6749181u,6749176u);r4=p;pc=t;goto out;}
L66fbfd:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6749181u),y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66fc56;
L66fc03:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6749192u,6749187u);r4=p;pc=t;goto out;}
L66fc08:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6749192u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6749194u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749200u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6749201u);r4=p;}
{u32 t=6744592u,p=r4-4;ST(u32,4,p,6749207u,6749202u);r4=p;pc=t;goto out;}
L66fc17:steps+=4;
r3=LD(u32,4,(48u+r6),6749207u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r4);
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6749222u,6749217u);r4=p;pc=t;goto out;}
L66fc26:steps+=1;
goto L66fcbe;
L66fc2b:steps+=1;
{u32 x=61u,p=r4-4;ST(u32,4,p,x,6749227u);r4=p;}
L66fc2d:steps+=3;
r1=LD(u32,4,(52u+r6),6749229u);
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6749232u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6749242u,6749237u);r4=p;pc=t;goto out;}
L66fc3a:steps+=4;
r1=LD(u32,4,(52u+r6),6749242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749245u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6749246u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6749256u,6749251u);r4=p;pc=t;goto out;}
L66fc48:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66fc52:steps+=2;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,6749266u);r4=p;}
{if(steps>=X->end){pc=6749229u;goto out_flags;}goto L66fc2d;}
L66fc56:steps+=7;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749274u);r4=p;}
r3=1u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6749280u);r4=p;}
ST(u32,4,(32u+r4),4u,6749281u);
ST(u32,4,(40u+r4),r3,6749289u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6749298u,6749293u);r4=p;pc=t;goto out;}
L66fc72:steps+=11;
r2=LD(u32,4,(12u+r7),6749298u);
r1=LD(u32,4,(8u+r2),6749301u);
r2=LD(u32,4,(36u+r7),6749304u);
{u32 k=(18u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749315u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6749318u);r4=p;}
r0=r7;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6749326u,6749321u);r4=p;pc=t;goto out;}
L66fc8e:steps+=7;
r1=LD(u32,4,(0u+r7),6749326u);
r0=LD(u32,4,(36u+r7),6749328u);
r2=LD(u8,1,(79u+r1),6749331u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66fcbb;
L66fca0:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66fcb8;
L66fca7:steps+=4;
r0=LD(u32,4,(16u+r4),6749351u);
r6=LD(u32,4,(12u+r0),6749355u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L66fcb8:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),6749368u);
L66fcbb:steps+=1;
{u32 x=LD(u32,4,(36u+r7),6749371u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,6749371u);}
L66fcbe:steps+=16;
r0=LD(u32,4,(36u+r7),6749374u);
r2=LD(u32,4,(12u+r7),6749377u);
r2=LD(u32,4,(8u+r2),6749380u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6749383u);r4=p;}
r1=(4294967293u+r0);
r2=r1;
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(13u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6749408u);r4=p;}
r0=r7;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6749416u,6749411u);r4=p;pc=t;goto out;}
L66fce8:steps+=8;
r0=LD(u32,4,(12u+r7),6749416u);
r3=LD(u32,4,(32u+r7),6749419u);
ST(u32,4,(32u+r7),4294967295u,6749422u);
r1=LD(u32,4,(8u+r0),6749429u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749432u);r4=p;}
{u32 x=8388502u,p=r4-4;ST(u32,4,p,x,6749433u);r4=p;}
r0=r7;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6749445u,6749440u);r4=p;pc=t;goto out;}
L66fd05:steps+=6;
ST(u32,4,(32u+r4),r0,6749445u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
r2=(16u+r4);
r1=r7;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6749465u,6749460u);r4=p;pc=t;goto out;}
L66fd19:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6749465u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66fd2a;
L66fd1f:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6749471u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66fd4b;
L66fd25:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6749482u,6749477u);r4=p;pc=t;goto out;}
L66fd2a:steps+=10;
r2=LD(u32,4,(16u+r5),6749482u);
r0=LD(u32,4,(8u+r5),6749485u);
r1=LD(u32,4,(20u+r4),6749488u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6749492u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6749493u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6749495u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749497u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749498u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6749499u);r4=p;}
{u32 t=6748432u,p=r4-4;ST(u32,4,p,6749505u,6749500u);r4=p;pc=t;goto out;}
L66fd41:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6749508u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6749509u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6749510u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6749513u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6749514u);r4+=4;goto out;}
L66fd4b:steps+=2;
{u32 x=41u,p=r4-4;ST(u32,4,p,x,6749515u);r4=p;}
{if(steps>=X->end){pc=6749229u;goto out_flags;}goto L66fc2d;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66fd60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6749536u:goto L66fd60;
case 6749574u:goto L66fd86;
case 6749594u:goto L66fd9a;
case 6749607u:goto L66fda7;
case 6749627u:goto L66fdbb;
case 6749640u:goto L66fdc8;
case 6749649u:goto L66fdd1;
case 6749654u:goto L66fdd6;
case 6749681u:goto L66fdf1;
case 6749710u:goto L66fe0e;
case 6749729u:goto L66fe21;
case 6749736u:goto L66fe28;
case 6749753u:goto L66fe39;
case 6749755u:goto L66fe3b;
case 6749768u:goto L66fe48;
case 6749782u:goto L66fe56;
case 6749792u:goto L66fe60;
case 6749795u:goto L66fe63;
case 6749814u:goto L66fe76;
case 6749826u:goto L66fe82;
case 6749856u:goto L66fea0;
case 6749884u:goto L66febc;
case 6749902u:goto L66fece;
case 6749909u:goto L66fed5;
case 6749926u:goto L66fee6;
case 6749929u:goto L66fee9;
case 6749974u:goto L66ff16;
case 6750016u:goto L66ff40;
case 6750045u:goto L66ff5d;
case 6750065u:goto L66ff71;
case 6750071u:goto L66ff77;
case 6750077u:goto L66ff7d;
case 6750082u:goto L66ff82;
case 6750105u:goto L66ff99;
case 6750115u:goto L66ffa3;
default:goto out_flags;}
L66fd60:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6749536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6749545u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6749546u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6749549u);r4=p;}
r7=LD(u32,4,(48u+r6),6749550u);
r0=LD(u32,4,(36u+r7),6749553u);
ST(u32,4,(20u+r4),r0,6749556u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749560u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
ST(u32,4,(20u+r4),r7,6749565u);
{u32 t=6733824u,p=r4-4;ST(u32,4,p,6749574u,6749569u);r4=p;pc=t;goto out;}
L66fd86:steps+=6;
r2=LD(u32,4,(52u+r6),6749574u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7426128u,p=r4-4;ST(u32,4,p,x,6749580u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6749585u);r4=p;}
r0=(9u+r3);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6749594u,6749589u);r4=p;pc=t;goto out;}
L66fd9a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749594u);r4=p;}
r3=1u;
r0=r6;
{u32 t=6733824u,p=r4-4;ST(u32,4,p,6749607u,6749602u);r4=p;pc=t;goto out;}
L66fda7:steps+=6;
r0=LD(u32,4,(52u+r6),6749607u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7426140u,p=r4-4;ST(u32,4,p,x,6749613u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749618u);r4=p;}
r0=(7u+r3);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6749627u,6749622u);r4=p;pc=t;goto out;}
L66fdbb:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749627u);r4=p;}
r3=2u;
r0=r6;
{u32 t=6733824u,p=r4-4;ST(u32,4,p,6749640u,6749635u);r4=p;pc=t;goto out;}
L66fdc8:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r6),6749643u),y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66fe39;
L66fdd1:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6749654u,6749649u);r4=p;pc=t;goto out;}
L66fdd6:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749658u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6749659u);r4=p;}
ST(u32,4,(32u+r4),4u,6749660u);
ST(u32,4,(40u+r4),0u,6749668u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6749681u,6749676u);r4=p;pc=t;goto out;}
L66fdf1:steps+=11;
r2=LD(u32,4,(12u+r7),6749681u);
r1=LD(u32,4,(8u+r2),6749684u);
r2=LD(u32,4,(36u+r7),6749687u);
{u32 k=(18u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749698u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6749702u);r4=p;}
r0=r7;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6749710u,6749705u);r4=p;pc=t;goto out;}
L66fe0e:steps+=7;
r1=LD(u32,4,(0u+r7),6749710u);
r0=LD(u32,4,(36u+r7),6749712u);
r2=LD(u8,1,(79u+r1),6749715u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66fe63;
L66fe21:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66fe60;
L66fe28:steps+=4;
r0=LD(u32,4,(16u+r4),6749736u);
r6=LD(u32,4,(12u+r0),6749740u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L66fe39:steps+=1;
{u32 x=60u,p=r4-4;ST(u32,4,p,x,6749753u);r4=p;}
L66fe3b:steps+=3;
r1=LD(u32,4,(52u+r6),6749755u);
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6749758u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6749768u,6749763u);r4=p;pc=t;goto out;}
L66fe48:steps+=4;
r1=LD(u32,4,(52u+r6),6749768u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749771u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6749772u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6749782u,6749777u);r4=p;pc=t;goto out;}
L66fe56:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66fe60:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),6749792u);
L66fe63:steps+=7;
{u32 x=LD(u32,4,(36u+r7),6749795u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,6749795u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6749799u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6749801u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749807u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6749808u);r4=p;}
{u32 t=6744592u,p=r4-4;ST(u32,4,p,6749814u,6749809u);r4=p;pc=t;goto out;}
L66fe76:steps+=3;
r3=LD(u32,4,(48u+r6),6749814u);
r0=(40u+r4);
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6749826u,6749821u);r4=p;pc=t;goto out;}
L66fe82:steps+=8;
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6749830u);r4=p;}
r3=1u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6749836u);r4=p;}
r1=r2;
ST(u32,4,(48u+r4),4u,6749839u);
ST(u32,4,(56u+r4),r3,6749847u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6749856u,6749851u);r4=p;pc=t;goto out;}
L66fea0:steps+=11;
r1=LD(u32,4,(12u+r7),6749856u);
r2=LD(u32,4,(8u+r1),6749859u);
r1=LD(u32,4,(36u+r7),6749862u);
{u32 k=(18u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6749873u);r4=p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749876u);r4=p;}
r0=r7;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6749884u,6749879u);r4=p;pc=t;goto out;}
L66febc:steps+=7;
r1=LD(u32,4,(0u+r7),6749884u);
r0=LD(u32,4,(36u+r7),6749886u);
r2=LD(u8,1,(79u+r1),6749889u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66fee9;
L66fece:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66fee6;
L66fed5:steps+=4;
r0=LD(u32,4,(16u+r4),6749909u);
r6=LD(u32,4,(12u+r0),6749913u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L66fee6:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),6749926u);
L66fee9:steps+=17;
{u32 x=LD(u32,4,(36u+r7),6749929u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,6749929u);}
r0=LD(u32,4,(36u+r7),6749932u);
r2=LD(u32,4,(12u+r7),6749935u);
r2=LD(u32,4,(8u+r2),6749938u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6749941u);r4=p;}
r1=(4294967293u+r0);
r2=r1;
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(13u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6749966u);r4=p;}
r0=r7;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6749974u,6749969u);r4=p;pc=t;goto out;}
L66ff16:steps+=16;
r0=LD(u32,4,(36u+r7),6749974u);
r2=LD(u32,4,(12u+r7),6749977u);
r2=LD(u32,4,(8u+r2),6749980u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6749983u);r4=p;}
r1=(4294967294u+r0);
r2=r1;
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(13u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6750008u);r4=p;}
r0=r7;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6750016u,6750011u);r4=p;pc=t;goto out;}
L66ff40:steps+=8;
r0=LD(u32,4,(12u+r7),6750016u);
r3=LD(u32,4,(32u+r7),6750019u);
ST(u32,4,(32u+r7),4294967295u,6750022u);
r1=LD(u32,4,(8u+r0),6750029u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750032u);r4=p;}
{u32 x=8388502u,p=r4-4;ST(u32,4,p,x,6750033u);r4=p;}
r0=r7;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6750045u,6750040u);r4=p;pc=t;goto out;}
L66ff5d:steps+=6;
ST(u32,4,(40u+r4),r0,6750045u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
r2=(16u+r4);
r1=r7;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6750065u,6750060u);r4=p;pc=t;goto out;}
L66ff71:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6750065u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ff82;
L66ff77:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6750071u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ffa3;
L66ff7d:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6750082u,6750077u);r4=p;pc=t;goto out;}
L66ff82:steps+=10;
r2=LD(u32,4,(16u+r5),6750082u);
r0=LD(u32,4,(8u+r5),6750085u);
r1=LD(u32,4,(20u+r4),6750088u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6750092u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6750093u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6750095u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750097u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750098u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6750099u);r4=p;}
{u32 t=6748432u,p=r4-4;ST(u32,4,p,6750105u,6750100u);r4=p;pc=t;goto out;}
L66ff99:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6750108u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6750109u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6750110u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6750113u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6750114u);r4+=4;goto out;}
L66ffa3:steps+=2;
{u32 x=41u,p=r4-4;ST(u32,4,p,x,6750115u);r4=p;}
{if(steps>=X->end){pc=6749755u;goto out_flags;}goto L66fe3b;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66ffb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6750128u:goto L66ffb0;
case 6750166u:goto L66ffd6;
case 6750176u:goto L66ffe0;
case 6750196u:goto L66fff4;
case 6750209u:goto L670001;
case 6750229u:goto L670015;
case 6750240u:goto L670020;
case 6750250u:goto L67002a;
case 6750266u:goto L67003a;
case 6750295u:goto L670057;
case 6750306u:goto L670062;
case 6750312u:goto L670068;
case 6750321u:goto L670071;
case 6750342u:goto L670086;
case 6750371u:goto L6700a3;
case 6750379u:goto L6700ab;
case 6750385u:goto L6700b1;
case 6750403u:goto L6700c3;
case 6750414u:goto L6700ce;
case 6750437u:goto L6700e5;
case 6750447u:goto L6700ef;
case 6750470u:goto L670106;
case 6750480u:goto L670110;
case 6750489u:goto L670119;
case 6750494u:goto L67011e;
case 6750508u:goto L67012c;
case 6750522u:goto L67013a;
case 6750542u:goto L67014e;
case 6750549u:goto L670155;
case 6750562u:goto L670162;
case 6750582u:goto L670176;
case 6750592u:goto L670180;
case 6750595u:goto L670183;
case 6750623u:goto L67019f;
case 6750633u:goto L6701a9;
case 6750639u:goto L6701af;
case 6750644u:goto L6701b4;
case 6750664u:goto L6701c8;
case 6750675u:goto L6701d3;
case 6750690u:goto L6701e2;
case 6750704u:goto L6701f0;
default:goto out_flags;}
L66ffb0:steps+=14;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6750131u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6750132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6750133u);r4=p;}
r6=r0;
r5=LD(u32,4,(48u+r6),6750136u);
r0=LD(u32,4,(36u+r5),6750139u);
r1=LD(u32,4,(52u+r6),6750142u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6750145u);r4=p;}
ST(u32,4,(20u+r4),r0,6750146u);
{u32 x=7426152u,p=r4-4;ST(u32,4,p,x,6750150u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750155u);r4=p;}
r0=15u;
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6750166u,6750161u);r4=p;pc=t;goto out;}
L66ffd6:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750166u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 t=6733824u,p=r4-4;ST(u32,4,p,6750176u,6750171u);r4=p;pc=t;goto out;}
L66ffe0:steps+=6;
r2=LD(u32,4,(52u+r6),6750176u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7426168u,p=r4-4;ST(u32,4,p,x,6750182u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6750187u);r4=p;}
r0=(11u+r3);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6750196u,6750191u);r4=p;pc=t;goto out;}
L66fff4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750196u);r4=p;}
r3=1u;
r0=r6;
{u32 t=6733824u,p=r4-4;ST(u32,4,p,6750209u,6750204u);r4=p;pc=t;goto out;}
L670001:steps+=6;
r0=LD(u32,4,(64u+r4),6750209u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750216u);r4=p;}
r3=2u;
r0=r6;
{u32 t=6733824u,p=r4-4;ST(u32,4,p,6750229u,6750224u);r4=p;pc=t;goto out;}
L670015:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=3u;
r1=(0u+r1);
L670020:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6750240u),y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670110;
L67002a:steps+=5;
r1=LD(u32,4,(4u+r6),6750250u);
r7=300u;
{u32 x=LD(u32,4,(32u+r6),6750258u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r1,6750261u);
if(zf)goto L670057;
L67003a:steps+=10;
r2=LD(u32,4,(32u+r6),6750266u);
r0=LD(u32,4,(36u+r6),6750269u);
r1=LD(u32,4,(40u+r6),6750272u);
ST(u32,4,(16u+r6),r2,6750275u);
r2=LD(u32,4,(44u+r6),6750278u);
ST(u32,4,(20u+r6),r0,6750281u);
ST(u32,4,(24u+r6),r1,6750284u);
ST(u32,4,(28u+r6),r2,6750287u);
ST(u32,4,(32u+r6),r7,6750290u);
goto L670068;
L670057:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750298u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6750306u,6750301u);r4=p;pc=t;goto out;}
L670062:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6750309u);
L670068:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6750312u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6700e5;
L670071:steps+=7;
{u32 x=LD(u32,4,(32u+r6),6750321u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(24u+r6),6750324u);
r2=LD(u32,4,(4u+r6),6750327u);
r0=(24u+r6);
ST(u32,4,(24u+r4),r1,6750333u);
ST(u32,4,(8u+r6),r2,6750337u);
if(zf)goto L6700a3;
L670086:steps+=10;
r0=LD(u32,4,(32u+r6),6750342u);
r1=LD(u32,4,(36u+r6),6750345u);
r2=LD(u32,4,(40u+r6),6750348u);
ST(u32,4,(16u+r6),r0,6750351u);
r0=LD(u32,4,(44u+r6),6750354u);
ST(u32,4,(20u+r6),r1,6750357u);
ST(u32,4,(24u+r6),r2,6750360u);
ST(u32,4,(28u+r6),r0,6750363u);
ST(u32,4,(32u+r6),r7,6750366u);
goto L6700b1;
L6700a3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750371u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6750379u,6750374u);r4=p;pc=t;goto out;}
L6700ab:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6750382u);
L6700b1:steps+=5;
r7=LD(u32,4,(48u+r6),6750385u);
r1=LD(u32,4,(52u+r7),6750388u);
r2=(1u+r1+(r3<<0));
{u32 x=r2,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6700ef;
L6700c3:steps+=4;
r0=LD(u32,4,(24u+r4),6750403u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750407u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6750408u);r4=p;}
{u32 t=6733664u,p=r4-4;ST(u32,4,p,6750414u,6750409u);r4=p;pc=t;goto out;}
L6700ce:steps+=6;
r1=LD(u32,4,(52u+r7),6750414u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(696u+r7+(r1<<2)),r0,6750422u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6750240u;goto out_flags;}goto L670020;}
L6700e5:steps+=2;
r7=7425592u;
{pc=6808768u;goto out_flags;}
L6700ef:steps+=5;
r1=LD(u32,4,(52u+r6),6750447u);
{u32 x=200u,p=r4-4;ST(u32,4,p,x,6750450u);r4=p;}
{u32 x=7425608u,p=r4-4;ST(u32,4,p,x,6750455u);r4=p;}
{u32 x=7428072u,p=r4-4;ST(u32,4,p,x,6750460u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6750470u,6750465u);r4=p;pc=t;goto out;}
L670106:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L670110:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6750480u),y=(274u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670162;
L670119:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6750494u,6750489u);r4=p;pc=t;goto out;}
L67011e:steps+=4;
r7=LD(u32,4,(4u+r6),6750494u);
r0=(28u+r4);
r1=r6;
{u32 t=6739792u,p=r4-4;ST(u32,4,p,6750508u,6750503u);r4=p;pc=t;goto out;}
L67012c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750508u);r4=p;}
r0=(32u+r4);
r2=r3;
r1=r6;
{u32 t=6734944u,p=r4-4;ST(u32,4,p,6750522u,6750517u);r4=p;pc=t;goto out;}
L67013a:steps+=7;
r1=LD(u32,4,(0u+r5),6750522u);
r0=LD(u32,4,(36u+r5),6750525u);
r2=LD(u8,1,(79u+r1),6750528u);
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L670183;
L67014e:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L670180;
L670155:steps+=3;
r6=LD(u32,4,(12u+r5),6750549u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L670162:steps+=5;
r2=LD(u32,4,(7244124u),6750562u);
r1=LD(u32,4,(52u+r6),6750568u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6750571u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6750572u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6750582u,6750577u);r4=p;pc=t;goto out;}
L670176:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L670180:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),6750592u);
L670183:steps+=9;
r0=LD(u32,4,(12u+r5),6750595u);
r1=LD(u32,4,(8u+r0),6750598u);
r2=LD(u32,4,(20u+r4),6750601u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750608u);r4=p;}
{u32 x=r2,y=(8388512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6750615u);r4=p;}
r0=r5;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6750623u,6750618u);r4=p;pc=t;goto out;}
L67019f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(56u+r4),6750626u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6701b4;
L6701a9:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6750633u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6701d3;
L6701af:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6750644u,6750639u);r4=p;pc=t;goto out;}
L6701b4:steps+=9;
r0=LD(u32,4,(60u+r4),6750644u);
r1=LD(u32,4,(20u+r4),6750648u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750652u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6750653u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6750655u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6750656u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750657u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6750658u);r4=p;}
{u32 t=6748432u,p=r4-4;ST(u32,4,p,6750664u,6750659u);r4=p;pc=t;goto out;}
L6701c8:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6750667u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6750668u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6750669u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6750670u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6750674u);r4+=4;goto out;}
L6701d3:steps+=4;
r1=LD(u32,4,(52u+r6),6750675u);
{u32 x=41u,p=r4-4;ST(u32,4,p,x,6750678u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6750680u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6750690u,6750685u);r4=p;pc=t;goto out;}
L6701e2:steps+=4;
r1=LD(u32,4,(52u+r6),6750690u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750693u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6750694u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6750704u,6750699u);r4=p;pc=t;goto out;}
L6701f0:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f670200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6750720u:goto L670200;
case 6750790u:goto L670246;
case 6750819u:goto L670263;
case 6750830u:goto L67026e;
case 6750836u:goto L670274;
case 6750842u:goto L67027a;
case 6750852u:goto L670284;
case 6750861u:goto L67028d;
case 6750871u:goto L670297;
case 6750879u:goto L67029f;
case 6750896u:goto L6702b0;
case 6750910u:goto L6702be;
case 6750930u:goto L6702d2;
case 6750932u:goto L6702d4;
case 6750952u:goto L6702e8;
case 6750954u:goto L6702ea;
case 6750968u:goto L6702f8;
case 6750978u:goto L670302;
case 6750987u:goto L67030b;
case 6750992u:goto L670310;
case 6750999u:goto L670317;
case 6751007u:goto L67031f;
case 6751016u:goto L670328;
case 6751036u:goto L67033c;
case 6751046u:goto L670346;
case 6751073u:goto L670361;
case 6751083u:goto L67036b;
default:goto out_flags;}
L670200:steps+=24;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6750723u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6750724u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6750725u);r4=p;}
r6=r0;
r5=LD(u32,4,(48u+r6),6750728u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6750734u);
ST(u32,4,(28u+r4),r0,6750738u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(40u+r4),r3,6750744u);
r0=LD(u32,4,(52u+r5),6750748u);
ST(u32,4,(32u+r4),r0,6750751u);
ST(u32,4,(36u+r4),r3,6750755u);
r1=LD(u32,4,(20u+r5),6750759u);
r2=(20u+r4);
ST(u32,4,(20u+r4),r1,6750766u);
ST(u32,4,(20u+r5),r2,6750770u);
r0=LD(u32,4,(4u+r6),6750773u);
ST(u32,4,(8u+r6),r0,6750776u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),6750784u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6750787u);r4=p;}
if(zf)goto L670263;
L670246:steps+=10;
r1=LD(u32,4,(32u+r6),6750790u);
r2=LD(u32,4,(36u+r6),6750793u);
ST(u32,4,(16u+r6),r1,6750796u);
r1=LD(u32,4,(40u+r6),6750799u);
ST(u32,4,(20u+r6),r2,6750802u);
r2=LD(u32,4,(44u+r6),6750805u);
ST(u32,4,(24u+r6),r1,6750808u);
ST(u32,4,(28u+r6),r2,6750811u);
ST(u32,4,(32u+r6),r0,6750814u);
goto L670274;
L670263:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750822u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6750830u,6750825u);r4=p;pc=t;goto out;}
L67026e:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6750833u);
L670274:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6750836u),y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670284;
L67027a:steps+=2;
r3=1u;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6750852u,6750847u);r4=p;pc=t;goto out;}
L670284:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6750852u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670297;
L67028d:steps+=2;
r7=7425592u;
{pc=6808768u;goto out_flags;}
L670297:steps+=2;
r7=LD(u32,4,(24u+r6),6750871u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6750879u,6750874u);r4=p;pc=t;goto out;}
L67029f:steps+=4;
r0=LD(u32,4,(16u+r6),6750879u);
{u32 x=r0,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(230u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L67036b;
L6702b0:steps+=2;
r1=LD(u8,1,(6751112u+r0),6750896u);
{pc=LD(u32,4,(6751096u+(r1<<2)),6750903u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6702be:steps+=8;
r0=LD(u32,4,(52u+r4),6750910u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6750918u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6750919u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750920u);r4=p;}
r1=r7;
r0=r6;
{u32 t=6748992u,p=r4-4;ST(u32,4,p,6750930u,6750925u);r4=p;pc=t;goto out;}
L6702d2:steps+=1;
goto L6702f8;
L6702d4:steps+=8;
r2=LD(u32,4,(52u+r4),6750932u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750940u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6750941u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6750942u);r4=p;}
r1=r7;
r0=r6;
{u32 t=6749536u,p=r4-4;ST(u32,4,p,6750952u,6750947u);r4=p;pc=t;goto out;}
L6702e8:steps+=1;
goto L6702f8;
L6702ea:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750958u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6750959u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6750960u);r4=p;}
r0=r6;
{u32 t=6750128u,p=r4-4;ST(u32,4,p,6750968u,6750963u);r4=p;pc=t;goto out;}
L6702f8:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r4),6750971u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670310;
L670302:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6750978u),y=(263u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67031f;
L67030b:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6750992u,6750987u);r4=p;pc=t;goto out;}
L670310:steps+=2;
r6=r5;
{u32 t=6735296u,p=r4-4;ST(u32,4,p,6750999u,6750994u);r4=p;pc=t;goto out;}
L670317:steps+=6;
{u32 x=LD(u32,4,r4,6750999u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6751000u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6751001u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6751002u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6751006u);r4+=4;goto out;}
L67031f:steps+=3;
r0=LD(u32,4,(52u+r4),6751007u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6751011u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670346;
L670328:steps+=5;
r1=LD(u32,4,(7244080u),6751016u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6751022u);r4=p;}
r1=LD(u32,4,(52u+r6),6751023u);
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6751026u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6751036u,6751031u);r4=p;pc=t;goto out;}
L67033c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L670346:steps+=8;
r2=LD(u32,4,(7244112u),6751046u);
r1=LD(u32,4,(52u+r6),6751052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6751055u);r4=p;}
r0=LD(u32,4,(7244080u),6751056u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6751061u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6751062u);r4=p;}
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6751063u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6751073u,6751068u);r4=p;pc=t;goto out;}
L670361:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L67036b:steps+=2;
r7=7426180u;
{pc=6808768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f670470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6751344u:goto L670470;
case 6751368u:goto L670488;
case 6751397u:goto L6704a5;
case 6751408u:goto L6704b0;
case 6751414u:goto L6704b6;
case 6751424u:goto L6704c0;
case 6751440u:goto L6704d0;
case 6751496u:goto L670508;
case 6751504u:goto L670510;
case 6751509u:goto L670515;
case 6751516u:goto L67051c;
case 6751522u:goto L670522;
case 6751529u:goto L670529;
case 6751536u:goto L670530;
case 6751544u:goto L670538;
case 6751556u:goto L670544;
case 6751570u:goto L670552;
case 6751582u:goto L67055e;
case 6751594u:goto L67056a;
case 6751611u:goto L67057b;
case 6751627u:goto L67058b;
default:goto out_flags;}
L670470:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6751347u);r4=p;}
r5=LD(u32,4,(4u+r3),6751348u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6751351u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6751352u);r4=p;}
r7=r0;
r0=300u;
{u32 x=LD(u32,4,(32u+r3),6751360u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r5,6751363u);
if(zf)goto L6704a5;
L670488:steps+=10;
r1=LD(u32,4,(32u+r3),6751368u);
r2=LD(u32,4,(36u+r3),6751371u);
ST(u32,4,(16u+r3),r1,6751374u);
r1=LD(u32,4,(40u+r3),6751377u);
ST(u32,4,(20u+r3),r2,6751380u);
r2=LD(u32,4,(44u+r3),6751383u);
ST(u32,4,(24u+r3),r1,6751386u);
ST(u32,4,(28u+r3),r2,6751389u);
ST(u32,4,(32u+r3),r0,6751392u);
goto L6704b6;
L6704a5:steps+=4;
r0=(24u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6751400u);r4=p;}
r0=r3;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6751408u,6751403u);r4=p;pc=t;goto out;}
L6704b0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r3),r0,6751411u);
L6704b6:steps+=3;
r0=LD(u32,4,(44u+r4),6751414u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6751418u);r4=p;}
{u32 t=6746256u,p=r4-4;ST(u32,4,p,6751424u,6751419u);r4=p;pc=t;goto out;}
L6704c0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(12u+r4);
r1=r7;
r0=r3;
{u32 t=6733376u,p=r4-4;ST(u32,4,p,6751440u,6751435u);r4=p;pc=t;goto out;}
L6704d0:steps+=17;
r6=LD(u32,4,(48u+r3),6751440u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6751446u);
ST(u32,4,(24u+r4),r0,6751450u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6751456u);
r1=LD(u32,4,(52u+r6),6751460u);
ST(u32,4,(28u+r4),r1,6751463u);
r1=LD(u32,4,(12u+r4),6751467u);
ST(u32,4,(32u+r4),r0,6751471u);
r2=LD(u32,4,(20u+r6),6751475u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6751478u);r4=p;}
r0=(20u+r4);
ST(u32,4,(20u+r4),r2,6751483u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6751487u);r4=p;}
ST(u32,4,(20u+r6),r0,6751488u);
{u32 t=6758432u,p=r4-4;ST(u32,4,p,6751496u,6751491u);r4=p;pc=t;goto out;}
L670508:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6735296u,p=r4-4;ST(u32,4,p,6751504u,6751499u);r4=p;pc=t;goto out;}
L670510:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6751504u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670529;
L670515:steps+=2;
{u32 x=LD(u32,4,(12u+r4),6751509u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670529;
L67051c:steps+=2;
{u32 x=LD(u32,4,(16u+r3),6751516u),y=(125u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670530;
L670522:steps+=2;
r6=r3;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6751529u,6751524u);r4=p;pc=t;goto out;}
L670529:steps+=5;
{u32 x=LD(u32,4,r4,6751529u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6751530u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6751531u);r4+=4;r5=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6751535u);r4+=4;goto out;}
L670530:steps+=3;
{u32 x=r5,y=(LD(u32,4,(4u+r3),6751536u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r3),6751539u);
if(!zf)goto L67055e;
L670538:steps+=3;
{u32 x=125u,p=r4-4;ST(u32,4,p,x,6751544u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6751546u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6751556u,6751551u);r4=p;pc=t;goto out;}
L670544:steps+=4;
r1=LD(u32,4,(52u+r3),6751556u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6751559u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6751560u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6751570u,6751565u);r4=p;pc=t;goto out;}
L670552:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r3;
{pc=6808768u;goto out_flags;}
L67055e:steps+=3;
{u32 x=123u,p=r4-4;ST(u32,4,p,x,6751582u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6751584u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6751594u,6751589u);r4=p;pc=t;goto out;}
L67056a:steps+=5;
r1=LD(u32,4,(52u+r3),6751594u);
{u32 x=125u,p=r4-4;ST(u32,4,p,x,6751597u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6751599u);r4=p;}
r6=r0;
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6751611u,6751606u);r4=p;pc=t;goto out;}
L67057b:steps+=6;
r1=LD(u32,4,(52u+r3),6751611u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6751614u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6751615u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6751616u);r4=p;}
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6751617u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6751627u,6751622u);r4=p;pc=t;goto out;}
L67058b:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r3;
{pc=6808768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6705a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6751648u:goto L6705a0;
case 6751684u:goto L6705c4;
case 6751687u:goto L6705c7;
case 6751694u:goto L6705ce;
case 6751703u:goto L6705d7;
case 6751714u:goto L6705e2;
case 6751727u:goto L6705ef;
case 6751767u:goto L670617;
case 6751783u:goto L670627;
case 6751814u:goto L670646;
case 6751831u:goto L670657;
case 6751846u:goto L670666;
case 6751865u:goto L670679;
case 6751881u:goto L670689;
case 6751889u:goto L670691;
case 6751902u:goto L67069e;
case 6751940u:goto L6706c4;
case 6751960u:goto L6706d8;
case 6751975u:goto L6706e7;
case 6751994u:goto L6706fa;
case 6751999u:goto L6706ff;
case 6752007u:goto L670707;
case 6752013u:goto L67070d;
case 6752023u:goto L670717;
case 6752025u:goto L670719;
case 6752029u:goto L67071d;
case 6752034u:goto L670722;
case 6752042u:goto L67072a;
case 6752049u:goto L670731;
case 6752053u:goto L670735;
case 6752073u:goto L670749;
case 6752078u:goto L67074e;
case 6752093u:goto L67075d;
case 6752113u:goto L670771;
case 6752120u:goto L670778;
case 6752129u:goto L670781;
case 6752134u:goto L670786;
case 6752142u:goto L67078e;
case 6752151u:goto L670797;
case 6752171u:goto L6707ab;
case 6752181u:goto L6707b5;
case 6752208u:goto L6707d0;
default:goto out_flags;}
L6705a0:steps+=13;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6751651u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6751652u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6751653u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6751656u);r4=p;}
r7=LD(u32,4,(48u+r6),6751657u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6751664u);r4=p;}
r0=(28u+r4);
r3=r6;
ST(u32,4,(24u+r4),4294967295u,6751671u);
{u32 t=6751344u,p=r4-4;ST(u32,4,p,6751684u,6751679u);r4=p;pc=t;goto out;}
L6705c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6705c7:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6751687u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670617;
L6705ce:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6751694u),y=(261u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670617;
L6705d7:steps+=4;
r1=(40u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6751706u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6751714u,6751709u);r4=p;pc=t;goto out;}
L6705e2:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(273u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r6),r0,6751722u);
if(!zf)goto L670617;
L6705ef:steps+=11;
r2=LD(u32,4,(4u+r6),6751727u);
r1=LD(u32,4,(36u+r6),6751730u);
r0=LD(u32,4,(44u+r6),6751733u);
ST(u32,4,(8u+r6),r2,6751736u);
r2=LD(u32,4,(40u+r6),6751739u);
ST(u32,4,(20u+r6),r1,6751742u);
ST(u32,4,(24u+r6),r2,6751745u);
ST(u32,4,(28u+r6),r0,6751748u);
ST(u32,4,(32u+r6),300u,6751751u);
ST(u32,4,(16u+r6),262u,6751758u);
goto L670627;
L670617:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r6),6751769u),y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670691;
L670627:steps+=9;
r5=LD(u32,4,(32u+r7),6751783u);
r1=LD(u32,4,(12u+r7),6751786u);
r3=(32u+r7);
ST(u32,4,(0u+r3),4294967295u,6751792u);
r2=LD(u32,4,(8u+r1),6751798u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6751801u);r4=p;}
{u32 x=8388502u,p=r4-4;ST(u32,4,p,x,6751802u);r4=p;}
r0=r7;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6751814u,6751809u);r4=p;pc=t;goto out;}
L670646:steps+=5;
ST(u32,4,(36u+r4),r0,6751814u);
r0=r5;
r2=(36u+r4);
r1=r7;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6751831u,6751826u);r4=p;pc=t;goto out;}
L670657:steps+=4;
r0=LD(u32,4,(36u+r4),6751831u);
r2=(28u+r4);
r1=r7;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6751846u,6751841u);r4=p;pc=t;goto out;}
L670666:steps+=6;
r1=LD(u32,4,(24u+r7),6751846u);
r0=LD(u32,4,(60u+r4),6751849u);
ST(u32,4,(28u+r7),r1,6751853u);
r2=r3;
r1=r7;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6751865u,6751860u);r4=p;pc=t;goto out;}
L670679:steps+=5;
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6751869u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=6751344u,p=r4-4;ST(u32,4,p,6751881u,6751876u);r4=p;pc=t;goto out;}
L670689:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6751687u;goto out_flags;}goto L6705c7;}
L670691:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6751889u),y=(261u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67074e;
L67069e:steps+=11;
r0=LD(u32,4,(4u+r6),6751902u);
r5=LD(u32,4,(32u+r7),6751905u);
r1=LD(u32,4,(12u+r7),6751908u);
r3=(32u+r7);
ST(u32,4,(0u+r3),4294967295u,6751914u);
r2=LD(u32,4,(8u+r1),6751920u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6751923u);r4=p;}
ST(u32,4,(36u+r4),r0,6751924u);
{u32 x=8388502u,p=r4-4;ST(u32,4,p,x,6751928u);r4=p;}
r0=r7;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6751940u,6751935u);r4=p;pc=t;goto out;}
L6706c4:steps+=6;
ST(u32,4,(36u+r4),r0,6751940u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r5;
r2=(28u+r4);
r1=r7;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6751960u,6751955u);r4=p;pc=t;goto out;}
L6706d8:steps+=4;
r0=LD(u32,4,(28u+r4),6751960u);
r2=(20u+r4);
r1=r7;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6751975u,6751970u);r4=p;pc=t;goto out;}
L6706e7:steps+=6;
r1=LD(u32,4,(24u+r7),6751975u);
r0=LD(u32,4,(52u+r4),6751978u);
ST(u32,4,(28u+r7),r1,6751982u);
r2=r3;
r1=r7;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6751994u,6751989u);r4=p;pc=t;goto out;}
L6706fa:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6751999u,6751994u);r4=p;pc=t;goto out;}
L6706ff:steps+=3;
r5=LD(u32,4,(24u+r4),6751999u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67071d;
L670707:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6752007u),y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670719;
L67070d:steps+=2;
r3=1u;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6752023u,6752018u);r4=p;pc=t;goto out;}
L670717:steps+=1;
goto L670722;
L670719:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L670722;
L67071d:steps+=1;
r3=1u;
L670722:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6752034u);r4=p;}
r0=r6;
{u32 t=6745104u,p=r4-4;ST(u32,4,p,6752042u,6752037u);r4=p;pc=t;goto out;}
L67072a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67075d;
L670731:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67075d;
L670735:steps+=6;
r2=LD(u32,4,(32u+r4),6752053u);
r0=123u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6752062u);r4=p;}
r1=(2u+r0);
r2=r6;
{u32 t=6733232u,p=r4-4;ST(u32,4,p,6752073u,6752068u);r4=p;pc=t;goto out;}
L670749:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67075d;
L67074e:steps+=4;
r0=LD(u32,4,(52u+r4),6752078u);
r2=(20u+r4);
r1=r7;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6752093u,6752088u);r4=p;pc=t;goto out;}
L67075d:steps+=6;
r0=LD(u32,4,(24u+r7),6752093u);
ST(u32,4,(28u+r7),r0,6752096u);
r0=LD(u32,4,(20u+r4),6752099u);
r2=(32u+r7);
r1=r7;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6752113u,6752108u);r4=p;pc=t;goto out;}
L670771:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6752113u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670786;
L670778:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6752120u),y=(263u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67078e;
L670781:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6752134u,6752129u);r4=p;pc=t;goto out;}
L670786:steps+=6;
{u32 x=LD(u32,4,r4,6752134u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6752135u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6752136u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6752137u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6752141u);r4+=4;goto out;}
L67078e:steps+=3;
r0=LD(u32,4,(60u+r4),6752142u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6752146u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6707b5;
L670797:steps+=5;
r1=LD(u32,4,(7244080u),6752151u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6752157u);r4=p;}
r1=LD(u32,4,(52u+r6),6752158u);
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6752161u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6752171u,6752166u);r4=p;pc=t;goto out;}
L6707ab:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L6707b5:steps+=8;
r2=LD(u32,4,(7244120u),6752181u);
r1=LD(u32,4,(52u+r6),6752187u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752190u);r4=p;}
r0=LD(u32,4,(7244080u),6752191u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6752196u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752197u);r4=p;}
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6752198u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6752208u,6752203u);r4=p;pc=t;goto out;}
L6707d0:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6707e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6752224u:goto L6707e0;
case 6752248u:goto L6707f8;
case 6752258u:goto L670802;
case 6752266u:goto L67080a;
case 6752276u:goto L670814;
case 6752319u:goto L67083f;
case 6752326u:goto L670846;
case 6752339u:goto L670853;
case 6752342u:goto L670856;
case 6752394u:goto L67088a;
case 6752410u:goto L67089a;
case 6752415u:goto L67089f;
case 6752433u:goto L6708b1;
case 6752443u:goto L6708bb;
case 6752448u:goto L6708c0;
case 6752470u:goto L6708d6;
case 6752475u:goto L6708db;
case 6752483u:goto L6708e3;
case 6752490u:goto L6708ea;
case 6752499u:goto L6708f3;
case 6752504u:goto L6708f8;
case 6752524u:goto L67090c;
case 6752534u:goto L670916;
case 6752536u:goto L670918;
case 6752544u:goto L670920;
case 6752549u:goto L670925;
case 6752563u:goto L670933;
case 6752573u:goto L67093d;
case 6752577u:goto L670941;
case 6752604u:goto L67095c;
case 6752614u:goto L670966;
case 6752620u:goto L67096c;
case 6752625u:goto L670971;
case 6752631u:goto L670977;
case 6752649u:goto L670989;
case 6752667u:goto L67099b;
case 6752704u:goto L6709c0;
case 6752716u:goto L6709cc;
case 6752728u:goto L6709d8;
case 6752740u:goto L6709e4;
case 6752757u:goto L6709f5;
case 6752773u:goto L670a05;
default:goto out_flags;}
L6707e0:steps+=9;
{u32 x=r4,y=(1548u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6752230u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6752231u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6752232u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(16u+r6),6752235u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(48u+r6),6752242u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6752245u);r4=p;}
if(zf)goto L670802;
L6707f8:steps+=2;
r7=7425592u;
{pc=6808768u;goto out_flags;}
L670802:steps+=2;
r7=LD(u32,4,(24u+r6),6752258u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6752266u,6752261u);r4=p;pc=t;goto out;}
L67080a:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6752266u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 t=6733824u,p=r4-4;ST(u32,4,p,6752276u,6752271u);r4=p;pc=t;goto out;}
L670814:steps+=12;
r1=LD(u32,4,(0u+r5),6752276u);
r2=LD(u8,1,(79u+r1),6752279u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6752286u);
ST(u32,4,(40u+r4),r0,6752290u);
r0=LD(u32,4,(36u+r5),6752294u);
ST(u32,4,(28u+r4),r0,6752297u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),5u,6752309u);
if(((sf^of)|zf))goto L670856;
L67083f:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L670853;
L670846:steps+=3;
r6=LD(u32,4,(12u+r5),6752326u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L670853:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),6752339u);
L670856:steps+=15;
r1=1u;
{u32 x=LD(u32,4,(36u+r5),6752347u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r5),z,6752347u);}
r0=LD(u32,4,(48u+r6),6752350u);
{u32 x=LD(u32,4,(52u+r0),6752353u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r0),z,6752353u);}
r1=LD(u32,4,(52u+r0),6752356u);
r1=LD(u32,4,(692u+r0+(r1<<2)),6752359u);
r2=LD(u32,4,(0u+r0),6752366u);
r0=LD(u32,4,(24u+r0),6752368u);
r2=LD(u32,4,(24u+r2),6752371u);
r1=(0u+r1+(r1<<1));
ST(u32,4,(4u+r2+(r1<<2)),r0,6752377u);
r3=LD(u32,4,(4u+r6),6752381u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6752384u);r4=p;}
r0=(64u+r4);
{u32 t=6735632u,p=r4-4;ST(u32,4,p,6752394u,6752389u);r4=p;pc=t;goto out;}
L67088a:steps+=5;
r1=LD(u32,4,(64u+r4),6752394u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r1),r3,6752401u);
{u32 x=LD(u32,4,(16u+r6),6752404u),y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670916;
L67089a:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6752415u,6752410u);r4=p;pc=t;goto out;}
L67089f:steps+=4;
r2=LD(u32,4,(60u+r4),6752415u);
r0=r6;
ST(u32,4,(68u+r2),0u,6752421u);
{u32 t=6738976u,p=r4-4;ST(u32,4,p,6752433u,6752428u);r4=p;pc=t;goto out;}
L6708b1:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6752433u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67093d;
L6708bb:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6752448u,6752443u);r4=p;pc=t;goto out;}
L6708c0:steps+=8;
r0=LD(u32,4,(4u+r6),6752448u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(16u+r6),6752453u),y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6752457u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r7=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6708db;
L6708d6:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6752475u,6752470u);r4=p;pc=t;goto out;}
L6708db:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6752475u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6752477u);r4=p;}
{u32 t=6758432u,p=r4-4;ST(u32,4,p,6752483u,6752478u);r4=p;pc=t;goto out;}
L6708e3:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670966;
L6708ea:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6752490u),y=(263u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67096c;
L6708f3:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),6752499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670941;
L6708f8:steps+=5;
r2=LD(u32,4,(7244080u),6752504u);
r1=LD(u32,4,(52u+r6),6752510u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6752513u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6752514u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6752524u,6752519u);r4=p;pc=t;goto out;}
L67090c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L670916:steps+=1;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,6752534u);r4=p;}
L670918:steps+=2;
r1=LD(u32,4,(52u+r6),6752536u);
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6752539u);r4=p;}
L670920:steps+=1;
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6752549u,6752544u);r4=p;pc=t;goto out;}
L670925:steps+=4;
r1=LD(u32,4,(52u+r6),6752549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752552u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6752553u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6752563u,6752558u);r4=p;pc=t;goto out;}
L670933:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L67093d:steps+=2;
{u32 x=41u,p=r4-4;ST(u32,4,p,x,6752573u);r4=p;}
{if(steps>=X->end){pc=6752536u;goto out_flags;}goto L670918;}
L670941:steps+=8;
r0=LD(u32,4,(7244116u),6752577u);
r1=LD(u32,4,(7244080u),6752582u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6752588u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752589u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6752590u);r4=p;}
r1=LD(u32,4,(52u+r6),6752591u);
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6752594u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6752604u,6752599u);r4=p;pc=t;goto out;}
L67095c:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L670966:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6752614u),y=(125u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6709c0;
L67096c:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6752625u,6752620u);r4=p;pc=t;goto out;}
L670971:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6752625u);r4=p;}
{u32 t=6736112u,p=r4-4;ST(u32,4,p,6752631u,6752626u);r4=p;pc=t;goto out;}
L670977:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6752638u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6752639u);r4=p;}
r3=(68u+r4);
{u32 t=6735376u,p=r4-4;ST(u32,4,p,6752649u,6752644u);r4=p;pc=t;goto out;}
L670989:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(40u+r4);
r3=(20u+r4);
r6=r5;
{u32 t=6818896u,p=r4-4;ST(u32,4,p,6752667u,6752662u);r4=p;pc=t;goto out;}
L67099b:steps+=13;
r0=LD(u32,4,(52u+r5),6752667u);
r0=LD(u32,4,(692u+r5+(r0<<2)),6752670u);
r2=LD(u32,4,(0u+r5),6752677u);
{u32 x=LD(u32,4,r4,6752680u);r4+=4;r7=x;}
r1=(0u+r0+(r0<<1));
r0=LD(u32,4,(24u+r2),6752684u);
r2=LD(u32,4,(24u+r5),6752687u);
{u32 x=LD(u32,4,r4,6752690u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6752691u);r4+=4;r5=x;}
ST(u32,4,(4u+r0+(r1<<2)),r2,6752692u);
{u32 x=LD(u32,4,r4,6752696u);r4+=4;r3=x;}
{u32 x=r4,y=(1548u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6752703u);r4+=4;goto out;}
L6709c0:steps+=4;
r3=LD(u32,4,(16u+r4),6752704u);
{u32 x=r3,y=(LD(u32,4,(4u+r6),6752708u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r6),6752711u);
if(!zf)goto L6709d8;
L6709cc:steps+=3;
{u32 x=125u,p=r4-4;ST(u32,4,p,x,6752716u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6752718u);r4=p;}
{if(steps>=X->end){pc=6752544u;goto out_flags;}goto L670920;}
L6709d8:steps+=3;
{u32 x=123u,p=r4-4;ST(u32,4,p,x,6752728u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6752730u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6752740u,6752735u);r4=p;pc=t;goto out;}
L6709e4:steps+=5;
r1=LD(u32,4,(52u+r6),6752740u);
{u32 x=125u,p=r4-4;ST(u32,4,p,x,6752743u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6752745u);r4=p;}
r7=r0;
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6752757u,6752752u);r4=p;pc=t;goto out;}
L6709f5:steps+=6;
r1=LD(u32,4,(52u+r6),6752757u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6752760u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6752761u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752762u);r4=p;}
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6752763u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6752773u,6752768u);r4=p;pc=t;goto out;}
L670a05:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
