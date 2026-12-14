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
u32 a1_f6259a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6445472u:goto L6259a0;
case 6445490u:goto L6259b2;
case 6445495u:goto L6259b7;
case 6445498u:goto L6259ba;
case 6445509u:goto L6259c5;
case 6445521u:goto L6259d1;
case 6445526u:goto L6259d6;
case 6445535u:goto L6259df;
case 6445541u:goto L6259e5;
case 6445544u:goto L6259e8;
case 6445553u:goto L6259f1;
case 6445559u:goto L6259f7;
case 6445569u:goto L625a01;
case 6445575u:goto L625a07;
case 6445589u:goto L625a15;
case 6445601u:goto L625a21;
case 6445609u:goto L625a29;
case 6445616u:goto L625a30;
case 6445629u:goto L625a3d;
case 6445638u:goto L625a46;
case 6445650u:goto L625a52;
case 6445663u:goto L625a5f;
case 6445693u:goto L625a7d;
case 6445703u:goto L625a87;
case 6445728u:goto L625aa0;
case 6445737u:goto L625aa9;
case 6445750u:goto L625ab6;
case 6445774u:goto L625ace;
case 6445785u:goto L625ad9;
case 6445794u:goto L625ae2;
case 6445810u:goto L625af2;
case 6445819u:goto L625afb;
default:goto out_flags;}
L6259a0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6445472u);r4=p;}
r5=r4;
r0=LD(u32,4,(8u+r5),6445475u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),6445481u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6445485u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6445486u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6445487u);r4=p;}
if(cf)goto L6259b7;
L6259b2:steps+=2;
r0=LD(u32,4,(4u+r0),6445490u);
goto L6259ba;
L6259b7:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6259ba:steps+=3;
{u32 x=8110000u,p=r4-4;ST(u32,4,p,x,6445498u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445503u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,6445509u,6445504u);r4=p;pc=t;goto out;}
L6259c5:steps+=5;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r7,6445516u);
if(zf)goto L6259e8;
L6259d1:steps+=1;
{u32 t=6474304u,p=r4-4;ST(u32,4,p,6445526u,6445521u);r4=p;pc=t;goto out;}
L6259d6:steps+=4;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r6,6445530u);
if(!zf)goto L6259f1;
L6259df:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6445535u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,6445541u,6445536u);r4=p;pc=t;goto out;}
L6259e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6259e8:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6445546u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6445547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6445548u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6445551u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6445552u);r4+=4;goto out;}
L6259f1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6445553u);r4=p;}
{u32 t=6509632u,p=r4-4;ST(u32,4,p,6445559u,6445554u);r4=p;pc=t;goto out;}
L6259f7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,6445564u);
if(!zf)goto L625a21;
L625a01:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6445569u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,6445575u,6445570u);r4=p;pc=t;goto out;}
L625a07:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967288u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6445581u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445583u);r4=p;}
{u32 t=6475424u,p=r4-4;ST(u32,4,p,6445589u,6445584u);r4=p;pc=t;goto out;}
L625a15:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6445594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6445595u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6445596u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6445599u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6445600u);r4+=4;goto out;}
L625a21:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6445601u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6445603u);r4=p;}
{u32 t=7756916u,p=r4-4;ST(u32,4,p,6445609u,6445604u);r4=p;pc=t;goto out;}
L625a29:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L625a52;
L625a30:steps+=5;
r1=(4294967292u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6445619u);r4=p;}
r2=(4294967288u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6445623u);r4=p;}
{u32 t=6475424u,p=r4-4;ST(u32,4,p,6445629u,6445624u);r4=p;pc=t;goto out;}
L625a3d:steps+=3;
r0=LD(u32,4,(4294967284u+r5),6445629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445632u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,6445638u,6445633u);r4=p;pc=t;goto out;}
L625a46:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6445643u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6445644u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6445645u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6445648u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6445649u);r4+=4;goto out;}
L625a52:steps+=4;
r3=LD(u32,4,(4294967288u+r5),6445650u);
r0=LD(u32,4,(4294967284u+r5),6445653u);
r1=r3;
{u32 t=6509952u,p=r4-4;ST(u32,4,p,6445663u,6445658u);r4=p;pc=t;goto out;}
L625a5f:steps+=9;
r6=LD(u32,4,(4294967292u+r5),6445663u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6445666u);r4=p;}
r1=(4294967272u+r5);
r0=r6;
ST(u8,1,(4294967272u+r5),8u,6445672u);
ST(u8,1,(4294967273u+r5),8u,6445676u);
ST(u8,1,(4294967274u+r5),8u,6445680u);
ST(u8,1,(4294967276u+r5),8u,6445684u);
{u32 t=6507264u,p=r4-4;ST(u32,4,p,6445693u,6445688u);r4=p;pc=t;goto out;}
L625a7d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
{u32 t=6518880u,p=r4-4;ST(u32,4,p,6445703u,6445698u);r4=p;pc=t;goto out;}
L625a87:steps+=10;
r0=LD(u32,4,(12u+r5),6445703u);
r2=LD(u32,4,(8u+r0),6445706u);
r7=LD(u32,4,(4u+r0),6445709u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6445712u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6445714u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6445716u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6445718u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6445720u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6445722u);r4=p;}
{u32 t=6506720u,p=r4-4;ST(u32,4,p,6445728u,6445723u);r4=p;pc=t;goto out;}
L625aa0:steps+=4;
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6445730u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6445731u);r4=p;}
{u32 t=6473312u,p=r4-4;ST(u32,4,p,6445737u,6445732u);r4=p;pc=t;goto out;}
L625aa9:steps+=5;
r6=LD(u32,4,(12u+r5),6445737u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),6445745u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L625ad9;
L625ab6:steps+=8;
r2=LD(u32,4,(4u+r6),6445750u);
r0=LD(u32,4,(12u+r6),6445753u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=(0u+r0+(r2<<2));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6445762u);r4=p;}
r0=(4294967280u+r5);
ST(u32,4,(4294967280u+r5),r1,6445766u);
{u32 t=6474592u,p=r4-4;ST(u32,4,p,6445774u,6445769u);r4=p;pc=t;goto out;}
L625ace:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),6445780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6445750u;goto out_flags;}goto L625ab6;}
L625ad9:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6445785u);r4=p;}
r3=LD(u32,4,(4294967292u+r5),6445786u);
{u32 t=6474016u,p=r4-4;ST(u32,4,p,6445794u,6445789u);r4=p;pc=t;goto out;}
L625ae2:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(4294967292u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6445800u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445804u);r4=p;}
{u32 t=6475424u,p=r4-4;ST(u32,4,p,6445810u,6445805u);r4=p;pc=t;goto out;}
L625af2:steps+=3;
r1=LD(u32,4,(4294967284u+r5),6445810u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6445813u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,6445819u,6445814u);r4=p;pc=t;goto out;}
L625afb:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6445822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6445823u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6445826u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6445829u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6445830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f625b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6445840u:goto L625b10;
case 6445849u:goto L625b19;
case 6445854u:goto L625b1e;
case 6445857u:goto L625b21;
case 6445870u:goto L625b2e;
case 6445881u:goto L625b39;
case 6445889u:goto L625b41;
case 6445908u:goto L625b54;
case 6445927u:goto L625b67;
case 6445947u:goto L625b7b;
case 6445966u:goto L625b8e;
case 6445988u:goto L625ba4;
case 6446007u:goto L625bb7;
case 6446026u:goto L625bca;
case 6446045u:goto L625bdd;
case 6446071u:goto L625bf7;
case 6446094u:goto L625c0e;
case 6446114u:goto L625c22;
case 6446134u:goto L625c36;
case 6446157u:goto L625c4d;
case 6446163u:goto L625c53;
default:goto out_flags;}
L625b10:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),6445843u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L625b1e;
L625b19:steps+=2;
r0=LD(u32,4,(4u+r0),6445849u);
goto L625b21;
L625b1e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L625b21:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6445857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6445858u);r4=p;}
{u32 x=8110000u,p=r4-4;ST(u32,4,p,x,6445859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445864u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,6445870u,6445865u);r4=p;pc=t;goto out;}
L625b2e:steps+=5;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L625b41;
L625b39:steps+=5;
{u32 x=LD(u32,4,r4,6445881u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6445884u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6445888u);r4+=4;goto out;}
L625b41:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6445889u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6445890u);r4=p;}
r0=(18u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6445896u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445898u);r4=p;}
ST(u8,1,(26u+r4),((r3>>0)&255u),6445899u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6445908u,6445903u);r4=p;pc=t;goto out;}
L625b54:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6445908u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6445909u);r4=p;}
r1=(35u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6445915u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6445917u);r4=p;}
ST(u8,1,(43u+r4),((r3>>0)&255u),6445918u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6445927u,6445922u);r4=p;pc=t;goto out;}
L625b67:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6445927u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6445928u);r4=p;}
r2=(52u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6445934u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6445936u);r4=p;}
ST(u8,1,(60u+r4),2u,6445937u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6445947u,6445942u);r4=p;pc=t;goto out;}
L625b7b:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6445947u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6445948u);r4=p;}
r0=(72u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6445954u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445956u);r4=p;}
ST(u32,4,(80u+r4),r3,6445957u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6445966u,6445961u);r4=p;pc=t;goto out;}
L625b8e:steps+=8;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6445969u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6445970u);r4=p;}
r1=(28u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6445976u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6445978u);r4=p;}
ST(u32,4,(36u+r4),r3,6445979u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6445988u,6445983u);r4=p;pc=t;goto out;}
L625ba4:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6445988u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6445989u);r4=p;}
r2=(37u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6445995u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6445997u);r4=p;}
ST(u8,1,(45u+r4),((r3>>0)&255u),6445998u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6446007u,6446002u);r4=p;pc=t;goto out;}
L625bb7:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6446007u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6446008u);r4=p;}
r0=(64u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6446014u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446016u);r4=p;}
ST(u32,4,(72u+r4),r3,6446017u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6446026u,6446021u);r4=p;pc=t;goto out;}
L625bca:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6446026u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6446027u);r4=p;}
r1=(84u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6446033u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6446035u);r4=p;}
ST(u32,4,(92u+r4),r3,6446036u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6446045u,6446040u);r4=p;pc=t;goto out;}
L625bdd:steps+=9;
r2=LD(u16,2,(4u+r7),6446045u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6446052u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6446053u);r4=p;}
r0=(40u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6446059u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446061u);r4=p;}
ST(u32,4,(48u+r4),r2,6446062u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6446071u,6446066u);r4=p;pc=t;goto out;}
L625bf7:steps+=8;
r1=LD(u16,2,(8u+r7),6446071u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6446075u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6446076u);r4=p;}
r2=(60u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6446082u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6446084u);r4=p;}
ST(u32,4,(68u+r4),r1,6446085u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6446094u,6446089u);r4=p;pc=t;goto out;}
L625c0e:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6446094u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6446095u);r4=p;}
r0=(54u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6446101u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446103u);r4=p;}
ST(u8,1,(62u+r4),32u,6446104u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6446114u,6446109u);r4=p;pc=t;goto out;}
L625c22:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6446114u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6446115u);r4=p;}
r1=(71u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6446121u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6446123u);r4=p;}
ST(u8,1,(79u+r4),40u,6446124u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6446134u,6446129u);r4=p;pc=t;goto out;}
L625c36:steps+=9;
r2=LD(u32,4,(8u+r7),6446134u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r7),6446137u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(12u+r7),6446141u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6446147u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6446148u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6446149u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446151u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6446157u,6446152u);r4=p;pc=t;goto out;}
L625c4d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6446157u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,6446163u,6446158u);r4=p;pc=t;goto out;}
L625c53:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6446166u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6446169u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6446173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f625c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6446176u:goto L625c60;
case 6446185u:goto L625c69;
case 6446190u:goto L625c6e;
case 6446193u:goto L625c71;
case 6446206u:goto L625c7e;
case 6446217u:goto L625c89;
case 6446225u:goto L625c91;
case 6446368u:goto L625d20;
case 6446382u:goto L625d2e;
case 6446405u:goto L625d45;
case 6446408u:goto L625d48;
case 6446418u:goto L625d52;
case 6446439u:goto L625d67;
case 6446445u:goto L625d6d;
default:goto out_flags;}
L625c60:steps+=3;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),6446179u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L625c6e;
L625c69:steps+=2;
r0=LD(u32,4,(4u+r0),6446185u);
goto L625c71;
L625c6e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L625c71:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6446193u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6446194u);r4=p;}
{u32 x=8110000u,p=r4-4;ST(u32,4,p,x,6446195u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446200u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,6446206u,6446201u);r4=p;pc=t;goto out;}
L625c7e:steps+=5;
r3=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L625c91;
L625c89:steps+=5;
{u32 x=LD(u32,4,r4,6446217u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6446220u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6446224u);r4+=4;goto out;}
L625c91:steps+=37;
r1=LD(u32,4,(4u+r6),6446225u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,6446230u);
ST(u32,4,(36u+r4),r0,6446234u);
ST(u32,4,(12u+r4),r0,6446238u);
ST(u32,4,(16u+r4),r0,6446242u);
ST(u16,2,(20u+r4),((r0>>0)&65535u),6446246u);
ST(u32,4,(24u+r4),r0,6446251u);
ST(u32,4,(28u+r4),r0,6446255u);
ST(u32,4,(32u+r4),r0,6446259u);
ST(u32,4,(40u+r4),r0,6446263u);
ST(u32,4,(44u+r4),r0,6446267u);
ST(u32,4,(48u+r4),r0,6446271u);
ST(u32,4,(52u+r4),r0,6446275u);
ST(u32,4,(56u+r4),r0,6446279u);
ST(u32,4,(60u+r4),r0,6446283u);
r0=LD(u32,4,(8u+r6),6446287u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6446295u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6446296u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6446297u);r4=p;}
ST(u32,4,(44u+r4),r0,6446299u);
r0=(20u+r4);
r2=(54u+(r2<<2));
r7=40u;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6446319u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446321u);r4=p;}
ST(u16,2,(28u+r4),19778u,6446322u);
ST(u32,4,(30u+r4),r2,6446329u);
ST(u32,4,(38u+r4),r7,6446333u);
ST(u32,4,(44u+r4),r7,6446337u);
ST(u32,4,(48u+r4),r1,6446341u);
ST(u16,2,(56u+r4),1u,6446345u);
ST(u16,2,(58u+r4),32u,6446352u);
ST(u32,4,(60u+r4),r5,6446359u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6446368u,6446363u);r4=p;pc=t;goto out;}
L625d20:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6446368u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6446369u);r4=p;}
r1=(52u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6446375u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6446376u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6446382u,6446377u);r4=p;pc=t;goto out;}
L625d2e:steps+=8;
r0=LD(u32,4,(8u+r6),6446382u);
r1=LD(u32,4,(12u+r6),6446385u);
r2=(4294967295u+r0);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r6),6446391u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r1+(r2<<2));
if(((sf^of)|zf))goto L625d67;
L625d45:steps+=1;
r0=LD(u32,4,(4u+r6),6446405u);
L625d48:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6446408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446409u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6446410u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6446412u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6446418u,6446413u);r4=p;pc=t;goto out;}
L625d52:steps+=8;
r0=LD(u32,4,(4u+r6),6446418u);
r2=r0;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(LD(u32,4,(8u+r6),6446431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r7+(r2<<2));
if((sf^of)){if(steps>=X->end){pc=6446408u;goto out_flags;}goto L625d48;}
L625d67:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6446439u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,6446445u,6446440u);r4=p;pc=t;goto out;}
L625d6d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6446448u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6446449u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6446452u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6446456u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f625d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6446464u:goto L625d80;
default:goto out_flags;}
L625d80:steps+=4;
r0=LD(u32,4,(4u+r4),6446464u);
r1=LD(u32,4,(24u+r0),6446468u);
ST(u8,1,(36u+r1),1u,6446471u);
{pc=LD(u32,4,r4,6446475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f625d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6446480u:goto L625d90;
case 6446513u:goto L625db1;
case 6446520u:goto L625db8;
case 6446530u:goto L625dc2;
case 6446546u:goto L625dd2;
case 6446549u:goto L625dd5;
case 6446568u:goto L625de8;
case 6446589u:goto L625dfd;
default:goto out_flags;}
L625d90:steps+=12;
r0=LD(u32,4,(4u+r4),6446480u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6446484u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6446485u);r4=p;}
r5=LD(u32,4,(24u+r0),6446486u);
r1=LD(u32,4,(32u+r5),6446489u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6446492u);r4=p;}
r6=LD(u32,4,(28u+r5),6446493u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6446496u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6446497u);r4=p;}
r7=4096u;
r3=1u;
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6446513u,6446508u);r4=p;pc=t;goto out;}
L625db1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L625dfd;
L625db8:steps+=3;
{u32 x=LD(u8,1,(36u+r5),6446520u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r4),6446524u);
if(zf)goto L625dd5;
L625dc2:steps+=6;
r2=LD(u32,4,(0u+r6),6446530u);
ST(u32,4,(20u+r2),42u,6446532u);
r0=LD(u32,4,(0u+r6),6446539u);
r1=LD(u32,4,(0u+r0),6446541u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6446543u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6446546u,6446544u);r4=p;pc=t;goto out;}
L625dd2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625dd5:steps+=7;
r2=LD(u32,4,(0u+r6),6446549u);
ST(u32,4,(20u+r2),120u,6446551u);
r0=LD(u32,4,(0u+r6),6446558u);
r1=LD(u32,4,(4u+r0),6446560u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6446563u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6446565u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6446568u,6446566u);r4=p;pc=t;goto out;}
L625de8:steps+=6;
r2=LD(u32,4,(32u+r5),6446568u);
ST(u8,1,(0u+r2),255u,6446571u);
r0=LD(u32,4,(32u+r5),6446574u);
ST(u8,1,(1u+r0),217u,6446577u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=2u;
L625dfd:steps+=10;
r1=LD(u32,4,(32u+r5),6446589u);
{u32 x=LD(u32,4,r4,6446592u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6446593u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r0,6446594u);
ST(u32,4,(0u+r5),r1,6446597u);
ST(u8,1,(36u+r5),0u,6446600u);
{u32 x=LD(u32,4,r4,6446604u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6446607u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6446608u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f625e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6446624u:goto L625e20;
case 6446642u:goto L625e32;
case 6446647u:goto L625e37;
case 6446656u:goto L625e40;
case 6446664u:goto L625e48;
case 6446669u:goto L625e4d;
case 6446688u:goto L625e60;
default:goto out_flags;}
L625e20:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6446624u);r4=p;}
r3=LD(u32,4,(8u+r4),6446625u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6446629u);r4=p;}
r6=LD(u32,4,(16u+r4),6446630u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6446636u);r4=p;}
r7=LD(u32,4,(24u+r3),6446637u);
if(((sf^of)|zf))goto L625e4d;
L625e32:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6446642u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L625e48;
L625e37:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6446647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6446650u);r4=p;}
{u32 t=6446480u,p=r4-4;ST(u32,4,p,6446656u,6446651u);r4=p;pc=t;goto out;}
L625e40:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r7),6446659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6446647u;goto out_flags;}goto L625e37;}
L625e48:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6446664u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6446664u);}
{u32 x=LD(u32,4,(4u+r7),6446666u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,6446666u);}
L625e4d:steps+=4;
{u32 x=LD(u32,4,r4,6446669u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6446670u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6446671u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6446672u);r4+=4;goto out;}
L625e60:steps+=1;
{pc=LD(u32,4,r4,6446688u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f625e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6446704u:goto L625e70;
case 6446710u:goto L625e76;
case 6446723u:goto L625e83;
case 6446743u:goto L625e97;
case 6446750u:goto L625e9e;
default:goto out_flags;}
L625e70:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6446704u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L625e9e;
L625e76:steps+=7;
r0=LD(u32,4,(4u+r6),6446710u);
r1=LD(u32,4,(0u+r0),6446713u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6446715u);r4=p;}
{u32 x=40u,p=r4-4;ST(u32,4,p,x,6446716u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6446718u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6446720u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6446723u,6446721u);r4=p;pc=t;goto out;}
L625e83:steps+=8;
r2=LD(u32,4,(4u+r6),6446723u);
r7=r0;
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,6446728u);r4=p;}
ST(u32,4,(24u+r6),r7,6446733u);
r0=LD(u32,4,(0u+r2),6446736u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6446738u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6446740u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6446743u,6446741u);r4=p;pc=t;goto out;}
L625e97:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r7),r0,6446746u);
{u32 x=LD(u32,4,r4,6446749u);r4+=4;r7=x;}
L625e9e:steps+=11;
r0=LD(u32,4,(24u+r6),6446750u);
r1=LD(u32,4,(4u+r4),6446753u);
ST(u32,4,(8u+r0),6446464u,6446757u);
ST(u32,4,(12u+r0),6446480u,6446764u);
ST(u32,4,(16u+r0),6446624u,6446771u);
ST(u32,4,(20u+r0),6518176u,6446778u);
ST(u32,4,(24u+r0),6446688u,6446785u);
ST(u32,4,(28u+r0),r1,6446792u);
ST(u32,4,(4u+r0),0u,6446795u);
ST(u32,4,(0u+r0),0u,6446802u);
{pc=LD(u32,4,r4,6446808u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f625ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6446816u:goto L625ee0;
case 6446847u:goto L625eff;
case 6446852u:goto L625f04;
case 6446855u:goto L625f07;
case 6446860u:goto L625f0c;
case 6446870u:goto L625f16;
case 6446881u:goto L625f21;
case 6446911u:goto L625f3f;
case 6446918u:goto L625f46;
case 6446929u:goto L625f51;
case 6446940u:goto L625f5c;
case 6446955u:goto L625f6b;
case 6446959u:goto L625f6f;
case 6446970u:goto L625f7a;
case 6446988u:goto L625f8c;
case 6446995u:goto L625f93;
case 6447002u:goto L625f9a;
case 6447034u:goto L625fba;
case 6447077u:goto L625fe5;
case 6447097u:goto L625ff9;
case 6447115u:goto L62600b;
case 6447120u:goto L626010;
case 6447132u:goto L62601c;
case 6447147u:goto L62602b;
case 6447152u:goto L626030;
case 6447192u:goto L626058;
case 6447206u:goto L626066;
case 6447208u:goto L626068;
case 6447222u:goto L626076;
case 6447232u:goto L626080;
case 6447244u:goto L62608c;
case 6447259u:goto L62609b;
case 6447310u:goto L6260ce;
case 6447316u:goto L6260d4;
case 6447330u:goto L6260e2;
case 6447337u:goto L6260e9;
case 6447344u:goto L6260f0;
case 6447349u:goto L6260f5;
case 6447353u:goto L6260f9;
case 6447355u:goto L6260fb;
case 6447393u:goto L626121;
case 6447404u:goto L62612c;
case 6447415u:goto L626137;
case 6447430u:goto L626146;
default:goto out_flags;}
L625ee0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6446816u);r4=p;}
r5=r4;
{u32 x=r4,y=(656u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6446825u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967288u+r5),r0,6446832u);
r0=LD(u32,4,(8u+r5),6446835u);
{u32 x=LD(u32,4,(24u+r0),6446838u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6446842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6446843u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6446844u);r4=p;}
if(cf)goto L625f04;
L625eff:steps+=2;
r0=LD(u32,4,(4u+r0),6446847u);
goto L625f07;
L625f04:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L625f07:steps+=1;
{u32 t=6430864u,p=r4-4;ST(u32,4,p,6446860u,6446855u);r4=p;pc=t;goto out;}
L625f0c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294966648u+r5),r0,6446862u);
if(zf)goto L625f5c;
L625f16:steps+=2;
r0=(4294966652u+r5);
{u32 t=6524592u,p=r4-4;ST(u32,4,p,6446881u,6446876u);r4=p;pc=t;goto out;}
L625f21:steps+=6;
ST(u32,4,(4294966852u+r5),r0,6446881u);
r0=(4294966784u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6446893u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446895u);r4=p;}
ST(u32,4,(4294966652u+r5),6434352u,6446896u);
{u32 t=7756916u,p=r4-4;ST(u32,4,p,6446911u,6446906u);r4=p;pc=t;goto out;}
L625f3f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L625f6f;
L625f46:steps+=2;
r6=(4294966852u+r5);
{u32 t=6507984u,p=r4-4;ST(u32,4,p,6446929u,6446924u);r4=p;pc=t;goto out;}
L625f51:steps+=2;
r6=LD(u32,4,(4294966648u+r5),6446929u);
{u32 t=6430960u,p=r4-4;ST(u32,4,p,6446940u,6446935u);r4=p;pc=t;goto out;}
L625f5c:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6446942u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6446943u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6446944u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967288u+r5),6446945u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6446955u,6446950u);r4=p;pc=t;goto out;}
L625f6b:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6446957u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6446958u);r4+=4;goto out;}
L625f6f:steps+=2;
r0=(4294966852u+r5);
{u32 t=6507824u,p=r4-4;ST(u32,4,p,6446970u,6446965u);r4=p;pc=t;goto out;}
L625f7a:steps+=4;
r1=LD(u32,4,(4294966648u+r5),6446970u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6446976u);r4=p;}
r6=(4294966852u+r5);
{u32 t=6446704u,p=r4-4;ST(u32,4,p,6446988u,6446983u);r4=p;pc=t;goto out;}
L625f8c:steps+=2;
r0=r6;
{u32 t=6508480u,p=r4-4;ST(u32,4,p,6446995u,6446990u);r4=p;pc=t;goto out;}
L625f93:steps+=2;
r0=r6;
{u32 t=6497104u,p=r4-4;ST(u32,4,p,6447002u,6446997u);r4=p;pc=t;goto out;}
L625f9a:steps+=10;
r0=LD(u32,4,(4294966956u+r5),6447002u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4294966944u+r5),6447008u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6447015u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447017u);r4=p;}
r0=LD(u32,4,(4294966856u+r5),6447018u);
r1=LD(u32,4,(8u+r0),6447024u);
r2=r6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6447029u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6447031u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6447034u,6447032u);r4=p;pc=t;goto out;}
L625fba:steps+=12;
r3=r0;
r0=LD(u32,4,(4294966948u+r5),6447036u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4294966944u+r5),6447042u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6447056u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6447056u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
ST(u32,4,(4294966640u+r5),r3,6447061u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6447071u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6447077u,6447072u);r4=p;pc=t;goto out;}
L625fe5:steps+=5;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294966956u+r5),6447080u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294966644u+r5),r0,6447087u);
r7=r0;
if(!zf)goto L626068;
L625ff9:steps+=3;
r0=LD(u32,4,(4294966972u+r5),6447097u);
{u32 x=r0,y=(LD(u32,4,(4294966948u+r5),6447103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6260e2;
L62600b:steps+=1;
goto L626010;
L626010:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6447120u);r4=p;}
r6=(4294966852u+r5);
{u32 t=6497520u,p=r4-4;ST(u32,4,p,6447132u,6447127u);r4=p;pc=t;goto out;}
L62601c:steps+=5;
r1=LD(u32,4,(0u+r3),6447132u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294966944u+r5),6447139u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L626058;
L62602b:steps+=1;
goto L626030;
L626030:steps+=13;
r0=LD(u8,1,(0u+r1),6447152u);
r6=r0;
{u32 x=r6,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r7),r6,6447173u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(LD(u32,4,(4294966944u+r5),6447184u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6447152u;goto out_flags;}goto L626030;}
L626058:steps+=3;
r1=LD(u32,4,(4294966972u+r5),6447192u);
{u32 x=r1,y=(LD(u32,4,(4294966948u+r5),6447198u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6447120u;goto out_flags;}goto L626010;}
L626066:steps+=1;
goto L6260e2;
L626068:steps+=3;
r2=LD(u32,4,(4294966972u+r5),6447208u);
{u32 x=r2,y=(LD(u32,4,(4294966948u+r5),6447214u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6260e2;
L626076:steps+=1;
goto L626080;
L626080:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6447232u);r4=p;}
r6=(4294966852u+r5);
{u32 t=6497520u,p=r4-4;ST(u32,4,p,6447244u,6447239u);r4=p;pc=t;goto out;}
L62608c:steps+=5;
r1=LD(u32,4,(0u+r3),6447244u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294966944u+r5),6447251u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6260d4;
L62609b:steps+=16;
r0=LD(u8,1,(0u+r1),6447259u);
r6=LD(u8,1,(1u+r1),6447262u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(1u+r1),6447269u);
{u32 x=r0,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),r0,6447291u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(LD(u32,4,(4294966944u+r5),6447302u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6447259u;goto out_flags;}goto L62609b;}
L6260ce:steps+=1;
r3=LD(u32,4,(4294966640u+r5),6447310u);
L6260d4:steps+=3;
r0=LD(u32,4,(4294966972u+r5),6447316u);
{u32 x=r0,y=(LD(u32,4,(4294966948u+r5),6447322u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6447232u;goto out_flags;}goto L626080;}
L6260e2:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6447330u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6447337u,6447332u);r4=p;pc=t;goto out;}
L6260e9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6260f9;
L6260f0:steps+=1;
{u32 t=6431184u,p=r4-4;ST(u32,4,p,6447349u,6447344u);r4=p;pc=t;goto out;}
L6260f5:steps+=2;
r7=r0;
goto L6260fb;
L6260f9:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6260fb:steps+=8;
r1=LD(u32,4,(4294966944u+r5),6447355u);
r0=LD(u32,4,(4294966644u+r5),6447361u);
ST(u32,4,(4u+r7),r1,6447367u);
r2=LD(u32,4,(4294966948u+r5),6447370u);
ST(u32,4,(12u+r7),r0,6447376u);
r0=(4294966852u+r5);
ST(u32,4,(8u+r7),r2,6447385u);
{u32 t=6508912u,p=r4-4;ST(u32,4,p,6447393u,6447388u);r4=p;pc=t;goto out;}
L626121:steps+=2;
r6=(4294966852u+r5);
{u32 t=6507984u,p=r4-4;ST(u32,4,p,6447404u,6447399u);r4=p;pc=t;goto out;}
L62612c:steps+=2;
r6=LD(u32,4,(4294966648u+r5),6447404u);
{u32 t=6430960u,p=r4-4;ST(u32,4,p,6447415u,6447410u);r4=p;pc=t;goto out;}
L626137:steps+=7;
r1=LD(u32,4,(4294967288u+r5),6447415u);
r0=r7;
{u32 x=LD(u32,4,r4,6447420u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6447421u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6447424u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6447430u,6447425u);r4=p;pc=t;goto out;}
L626146:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6447432u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6447433u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f626150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6447440u:goto L626150;
case 6447451u:goto L62615b;
default:goto out_flags;}
L626150:steps+=2;
{u32 x=8123472u,p=r4-4;ST(u32,4,p,x,6447440u);r4=p;}
{u32 t=LD(u32,4,(7962948u),6447445u),p=r4-4;ST(u32,4,p,6447451u,6447445u);r4=p;pc=t;goto out;}
L62615b:steps+=2;
ST(u32,4,(8547464u),r0,6447451u);
{pc=LD(u32,4,r4,6447456u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f626170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6447472u:goto L626170;
case 6447481u:goto L626179;
case 6447488u:goto L626180;
case 6447498u:goto L62618a;
default:goto out_flags;}
L626170:steps+=3;
r0=LD(u32,4,(8547464u),6447472u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62618a;
L626179:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447481u);r4=p;}
{u32 t=LD(u32,4,(7962932u),6447482u),p=r4-4;ST(u32,4,p,6447488u,6447482u);r4=p;pc=t;goto out;}
L626180:steps+=1;
ST(u32,4,(8547464u),0u,6447488u);
L62618a:steps+=1;
{pc=LD(u32,4,r4,6447498u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f626190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6447504u:goto L626190;
case 6447519u:goto L62619f;
default:goto out_flags;}
L626190:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6447504u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6447506u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447508u);r4=p;}
r1=8495180u;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6447519u,6447514u);r4=p;pc=t;goto out;}
L62619f:steps+=1;
{pc=LD(u32,4,r4,6447519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6261a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6447520u:goto L6261a0;
case 6447535u:goto L6261af;
default:goto out_flags;}
L6261a0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6447520u);r4=p;}
r6=LD(u32,4,(12u+r4),6447521u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6447525u);r4=p;}
r7=LD(u32,4,(12u+r4),6447526u);
{u32 t=6431024u,p=r4-4;ST(u32,4,p,6447535u,6447530u);r4=p;pc=t;goto out;}
L6261af:steps+=3;
{u32 x=LD(u32,4,r4,6447535u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6447536u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6447537u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6261c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6447552u:goto L6261c0;
case 6447578u:goto L6261da;
case 6447600u:goto L6261f0;
default:goto out_flags;}
L6261c0:steps+=9;
r0=LD(u32,4,(4u+r4),6447552u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6447556u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6447557u);r4=p;}
r6=LD(u32,4,(20u+r4),6447558u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6447562u);r4=p;}
r7=LD(u32,4,(20u+r4),6447563u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447567u);r4=p;}
r3=1u;
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6447578u,6447573u);r4=p;pc=t;goto out;}
L6261da:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6447581u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6447582u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6447583u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6447584u);r4+=16;goto out;}
L6261f0:steps+=1;
{pc=LD(u32,4,r4,6447600u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f626200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6447616u:goto L626200;
case 6447647u:goto L62621f;
case 6447653u:goto L626225;
case 6447658u:goto L62622a;
case 6447661u:goto L62622d;
case 6447667u:goto L626233;
case 6447673u:goto L626239;
case 6447685u:goto L626245;
case 6447689u:goto L626249;
case 6447703u:goto L626257;
case 6447729u:goto L626271;
case 6447748u:goto L626284;
case 6447767u:goto L626297;
case 6447785u:goto L6262a9;
case 6447804u:goto L6262bc;
case 6447823u:goto L6262cf;
case 6447841u:goto L6262e1;
case 6447860u:goto L6262f4;
case 6447879u:goto L626307;
case 6447897u:goto L626319;
case 6447916u:goto L62632c;
case 6447929u:goto L626339;
case 6447942u:goto L626346;
case 6447955u:goto L626353;
case 6447968u:goto L626360;
case 6447981u:goto L62636d;
case 6447994u:goto L62637a;
case 6448007u:goto L626387;
case 6448020u:goto L626394;
case 6448028u:goto L62639c;
case 6448030u:goto L62639e;
case 6448037u:goto L6263a5;
case 6448051u:goto L6263b3;
case 6448056u:goto L6263b8;
case 6448063u:goto L6263bf;
case 6448099u:goto L6263e3;
case 6448105u:goto L6263e9;
case 6448111u:goto L6263ef;
case 6448118u:goto L6263f6;
case 6448128u:goto L626400;
case 6448137u:goto L626409;
case 6448152u:goto L626418;
case 6448156u:goto L62641c;
case 6448161u:goto L626421;
case 6448176u:goto L626430;
case 6448180u:goto L626434;
case 6448202u:goto L62644a;
case 6448206u:goto L62644e;
case 6448225u:goto L626461;
case 6448256u:goto L626480;
case 6448267u:goto L62648b;
case 6448274u:goto L626492;
case 6448289u:goto L6264a1;
case 6448293u:goto L6264a5;
case 6448390u:goto L626506;
case 6448395u:goto L62650b;
case 6448401u:goto L626511;
case 6448411u:goto L62651b;
case 6448429u:goto L62652d;
case 6448433u:goto L626531;
case 6448439u:goto L626537;
case 6448446u:goto L62653e;
case 6448453u:goto L626545;
case 6448454u:goto L626546;
case 6448458u:goto L62654a;
case 6448462u:goto L62654e;
case 6448464u:goto L626550;
case 6448502u:goto L626576;
case 6448512u:goto L626580;
case 6448525u:goto L62658d;
case 6448530u:goto L626592;
case 6448545u:goto L6265a1;
case 6448549u:goto L6265a5;
case 6448562u:goto L6265b2;
default:goto out_flags;}
L626200:steps+=7;
{u32 x=r4,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6447619u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,6447626u);
{u32 x=LD(u32,4,(8547464u),6447630u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(104u+r4),6447637u);
if(zf)goto L6265a5;
L62621f:steps+=2;
{u32 x=LD(u32,4,(24u+r0),6447647u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62622a;
L626225:steps+=2;
r0=LD(u32,4,(4u+r0),6447653u);
goto L62622d;
L62622a:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L62622d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6447661u);r4=p;}
{u32 t=6430864u,p=r4-4;ST(u32,4,p,6447667u,6447662u);r4=p;pc=t;goto out;}
L626233:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L626249;
L626239:steps+=4;
{u32 x=LD(u32,4,r4,6447673u);r4+=4;r6=x;}
r1=LD(u32,4,(96u+r4),6447674u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6447685u,6447680u);r4=p;pc=t;goto out;}
L626245:steps+=2;
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6447688u);r4+=4;goto out;}
L626249:steps+=3;
{u32 x=LD(u8,1,(8511565u),6447689u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6447696u);r4=p;}
if(zf)goto L6263bf;
L626257:steps+=6;
r0=LD(u32,4,(8547464u),6447703u);
r7=LD(u32,4,(7962944u),6447708u);
{u32 x=8123488u,p=r4-4;ST(u32,4,p,x,6447714u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447719u);r4=p;}
ST(u8,1,(8511565u),0u,6447720u);
{u32 t=r7,p=r4-4;ST(u32,4,p,6447729u,6447727u);r4=p;pc=t;goto out;}
L626271:steps+=5;
r1=LD(u32,4,(8547464u),6447729u);
{u32 x=8123508u,p=r4-4;ST(u32,4,p,x,6447735u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6447740u);r4=p;}
ST(u32,4,(8765584u),r0,6447741u);
{u32 t=r7,p=r4-4;ST(u32,4,p,6447748u,6447746u);r4=p;pc=t;goto out;}
L626284:steps+=5;
r2=LD(u32,4,(8547464u),6447748u);
{u32 x=8123524u,p=r4-4;ST(u32,4,p,x,6447754u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6447759u);r4=p;}
ST(u32,4,(8765588u),r0,6447760u);
{u32 t=r7,p=r4-4;ST(u32,4,p,6447767u,6447765u);r4=p;pc=t;goto out;}
L626297:steps+=5;
ST(u32,4,(8765592u),r0,6447767u);
r0=LD(u32,4,(8547464u),6447772u);
{u32 x=8123544u,p=r4-4;ST(u32,4,p,x,6447777u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447782u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6447785u,6447783u);r4=p;pc=t;goto out;}
L6262a9:steps+=5;
r1=LD(u32,4,(8547464u),6447785u);
{u32 x=8123560u,p=r4-4;ST(u32,4,p,x,6447791u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6447796u);r4=p;}
ST(u32,4,(8765596u),r0,6447797u);
{u32 t=r7,p=r4-4;ST(u32,4,p,6447804u,6447802u);r4=p;pc=t;goto out;}
L6262bc:steps+=5;
r2=LD(u32,4,(8547464u),6447804u);
{u32 x=8123576u,p=r4-4;ST(u32,4,p,x,6447810u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6447815u);r4=p;}
ST(u32,4,(8765600u),r0,6447816u);
{u32 t=r7,p=r4-4;ST(u32,4,p,6447823u,6447821u);r4=p;pc=t;goto out;}
L6262cf:steps+=5;
ST(u32,4,(8765604u),r0,6447823u);
r0=LD(u32,4,(8547464u),6447828u);
{u32 x=8123592u,p=r4-4;ST(u32,4,p,x,6447833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447838u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6447841u,6447839u);r4=p;pc=t;goto out;}
L6262e1:steps+=5;
r1=LD(u32,4,(8547464u),6447841u);
{u32 x=8123624u,p=r4-4;ST(u32,4,p,x,6447847u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6447852u);r4=p;}
ST(u32,4,(8765608u),r0,6447853u);
{u32 t=r7,p=r4-4;ST(u32,4,p,6447860u,6447858u);r4=p;pc=t;goto out;}
L6262f4:steps+=5;
r2=LD(u32,4,(8547464u),6447860u);
{u32 x=8123640u,p=r4-4;ST(u32,4,p,x,6447866u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6447871u);r4=p;}
ST(u32,4,(8765612u),r0,6447872u);
{u32 t=r7,p=r4-4;ST(u32,4,p,6447879u,6447877u);r4=p;pc=t;goto out;}
L626307:steps+=5;
ST(u32,4,(8765616u),r0,6447879u);
r0=LD(u32,4,(8547464u),6447884u);
{u32 x=8123660u,p=r4-4;ST(u32,4,p,x,6447889u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447894u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6447897u,6447895u);r4=p;pc=t;goto out;}
L626319:steps+=4;
r1=LD(u32,4,(8765584u),6447897u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8765620u),r0,6447905u);
if(zf)goto L62641c;
L62632c:steps+=2;
{u32 x=LD(u32,4,(8765588u),6447916u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62641c;
L626339:steps+=2;
{u32 x=LD(u32,4,(8765592u),6447929u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62641c;
L626346:steps+=2;
{u32 x=LD(u32,4,(8765596u),6447942u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62641c;
L626353:steps+=2;
{u32 x=LD(u32,4,(8765600u),6447955u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62641c;
L626360:steps+=2;
{u32 x=LD(u32,4,(8765604u),6447968u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62641c;
L62636d:steps+=2;
{u32 x=LD(u32,4,(8765608u),6447981u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62641c;
L62637a:steps+=2;
{u32 x=LD(u32,4,(8765612u),6447994u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62641c;
L626387:steps+=2;
{u32 x=LD(u32,4,(8765616u),6448007u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62641c;
L626394:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62641c;
L62639c:steps+=1;
{u32 t=r1,p=r4-4;ST(u32,4,p,6448030u,6448028u);r4=p;pc=t;goto out;}
L62639e:steps+=2;
{u32 x=r0,y=(1179648u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62641c;
L6263a5:steps+=3;
{u32 x=LD(u32,4,(8495204u),6448037u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8495184u),6448044u);
if(!cf)goto L6263b8;
L6263b3:steps+=1;
r0=8495184u;
L6263b8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448056u);r4=p;}
{u32 t=LD(u32,4,(8765588u),6448057u),p=r4-4;ST(u32,4,p,6448063u,6448057u);r4=p;pc=t;goto out;}
L6263bf:steps+=7;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6448067u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6448068u);r4=p;}
ST(u32,4,(40u+r4),6447552u,6448069u);
ST(u32,4,(36u+r4),6447520u,6448077u);
ST(u32,4,(44u+r4),6447600u,6448085u);
{u32 t=LD(u32,4,(8765592u),6448093u),p=r4-4;ST(u32,4,p,6448099u,6448093u);r4=p;pc=t;goto out;}
L6263e3:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L626434;
L6263e9:steps+=1;
{u32 t=LD(u32,4,(8765616u),6448105u),p=r4-4;ST(u32,4,p,6448111u,6448105u);r4=p;pc=t;goto out;}
L6263ef:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448111u);r4=p;}
{u32 t=LD(u32,4,(8765620u),6448112u),p=r4-4;ST(u32,4,p,6448118u,6448112u);r4=p;pc=t;goto out;}
L6263f6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448118u);r4=p;}
r1=(48u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,6448128u,6448123u);r4=p;pc=t;goto out;}
L626400:steps+=2;
r1=(44u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6448137u,6448132u);r4=p;pc=t;goto out;}
L626409:steps+=6;
{u32 x=LD(u32,4,r4,6448137u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6448140u);r4+=4;r6=x;}
r1=LD(u32,4,(96u+r4),6448141u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6448152u,6448147u);r4=p;pc=t;goto out;}
L626418:steps+=2;
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6448155u);r4+=4;goto out;}
L62641c:steps+=1;
{u32 t=6447472u,p=r4-4;ST(u32,4,p,6448161u,6448156u);r4=p;pc=t;goto out;}
L626421:steps+=6;
{u32 x=LD(u32,4,r4,6448161u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6448164u);r4+=4;r6=x;}
r1=LD(u32,4,(96u+r4),6448165u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6448176u,6448171u);r4=p;pc=t;goto out;}
L626430:steps+=2;
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6448179u);r4+=4;goto out;}
L626434:steps+=8;
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6448184u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448189u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6448194u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6448195u);r4=p;}
{u32 t=LD(u32,4,(8765604u),6448196u),p=r4-4;ST(u32,4,p,6448202u,6448196u);r4=p;pc=t;goto out;}
L62644a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62648b;
L62644e:steps+=7;
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6448210u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448215u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6448216u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6448218u);r4=p;}
{u32 t=LD(u32,4,(8765608u),6448219u),p=r4-4;ST(u32,4,p,6448225u,6448219u);r4=p;pc=t;goto out;}
L626461:steps+=10;
r0=LD(u32,4,(12u+r4),6448225u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(8u+r4),6448229u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6448241u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6448241u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6448250u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6448256u,6448251u);r4=p;pc=t;goto out;}
L626480:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6448261u);
if(!zf)goto L6264a5;
L62648b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6448267u);r4=p;}
{u32 t=LD(u32,4,(8765600u),6448268u),p=r4-4;ST(u32,4,p,6448274u,6448268u);r4=p;pc=t;goto out;}
L626492:steps+=6;
{u32 x=LD(u32,4,r4,6448274u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6448277u);r4+=4;r6=x;}
r1=LD(u32,4,(96u+r4),6448278u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6448289u,6448284u);r4=p;pc=t;goto out;}
L6264a1:steps+=2;
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6448292u);r4+=4;goto out;}
L6264a5:steps+=26;
r0=LD(u32,4,(8123680u),6448293u);
r1=LD(u32,4,(8123684u),6448298u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(8123688u),6448304u)))<<0)&65535u);
ST(u32,4,(72u+r4),r0,6448311u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8123690u),6448315u)))<<0)&255u);
ST(u32,4,(76u+r4),r1,6448320u);
ST(u8,1,(82u+r4),((r0>>0)&255u),6448324u);
r0=LD(u32,4,(12u+r4),6448328u);
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r4),6448334u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(80u+r4),((r2>>0)&65535u),6448341u);
r2=(0u+(r0<<2));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448359u);r4=p;}
ST(u32,4,(24u+r4),r1,6448360u);
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6448368u);r4=p;}
ST(u32,4,(32u+r4),r2,6448369u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6448377u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448382u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6448383u);r4=p;}
{u32 t=LD(u32,4,(8765612u),6448384u),p=r4-4;ST(u32,4,p,6448390u,6448384u);r4=p;pc=t;goto out;}
L626506:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6448392u);r4=p;}
if(zf)goto L626531;
L62650b:steps+=1;
{u32 t=LD(u32,4,(8765600u),6448395u),p=r4-4;ST(u32,4,p,6448401u,6448395u);r4=p;pc=t;goto out;}
L626511:steps+=3;
r1=LD(u32,4,(16u+r4),6448401u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6448405u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,6448411u,6448406u);r4=p;pc=t;goto out;}
L62651b:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6448414u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6448417u);r4+=4;r6=x;}
r1=LD(u32,4,(96u+r4),6448418u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6448429u,6448424u);r4=p;pc=t;goto out;}
L62652d:steps+=2;
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6448432u);r4+=4;goto out;}
L626531:steps+=1;
{u32 t=LD(u32,4,(8765600u),6448433u),p=r4-4;ST(u32,4,p,6448439u,6448433u);r4=p;pc=t;goto out;}
L626537:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6448439u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6448446u,6448441u);r4=p;pc=t;goto out;}
L62653e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62654e;
L626545:steps+=1;
{u32 t=6431184u,p=r4-4;ST(u32,4,p,6448458u,6448453u);r4=p;pc=t;goto out;}
L626546:steps+=16;
{u32 x=LD(u8,1,(3958934527u+r7+(r7<<3)),6448454u),y=((r3>>8)&255u);r3=(r3&4294902015u)|((((u32)(x))<<8)&65280u);ST(u8,1,(3958934527u+r7+(r7<<3)),y,6448454u);}
{u32 x=((r2>>8)&255u),y=(LD(u8,1,(0u+r3),6448461u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=LD(u32,4,(2299536468u+r3),6448463u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2299536468u+r3),z,6448463u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6448469u);r4=p;}
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(12u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(4u+r7),r0,6448475u);
r1=LD(u32,4,(8u+r4),6448478u);
r0=r2;
r2=LD(u32,4,(4u+r7),6448484u);
ST(u32,4,(8u+r7),r1,6448487u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(8u+r4),6448490u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=(0u+r0+(r2<<2));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62658d;
goto L626576;
L62654a:steps+=2;
r7=r0;
goto L626550;
L62654e:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L626550:steps+=12;
r2=LD(u32,4,(16u+r4),6448464u);
ST(u32,4,(12u+r7),r2,6448468u);
r0=LD(u32,4,(12u+r4),6448471u);
ST(u32,4,(4u+r7),r0,6448475u);
r1=LD(u32,4,(8u+r4),6448478u);
r0=r2;
r2=LD(u32,4,(4u+r7),6448484u);
ST(u32,4,(8u+r7),r1,6448487u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(8u+r4),6448490u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=(0u+r0+(r2<<2));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62658d;
L626576:steps+=1;
goto L626580;
L626580:steps+=4;
{u32 x=LD(u32,4,(0u+r0),6448512u),y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6448512u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6448512u;goto out_flags;}goto L626580;}
L62658d:steps+=1;
{u32 t=6430960u,p=r4-4;ST(u32,4,p,6448530u,6448525u);r4=p;pc=t;goto out;}
L626592:steps+=6;
r0=r7;
{u32 x=LD(u32,4,r4,6448532u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6448533u);r4+=4;r6=x;}
r1=LD(u32,4,(96u+r4),6448534u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6448545u,6448540u);r4=p;pc=t;goto out;}
L6265a1:steps+=2;
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6448548u);r4+=4;goto out;}
L6265a5:steps+=4;
r1=LD(u32,4,(96u+r4),6448549u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6448562u,6448557u);r4=p;pc=t;goto out;}
L6265b2:steps+=2;
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6448565u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6265c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6448576u:goto L6265c0;
case 6448660u:goto L626614;
case 6448681u:goto L626629;
case 6448700u:goto L62663c;
case 6448706u:goto L626642;
case 6448718u:goto L62664e;
case 6448728u:goto L626658;
case 6448733u:goto L62665d;
case 6448754u:goto L626672;
case 6448813u:goto L6266ad;
case 6448832u:goto L6266c0;
case 6448856u:goto L6266d8;
case 6448875u:goto L6266eb;
case 6448885u:goto L6266f5;
case 6448888u:goto L6266f8;
case 6448906u:goto L62670a;
case 6448931u:goto L626723;
case 6448945u:goto L626731;
case 6448955u:goto L62673b;
case 6448958u:goto L62673e;
case 6448960u:goto L626740;
case 6448981u:goto L626755;
case 6448988u:goto L62675c;
case 6448999u:goto L626767;
case 6449006u:goto L62676e;
case 6449015u:goto L626777;
case 6449037u:goto L62678d;
case 6449053u:goto L62679d;
case 6449077u:goto L6267b5;
case 6449087u:goto L6267bf;
case 6449090u:goto L6267c2;
case 6449125u:goto L6267e5;
case 6449142u:goto L6267f6;
case 6449149u:goto L6267fd;
case 6449160u:goto L626808;
case 6449167u:goto L62680f;
case 6449177u:goto L626819;
case 6449202u:goto L626832;
case 6449219u:goto L626843;
case 6449246u:goto L62685e;
case 6449259u:goto L62686b;
case 6449262u:goto L62686e;
case 6449300u:goto L626894;
case 6449317u:goto L6268a5;
case 6449324u:goto L6268ac;
case 6449335u:goto L6268b7;
case 6449342u:goto L6268be;
case 6449352u:goto L6268c8;
case 6449374u:goto L6268de;
case 6449391u:goto L6268ef;
case 6449415u:goto L626907;
case 6449425u:goto L626911;
case 6449428u:goto L626914;
case 6449457u:goto L626931;
case 6449474u:goto L626942;
case 6449481u:goto L626949;
case 6449492u:goto L626954;
case 6449499u:goto L62695b;
case 6449509u:goto L626965;
case 6449516u:goto L62696c;
case 6449534u:goto L62697e;
case 6449551u:goto L62698f;
case 6449578u:goto L6269aa;
case 6449591u:goto L6269b7;
case 6449594u:goto L6269ba;
case 6449632u:goto L6269e0;
case 6449649u:goto L6269f1;
case 6449656u:goto L6269f8;
case 6449667u:goto L626a03;
case 6449674u:goto L626a0a;
case 6449684u:goto L626a14;
case 6449709u:goto L626a2d;
case 6449726u:goto L626a3e;
case 6449753u:goto L626a59;
case 6449766u:goto L626a66;
case 6449769u:goto L626a69;
case 6449807u:goto L626a8f;
case 6449824u:goto L626aa0;
case 6449831u:goto L626aa7;
case 6449842u:goto L626ab2;
case 6449849u:goto L626ab9;
case 6449859u:goto L626ac3;
case 6449881u:goto L626ad9;
case 6449898u:goto L626aea;
case 6449920u:goto L626b00;
case 6449930u:goto L626b0a;
case 6449933u:goto L626b0d;
case 6449954u:goto L626b22;
case 6449964u:goto L626b2c;
case 6449998u:goto L626b4e;
case 6450027u:goto L626b6b;
case 6450053u:goto L626b85;
case 6450082u:goto L626ba2;
case 6450098u:goto L626bb2;
case 6450117u:goto L626bc5;
case 6450130u:goto L626bd2;
case 6450133u:goto L626bd5;
case 6450173u:goto L626bfd;
case 6450186u:goto L626c0a;
case 6450189u:goto L626c0d;
case 6450224u:goto L626c30;
case 6450237u:goto L626c3d;
case 6450240u:goto L626c40;
case 6450283u:goto L626c6b;
case 6450296u:goto L626c78;
case 6450299u:goto L626c7b;
case 6450329u:goto L626c99;
case 6450351u:goto L626caf;
case 6450370u:goto L626cc2;
case 6450389u:goto L626cd5;
case 6450399u:goto L626cdf;
case 6450402u:goto L626ce2;
case 6450431u:goto L626cff;
case 6450439u:goto L626d07;
case 6450447u:goto L626d0f;
case 6450455u:goto L626d17;
case 6450468u:goto L626d24;
case 6450480u:goto L626d30;
case 6450495u:goto L626d3f;
case 6450505u:goto L626d49;
case 6450507u:goto L626d4b;
case 6450523u:goto L626d5b;
case 6450528u:goto L626d60;
case 6450556u:goto L626d7c;
case 6450560u:goto L626d80;
case 6450581u:goto L626d95;
case 6450583u:goto L626d97;
case 6450587u:goto L626d9b;
case 6450592u:goto L626da0;
case 6450609u:goto L626db1;
case 6450623u:goto L626dbf;
case 6450636u:goto L626dcc;
case 6450639u:goto L626dcf;
case 6450678u:goto L626df6;
case 6450691u:goto L626e03;
case 6450694u:goto L626e06;
case 6450730u:goto L626e2a;
default:goto out_flags;}
L6265c0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6448576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6448582u);r4=p;}
{u32 x=7842204u,p=r4-4;ST(u32,4,p,x,6448584u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6448589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448595u);r4=p;}
{u32 x=r4,y=(384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6448602u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(376u+r4),r0,6448609u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6448616u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6448617u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6448618u);r4=p;}
r0=LD(u32,4,(8474856u),6448619u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448626u);r4=p;}
r0=(400u+r4);
ST(u32,4,(0u+X->fs),r0,6448634u);
r3=LD(u32,4,(8u+r5),6448640u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448647u);r4=p;}
r7=r3;
ST(u8,1,(20u+r4),46u,6448650u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,6448660u,6448655u);r4=p;pc=t;goto out;}
L626614:steps+=6;
r1=(16u+r4);
r6=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6448666u);r4=p;}
ST(u32,4,(24u+r4),r6,6448667u);
ST(u8,1,(20u+r4),92u,6448671u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,6448681u,6448676u);r4=p;pc=t;goto out;}
L626629:steps+=5;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6448685u);r4=p;}
ST(u32,4,(28u+r4),r0,6448686u);
ST(u8,1,(20u+r4),47u,6448690u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,6448700u,6448695u);r4=p;pc=t;goto out;}
L62663c:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6448700u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62664e;
L626642:steps+=4;
r0=(16u+r4);
ST(u8,1,(16u+r4),92u,6448710u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448715u);r4=p;}
goto L626658;
L62664e:steps+=3;
r1=(16u+r4);
ST(u8,1,(16u+r4),47u,6448722u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6448727u);r4=p;}
L626658:steps+=1;
{u32 t=5283568u,p=r4-4;ST(u32,4,p,6448733u,6448728u);r4=p;pc=t;goto out;}
L62665d:steps+=13;
ST(u32,4,(24u+r4),r0,6448733u);
r0=15u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(360u+r4),r0,6448744u);
ST(u32,4,(356u+r4),r7,6448751u);
ST(u8,1,(340u+r4),0u,6448758u);
ST(u32,4,(408u+r4),r7,6448766u);
ST(u32,4,(388u+r4),r0,6448773u);
ST(u32,4,(384u+r4),r7,6448780u);
ST(u8,1,(368u+r4),0u,6448787u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),6448795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(408u+r4),1u,6448799u);
if(((sf^of)|zf))goto L626d4b;
goto L6266ad;
L626672:steps+=12;
{u32 x=LD(u32,4,(0u+r0+X->fs),6448754u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0+X->fs),z,6448754u);}
{u32 x=((r2>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=LD(u8,1,(0u+r4+(r2<<1)),6448759u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,(0u+r0),6448762u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6448762u);}
{u32 x=LD(u8,1,(0u+r0),6448764u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6448764u);}
ST(u32,4,(408u+r4),r7,6448766u);
ST(u32,4,(388u+r4),r0,6448773u);
ST(u32,4,(384u+r4),r7,6448780u);
ST(u8,1,(368u+r4),0u,6448787u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),6448795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(408u+r4),1u,6448799u);
if(((sf^of)|zf))goto L626d4b;
L6266ad:steps+=7;
r0=LD(u32,4,(20u+r3),6448813u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448820u);r4=p;}
r6=(32u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6448832u,6448827u);r4=p;pc=t;goto out;}
L6266c0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6448832u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6448834u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448835u);r4=p;}
r1=(348u+r4);
ST(u8,1,(420u+r4),2u,6448843u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6448856u,6448851u);r4=p;pc=t;goto out;}
L6266d8:steps+=4;
r7=16u;
ST(u8,1,(408u+r4),1u,6448861u);
{u32 x=LD(u32,4,(52u+r4),6448869u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6266f8;
L6266eb:steps+=3;
r2=LD(u32,4,(32u+r4),6448875u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6448879u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6448885u,6448880u);r4=p;pc=t;goto out;}
L6266f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6266f8:steps+=6;
r0=LD(u32,4,(20u+r4),6448888u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448892u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(32u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6448906u,6448901u);r4=p;pc=t;goto out;}
L62670a:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6448906u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6448908u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448910u);r4=p;}
r1=(376u+r4);
ST(u8,1,(420u+r4),3u,6448918u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6448931u,6448926u);r4=p;pc=t;goto out;}
L626723:steps+=3;
ST(u8,1,(408u+r4),1u,6448931u);
{u32 x=LD(u32,4,(52u+r4),6448939u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62673e;
L626731:steps+=3;
r1=LD(u32,4,(32u+r4),6448945u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6448949u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6448955u,6448950u);r4=p;pc=t;goto out;}
L62673b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62673e:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L626740:steps+=4;
{u32 x=LD(u32,4,(360u+r4),6448960u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(340u+r4),6448968u);
ST(u32,4,(20u+r4),r7,6448975u);
if(!cf)goto L62675c;
L626755:steps+=1;
r0=(340u+r4);
L62675c:steps+=3;
{u32 x=8123692u,p=r4-4;ST(u32,4,p,x,6448988u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448993u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,6448999u,6448994u);r4=p;pc=t;goto out;}
L626767:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L626777;
L62676e:steps+=2;
{u32 x=LD(u32,4,(356u+r4),6449006u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6267e5;
L626777:steps+=5;
r2=(364u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6449022u);r4=p;}
r7=8123692u;
r6=(116u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,6449037u,6449032u);r4=p;pc=t;goto out;}
L62678d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(408u+r4),4u,6449040u);
{u32 t=6431792u,p=r4-4;ST(u32,4,p,6449053u,6449048u);r4=p;pc=t;goto out;}
L62679d:steps+=5;
r6=r0;
ST(u8,1,(408u+r4),1u,6449055u);
{u32 x=LD(u32,4,(136u+r4),6449063u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6449071u);
if(cf)goto L6267c2;
L6267b5:steps+=3;
r0=LD(u32,4,(116u+r4),6449077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449081u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6449087u,6449082u);r4=p;pc=t;goto out;}
L6267bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6267c2:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),15u,6449092u);
ST(u32,4,(132u+r4),0u,6449103u);
ST(u8,1,(116u+r4),0u,6449114u);
if(!zf)goto L626b22;
L6267e5:steps+=3;
{u32 x=LD(u32,4,(360u+r4),6449125u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(340u+r4),6449133u);
if(!cf)goto L6267fd;
L6267f6:steps+=1;
r0=(340u+r4);
L6267fd:steps+=3;
{u32 x=8123700u,p=r4-4;ST(u32,4,p,x,6449149u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449154u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,6449160u,6449155u);r4=p;pc=t;goto out;}
L626808:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L626819;
L62680f:steps+=2;
{u32 x=LD(u32,4,(356u+r4),6449167u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L626894;
L626819:steps+=5;
r1=(364u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6449184u);r4=p;}
r7=8123700u;
r6=(172u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,6449202u,6449197u);r4=p;pc=t;goto out;}
L626832:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449205u);r4=p;}
ST(u8,1,(412u+r4),5u,6449206u);
{u32 t=6446816u,p=r4-4;ST(u32,4,p,6449219u,6449214u);r4=p;pc=t;goto out;}
L626843:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(408u+r4),1u,6449224u);
{u32 x=LD(u32,4,(192u+r4),6449232u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6449240u);
if(cf)goto L62686e;
L62685e:steps+=3;
r2=LD(u32,4,(172u+r4),6449246u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6449253u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6449259u,6449254u);r4=p;pc=t;goto out;}
L62686b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62686e:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),15u,6449264u);
ST(u32,4,(188u+r4),0u,6449275u);
ST(u8,1,(172u+r4),0u,6449286u);
if(!zf)goto L626b22;
L626894:steps+=3;
{u32 x=LD(u32,4,(360u+r4),6449300u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(340u+r4),6449308u);
if(!cf)goto L6268ac;
L6268a5:steps+=1;
r0=(340u+r4);
L6268ac:steps+=3;
{u32 x=8123708u,p=r4-4;ST(u32,4,p,x,6449324u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449329u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,6449335u,6449330u);r4=p;pc=t;goto out;}
L6268b7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6268c8;
L6268be:steps+=2;
{u32 x=LD(u32,4,(356u+r4),6449342u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L626931;
L6268c8:steps+=5;
r0=(364u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449359u);r4=p;}
r7=8123708u;
r6=(60u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,6449374u,6449369u);r4=p;pc=t;goto out;}
L6268de:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449377u);r4=p;}
ST(u8,1,(412u+r4),6u,6449378u);
{u32 t=6431392u,p=r4-4;ST(u32,4,p,6449391u,6449386u);r4=p;pc=t;goto out;}
L6268ef:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(408u+r4),1u,6449396u);
{u32 x=LD(u32,4,(80u+r4),6449404u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6449409u);
if(cf)goto L626914;
L626907:steps+=3;
r1=LD(u32,4,(60u+r4),6449415u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6449419u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6449425u,6449420u);r4=p;pc=t;goto out;}
L626911:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626914:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),15u,6449430u);
ST(u32,4,(76u+r4),0u,6449438u);
ST(u8,1,(60u+r4),0u,6449446u);
if(!zf)goto L626b22;
L626931:steps+=3;
{u32 x=LD(u32,4,(360u+r4),6449457u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(340u+r4),6449465u);
if(!cf)goto L626949;
L626942:steps+=1;
r0=(340u+r4);
L626949:steps+=3;
{u32 x=8123716u,p=r4-4;ST(u32,4,p,x,6449481u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449486u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,6449492u,6449487u);r4=p;pc=t;goto out;}
L626954:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L626965;
L62695b:steps+=2;
{u32 x=LD(u32,4,(356u+r4),6449499u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6269e0;
L626965:steps+=1;
r2=(364u+r4);
L62696c:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6449516u);r4=p;}
r7=8123716u;
r6=(200u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,6449534u,6449529u);r4=p;pc=t;goto out;}
L62697e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449537u);r4=p;}
ST(u8,1,(412u+r4),7u,6449538u);
{u32 t=6432192u,p=r4-4;ST(u32,4,p,6449551u,6449546u);r4=p;pc=t;goto out;}
L62698f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(408u+r4),1u,6449556u);
{u32 x=LD(u32,4,(220u+r4),6449564u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6449572u);
if(cf)goto L6269ba;
L6269aa:steps+=3;
r0=LD(u32,4,(200u+r4),6449578u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449585u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6449591u,6449586u);r4=p;pc=t;goto out;}
L6269b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6269ba:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),15u,6449596u);
ST(u32,4,(216u+r4),0u,6449607u);
ST(u8,1,(200u+r4),0u,6449618u);
if(!zf)goto L626b22;
L6269e0:steps+=3;
{u32 x=LD(u32,4,(360u+r4),6449632u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(340u+r4),6449640u);
if(!cf)goto L6269f8;
L6269f1:steps+=1;
r0=(340u+r4);
L6269f8:steps+=3;
{u32 x=8123724u,p=r4-4;ST(u32,4,p,x,6449656u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449661u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,6449667u,6449662u);r4=p;pc=t;goto out;}
L626a03:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L626a14;
L626a0a:steps+=2;
{u32 x=LD(u32,4,(356u+r4),6449674u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L626a8f;
L626a14:steps+=5;
r1=(364u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6449691u);r4=p;}
r7=8123724u;
r6=(228u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,6449709u,6449704u);r4=p;pc=t;goto out;}
L626a2d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449712u);r4=p;}
ST(u8,1,(412u+r4),8u,6449713u);
{u32 t=6447616u,p=r4-4;ST(u32,4,p,6449726u,6449721u);r4=p;pc=t;goto out;}
L626a3e:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(408u+r4),1u,6449731u);
{u32 x=LD(u32,4,(248u+r4),6449739u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6449747u);
if(cf)goto L626a69;
L626a59:steps+=3;
r2=LD(u32,4,(228u+r4),6449753u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6449760u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6449766u,6449761u);r4=p;pc=t;goto out;}
L626a66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626a69:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r4),15u,6449771u);
ST(u32,4,(244u+r4),0u,6449782u);
ST(u8,1,(228u+r4),0u,6449793u);
if(!zf)goto L626b22;
L626a8f:steps+=3;
{u32 x=LD(u32,4,(360u+r4),6449807u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(340u+r4),6449815u);
if(!cf)goto L626aa7;
L626aa0:steps+=1;
r0=(340u+r4);
L626aa7:steps+=3;
{u32 x=8123732u,p=r4-4;ST(u32,4,p,x,6449831u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449836u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,6449842u,6449837u);r4=p;pc=t;goto out;}
L626ab2:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L626ac3;
L626ab9:steps+=2;
{u32 x=LD(u32,4,(356u+r4),6449849u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L626b22;
L626ac3:steps+=5;
r0=(364u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449866u);r4=p;}
r7=8123732u;
r6=(88u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,6449881u,6449876u);r4=p;pc=t;goto out;}
L626ad9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449884u);r4=p;}
ST(u8,1,(412u+r4),9u,6449885u);
{u32 t=6447616u,p=r4-4;ST(u32,4,p,6449898u,6449893u);r4=p;pc=t;goto out;}
L626aea:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(408u+r4),1u,6449901u);
{u32 x=LD(u32,4,(108u+r4),6449909u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6449914u);
if(cf)goto L626b0d;
L626b00:steps+=3;
r1=LD(u32,4,(88u+r4),6449920u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6449924u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6449930u,6449925u);r4=p;pc=t;goto out;}
L626b0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626b0d:steps+=3;
ST(u32,4,(108u+r4),15u,6449933u);
ST(u32,4,(104u+r4),0u,6449941u);
ST(u8,1,(88u+r4),0u,6449949u);
L626b22:steps+=2;
{u32 x=LD(u8,1,(12u+r5),6449954u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L626db1;
L626b2c:steps+=10;
r0=LD(u32,4,(20u+r3),6449964u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),6449967u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(24u+r4),6449971u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449981u);r4=p;}
r1=r7;
r6=(284u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6449998u,6449993u);r4=p;pc=t;goto out;}
L626b4e:steps+=7;
ST(u32,4,(24u+r4),r0,6449998u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6450002u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(312u+r4);
r2=r3;
ST(u8,1,(412u+r4),10u,6450014u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6450027u,6450022u);r4=p;pc=t;goto out;}
L626b6b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450027u);r4=p;}
r7=8092236u;
r6=(256u+r4);
ST(u8,1,(412u+r4),11u,6450040u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,6450053u,6450048u);r4=p;pc=t;goto out;}
L626b85:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(24u+r4),6450056u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6450060u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450061u);r4=p;}
r6=(148u+r4);
ST(u8,1,(416u+r4),12u,6450069u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,6450082u,6450077u);r4=p;pc=t;goto out;}
L626ba2:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6450082u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450084u);r4=p;}
ST(u8,1,(424u+r4),13u,6450085u);
{u32 t=6448576u,p=r4-4;ST(u32,4,p,6450098u,6450093u);r4=p;pc=t;goto out;}
L626bb2:steps+=5;
r3=16u;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(164u+r4),6450106u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L626bd5;
L626bc5:steps+=3;
r0=LD(u32,4,(144u+r4),6450117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450124u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6450130u,6450125u);r4=p;pc=t;goto out;}
L626bd2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626bd5:steps+=6;
{u32 x=LD(u32,4,(276u+r4),6450133u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(164u+r4),r7,6450145u);
ST(u32,4,(160u+r4),0u,6450152u);
ST(u8,1,(144u+r4),0u,6450163u);
if(cf)goto L626c0d;
L626bfd:steps+=3;
r1=LD(u32,4,(256u+r4),6450173u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6450180u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6450186u,6450181u);r4=p;pc=t;goto out;}
L626c0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626c0d:steps+=5;
{u32 x=LD(u32,4,(332u+r4),6450189u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(276u+r4),r7,6450196u);
ST(u32,4,(272u+r4),0u,6450203u);
ST(u8,1,(256u+r4),0u,6450214u);
if(cf)goto L626c40;
L626c30:steps+=3;
r2=LD(u32,4,(312u+r4),6450224u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6450231u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6450237u,6450232u);r4=p;pc=t;goto out;}
L626c3d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626c40:steps+=6;
ST(u8,1,(408u+r4),1u,6450240u);
{u32 x=LD(u32,4,(304u+r4),6450248u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(332u+r4),r7,6450255u);
ST(u32,4,(328u+r4),0u,6450262u);
ST(u8,1,(312u+r4),0u,6450273u);
if(cf)goto L626c7b;
L626c6b:steps+=3;
r0=LD(u32,4,(284u+r4),6450283u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450290u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6450296u,6450291u);r4=p;pc=t;goto out;}
L626c78:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626c7b:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(304u+r4),r7,6450301u);
ST(u32,4,(300u+r4),0u,6450308u);
ST(u8,1,(284u+r4),0u,6450319u);
if(!zf)goto L626cff;
L626c99:steps+=5;
r1=(364u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6450336u);r4=p;}
r7=8092236u;
r6=(32u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,6450351u,6450346u);r4=p;pc=t;goto out;}
L626caf:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6450354u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450356u);r4=p;}
ST(u8,1,(416u+r4),14u,6450357u);
{u32 t=6448576u,p=r4-4;ST(u32,4,p,6450370u,6450365u);r4=p;pc=t;goto out;}
L626cc2:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(408u+r4),1u,6450373u);
{u32 x=LD(u32,4,(52u+r4),6450381u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L626ce2;
L626cd5:steps+=3;
r2=LD(u32,4,(32u+r4),6450389u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6450393u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6450399u,6450394u);r4=p;pc=t;goto out;}
L626cdf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626ce2:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6450404u);
ST(u32,4,(48u+r4),0u,6450412u);
ST(u8,1,(32u+r4),0u,6450420u);
if(zf)goto L626db1;
L626cff:steps+=3;
r1=LD(u32,4,(20u+r4),6450431u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L626d60;
L626d07:steps+=3;
r2=LD(u32,4,(4u+r1),6450439u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6450442u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L626d3f;
L626d0f:steps+=3;
r0=LD(u32,4,(8u+r1),6450447u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6450450u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L626d3f;
L626d17:steps+=5;
r7=LD(u32,4,(12u+r1),6450455u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r6),6450463u);
if(((sf^of)|zf))goto L626d3f;
L626d24:steps+=3;
r2=(3u+r7);
r7=r0;
r4=(0u+r4);
L626d30:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6450480u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),6450482u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6450480u;goto out_flags;}goto L626d30;}
L626d3f:steps+=5;
r2=LD(u32,4,(0u+r6),6450495u);
r0=LD(u32,4,(0u+r2),6450497u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6450499u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6450505u,6450503u);r4=p;pc=t;goto out;}
L626d49:steps+=1;
goto L626db1;
L626d4b:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6450507u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6450509u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6450510u);r4=p;}
r1=(376u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6450523u,6450518u);r4=p;pc=t;goto out;}
L626d5b:steps+=1;
{if(steps>=X->end){pc=6448960u;goto out_flags;}goto L626740;}
L626d60:steps+=7;
r1=LD(u32,4,(8u+r6),6450528u);
r2=LD(u32,4,(8486748u),6450531u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r6),6450537u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(16777215u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r6),6450547u);
ST(u32,4,(20u+r4),r6,6450550u);
if(!zf)goto L626d97;
L626d7c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L626db1;
L626d80:steps+=7;
r2=LD(u32,4,(0u+r0),6450560u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16777215u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6450571u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6450560u;goto out_flags;}goto L626d80;}
L626d95:steps+=1;
goto L626db1;
L626d97:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L626db1;
L626d9b:steps+=1;
goto L626da0;
L626da0:steps+=7;
r6=LD(u32,4,(0u+r0),6450592u);
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6450599u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6450592u;goto out_flags;}goto L626da0;}
L626db1:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(388u+r4),6450614u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L626dcf;
L626dbf:steps+=3;
r0=LD(u32,4,(368u+r4),6450623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450630u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6450636u,6450631u);r4=p;pc=t;goto out;}
L626dcc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626dcf:steps+=5;
{u32 x=LD(u32,4,(360u+r4),6450639u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(388u+r4),15u,6450646u);
ST(u32,4,(384u+r4),0u,6450657u);
ST(u8,1,(368u+r4),0u,6450668u);
if(cf)goto L626e06;
L626df6:steps+=3;
r1=LD(u32,4,(340u+r4),6450678u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6450685u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6450691u,6450686u);r4=p;pc=t;goto out;}
L626e03:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626e06:steps+=10;
r0=LD(u32,4,(20u+r4),6450694u);
r1=LD(u32,4,(400u+r4),6450698u);
ST(u32,4,(0u+X->fs),r1,6450705u);
{u32 x=LD(u32,4,r4,6450712u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6450713u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6450714u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6450715u);r4+=4;r3=x;}
r1=LD(u32,4,(376u+r4),6450716u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6450730u,6450725u);r4=p;pc=t;goto out;}
L626e2a:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6450732u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6450733u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f626e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6450736u:goto L626e30;
default:goto out_flags;}
L626e30:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6450738u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f626e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6450752u:goto L626e40;
default:goto out_flags;}
L626e40:steps+=2;
r0=LD(u32,4,(4u+r4),6450752u);
{pc=LD(u32,4,r4,6450756u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f626e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6450768u:goto L626e50;
case 6450797u:goto L626e6d;
case 6450803u:goto L626e73;
case 6450819u:goto L626e83;
case 6450842u:goto L626e9a;
case 6450865u:goto L626eb1;
case 6450886u:goto L626ec6;
case 6450893u:goto L626ecd;
case 6450915u:goto L626ee3;
default:goto out_flags;}
L626e50:steps+=6;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6450774u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,6450781u);
{u32 x=LD(u32,4,(8547468u),6450788u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L626ecd;
L626e6d:steps+=1;
{u32 t=LD(u32,4,(7962816u),6450797u),p=r4-4;ST(u32,4,p,6450803u,6450797u);r4=p;pc=t;goto out;}
L626e73:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450803u);r4=p;}
r0=(4u+r4);
{u32 x=8084252u,p=r4-4;ST(u32,4,p,x,6450808u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450813u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,6450819u,6450814u);r4=p;pc=t;goto out;}
L626e83:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6450825u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6450826u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6450828u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6450830u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6450832u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6450834u);r4=p;}
{u32 t=LD(u32,4,(7962820u),6450836u),p=r4-4;ST(u32,4,p,6450842u,6450836u);r4=p;pc=t;goto out;}
L626e9a:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6450842u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6450844u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6450846u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,6450848u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450853u);r4=p;}
ST(u32,4,(8547468u),r0,6450854u);
{u32 t=LD(u32,4,(7962828u),6450859u),p=r4-4;ST(u32,4,p,6450865u,6450859u);r4=p;pc=t;goto out;}
L626eb1:steps+=5;
ST(u32,4,(8547472u),r0,6450865u);
r0=LD(u32,4,(0u+r0),6450870u);
r1=LD(u32,4,(256u+r4),6450872u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6450886u,6450881u);r4=p;pc=t;goto out;}
L626ec6:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6450892u);r4+=4;goto out;}
L626ecd:steps+=5;
r1=LD(u32,4,(256u+r4),6450893u);
r2=LD(u32,4,(8547472u),6450900u);
r0=LD(u32,4,(0u+r2),6450906u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6450915u,6450910u);r4=p;pc=t;goto out;}
L626ee3:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6450921u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f626ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6450928u:goto L626ef0;
case 6451009u:goto L626f41;
case 6451016u:goto L626f48;
case 6451021u:goto L626f4d;
case 6451027u:goto L626f53;
case 6451032u:goto L626f58;
case 6451034u:goto L626f5a;
case 6451044u:goto L626f64;
case 6451065u:goto L626f79;
case 6451075u:goto L626f83;
default:goto out_flags;}
L626ef0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6450928u);r4=p;}
{u32 x=7800393u,p=r4-4;ST(u32,4,p,x,6450930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6450935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450941u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6450945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6450946u);r4=p;}
r0=LD(u32,4,(8474856u),6450947u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450954u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6450959u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6450967u);
ST(u32,4,(24u+r7),15u,6450971u);
ST(u32,4,(20u+r7),r1,6450978u);
ST(u32,4,(20u+r4),r7,6450981u);
ST(u8,1,(4u+r7),((r1>>0)&255u),6450985u);
ST(u32,4,(32u+r4),r1,6450988u);
r0=LD(u32,4,(20u+r3),6450992u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),1u,6450999u);
if((cf|zf))goto L626f83;
L626f41:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r3);
if((cf|zf))goto L626f4d;
L626f48:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6451021u,6451016u);r4=p;pc=t;goto out;}
L626f4d:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6451021u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L626f58;
L626f53:steps+=2;
r0=LD(u32,4,(0u+r5),6451027u);
goto L626f5a;
L626f58:steps+=1;
r0=r5;
L626f5a:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),6451034u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451038u);r4=p;}
{u32 t=7564588u,p=r4-4;ST(u32,4,p,6451044u,6451039u);r4=p;pc=t;goto out;}
L626f64:steps+=7;
ST(u8,1,(16u+r4),((r0>>0)&255u),6451044u);
r1=LD(u32,4,(16u+r4),6451048u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6451055u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6451056u);r4=p;}
r1=r7;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,6451065u,6451060u);r4=p;pc=t;goto out;}
L626f79:steps+=4;
r0=LD(u32,4,(20u+r3),6451065u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6451021u;goto out_flags;}goto L626f4d;}
L626f83:steps+=8;
r0=r7;
r1=LD(u32,4,(24u+r4),6451077u);
ST(u32,4,(0u+X->fs),r1,6451081u);
{u32 x=LD(u32,4,r4,6451088u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6451089u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6451090u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6451094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f626fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6451104u:goto L626fa0;
case 6451160u:goto L626fd8;
case 6451188u:goto L626ff4;
case 6451235u:goto L627023;
case 6451239u:goto L627027;
case 6451250u:goto L627032;
default:goto out_flags;}
L626fa0:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6451104u);r4=p;}
{u32 x=7818411u,p=r4-4;ST(u32,4,p,x,6451106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6451111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451117u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6451118u);r4=p;}
r0=LD(u32,4,(8474856u),6451119u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451126u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6451131u);
ST(u32,4,(4u+r4),8765028u,6451137u);
ST(u32,4,(8765028u),8123812u,6451145u);
{u32 t=6456816u,p=r4-4;ST(u32,4,p,6451160u,6451155u);r4=p;pc=t;goto out;}
L626fd8:steps+=4;
ST(u32,4,(8765036u),r0,6451160u);
ST(u32,4,(8765040u),0u,6451165u);
ST(u32,4,(16u+r4),0u,6451175u);
{u32 t=6460416u,p=r4-4;ST(u32,4,p,6451188u,6451183u);r4=p;pc=t;goto out;}
L626ff4:steps+=10;
ST(u32,4,(8765048u),r0,6451188u);
ST(u8,1,(89u+r0),1u,6451193u);
r0=LD(u32,4,(8765048u),6451197u);
ST(u32,4,(4u+r0),r0,6451202u);
r0=LD(u32,4,(8765048u),6451205u);
ST(u32,4,(0u+r0),r0,6451210u);
r0=LD(u32,4,(8765048u),6451212u);
ST(u32,4,(8u+r0),r0,6451217u);
ST(u32,4,(8765052u),0u,6451220u);
{u32 t=6450768u,p=r4-4;ST(u32,4,p,6451235u,6451230u);r4=p;pc=t;goto out;}
L627023:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627032;
L627027:steps+=2;
r0=LD(u32,4,(8547472u),6451239u);
ST(u32,4,(0u+r0),8765028u,6451244u);
L627032:steps+=6;
r0=8765028u;
r1=LD(u32,4,(8u+r4),6451255u);
ST(u32,4,(0u+X->fs),r1,6451259u);
{u32 x=LD(u32,4,r4,6451266u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6451270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f627050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6451280u:goto L627050;
default:goto out_flags;}
L627050:steps+=3;
ST(u32,4,(8765028u),8123752u,6451280u);
r0=8765028u;
{pc=LD(u32,4,r4,6451295u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f627070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6451312u:goto L627070;
case 6451382u:goto L6270b6;
case 6451392u:goto L6270c0;
case 6451403u:goto L6270cb;
default:goto out_flags;}
L627070:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6451312u);r4=p;}
{u32 x=7842011u,p=r4-4;ST(u32,4,p,x,6451314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6451319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451325u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6451326u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6451327u);r4=p;}
r0=LD(u32,4,(8474856u),6451328u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451335u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6451340u);
ST(u32,4,(8u+r4),8765028u,6451346u);
ST(u32,4,(8765028u),8123812u,6451354u);
r0=8765044u;
ST(u32,4,(20u+r4),0u,6451369u);
{u32 t=6457536u,p=r4-4;ST(u32,4,p,6451382u,6451377u);r4=p;pc=t;goto out;}
L6270b6:steps+=2;
r6=8765032u;
{u32 t=6457952u,p=r4-4;ST(u32,4,p,6451392u,6451387u);r4=p;pc=t;goto out;}
L6270c0:steps+=3;
r0=LD(u32,4,(8765036u),6451392u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451397u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6451403u,6451398u);r4=p;pc=t;goto out;}
L6270cb:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8765036u),0u,6451406u);
r1=LD(u32,4,(12u+r4),6451416u);
ST(u32,4,(0u+X->fs),r1,6451420u);
{u32 x=LD(u32,4,r4,6451427u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6451428u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6451432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6270f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6451440u:goto L6270f0;
case 6451516u:goto L62713c;
case 6451527u:goto L627147;
case 6451534u:goto L62714e;
case 6451556u:goto L627164;
case 6451563u:goto L62716b;
case 6451572u:goto L627174;
case 6451594u:goto L62718a;
case 6451600u:goto L627190;
case 6451607u:goto L627197;
case 6451614u:goto L62719e;
case 6451628u:goto L6271ac;
case 6451636u:goto L6271b4;
case 6451645u:goto L6271bd;
case 6451648u:goto L6271c0;
case 6451655u:goto L6271c7;
case 6451691u:goto L6271eb;
case 6451703u:goto L6271f7;
case 6451723u:goto L62720b;
case 6451728u:goto L627210;
case 6451736u:goto L627218;
case 6451741u:goto L62721d;
case 6451802u:goto L62725a;
case 6451828u:goto L627274;
case 6451851u:goto L62728b;
case 6451872u:goto L6272a0;
case 6451884u:goto L6272ac;
case 6451906u:goto L6272c2;
case 6451916u:goto L6272cc;
case 6451919u:goto L6272cf;
case 6451927u:goto L6272d7;
case 6451932u:goto L6272dc;
case 6451941u:goto L6272e5;
case 6451946u:goto L6272ea;
case 6451965u:goto L6272fd;
case 6451984u:goto L627310;
case 6451986u:goto L627312;
case 6452008u:goto L627328;
case 6452018u:goto L627332;
case 6452048u:goto L627350;
case 6452065u:goto L627361;
case 6452075u:goto L62736b;
case 6452082u:goto L627372;
case 6452105u:goto L627389;
case 6452118u:goto L627396;
case 6452145u:goto L6273b1;
case 6452156u:goto L6273bc;
case 6452160u:goto L6273c0;
case 6452168u:goto L6273c8;
case 6452198u:goto L6273e6;
case 6452230u:goto L627406;
case 6452272u:goto L627430;
case 6452298u:goto L62744a;
case 6452318u:goto L62745e;
case 6452372u:goto L627494;
case 6452398u:goto L6274ae;
case 6452424u:goto L6274c8;
case 6452441u:goto L6274d9;
case 6452455u:goto L6274e7;
case 6452468u:goto L6274f4;
case 6452471u:goto L6274f7;
case 6452507u:goto L62751b;
case 6452517u:goto L627525;
case 6452520u:goto L627528;
case 6452561u:goto L627551;
case 6452574u:goto L62755e;
case 6452577u:goto L627561;
case 6452611u:goto L627583;
case 6452616u:goto L627588;
case 6452621u:goto L62758d;
case 6452626u:goto L627592;
case 6452643u:goto L6275a3;
case 6452652u:goto L6275ac;
case 6452671u:goto L6275bf;
case 6452737u:goto L627601;
case 6452750u:goto L62760e;
case 6452766u:goto L62761e;
case 6452800u:goto L627640;
case 6452814u:goto L62764e;
case 6452822u:goto L627656;
case 6452827u:goto L62765b;
case 6452833u:goto L627661;
case 6452837u:goto L627665;
case 6452842u:goto L62766a;
case 6452847u:goto L62766f;
case 6452852u:goto L627674;
case 6452861u:goto L62767d;
case 6452868u:goto L627684;
case 6452877u:goto L62768d;
case 6452887u:goto L627697;
case 6452904u:goto L6276a8;
case 6452906u:goto L6276aa;
case 6452939u:goto L6276cb;
default:goto out_flags;}
L6270f0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6451440u);r4=p;}
{u32 x=7818349u,p=r4-4;ST(u32,4,p,x,6451442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6451447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451453u);r4=p;}
{u32 x=r4,y=(520u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6451460u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(512u+r4),r0,6451467u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6451474u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6451475u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6451476u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6451477u);r4=p;}
r0=LD(u32,4,(8474856u),6451478u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451485u);r4=p;}
r0=(540u+r4);
ST(u32,4,(0u+X->fs),r0,6451493u);
r0=LD(u32,4,(556u+r4),6451499u);
{u32 x=LD(u32,4,(24u+r0),6451506u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,6451510u);
if(cf)goto L627147;
L62713c:steps+=4;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6451519u);
r0=LD(u32,4,(0u+r0),6451523u);
goto L62714e;
L627147:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6451530u);
L62714e:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6451534u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6451536u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6451538u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6451540u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6451542u);r4=p;}
{u32 x=2147483648u,p=r4-4;ST(u32,4,p,x,6451544u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451549u);r4=p;}
{u32 t=LD(u32,4,(7962928u),6451550u),p=r4-4;ST(u32,4,p,6451556u,6451550u);r4=p;pc=t;goto out;}
L627164:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627197;
L62716b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6451563u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6451565u);r4=p;}
{u32 t=LD(u32,4,(7963068u),6451566u),p=r4-4;ST(u32,4,p,6451572u,6451566u);r4=p;pc=t;goto out;}
L627174:steps+=9;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6451572u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6451576u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6451577u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6451579u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6451581u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6451583u);r4=p;}
ST(u32,4,(64u+r4),r6,6451584u);
{u32 t=LD(u32,4,(7962820u),6451588u),p=r4-4;ST(u32,4,p,6451594u,6451588u);r4=p;pc=t;goto out;}
L62718a:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62719e;
L627190:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6451600u);r4=p;}
{u32 t=LD(u32,4,(7962772u),6451601u),p=r4-4;ST(u32,4,p,6451607u,6451601u);r4=p;pc=t;goto out;}
L627197:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L6276aa;
L62719e:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6451614u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6451615u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6451617u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6451619u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6451621u);r4=p;}
{u32 t=LD(u32,4,(7962828u),6451622u),p=r4-4;ST(u32,4,p,6451628u,6451622u);r4=p;pc=t;goto out;}
L6271ac:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6451630u);
if(!zf)goto L6271c7;
L6271b4:steps+=3;
r6=LD(u32,4,(7962772u),6451636u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6451642u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6451645u,6451643u);r4=p;pc=t;goto out;}
L6271bd:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6451645u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6451648u,6451646u);r4=p;pc=t;goto out;}
L6271c0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L6276aa;
L6271c7:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6451657u);
ST(u32,4,(68u+r4),r0,6451661u);
ST(u32,4,(72u+r4),r0,6451665u);
r0=LD(u32,4,(8765036u),6451669u);
r1=LD(u32,4,(4u+r0),6451674u);
r5=(4u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6451680u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451681u);r4=p;}
r6=(72u+r4);
{u32 t=6458016u,p=r4-4;ST(u32,4,p,6451691u,6451686u);r4=p;pc=t;goto out;}
L6271eb:steps+=3;
r1=8765032u;
r6=r0;
{u32 t=6458080u,p=r4-4;ST(u32,4,p,6451703u,6451698u);r4=p;pc=t;goto out;}
L6271f7:steps+=7;
ST(u32,4,(0u+r5),r6,6451703u);
r0=LD(u32,4,(4u+r6),6451706u);
ST(u32,4,(0u+r0),r6,6451709u);
r0=LD(u32,4,(8765036u),6451711u);
r5=LD(u32,4,(4u+r0),6451716u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62721d;
L62720b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6451728u,6451723u);r4=p;pc=t;goto out;}
L627210:steps+=2;
{u32 x=r5,y=(LD(u32,4,(8765036u),6451728u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62721d;
L627218:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6451741u,6451736u);r4=p;pc=t;goto out;}
L62721d:steps+=14;
r2=LD(u32,4,(32u+r4),6451741u);
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r5,6451750u);
ST(u32,4,(0u+r5),r7,6451754u);
ST(u32,4,(4u+r5),r3,6451757u);
ST(u32,4,(8u+r5),r2,6451760u);
ST(u32,4,(112u+r4),15u,6451763u);
ST(u32,4,(108u+r4),r0,6451771u);
ST(u8,1,(92u+r4),((r0>>0)&255u),6451775u);
r3=LD(u32,4,(44u+r4),6451779u);
r7=(132u+r4);
ST(u32,4,(548u+r4),r0,6451790u);
{u32 t=6450928u,p=r4-4;ST(u32,4,p,6451802u,6451797u);r4=p;pc=t;goto out;}
L62725a:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451802u);r4=p;}
r0=(204u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451810u);r4=p;}
r7=(92u+r4);
ST(u8,1,(556u+r4),1u,6451815u);
{u32 t=6456528u,p=r4-4;ST(u32,4,p,6451828u,6451823u);r4=p;pc=t;goto out;}
L627274:steps+=5;
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6451832u);r4=p;}
{u32 x=8765044u,p=r4-4;ST(u32,4,p,x,6451833u);r4=p;}
ST(u8,1,(556u+r4),2u,6451838u);
{u32 t=6455968u,p=r4-4;ST(u32,4,p,6451851u,6451846u);r4=p;pc=t;goto out;}
L62728b:steps+=5;
r2=LD(u32,4,(0u+r0),6451851u);
r7=LD(u32,4,(4u+r0),6451853u);
r6=(200u+r4);
ST(u32,4,(32u+r4),r2,6451863u);
{u32 t=6453024u,p=r4-4;ST(u32,4,p,6451872u,6451867u);r4=p;pc=t;goto out;}
L6272a0:steps+=2;
r1=(132u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6451884u,6451879u);r4=p;pc=t;goto out;}
L6272ac:steps+=4;
r6=16u;
ST(u32,4,(548u+r4),4294967295u,6451889u);
{u32 x=LD(u32,4,(112u+r4),6451900u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6272cf;
L6272c2:steps+=3;
r0=LD(u32,4,(92u+r4),6451906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451910u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6451916u,6451911u);r4=p;pc=t;goto out;}
L6272cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6272cf:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(32u+r4),6451921u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6272dc;
L6272d7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6451932u,6451927u);r4=p;pc=t;goto out;}
L6272dc:steps+=3;
r1=LD(u32,4,(32u+r4),6451932u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),6451936u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6272ea;
L6272e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6451946u,6451941u);r4=p;pc=t;goto out;}
L6272ea:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6451946u);r4=p;}
ST(u32,4,(40u+r7),r5,6451948u);
r5=LD(u32,4,(48u+r4),6451951u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6451955u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6451956u);r4=p;}
r1=(44u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6451965u,6451960u);r4=p;pc=t;goto out;}
L6272fd:steps+=6;
r2=LD(u32,4,(40u+r4),6451965u);
r0=LD(u32,4,(28u+r4),6451969u);
ST(u32,4,(80u+r7),r3,6451973u);
ST(u32,4,(84u+r7),r2,6451976u);
{u32 x=LD(u32,4,(24u+r5),6451979u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627312;
L627310:steps+=1;
r0=LD(u32,4,(0u+r0),6451984u);
L627312:steps+=6;
r2=LD(u32,4,(8765028u),6451986u);
{u32 x=8093940u,p=r4-4;ST(u32,4,p,x,6451992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6451997u);r4=p;}
r0=LD(u32,4,(4u+r2),6451998u);
r1=8765028u;
{u32 t=r0,p=r4-4;ST(u32,4,p,6452008u,6452006u);r4=p;pc=t;goto out;}
L627328:steps+=3;
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6451607u;goto out_flags;}goto L627197;}
L627332:steps+=10;
r2=LD(u32,4,(8765028u),6452018u);
r0=LD(u32,4,(20u+r2),6452024u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6452027u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6452028u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6452030u);r4=p;}
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6452036u);r4=p;}
r1=8765028u;
ST(u32,4,(76u+r4),r3,6452042u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6452048u,6452046u);r4=p;pc=t;goto out;}
L627350:steps+=4;
{u32 x=LD(u32,4,(60u+r4),6452048u),y=(3133164224u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8765028u),6452056u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6452062u);r4=p;}
if(zf)goto L627372;
L627361:steps+=3;
r0=LD(u32,4,(8u+r2),6452065u);
r1=8765028u;
{u32 t=r0,p=r4-4;ST(u32,4,p,6452075u,6452073u);r4=p;pc=t;goto out;}
L62736b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L6276aa;
L627372:steps+=8;
r0=LD(u32,4,(20u+r2),6452082u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6452085u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6452087u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6452093u);r4=p;}
r1=8765028u;
ST(u32,4,(72u+r4),r3,6452099u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6452105u,6452103u);r4=p;pc=t;goto out;}
L627389:steps+=4;
{u32 x=LD(u32,4,(56u+r4),6452105u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8765028u),6452109u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6452115u);r4=p;}
if(!(cf|zf)){if(steps>=X->end){pc=6452065u;goto out_flags;}goto L627361;}
L627396:steps+=9;
r0=LD(u32,4,(20u+r2),6452118u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6452121u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6452123u);r4=p;}
r1=(38u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6452129u);r4=p;}
r1=8765028u;
ST(u32,4,(60u+r4),r3,6452135u);
ST(u8,1,(42u+r4),((r3>>0)&255u),6452139u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6452145u,6452143u);r4=p;pc=t;goto out;}
L6273b1:steps+=2;
{u32 x=LD(u8,1,(26u+r4),6452145u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62760e;
L6273bc:steps+=1;
r4=(0u+r4);
L6273c0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62760e;
L6273c8:steps+=10;
r2=LD(u32,4,(8765028u),6452168u);
r0=LD(u32,4,(20u+r2),6452174u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6452177u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6452178u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6452180u);r4=p;}
r1=(39u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6452186u);r4=p;}
r1=8765028u;
ST(u8,1,(43u+r4),((r3>>0)&255u),6452192u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6452198u,6452196u);r4=p;pc=t;goto out;}
L6273e6:steps+=10;
r1=LD(u8,1,(27u+r4),6452198u);
r0=LD(u32,4,(8765028u),6452203u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6452208u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6452209u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6452210u);r4=p;}
r2=(288u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6452219u);r4=p;}
r2=LD(u32,4,(20u+r0),6452220u);
r1=8765028u;
{u32 t=r2,p=r4-4;ST(u32,4,p,6452230u,6452228u);r4=p;pc=t;goto out;}
L627406:steps+=12;
r0=LD(u8,1,(27u+r4),6452230u);
r2=LD(u32,4,(8765028u),6452235u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6452241u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6452242u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6452244u);r4=p;}
r1=(40u+r4);
ST(u8,1,(288u+r4+(r0<<0)),((r3>>0)&255u),6452250u);
r0=LD(u32,4,(20u+r2),6452257u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6452260u);r4=p;}
r1=8765028u;
ST(u32,4,(44u+r4),r3,6452266u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6452272u,6452270u);r4=p;pc=t;goto out;}
L627430:steps+=9;
r2=LD(u32,4,(8765028u),6452272u);
r0=LD(u32,4,(20u+r2),6452278u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6452281u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6452282u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6452284u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6452290u);r4=p;}
r1=8765028u;
{u32 t=r0,p=r4-4;ST(u32,4,p,6452298u,6452296u);r4=p;pc=t;goto out;}
L62744a:steps+=4;
r1=(276u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6452305u);r4=p;}
r1=(164u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,6452318u,6452313u);r4=p;pc=t;goto out;}
L62745e:steps+=8;
ST(u32,4,(548u+r4),3u,6452318u);
ST(u32,4,(112u+r4),15u,6452329u);
ST(u32,4,(108u+r4),r3,6452337u);
ST(u8,1,(92u+r4),((r3>>0)&255u),6452341u);
r3=(160u+r4);
r7=(132u+r4);
ST(u8,1,(548u+r4),4u,6452359u);
{u32 t=6450928u,p=r4-4;ST(u32,4,p,6452372u,6452367u);r4=p;pc=t;goto out;}
L627494:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6452372u);r4=p;}
r2=(204u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6452380u);r4=p;}
r7=(92u+r4);
ST(u8,1,(556u+r4),5u,6452385u);
{u32 t=6456528u,p=r4-4;ST(u32,4,p,6452398u,6452393u);r4=p;pc=t;goto out;}
L6274ae:steps+=5;
r1=(188u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6452405u);r4=p;}
{u32 x=8765044u,p=r4-4;ST(u32,4,p,x,6452406u);r4=p;}
ST(u8,1,(556u+r4),6u,6452411u);
{u32 t=6455968u,p=r4-4;ST(u32,4,p,6452424u,6452419u);r4=p;pc=t;goto out;}
L6274c8:steps+=4;
r3=LD(u32,4,(0u+r0),6452424u);
r7=LD(u32,4,(4u+r0),6452426u);
r6=(200u+r4);
{u32 t=6453024u,p=r4-4;ST(u32,4,p,6452441u,6452436u);r4=p;pc=t;goto out;}
L6274d9:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(156u+r4),6452446u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6274f7;
L6274e7:steps+=3;
r2=LD(u32,4,(136u+r4),6452455u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6452462u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6452468u,6452463u);r4=p;pc=t;goto out;}
L6274f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6274f7:steps+=5;
{u32 x=LD(u32,4,(112u+r4),6452471u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),15u,6452475u);
ST(u32,4,(152u+r4),0u,6452486u);
ST(u8,1,(136u+r4),0u,6452497u);
if(cf)goto L627528;
L62751b:steps+=3;
r0=LD(u32,4,(92u+r4),6452507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6452511u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6452517u,6452512u);r4=p;pc=t;goto out;}
L627525:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627528:steps+=6;
ST(u32,4,(548u+r4),4294967295u,6452520u);
{u32 x=LD(u32,4,(184u+r4),6452531u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),15u,6452538u);
ST(u32,4,(108u+r4),0u,6452546u);
ST(u8,1,(92u+r4),0u,6452554u);
if(cf)goto L627561;
L627551:steps+=3;
r1=LD(u32,4,(164u+r4),6452561u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6452568u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6452574u,6452569u);r4=p;pc=t;goto out;}
L62755e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627561:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r4),15u,6452579u);
ST(u32,4,(180u+r4),0u,6452590u);
ST(u8,1,(164u+r4),0u,6452601u);
if(!zf)goto L627588;
L627583:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6452616u,6452611u);r4=p;pc=t;goto out;}
L627588:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),6452616u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627592;
L62758d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6452626u,6452621u);r4=p;pc=t;goto out;}
L627592:steps+=4;
r2=LD(u32,4,(52u+r4),6452626u);
r0=(276u+r4);
ST(u32,4,(40u+r7),r2,6452637u);
r2=(1u+r0);
L6275a3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6452643u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6452643u;goto out_flags;}goto L6275a3;}
L6275ac:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6452654u);r4=p;}
r0=(280u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6452662u);r4=p;}
r1=(44u+r7);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6452671u,6452666u);r4=p;pc=t;goto out;}
L6275bf:steps+=20;
r0=LD(u32,4,(44u+r4),6452671u);
ST(u32,4,(80u+r7),r0,6452675u);
r1=LD(u32,4,(28u+r4),6452678u);
ST(u32,4,(84u+r7),r1,6452682u);
r2=LD(u32,4,(76u+r4),6452685u);
ST(u32,4,(72u+r7),r2,6452689u);
r1=LD(u32,4,(80u+r4),6452692u);
ST(u32,4,(76u+r7),r1,6452696u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),6452699u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6452703u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6452704u);r4=p;}
ST(u32,4,(52u+r4),r0,6452706u);
r0=LD(u32,4,(8765028u),6452710u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6452715u);r4=p;}
r2=(38u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6452721u);r4=p;}
r2=LD(u32,4,(20u+r0),6452722u);
r1=8765028u;
ST(u8,1,(42u+r4),0u,6452730u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6452737u,6452735u);r4=p;pc=t;goto out;}
L627601:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(26u+r4),6452739u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6452160u;goto out_flags;}goto L6273c0;}
L62760e:steps+=5;
r0=LD(u32,4,(8765028u),6452750u);
r2=LD(u32,4,(16u+r0),6452755u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6452758u);r4=p;}
r1=8765028u;
{u32 t=r2,p=r4-4;ST(u32,4,p,6452766u,6452764u);r4=p;pc=t;goto out;}
L62761e:steps+=7;
ST(u32,4,(40u+r4),r0,6452766u);
r0=LD(u32,4,(8765048u),6452770u);
r7=LD(u32,4,(0u+r0),6452775u);
r6=8765044u;
ST(u32,4,(32u+r4),r6,6452782u);
ST(u32,4,(36u+r4),r7,6452786u);
goto L627640;
L627640:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8765048u),6452802u);
ST(u32,4,(48u+r4),r1,6452808u);
if(zf)goto L627656;
L62764e:steps+=2;
{u32 x=r6,y=(8765044u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62765b;
L627656:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6452827u,6452822u);r4=p;pc=t;goto out;}
L62765b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(48u+r4),6452827u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627697;
L627661:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62766a;
L627665:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6452842u,6452837u);r4=p;pc=t;goto out;}
L62766a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6452842u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627674;
L62766f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6452852u,6452847u);r4=p;pc=t;goto out;}
L627674:steps+=3;
r2=LD(u32,4,(52u+r4),6452852u);
{u32 x=LD(u32,4,(40u+r7),6452856u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627684;
L62767d:steps+=2;
r0=LD(u32,4,(40u+r4),6452861u);
{u32 x=LD(u32,4,(80u+r7),6452865u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r7),z,6452865u);}
L627684:steps+=2;
r6=(32u+r4);
{u32 t=6459216u,p=r4-4;ST(u32,4,p,6452877u,6452872u);r4=p;pc=t;goto out;}
L62768d:steps+=3;
r7=LD(u32,4,(36u+r4),6452877u);
r6=LD(u32,4,(32u+r4),6452881u);
{if(steps>=X->end){pc=6452800u;goto out_flags;}goto L627640;}
L627697:steps+=5;
r2=LD(u32,4,(8765028u),6452887u);
r0=LD(u32,4,(8u+r2),6452893u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6452896u);r4=p;}
r1=8765028u;
{u32 t=r0,p=r4-4;ST(u32,4,p,6452904u,6452902u);r4=p;pc=t;goto out;}
L6276a8:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L6276aa:steps+=10;
r1=LD(u32,4,(540u+r4),6452906u);
ST(u32,4,(0u+X->fs),r1,6452913u);
{u32 x=LD(u32,4,r4,6452920u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6452921u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6452922u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6452923u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6452924u);r4+=4;r3=x;}
r1=LD(u32,4,(512u+r4),6452925u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6452939u,6452934u);r4=p;pc=t;goto out;}
L6276cb:steps+=2;
{u32 x=r4,y=(532u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6452945u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6276e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6452960u:goto L6276e0;
case 6452976u:goto L6276f0;
case 6452982u:goto L6276f6;
case 6452991u:goto L6276ff;
case 6452994u:goto L627702;
default:goto out_flags;}
L6276e0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r0),15u,6452962u);
ST(u32,4,(24u+r0),r1,6452969u);
ST(u8,1,(8u+r0),((r1>>0)&255u),6452972u);
{pc=LD(u32,4,r4,6452975u);r4+=4;goto out;}
L6276f0:steps+=2;
{u32 x=LD(u32,4,(28u+r6),6452976u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627702;
L6276f6:steps+=3;
r0=LD(u32,4,(8u+r6),6452982u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6452985u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6452991u,6452986u);r4=p;pc=t;goto out;}
L6276ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627702:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r6),15u,6452996u);
ST(u32,4,(24u+r6),r0,6453003u);
ST(u8,1,(8u+r6),((r0>>0)&255u),6453006u);
{pc=LD(u32,4,r4,6453009u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f627720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6453024u:goto L627720;
case 6453030u:goto L627726;
case 6453039u:goto L62772f;
case 6453042u:goto L627732;
case 6453064u:goto L627748;
case 6453073u:goto L627751;
case 6453076u:goto L627754;
default:goto out_flags;}
L627720:steps+=2;
{u32 x=LD(u32,4,(56u+r6),6453024u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627732;
L627726:steps+=3;
r0=LD(u32,4,(36u+r6),6453030u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453033u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6453039u,6453034u);r4=p;pc=t;goto out;}
L62772f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627732:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6453042u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r6),15u,6453045u);
ST(u32,4,(52u+r6),r3,6453052u);
ST(u8,1,(36u+r6),((r3>>0)&255u),6453055u);
{u32 x=LD(u32,4,(24u+r6),6453058u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627754;
L627748:steps+=3;
r1=LD(u32,4,(4u+r6),6453064u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6453067u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6453073u,6453068u);r4=p;pc=t;goto out;}
L627751:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627754:steps+=5;
ST(u32,4,(20u+r6),r3,6453076u);
ST(u32,4,(24u+r6),15u,6453079u);
ST(u8,1,(4u+r6),((r3>>0)&255u),6453086u);
{u32 x=LD(u32,4,r4,6453089u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6453090u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f627770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6453104u:goto L627770;
case 6453142u:goto L627796;
case 6453148u:goto L62779c;
case 6453163u:goto L6277ab;
case 6453173u:goto L6277b5;
case 6453182u:goto L6277be;
case 6453208u:goto L6277d8;
case 6453215u:goto L6277df;
case 6453217u:goto L6277e1;
case 6453219u:goto L6277e3;
case 6453221u:goto L6277e5;
case 6453231u:goto L6277ef;
case 6453236u:goto L6277f4;
case 6453241u:goto L6277f9;
case 6453245u:goto L6277fd;
case 6453249u:goto L627801;
case 6453259u:goto L62780b;
case 6453264u:goto L627810;
case 6453270u:goto L627816;
case 6453277u:goto L62781d;
case 6453282u:goto L627822;
case 6453291u:goto L62782b;
case 6453303u:goto L627837;
case 6453321u:goto L627849;
case 6453328u:goto L627850;
case 6453332u:goto L627854;
case 6453338u:goto L62785a;
default:goto out_flags;}
L627770:steps+=12;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6453110u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,6453117u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6453124u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6453125u);r4=p;}
r5=LD(u32,4,(272u+r4),6453126u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6453133u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6453134u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(0u+r7),6453137u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6277e1;
L627796:steps+=2;
{u32 x=LD(u8,1,(1u+r7),6453142u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6277e1;
L62779c:steps+=4;
r0=(16u+r4);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6453152u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453157u);r4=p;}
{u32 t=7579008u,p=r4-4;ST(u32,4,p,6453163u,6453158u);r4=p;pc=t;goto out;}
L6277ab:steps+=3;
r6=(24u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1u+r6);
L6277b5:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6453173u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6453173u;goto out_flags;}goto L6277b5;}
L6277be:steps+=9;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(16u+r4+(r6<<0)),92u,6453184u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6453192u);r4=p;}
r1=(20u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6453197u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6453198u);r4=p;}
ST(u8,1,(28u+r4+(r6<<0)),((r0>>0)&255u),6453199u);
{u32 t=7573304u,p=r4-4;ST(u32,4,p,6453208u,6453203u);r4=p;pc=t;goto out;}
L6277d8:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6277e1;
L6277df:steps+=1;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6277e1:steps+=1;
r6=r5;
L6277e3:steps+=1;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
L6277e5:steps+=4;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6453221u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r3>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627850;
L6277ef:steps+=2;
{u32 x=((r3>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627850;
L6277f4:steps+=2;
{u32 x=((r3>>0)&255u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627822;
L6277f9:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627822;
L6277fd:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6453245u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627822;
L627801:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(1u+r5);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62781d;
L62780b:steps+=1;
goto L627810;
L627810:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r6),6453264u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62781d;
L627816:steps+=3;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6453264u;goto out_flags;}goto L627810;}
L62781d:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=6453221u;goto out_flags;}goto L6277e5;}
L627822:steps+=3;
r2=((r3>>0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6453285u);r4=p;}
{u32 t=7564588u,p=r4-4;ST(u32,4,p,6453291u,6453286u);r4=p;pc=t;goto out;}
L62782b:steps+=5;
ST(u8,1,(0u+r6),((r0>>0)&255u),6453291u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6453219u;goto out_flags;}goto L6277e3;}
L627837:steps+=7;
r1=LD(u32,4,(272u+r4),6453303u);
{u32 x=LD(u32,4,r4,6453310u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6453311u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6453312u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6453313u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6453321u,6453316u);r4=p;pc=t;goto out;}
L627849:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6453327u);r4+=4;goto out;}
L627850:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62785a;
L627854:steps+=2;
ST(u8,1,(0u+r6),92u,6453332u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62785a:steps+=2;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{if(steps>=X->end){pc=6453221u;goto out_flags;}goto L6277e5;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f627860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6453344u:goto L627860;
case 6453435u:goto L6278bb;
case 6453442u:goto L6278c2;
case 6453453u:goto L6278cd;
case 6453460u:goto L6278d4;
case 6453471u:goto L6278df;
case 6453482u:goto L6278ea;
case 6453494u:goto L6278f6;
case 6453522u:goto L627912;
case 6453531u:goto L62791b;
case 6453548u:goto L62792c;
case 6453574u:goto L627946;
case 6453592u:goto L627958;
case 6453602u:goto L627962;
case 6453605u:goto L627965;
case 6453637u:goto L627985;
case 6453641u:goto L627989;
case 6453646u:goto L62798e;
case 6453652u:goto L627994;
case 6453659u:goto L62799b;
case 6453668u:goto L6279a4;
case 6453673u:goto L6279a9;
case 6453682u:goto L6279b2;
case 6453687u:goto L6279b7;
case 6453704u:goto L6279c8;
case 6453712u:goto L6279d0;
case 6453719u:goto L6279d7;
case 6453728u:goto L6279e0;
case 6453735u:goto L6279e7;
case 6453754u:goto L6279fa;
case 6453786u:goto L627a1a;
default:goto out_flags;}
L627860:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6453344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6453350u);r4=p;}
{u32 x=7800315u,p=r4-4;ST(u32,4,p,x,6453352u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6453357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453363u);r4=p;}
{u32 x=r4,y=(312u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6453370u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(304u+r4),r0,6453377u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6453384u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6453385u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6453386u);r4=p;}
r0=LD(u32,4,(8474856u),6453387u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453394u);r4=p;}
r0=(328u+r4);
ST(u32,4,(0u+X->fs),r0,6453402u);
r6=LD(u32,4,(12u+r5),6453408u);
r3=LD(u32,4,(8u+r5),6453411u);
{u32 x=8084272u,p=r4-4;ST(u32,4,p,x,6453414u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6453419u);r4=p;}
r7=r1;
ST(u32,4,(32u+r4),r3,6453422u);
ST(u32,4,(36u+r4),r6,6453426u);
{u32 t=7557488u,p=r4-4;ST(u32,4,p,6453435u,6453430u);r4=p;pc=t;goto out;}
L6278bb:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6278ea;
L6278c2:steps+=3;
{u32 x=8093940u,p=r4-4;ST(u32,4,p,x,6453442u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6453447u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,6453453u,6453448u);r4=p;pc=t;goto out;}
L6278cd:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6278ea;
L6278d4:steps+=3;
{u32 x=8055652u,p=r4-4;ST(u32,4,p,x,6453460u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6453465u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,6453471u,6453466u);r4=p;pc=t;goto out;}
L6278df:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6279d0;
L6278ea:steps+=4;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453486u);r4=p;}
r1=r3;
{u32 t=6453104u,p=r4-4;ST(u32,4,p,6453494u,6453489u);r4=p;pc=t;goto out;}
L6278f6:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(60u+r4);
ST(u32,4,(56u+r4),15u,6453503u);
ST(u32,4,(52u+r4),r3,6453511u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6453515u);
r2=(1u+r0);
L627912:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6453522u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6453522u;goto out_flags;}goto L627912;}
L62791b:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453533u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6453538u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6453548u,6453543u);r4=p;pc=t;goto out;}
L62792c:steps+=7;
r2=(16u+r4);
ST(u32,4,(336u+r4),r3,6453552u);
r6=(16u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6453562u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=6456272u,p=r4-4;ST(u32,4,p,6453574u,6453569u);r4=p;pc=t;goto out;}
L627946:steps+=3;
ST(u32,4,(336u+r4),4294967295u,6453574u);
{u32 x=LD(u32,4,(56u+r4),6453585u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627965;
L627958:steps+=3;
r0=LD(u32,4,(36u+r4),6453592u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453596u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6453602u,6453597u);r4=p;pc=t;goto out;}
L627962:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627965:steps+=7;
r3=LD(u32,4,(16u+r4),6453605u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r6),6453611u);
ST(u32,4,(56u+r4),15u,6453614u);
ST(u32,4,(52u+r4),0u,6453622u);
ST(u8,1,(36u+r4),0u,6453630u);
if(zf)goto L627989;
L627985:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62798e;
L627989:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6453646u,6453641u);r4=p;pc=t;goto out;}
L62798e:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6453646u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6279c8;
L627994:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6453652u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6453659u,6453654u);r4=p;pc=t;goto out;}
L62799b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L6279a9;
L6279a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6453673u,6453668u);r4=p;pc=t;goto out;}
L6279a9:steps+=3;
r7=LD(u32,4,(20u+r4),6453673u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),6453677u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6279b7;
L6279b2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6453687u,6453682u);r4=p;pc=t;goto out;}
L6279b7:steps+=7;
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,6453692u);
ST(u32,4,(8u+r6),r0,6453695u);
ST(u32,4,(0u+r6),r7,6453698u);
r0=r6;
goto L6279fa;
L6279c8:steps+=2;
r3=LD(u32,4,(24u+r4),6453704u);
r6=LD(u32,4,(28u+r4),6453708u);
L6279d0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6453712u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6453713u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,6453719u,6453714u);r4=p;pc=t;goto out;}
L6279d7:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6279fa;
L6279e0:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6453728u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6453735u,6453730u);r4=p;pc=t;goto out;}
L6279e7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r0),0u,6453738u);
ST(u32,4,(4u+r0),0u,6453744u);
ST(u32,4,(8u+r0),r6,6453751u);
L6279fa:steps+=9;
r1=LD(u32,4,(328u+r4),6453754u);
ST(u32,4,(0u+X->fs),r1,6453761u);
{u32 x=LD(u32,4,r4,6453768u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6453769u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6453770u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6453771u);r4+=4;r3=x;}
r1=LD(u32,4,(304u+r4),6453772u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6453786u,6453781u);r4=p;pc=t;goto out;}
L627a1a:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6453788u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6453789u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f627a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6453792u:goto L627a20;
case 6453802u:goto L627a2a;
case 6453811u:goto L627a33;
case 6453814u:goto L627a36;
case 6453820u:goto L627a3c;
default:goto out_flags;}
L627a20:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6453792u);r4=p;}
r6=LD(u32,4,(8u+r4),6453793u);
{u32 x=LD(u32,4,(0u+r6),6453797u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627a36;
L627a2a:steps+=3;
r0=LD(u32,4,(8u+r6),6453802u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453805u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,6453811u,6453806u);r4=p;pc=t;goto out;}
L627a33:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L627a36:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6453814u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6453820u,6453815u);r4=p;pc=t;goto out;}
L627a3c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6453825u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6453826u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f627a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6453840u:goto L627a50;
case 6453851u:goto L627a5b;
case 6453859u:goto L627a63;
case 6453868u:goto L627a6c;
case 6453873u:goto L627a71;
case 6453885u:goto L627a7d;
case 6453890u:goto L627a82;
case 6453897u:goto L627a89;
case 6453909u:goto L627a95;
case 6453911u:goto L627a97;
case 6453915u:goto L627a9b;
case 6453919u:goto L627a9f;
case 6453930u:goto L627aaa;
case 6453932u:goto L627aac;
case 6453941u:goto L627ab5;
case 6453960u:goto L627ac8;
default:goto out_flags;}
L627a50:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6453840u);r4=p;}
r6=LD(u32,4,(8u+r4),6453841u);
r1=LD(u32,4,(0u+r6),6453845u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627ab5;
L627a5b:steps+=3;
r0=LD(u32,4,(16u+r4),6453851u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627a6c;
L627a63:steps+=3;
r0=LD(u32,4,(12u+r4),6453859u);
ST(u32,4,(4u+r6),r0,6453863u);
goto L627a89;
L627a6c:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627a7d;
L627a71:steps+=4;
r2=LD(u32,4,(44u+r1),6453873u);
{u32 x=r2,y=(LD(u32,4,(12u+r4),6453876u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r6),r2,6453880u);
goto L627a89;
L627a7d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627a89;
L627a82:steps+=2;
r0=LD(u32,4,(12u+r4),6453890u);
{u32 x=LD(u32,4,(4u+r6),6453894u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6453894u);}
L627a89:steps+=5;
r0=LD(u32,4,(4u+r6),6453897u);
r1=LD(u32,4,(44u+r1),6453900u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if((sf^of))goto L627a97;
L627a95:steps+=1;
r2=r1;
L627a97:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L627aaa;
L627a9b:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L627aac;
L627a9f:steps+=5;
r0=r1;
ST(u32,4,(4u+r6),r0,6453921u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6453926u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6453927u);r4+=16;goto out;}
L627aaa:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L627aac:steps+=4;
ST(u32,4,(4u+r6),r0,6453932u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6453937u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6453938u);r4+=16;goto out;}
L627ab5:steps+=7;
r1=LD(u32,4,(16u+r4),6453941u);
r2=LD(u32,4,(12u+r4),6453945u);
r0=LD(u32,4,(8u+r6),6453949u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6453952u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6453953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453954u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,6453960u,6453955u);r4=p;pc=t;goto out;}
L627ac8:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6453963u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6453964u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f627ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6453968u:goto L627ad0;
case 6453977u:goto L627ad9;
case 6453983u:goto L627adf;
case 6453992u:goto L627ae8;
default:goto out_flags;}
L627ad0:steps+=3;
r0=LD(u32,4,(4u+r4),6453968u);
{u32 x=LD(u32,4,(0u+r0),6453972u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627adf;
L627ad9:steps+=2;
r0=LD(u32,4,(4u+r0),6453977u);
{pc=LD(u32,4,r4,6453980u);r4+=8;goto out;}
L627adf:steps+=3;
r0=LD(u32,4,(8u+r0),6453983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6453986u);r4=p;}
{u32 t=7575684u,p=r4-4;ST(u32,4,p,6453992u,6453987u);r4=p;pc=t;goto out;}
L627ae8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6453995u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f627af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6454000u:goto L627af0;
case 6454012u:goto L627afc;
case 6454040u:goto L627b18;
case 6454042u:goto L627b1a;
case 6454060u:goto L627b2c;
case 6454064u:goto L627b30;
case 6454081u:goto L627b41;
case 6454096u:goto L627b50;
case 6454120u:goto L627b68;
default:goto out_flags;}
L627af0:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6454000u);r4=p;}
r5=LD(u32,4,(20u+r4),6454001u);
r2=LD(u32,4,(0u+r5),6454005u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627b50;
L627afc:steps+=12;
r1=LD(u32,4,(44u+r2),6454012u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6454015u);r4=p;}
r3=LD(u32,4,(16u+r4),6454016u);
r0=r3;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),6454022u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6454027u);r4=p;}
r6=LD(u32,4,(4u+r5),6454028u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6454035u);r4=p;}
r7=r0;
if((sf^of))goto L627b1a;
L627b18:steps+=1;
r7=r1;
L627b1a:steps+=7;
r0=LD(u32,4,(0u+r2),6454042u);
r1=LD(u32,4,(8u+r0),6454044u);
{u32 x=r1,y=(LD(u32,4,(40u+r2),6454047u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(20u+r4),6454050u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L627b41;
L627b2c:steps+=2;
r6=r7;
r7=r7;
L627b30:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6454064u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(247u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r2),((r0>>0)&255u),6454068u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6454064u;goto out_flags;}goto L627b30;}
L627b41:steps+=9;
{u32 x=LD(u32,4,(4u+r5),6454081u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6454081u);}
r0=r7;
{u32 x=LD(u32,4,r4,6454086u);r4+=4;r7=x;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,6454088u);r4+=4;r6=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6454089u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6454089u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6454091u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6454092u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6454093u);r4+=20;goto out;}
L627b50:steps+=9;
r1=LD(u32,4,(8u+r5),6454096u);
r2=LD(u32,4,(16u+r4),6454099u);
r0=LD(u32,4,(12u+r4),6454103u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6454107u);r4=p;}
r1=LD(u32,4,(12u+r4),6454108u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6454112u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454113u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6454114u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,6454120u,6454115u);r4=p;pc=t;goto out;}
L627b68:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6454123u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6454124u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f627b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6454128u:goto L627b70;
case 6454139u:goto L627b7b;
case 6454147u:goto L627b83;
case 6454173u:goto L627b9d;
case 6454183u:goto L627ba7;
case 6454190u:goto L627bae;
case 6454197u:goto L627bb5;
case 6454206u:goto L627bbe;
default:goto out_flags;}
L627b70:steps+=5;
r2=LD(u32,4,(4u+r4),6454128u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6454132u);r4=p;}
r6=LD(u32,4,(0u+r2),6454133u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627bb5;
L627b7b:steps+=3;
r0=LD(u32,4,(4u+r2),6454139u);
{u32 x=r0,y=(LD(u32,4,(44u+r6),6454142u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L627ba7;
L627b83:steps+=10;
r0=LD(u32,4,(0u+r6),6454147u);
r0=LD(u32,4,(8u+r0),6454149u);
{u32 x=r0,y=(LD(u32,4,(40u+r6),6454152u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r2),6454155u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r1<<0)),6454158u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(247u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r2),r1,6454168u);
if(!zf)goto L627bae;
L627b9d:steps+=4;
r0=LD(u32,4,(4u+r2),6454173u);
r1=r6;
{u32 x=r0,y=(LD(u32,4,(44u+r1),6454178u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6454147u;goto out_flags;}goto L627b83;}
L627ba7:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6454186u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6454187u);r4+=8;goto out;}
L627bae:steps+=3;
r0=((r0>>0)&255u);
{u32 x=LD(u32,4,r4,6454193u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6454194u);r4+=8;goto out;}
L627bb5:steps+=3;
r1=LD(u32,4,(8u+r2),6454197u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6454200u);r4=p;}
{u32 t=7563652u,p=r4-4;ST(u32,4,p,6454206u,6454201u);r4=p;pc=t;goto out;}
L627bbe:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6454209u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6454210u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f627bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6454224u:goto L627bd0;
case 6454233u:goto L627bd9;
case 6454261u:goto L627bf5;
case 6454275u:goto L627c03;
default:goto out_flags;}
L627bd0:steps+=3;
r1=LD(u32,4,(8u+r4),6454224u);
{u32 x=LD(u32,4,(0u+r1),6454228u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627bf5;
L627bd9:steps+=10;
r0=LD(u32,4,(4u+r1),6454233u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r1),r0,6454251u);
r0=LD(u32,4,(4u+r4),6454254u);
{pc=LD(u32,4,r4,6454258u);r4+=12;goto out;}
L627bf5:steps+=5;
r0=LD(u32,4,(8u+r1),6454261u);
r1=LD(u32,4,(4u+r4),6454264u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454268u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6454269u);r4=p;}
{u32 t=7570396u,p=r4-4;ST(u32,4,p,6454275u,6454270u);r4=p;pc=t;goto out;}
L627c03:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6454278u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f627c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6454288u:goto L627c10;
case 6454298u:goto L627c1a;
case 6454315u:goto L627c2b;
case 6454320u:goto L627c30;
case 6454330u:goto L627c3a;
case 6454356u:goto L627c54;
case 6454362u:goto L627c5a;
case 6454367u:goto L627c5f;
case 6454371u:goto L627c63;
case 6454382u:goto L627c6e;
case 6454386u:goto L627c72;
case 6454395u:goto L627c7b;
case 6454414u:goto L627c8e;
default:goto out_flags;}
L627c10:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6454288u);r4=p;}
r7=LD(u32,4,(16u+r4),6454289u);
{u32 x=LD(u32,4,(0u+r7),6454293u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627c7b;
L627c1a:steps+=8;
r0=LD(u32,4,(8u+r4),6454298u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6454302u);r4=p;}
r3=LD(u32,4,(16u+r4),6454303u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6454307u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6454308u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L627c63;
L627c2b:steps+=1;
goto L627c30;
L627c30:steps+=4;
r1=LD(u32,4,(0u+r7),6454320u);
r2=LD(u32,4,(4u+r7),6454322u);
{u32 x=r2,y=(LD(u32,4,(44u+r1),6454325u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L627c6e;
L627c3a:steps+=9;
r5=LD(u32,4,(0u+r1),6454330u);
r5=LD(u32,4,(8u+r5),6454332u);
{u32 x=r5,y=(LD(u32,4,(40u+r1),6454335u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r2+(r5<<0)),6454341u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(247u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r2,6454351u);
if(zf)goto L627c5a;
L627c54:steps+=2;
ST(u8,1,(0u+r6+(r0<<0)),((r1>>0)&255u),6454356u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L627c5a:steps+=2;
{u32 x=((r1>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627c63;
L627c5f:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6454320u;goto out_flags;}goto L627c30;}
L627c63:steps+=6;
ST(u8,1,(0u+r6+(r0<<0)),0u,6454371u);
{u32 x=LD(u32,4,r4,6454375u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6454376u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6454377u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6454378u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6454379u);r4+=16;goto out;}
L627c6e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6454371u;goto out_flags;}goto L627c63;}
L627c72:steps+=6;
{u32 x=LD(u32,4,r4,6454386u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6454387u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6454388u);r4+=4;r3=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6454391u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6454392u);r4+=16;goto out;}
L627c7b:steps+=7;
r0=LD(u32,4,(8u+r7),6454395u);
r1=LD(u32,4,(12u+r4),6454398u);
r2=LD(u32,4,(8u+r4),6454402u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454406u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6454407u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6454408u);r4=p;}
{u32 t=7559594u,p=r4-4;ST(u32,4,p,6454414u,6454409u);r4=p;pc=t;goto out;}
L627c8e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6454417u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6454418u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f627ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6454432u:goto L627ca0;
case 6454442u:goto L627caa;
case 6454458u:goto L627cba;
case 6454467u:goto L627cc3;
default:goto out_flags;}
L627ca0:steps+=4;
r1=LD(u32,4,(4u+r4),6454432u);
r0=LD(u32,4,(0u+r1),6454436u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627cba;
L627caa:steps+=6;
r1=LD(u32,4,(4u+r1),6454442u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(44u+r0),6454447u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
r0=r2;
{pc=LD(u32,4,r4,6454455u);r4+=8;goto out;}
L627cba:steps+=3;
r0=LD(u32,4,(8u+r1),6454458u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454461u);r4=p;}
{u32 t=7557972u,p=r4-4;ST(u32,4,p,6454467u,6454462u);r4=p;pc=t;goto out;}
L627cc3:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6454470u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f627cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6454480u:goto L627cd0;
case 6454501u:goto L627ce5;
case 6454525u:goto L627cfd;
case 6454545u:goto L627d11;
case 6454565u:goto L627d25;
case 6454569u:goto L627d29;
case 6454574u:goto L627d2e;
case 6454578u:goto L627d32;
case 6454587u:goto L627d3b;
case 6454599u:goto L627d47;
case 6454606u:goto L627d4e;
case 6454610u:goto L627d52;
case 6454615u:goto L627d57;
case 6454623u:goto L627d5f;
case 6454627u:goto L627d63;
case 6454632u:goto L627d68;
case 6454637u:goto L627d6d;
case 6454642u:goto L627d72;
case 6454648u:goto L627d78;
case 6454657u:goto L627d81;
case 6454664u:goto L627d88;
case 6454669u:goto L627d8d;
case 6454674u:goto L627d92;
case 6454700u:goto L627dac;
case 6454715u:goto L627dbb;
case 6454721u:goto L627dc1;
case 6454726u:goto L627dc6;
case 6454729u:goto L627dc9;
case 6454741u:goto L627dd5;
case 6454752u:goto L627de0;
case 6454758u:goto L627de6;
case 6454763u:goto L627deb;
case 6454766u:goto L627dee;
case 6454777u:goto L627df9;
case 6454795u:goto L627e0b;
case 6454804u:goto L627e14;
case 6454813u:goto L627e1d;
case 6454827u:goto L627e2b;
case 6454832u:goto L627e30;
case 6454835u:goto L627e33;
case 6454851u:goto L627e43;
case 6454857u:goto L627e49;
case 6454861u:goto L627e4d;
case 6454869u:goto L627e55;
case 6454879u:goto L627e5f;
case 6454883u:goto L627e63;
case 6454888u:goto L627e68;
case 6454896u:goto L627e70;
case 6454900u:goto L627e74;
case 6454918u:goto L627e86;
case 6454923u:goto L627e8b;
case 6454941u:goto L627e9d;
case 6454950u:goto L627ea6;
case 6454959u:goto L627eaf;
case 6454964u:goto L627eb4;
case 6454970u:goto L627eba;
case 6454975u:goto L627ebf;
case 6454978u:goto L627ec2;
case 6454981u:goto L627ec5;
case 6454995u:goto L627ed3;
case 6454997u:goto L627ed5;
case 6455006u:goto L627ede;
case 6455011u:goto L627ee3;
case 6455015u:goto L627ee7;
case 6455021u:goto L627eed;
case 6455026u:goto L627ef2;
case 6455029u:goto L627ef5;
case 6455040u:goto L627f00;
case 6455052u:goto L627f0c;
case 6455061u:goto L627f15;
case 6455070u:goto L627f1e;
case 6455096u:goto L627f38;
case 6455103u:goto L627f3f;
case 6455106u:goto L627f42;
case 6455153u:goto L627f71;
case 6455162u:goto L627f7a;
case 6455177u:goto L627f89;
case 6455188u:goto L627f94;
default:goto out_flags;}
L627cd0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6454480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),6454486u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r1),6454492u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6454496u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6454497u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6454498u);r4=p;}
if(!zf)goto L627cfd;
L627ce5:steps+=8;
r1=LD(u32,4,(20u+r0),6454501u);
r6=LD(u32,4,(0u+r1),6454504u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
ST(u32,4,(16u+r4),r0,6454511u);
ST(u32,4,(32u+r4),r3,6454515u);
ST(u32,4,(36u+r4),r6,6454519u);
goto L627d47;
L627cfd:steps+=6;
r3=(16u+r0);
r2=(24u+r4);
r0=(4u+r1);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6454535u);r4=p;}
ST(u32,4,(20u+r4),r3,6454536u);
{u32 t=6456272u,p=r4-4;ST(u32,4,p,6454545u,6454540u);r4=p;pc=t;goto out;}
L627d11:steps+=7;
r1=LD(u32,4,(0u+r0),6454545u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r0),6454549u);
r6=LD(u32,4,(4u+r3),6454552u);
ST(u32,4,(32u+r4),r1,6454555u);
ST(u32,4,(36u+r4),r7,6454559u);
if(zf)goto L627d29;
L627d25:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627d2e;
L627d29:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6454574u,6454569u);r4=p;pc=t;goto out;}
L627d2e:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627d3b;
L627d32:steps+=2;
r6=(32u+r4);
{u32 t=6459216u,p=r4-4;ST(u32,4,p,6454587u,6454582u);r4=p;pc=t;goto out;}
L627d3b:steps+=3;
r6=LD(u32,4,(36u+r4),6454587u);
r3=LD(u32,4,(32u+r4),6454591u);
r0=LD(u32,4,(16u+r4),6454595u);
L627d47:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r0),6454601u);
if(zf)goto L627d52;
L627d4e:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627d57;
L627d52:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6454615u,6454610u);r4=p;pc=t;goto out;}
L627d57:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627f94;
L627d5f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627d68;
L627d63:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6454632u,6454627u);r4=p;pc=t;goto out;}
L627d68:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),6454632u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627d72;
L627d6d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6454642u,6454637u);r4=p;pc=t;goto out;}
L627d72:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6454642u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627d81;
L627d78:steps+=3;
r0=LD(u32,4,(16u+r6),6454648u);
ST(u32,4,(20u+r4),r0,6454651u);
goto L627d88;
L627d81:steps+=2;
r1=(16u+r6);
ST(u32,4,(20u+r4),r1,6454660u);
L627d88:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),6454664u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627d92;
L627d8d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6454674u,6454669u);r4=p;pc=t;goto out;}
L627d92:steps+=9;
r3=LD(u32,4,(8u+r5),6454674u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6454677u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6454683u);r4=p;}
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6454687u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(24u+r4),42u,6454690u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,6454700u,6454695u);r4=p;pc=t;goto out;}
L627dac:steps+=4;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,6454705u);
if(zf){if(steps>=X->end){pc=6454578u;goto out_flags;}goto L627d32;}
L627dbb:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6454715u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627dc6;
L627dc1:steps+=2;
r0=LD(u32,4,(4u+r3),6454721u);
goto L627dc9;
L627dc6:steps+=1;
r0=(4u+r3);
L627dc9:steps+=5;
r1=LD(u32,4,(20u+r4),6454729u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6454733u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6454734u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454735u);r4=p;}
{u32 t=7566613u,p=r4-4;ST(u32,4,p,6454741u,6454736u);r4=p;pc=t;goto out;}
L627dd5:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6454578u;goto out_flags;}goto L627d32;}
L627de0:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6454752u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627deb;
L627de6:steps+=2;
r0=LD(u32,4,(4u+r3),6454758u);
goto L627dee;
L627deb:steps+=1;
r0=(4u+r3);
L627dee:steps+=3;
{u32 x=LD(u8,1,(1u+r0+(r7<<0)),6454766u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(1u+r0+(r7<<0));
if(zf)goto L627e74;
L627df9:steps+=6;
r7=8092232u;
r6=r0;
r1=3u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6454791u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 6454791u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L627e70;
L627e0b:steps+=3;
r6=LD(u32,4,(20u+r4),6454795u);
r0=r6;
r2=(1u+r0);
L627e14:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6454804u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6454804u;goto out_flags;}goto L627e14;}
L627e1d:steps+=5;
r1=LD(u32,4,(8u+r5),6454813u);
r1=LD(u32,4,(52u+r1),6454816u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r3),6454821u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627e30;
L627e2b:steps+=2;
r3=LD(u32,4,(4u+r3),6454827u);
goto L627e33;
L627e30:steps+=1;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L627e33:steps+=5;
r2=LD(u32,4,(24u+r4),6454835u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(1u+r0+(r6<<0));
r0=(1u+r3+(r2<<0));
L627e43:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6454851u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6454853u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627e63;
L627e49:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627e5f;
L627e4d:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6454861u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(1u+r1),6454864u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627e63;
L627e55:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6454851u;goto out_flags;}goto L627e43;}
L627e5f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L627e68;
L627e63:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L627e68:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6454578u;goto out_flags;}goto L627d32;}
L627e70:steps+=1;
r6=LD(u32,4,(36u+r4),6454896u);
L627e74:steps+=5;
r3=LD(u32,4,(12u+r5),6454900u);
r2=LD(u32,4,(32u+r4),6454903u);
ST(u32,4,(0u+r3),0u,6454907u);
{u32 x=r6,y=(LD(u32,4,(4u+r2),6454913u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627e8b;
L627e86:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6454923u,6454918u);r4=p;pc=t;goto out;}
L627e8b:steps+=5;
r0=(12u+r4);
r7=(44u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6454930u);r4=p;}
ST(u8,1,(16u+r4),92u,6454931u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,6454941u,6454936u);r4=p;pc=t;goto out;}
L627e9d:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6454944u);
if(!zf)goto L627ed5;
L627ea6:steps+=3;
r1=LD(u32,4,(32u+r4),6454950u);
{u32 x=r6,y=(LD(u32,4,(4u+r1),6454954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627eb4;
L627eaf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6454964u,6454959u);r4=p;pc=t;goto out;}
L627eb4:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6454964u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627ebf;
L627eba:steps+=2;
r1=LD(u32,4,(4u+r7),6454970u);
goto L627ec2;
L627ebf:steps+=1;
r1=(4u+r7);
L627ec2:steps+=1;
r2=(44u+r3);
L627ec5:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6454981u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),6454983u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6454981u;goto out_flags;}goto L627ec5;}
L627ed3:steps+=1;
goto L627f0c;
L627ed5:steps+=3;
r2=LD(u32,4,(32u+r4),6454997u);
{u32 x=r6,y=(LD(u32,4,(4u+r2),6455001u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L627ee7;
L627ede:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6455011u,6455006u);r4=p;pc=t;goto out;}
L627ee3:steps+=1;
r0=LD(u32,4,(16u+r4),6455011u);
L627ee7:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6455015u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L627ef2;
L627eed:steps+=2;
r7=LD(u32,4,(4u+r7),6455021u);
goto L627ef5;
L627ef2:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L627ef5:steps+=4;
r0=(1u+r7+(r0<<0));
r2=(44u+r3);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r7;
L627f00:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6455040u)))<<0)&255u);
ST(u8,1,(0u+r2+(r0<<0)),((r1>>0)&255u),6455042u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6455040u;goto out_flags;}goto L627f00;}
L627f0c:steps+=3;
r7=LD(u32,4,(20u+r4),6455052u);
r0=r7;
r2=(1u+r0);
L627f15:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6455061u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6455061u;goto out_flags;}goto L627f15;}
L627f1e:steps+=9;
r1=LD(u32,4,(8u+r5),6455070u);
r1=LD(u32,4,(52u+r1),6455073u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6455080u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=92u,p=r4-4;ST(u32,4,p,x,6455084u);r4=p;}
r2=(1u+r0+(r7<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6455090u);r4=p;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,6455096u,6455091u);r4=p;pc=t;goto out;}
L627f38:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627f42;
L627f3f:steps+=1;
{u32 x=LD(u32,4,(0u+r3),6455103u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6455103u);}
L627f42:steps+=16;
r0=LD(u32,4,(84u+r6),6455106u);
ST(u32,4,(32u+r3),r0,6455109u);
r1=LD(u32,4,(72u+r6),6455112u);
ST(u32,4,(4u+r3),r1,6455115u);
r2=LD(u32,4,(76u+r6),6455118u);
ST(u32,4,(8u+r3),r2,6455121u);
r0=LD(u32,4,(72u+r6),6455124u);
ST(u32,4,(20u+r3),r0,6455127u);
r1=LD(u32,4,(76u+r6),6455130u);
ST(u32,4,(24u+r3),r1,6455133u);
r2=LD(u32,4,(72u+r6),6455136u);
ST(u32,4,(12u+r3),r2,6455139u);
r0=LD(u32,4,(76u+r6),6455142u);
ST(u32,4,(16u+r3),r0,6455145u);
r0=r7;
r2=(1u+r0);
L627f71:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6455153u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6455153u;goto out_flags;}goto L627f71;}
L627f7a:steps+=6;
r1=LD(u32,4,(8u+r5),6455162u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455167u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6455168u);r4=p;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6455177u,6455172u);r4=p;pc=t;goto out;}
L627f89:steps+=7;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6455179u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6455180u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6455181u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6455184u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6455185u);r4+=12;goto out;}
L627f94:steps+=7;
{u32 x=LD(u32,4,r4,6455188u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6455189u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6455192u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6455195u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6455196u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f627fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6455200u:goto L627fa0;
case 6455247u:goto L627fcf;
case 6455256u:goto L627fd8;
case 6455283u:goto L627ff3;
case 6455295u:goto L627fff;
case 6455312u:goto L628010;
case 6455321u:goto L628019;
case 6455339u:goto L62802b;
case 6455354u:goto L62803a;
case 6455358u:goto L62803e;
case 6455362u:goto L628042;
case 6455368u:goto L628048;
case 6455373u:goto L62804d;
case 6455376u:goto L628050;
case 6455384u:goto L628058;
case 6455391u:goto L62805f;
case 6455396u:goto L628064;
case 6455402u:goto L62806a;
case 6455408u:goto L628070;
case 6455426u:goto L628082;
default:goto out_flags;}
L627fa0:steps+=13;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6455206u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,6455213u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6455220u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6455221u);r4=p;}
r5=LD(u32,4,(276u+r4),6455222u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6455229u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6455230u);r4=p;}
r7=LD(u32,4,(280u+r4),6455231u);
{u32 x=60u,p=r4-4;ST(u32,4,p,x,6455238u);r4=p;}
r3=r1;
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6455247u,6455242u);r4=p;pc=t;goto out;}
L627fcf:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L627ff3;
L627fd8:steps+=8;
ST(u32,4,(24u+r0),r6,6455256u);
r1=15u;
ST(u32,4,(28u+r0),r1,6455264u);
ST(u8,1,(8u+r0),0u,6455267u);
ST(u32,4,(52u+r0),r6,6455271u);
ST(u32,4,(56u+r0),r1,6455274u);
ST(u8,1,(36u+r0),0u,6455277u);
r6=r0;
L627ff3:steps+=4;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455287u);r4=p;}
r1=r7;
{u32 t=6453104u,p=r4-4;ST(u32,4,p,6455295u,6455290u);r4=p;pc=t;goto out;}
L627fff:steps+=4;
r0=(20u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
r4=(0u+r4);
L628010:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6455312u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6455312u;goto out_flags;}goto L628010;}
L628019:steps+=7;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455323u);r4=p;}
r1=(20u+r4);
r7=(32u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6455331u);r4=p;}
r1=r7;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6455339u,6455334u);r4=p;pc=t;goto out;}
L62802b:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6455339u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6455340u);r4=p;}
r0=r3;
ST(u32,4,(0u+r6),4294967295u,6455343u);
{u32 t=6454480u,p=r4-4;ST(u32,4,p,6455354u,6455349u);r4=p;pc=t;goto out;}
L62803a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L628042;
L62803e:steps+=2;
r0=r6;
goto L628070;
L628042:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6455362u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62804d;
L628048:steps+=2;
r7=LD(u32,4,(4u+r7),6455368u);
goto L628050;
L62804d:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L628050:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6455376u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6455377u);r4=p;}
{u32 t=LD(u32,4,(7962844u),6455378u),p=r4-4;ST(u32,4,p,6455384u,6455378u);r4=p;pc=t;goto out;}
L628058:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,6455387u);
if(!zf){if(steps>=X->end){pc=6455358u;goto out_flags;}goto L62803e;}
L62805f:steps+=1;
{u32 t=6455504u,p=r4-4;ST(u32,4,p,6455396u,6455391u);r4=p;pc=t;goto out;}
L628064:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6455396u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6455402u,6455397u);r4=p;pc=t;goto out;}
L62806a:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L628070:steps+=7;
r1=LD(u32,4,(272u+r4),6455408u);
{u32 x=LD(u32,4,r4,6455415u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6455416u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6455417u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6455418u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6455426u,6455421u);r4=p;pc=t;goto out;}
L628082:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6455432u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6455440u:goto L628090;
default:goto out_flags;}
L628090:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=15u;
ST(u32,4,(28u+r0),r2,6455447u);
ST(u32,4,(24u+r0),r1,6455450u);
ST(u8,1,(8u+r0),((r1>>0)&255u),6455453u);
ST(u32,4,(56u+r0),r2,6455456u);
ST(u32,4,(52u+r0),r1,6455459u);
ST(u8,1,(36u+r0),((r1>>0)&255u),6455462u);
{pc=LD(u32,4,r4,6455465u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6280d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6455504u:goto L6280d0;
case 6455510u:goto L6280d6;
case 6455519u:goto L6280df;
case 6455522u:goto L6280e2;
case 6455544u:goto L6280f8;
case 6455553u:goto L628101;
case 6455556u:goto L628104;
default:goto out_flags;}
L6280d0:steps+=2;
{u32 x=LD(u32,4,(56u+r6),6455504u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6280e2;
L6280d6:steps+=3;
r0=LD(u32,4,(36u+r6),6455510u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455513u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6455519u,6455514u);r4=p;pc=t;goto out;}
L6280df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6280e2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6455522u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r6),15u,6455525u);
ST(u32,4,(52u+r6),r3,6455532u);
ST(u8,1,(36u+r6),((r3>>0)&255u),6455535u);
{u32 x=LD(u32,4,(28u+r6),6455538u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L628104;
L6280f8:steps+=3;
r1=LD(u32,4,(8u+r6),6455544u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6455547u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6455553u,6455548u);r4=p;pc=t;goto out;}
L628101:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L628104:steps+=5;
ST(u32,4,(24u+r6),r3,6455556u);
ST(u32,4,(28u+r6),15u,6455559u);
ST(u8,1,(8u+r6),((r3>>0)&255u),6455566u);
{u32 x=LD(u32,4,r4,6455569u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6455570u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6455584u:goto L628120;
case 6455598u:goto L62812e;
case 6455610u:goto L62813a;
case 6455614u:goto L62813e;
case 6455624u:goto L628148;
case 6455630u:goto L62814e;
case 6455635u:goto L628153;
case 6455638u:goto L628156;
case 6455646u:goto L62815e;
case 6455663u:goto L62816f;
default:goto out_flags;}
L628120:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6455584u);r4=p;}
r6=LD(u32,4,(8u+r4),6455585u);
r2=LD(u32,4,(0u+r6),6455589u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!zf)goto L62816f;
L62812e:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6455598u);r4=p;}
r7=LD(u32,4,(16u+r4),6455599u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6455603u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6455604u);r4=p;}
{u32 t=6454480u,p=r4-4;ST(u32,4,p,6455610u,6455605u);r4=p;pc=t;goto out;}
L62813a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L628148;
L62813e:steps+=4;
{u32 x=LD(u32,4,r4,6455614u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6455620u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6455621u);r4+=12;goto out;}
L628148:steps+=2;
{u32 x=LD(u32,4,(56u+r6),6455624u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L628153;
L62814e:steps+=2;
r0=LD(u32,4,(36u+r6),6455630u);
goto L628156;
L628153:steps+=1;
r0=(36u+r6);
L628156:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6455638u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455639u);r4=p;}
{u32 t=LD(u32,4,(7962844u),6455640u),p=r4-4;ST(u32,4,p,6455646u,6455640u);r4=p;pc=t;goto out;}
L62815e:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),r0,6455654u);
{u32 x=LD(u32,4,r4,6455656u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6455657u);r4+=4;r6=x;}
r0=r1;
{pc=LD(u32,4,r4,6455660u);r4+=12;goto out;}
L62816f:steps+=3;
{u32 x=LD(u32,4,r4,6455663u);r4+=4;r6=x;}
ST(u32,4,(4u+r4),r2,6455664u);
{pc=LD(u32,4,(7962960u),6455668u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6455680u:goto L628180;
case 6455692u:goto L62818c;
case 6455699u:goto L628193;
case 6455704u:goto L628198;
case 6455710u:goto L62819e;
case 6455760u:goto L6281d0;
case 6455768u:goto L6281d8;
case 6455777u:goto L6281e1;
case 6455808u:goto L628200;
case 6455813u:goto L628205;
case 6455818u:goto L62820a;
default:goto out_flags;}
L628180:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6455680u);r4=p;}
r6=LD(u32,4,(8u+r4),6455681u);
r0=LD(u32,4,(0u+r6),6455685u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L628193;
L62818c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455692u);r4=p;}
{u32 t=LD(u32,4,(7962956u),6455693u),p=r4-4;ST(u32,4,p,6455699u,6455693u);r4=p;pc=t;goto out;}
L628193:steps+=1;
{u32 t=6455504u,p=r4-4;ST(u32,4,p,6455704u,6455699u);r4=p;pc=t;goto out;}
L628198:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6455704u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6455710u,6455705u);r4=p;pc=t;goto out;}
L62819e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,6455718u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6455719u);r4+=8;goto out;}
L6281d0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6455760u);r4=p;}
r6=r0;
{u32 t=6457952u,p=r4-4;ST(u32,4,p,6455768u,6455763u);r4=p;pc=t;goto out;}
L6281d8:steps+=3;
r0=LD(u32,4,(4u+r6),6455768u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6455771u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6455777u,6455772u);r4=p;pc=t;goto out;}
L6281e1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,6455780u);
{u32 x=LD(u32,4,r4,6455787u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6455788u);r4+=4;goto out;}
L628200:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6455808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62820a;
L628205:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6455818u,6455813u);r4=p;pc=t;goto out;}
L62820a:steps+=3;
r0=(8u+r6);
{u32 x=LD(u32,4,r4,6455821u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6455822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6455920u:goto L628270;
default:goto out_flags;}
L628270:steps+=1;
{pc=6457536u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6455936u:goto L628280;
default:goto out_flags;}
L628280:steps+=5;
r2=LD(u32,4,(4u+r1),6455936u);
r2=LD(u32,4,(0u+r2),6455939u);
ST(u32,4,(4u+r0),r2,6455941u);
ST(u32,4,(0u+r0),r1,6455944u);
{pc=LD(u32,4,r4,6455946u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6455952u:goto L628290;
default:goto out_flags;}
L628290:steps+=4;
r2=LD(u32,4,(4u+r1),6455952u);
ST(u32,4,(4u+r0),r2,6455955u);
ST(u32,4,(0u+r0),r1,6455958u);
{pc=LD(u32,4,r4,6455960u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6282a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6455968u:goto L6282a0;
case 6456005u:goto L6282c5;
case 6456016u:goto L6282d0;
case 6456021u:goto L6282d5;
case 6456024u:goto L6282d8;
case 6456039u:goto L6282e7;
case 6456052u:goto L6282f4;
case 6456056u:goto L6282f8;
case 6456059u:goto L6282fb;
case 6456065u:goto L628301;
case 6456069u:goto L628305;
case 6456083u:goto L628313;
case 6456090u:goto L62831a;
case 6456107u:goto L62832b;
case 6456134u:goto L628346;
case 6456143u:goto L62834f;
case 6456147u:goto L628353;
case 6456159u:goto L62835f;
case 6456164u:goto L628364;
case 6456167u:goto L628367;
case 6456180u:goto L628374;
case 6456184u:goto L628378;
case 6456206u:goto L62838e;
case 6456233u:goto L6283a9;
default:goto out_flags;}
L6282a0:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),6455971u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6455975u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6455976u);r4=p;}
r5=LD(u32,4,(28u+r4),6455977u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6455981u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6455982u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),6455985u);
r6=LD(u32,4,(4u+r0),6455988u);
{u32 x=LD(u8,1,(89u+r6),6455991u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),6455999u);
if(!zf)goto L628305;
L6282c5:steps+=4;
{u32 x=LD(u32,4,(36u+r6),6456005u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),6456009u);
r3=r6;
if(cf)goto L6282d5;
L6282d0:steps+=2;
r0=LD(u32,4,(16u+r6),6456016u);
goto L6282d8;
L6282d5:steps+=1;
r0=(16u+r6);
L6282d8:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6456024u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456025u);r4=p;}
r0=LD(u32,4,(20u+r7),6456026u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456029u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6456030u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6456039u,6456034u);r4=p;pc=t;goto out;}
L6282e7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),6456046u);
if(zf)goto L6282f8;
L6282f4:steps+=2;
r6=LD(u32,4,(0u+r6),6456052u);
goto L6282fb;
L6282f8:steps+=1;
r6=LD(u32,4,(8u+r6),6456056u);
L6282fb:steps+=2;
{u32 x=LD(u8,1,(89u+r6),6456059u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6456005u;goto out_flags;}goto L6282c5;}
L628301:steps+=1;
r2=LD(u32,4,(32u+r4),6456065u);
L628305:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,6456073u);
ST(u32,4,(16u+r4),r2,6456077u);
if(zf)goto L628353;
L628313:steps+=3;
r1=LD(u32,4,(4u+r2),6456083u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),6456086u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628346;
L62831a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6456090u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6456091u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456097u);r4=p;}
r1=r3;
r7=r2;
{u32 t=6457056u,p=r4-4;ST(u32,4,p,6456107u,6456102u);r4=p;pc=t;goto out;}
L62832b:steps+=12;
r1=LD(u32,4,(0u+r0),6456107u);
r2=LD(u32,4,(4u+r0),6456109u);
ST(u32,4,(0u+r5),r1,6456112u);
ST(u32,4,(4u+r5),r2,6456115u);
ST(u8,1,(8u+r5),1u,6456118u);
r0=r5;
{u32 x=LD(u32,4,r4,6456124u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6456125u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6456126u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6456127u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6456131u);r4+=12;goto out;}
L628346:steps+=2;
r6=(16u+r4);
{u32 t=6460528u,p=r4-4;ST(u32,4,p,6456143u,6456138u);r4=p;pc=t;goto out;}
L62834f:steps+=1;
r6=LD(u32,4,(20u+r4),6456143u);
L628353:steps+=4;
{u32 x=LD(u32,4,(24u+r7),6456147u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),6456151u);
r1=(12u+r6);
if(cf)goto L628364;
L62835f:steps+=2;
r0=LD(u32,4,(4u+r7),6456159u);
goto L628367;
L628364:steps+=1;
r0=(4u+r7);
L628367:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6456167u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456168u);r4=p;}
r0=LD(u32,4,(20u+r1),6456169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456172u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6456173u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6456180u,6456175u);r4=p;pc=t;goto out;}
L628374:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6283a9;
L628378:steps+=8;
r1=LD(u32,4,(36u+r4),6456184u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6456188u);r4=p;}
r7=LD(u32,4,(36u+r4),6456189u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6456193u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6456198u);r4=p;}
r1=r3;
{u32 t=6457056u,p=r4-4;ST(u32,4,p,6456206u,6456201u);r4=p;pc=t;goto out;}
L62838e:steps+=12;
r1=LD(u32,4,(0u+r0),6456206u);
r2=LD(u32,4,(4u+r0),6456208u);
ST(u32,4,(0u+r5),r1,6456211u);
ST(u32,4,(4u+r5),r2,6456214u);
ST(u8,1,(8u+r5),1u,6456217u);
r0=r5;
{u32 x=LD(u32,4,r4,6456223u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6456224u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6456225u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6456226u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6456230u);r4+=12;goto out;}
L6283a9:steps+=11;
r0=LD(u32,4,(16u+r4),6456233u);
{u32 x=LD(u32,4,r4,6456237u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,6456238u);
ST(u32,4,(0u+r5),r0,6456241u);
{u32 x=LD(u32,4,r4,6456244u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,6456245u);
r0=r5;
{u32 x=LD(u32,4,r4,6456251u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6456252u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6456256u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6283d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6456272u:goto L6283d0;
case 6456291u:goto L6283e3;
case 6456301u:goto L6283ed;
case 6456306u:goto L6283f2;
case 6456315u:goto L6283fb;
case 6456324u:goto L628404;
case 6456329u:goto L628409;
case 6456332u:goto L62840c;
case 6456347u:goto L62841b;
case 6456351u:goto L62841f;
case 6456357u:goto L628425;
case 6456372u:goto L628434;
default:goto out_flags;}
L6283d0:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6456275u);r4=p;}
r5=LD(u32,4,(28u+r4),6456276u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6456280u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6456281u);r4=p;}
r7=r0;
r0=r3;
{u32 t=6458656u,p=r4-4;ST(u32,4,p,6456291u,6456286u);r4=p;pc=t;goto out;}
L6283e3:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,6456295u);
if(!zf)goto L6283f2;
L6283ed:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6456306u,6456301u);r4=p;pc=t;goto out;}
L6283f2:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),6456306u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6456309u);
if(zf)goto L628425;
L6283fb:steps+=3;
{u32 x=LD(u32,4,(36u+r6),6456315u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),6456319u);
if(cf)goto L628409;
L628404:steps+=2;
r6=LD(u32,4,(16u+r6),6456324u);
goto L62840c;
L628409:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62840c:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456332u);r4=p;}
r0=LD(u32,4,(20u+r7),6456333u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6456336u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456337u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6456338u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6456347u,6456342u);r4=p;pc=t;goto out;}
L62841b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L628425;
L62841f:steps+=2;
r0=(16u+r4);
goto L628434;
L628425:steps+=4;
r1=LD(u32,4,(4u+r3),6456357u);
ST(u32,4,(28u+r4),r1,6456360u);
ST(u32,4,(24u+r4),r3,6456364u);
r0=(24u+r4);
L628434:steps+=10;
r2=LD(u32,4,(0u+r0),6456372u);
r0=LD(u32,4,(4u+r0),6456374u);
{u32 x=LD(u32,4,r4,6456377u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,6456378u);
{u32 x=LD(u32,4,r4,6456381u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,6456382u);
r0=r5;
{u32 x=LD(u32,4,r4,6456387u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6456391u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6456400u:goto L628450;
case 6456426u:goto L62846a;
case 6456436u:goto L628474;
case 6456441u:goto L628479;
case 6456506u:goto L6284ba;
case 6456511u:goto L6284bf;
default:goto out_flags;}
L628450:steps+=3;
ST(u32,4,(0u+r0),0u,6456400u);
ST(u32,4,(4u+r0),0u,6456406u);
{pc=LD(u32,4,r4,6456413u);r4+=4;goto out;}
L62846a:steps+=4;
r0=LD(u32,4,(0u+r6),6456426u);
r1=LD(u32,4,(4u+r6),6456428u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6456431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628479;
L628474:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6456441u,6456436u);r4=p;pc=t;goto out;}
L628479:steps+=3;
r0=LD(u32,4,(4u+r6),6456441u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6456447u);r4+=4;goto out;}
L6284ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6456511u,6456506u);r4=p;pc=t;goto out;}
L6284bf:steps+=6;
r0=LD(u32,4,(4u+r7),6456511u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6456516u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,6456524u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6284d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6456528u:goto L6284d0;
case 6456596u:goto L628514;
case 6456633u:goto L628539;
default:goto out_flags;}
L6284d0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6456528u);r4=p;}
{u32 x=7793128u,p=r4-4;ST(u32,4,p,x,6456530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6456535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456541u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6456542u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6456543u);r4=p;}
r0=LD(u32,4,(8474856u),6456544u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456551u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6456556u);
r6=LD(u32,4,(28u+r4),6456562u);
r0=LD(u32,4,(32u+r4),6456566u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6456572u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6456574u);r4=p;}
ST(u32,4,(24u+r6),15u,6456575u);
ST(u32,4,(20u+r6),r3,6456582u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456585u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),6456588u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6456596u,6456591u);r4=p;pc=t;goto out;}
L628514:steps+=12;
ST(u32,4,(20u+r4),r3,6456596u);
r1=LD(u32,4,(0u+r7),6456600u);
ST(u32,4,(28u+r6),r1,6456602u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6456605u);r4=p;}
r1=(32u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6456610u);r4=p;}
r2=(4u+r7);
ST(u32,4,(24u+r1),15u,6456614u);
ST(u32,4,(20u+r1),r3,6456621u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6456624u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),6456625u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6456633u,6456628u);r4=p;pc=t;goto out;}
L628539:steps+=16;
r0=LD(u32,4,(32u+r7),6456633u);
ST(u32,4,(60u+r6),r0,6456636u);
r1=LD(u32,4,(36u+r7),6456639u);
ST(u32,4,(64u+r6),r1,6456642u);
r2=LD(u32,4,(40u+r7),6456645u);
ST(u32,4,(68u+r6),r2,6456648u);
r0=LD(u32,4,(44u+r7),6456651u);
ST(u32,4,(72u+r6),r0,6456654u);
r0=r6;
r1=LD(u32,4,(12u+r4),6456659u);
ST(u32,4,(0u+X->fs),r1,6456663u);
{u32 x=LD(u32,4,r4,6456670u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6456671u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6456672u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6456676u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6285b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6456752u:goto L6285b0;
default:goto out_flags;}
L6285b0:steps+=4;
r2=LD(u32,4,(4u+r1),6456752u);
ST(u32,4,(4u+r0),r2,6456755u);
ST(u32,4,(0u+r0),r1,6456758u);
{pc=LD(u32,4,r4,6456760u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6285c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6456768u:goto L6285c0;
case 6456786u:goto L6285d2;
case 6456797u:goto L6285dd;
default:goto out_flags;}
L6285c0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6456768u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6456769u);r4=p;}
r7=LD(u32,4,(20u+r4),6456770u);
r0=LD(u32,4,(4u+r7),6456774u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6456777u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6456778u);r4=p;}
r6=r1;
{u32 t=6458016u,p=r4-4;ST(u32,4,p,6456786u,6456781u);r4=p;pc=t;goto out;}
L6285d2:steps+=3;
r1=LD(u32,4,(12u+r4),6456786u);
r6=r0;
{u32 t=6458080u,p=r4-4;ST(u32,4,p,6456797u,6456792u);r4=p;pc=t;goto out;}
L6285dd:steps+=6;
ST(u32,4,(4u+r7),r6,6456797u);
r1=LD(u32,4,(4u+r6),6456800u);
{u32 x=LD(u32,4,r4,6456803u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r6,6456804u);
{u32 x=LD(u32,4,r4,6456806u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6456807u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6285f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6456816u:goto L6285f0;
case 6456826u:goto L6285fa;
case 6456830u:goto L6285fe;
case 6456832u:goto L628600;
case 6456839u:goto L628607;
case 6456841u:goto L628609;
default:goto out_flags;}
L6285f0:steps+=2;
r1=1u;
{u32 t=6461168u,p=r4-4;ST(u32,4,p,6456826u,6456821u);r4=p;pc=t;goto out;}
L6285fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L628600;
L6285fe:steps+=1;
ST(u32,4,(0u+r0),r0,6456830u);
L628600:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L628609;
L628607:steps+=1;
ST(u32,4,(0u+r1),r0,6456839u);
L628609:steps+=1;
{pc=LD(u32,4,r4,6456841u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6456912u:goto L628650;
default:goto out_flags;}
L628650:steps+=2;
{u32 x=r0,y=(89u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6456915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6456928u:goto L628660;
default:goto out_flags;}
L628660:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6456931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6456960u:goto L628680;
case 6457049u:goto L6286d9;
default:goto out_flags;}
L628680:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6456963u);r4+=4;goto out;}
L6286d9:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,6457051u);
{pc=LD(u32,4,r4,6457053u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6286e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6457056u:goto L6286e0;
case 6457105u:goto L628711;
case 6457140u:goto L628734;
case 6457158u:goto L628746;
case 6457181u:goto L62875d;
case 6457197u:goto L62876d;
case 6457214u:goto L62877e;
case 6457230u:goto L62878e;
case 6457237u:goto L628795;
case 6457246u:goto L62879e;
case 6457250u:goto L6287a2;
case 6457261u:goto L6287ad;
case 6457264u:goto L6287b0;
case 6457282u:goto L6287c2;
case 6457291u:goto L6287cb;
case 6457300u:goto L6287d4;
case 6457322u:goto L6287ea;
case 6457327u:goto L6287ef;
case 6457335u:goto L6287f7;
case 6457363u:goto L628813;
case 6457365u:goto L628815;
case 6457373u:goto L62881d;
case 6457395u:goto L628833;
case 6457399u:goto L628837;
case 6457407u:goto L62883f;
case 6457435u:goto L62885b;
case 6457451u:goto L62886b;
default:goto out_flags;}
L6286e0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6457056u);r4=p;}
{u32 x=7818232u,p=r4-4;ST(u32,4,p,x,6457058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6457063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457069u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6457073u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6457074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6457075u);r4=p;}
r0=LD(u32,4,(8474856u),6457076u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457083u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6457088u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),6457096u),y=(56512726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62875d;
L628711:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6457105u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,6457109u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6457118u);
ST(u32,4,(48u+r4),r6,6457126u);
ST(u8,1,(32u+r4),0u,6457130u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6457140u,6457135u);r4=p;pc=t;goto out;}
L628734:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457144u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6457149u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,6457158u,6457153u);r4=p;pc=t;goto out;}
L628746:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,6457158u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6457167u);r4=p;}
ST(u32,4,(56u+r4),7964372u,6457168u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6457181u,6457176u);r4=p;pc=t;goto out;}
L62875d:steps+=7;
r2=LD(u32,4,(116u+r4),6457181u);
r0=LD(u32,4,(4u+r7),6457185u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6457188u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457189u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6457190u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457191u);r4=p;}
{u32 t=6458912u,p=r4-4;ST(u32,4,p,6457197u,6457192u);r4=p;pc=t;goto out;}
L62876d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),6457199u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6457207u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6457207u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62878e;
L62877e:steps+=6;
ST(u32,4,(4u+r0),r5,6457214u);
r0=LD(u32,4,(4u+r7),6457217u);
ST(u32,4,(0u+r0),r5,6457220u);
r1=LD(u32,4,(4u+r7),6457222u);
ST(u32,4,(8u+r1),r5,6457225u);
goto L6287b0;
L62878e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6457230u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6287a2;
L628795:steps+=4;
ST(u32,4,(0u+r6),r5,6457237u);
r0=LD(u32,4,(4u+r7),6457239u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6457242u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6287b0;
L62879e:steps+=2;
ST(u32,4,(0u+r0),r5,6457246u);
goto L6287b0;
L6287a2:steps+=4;
ST(u32,4,(8u+r6),r5,6457250u);
r0=LD(u32,4,(4u+r7),6457253u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6457256u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6287b0;
L6287ad:steps+=1;
ST(u32,4,(8u+r0),r5,6457261u);
L6287b0:steps+=5;
r2=LD(u32,4,(4u+r5),6457264u);
{u32 x=LD(u8,1,(88u+r2),6457267u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L62886b;
L6287c2:steps+=4;
r1=LD(u32,4,(0u+r0),6457282u);
r2=LD(u32,4,(4u+r1),6457284u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6457287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628815;
L6287cb:steps+=3;
r2=LD(u32,4,(8u+r2),6457291u);
{u32 x=LD(u8,1,(88u+r2),6457294u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6287ea;
L6287d4:steps+=8;
ST(u8,1,(88u+r1),((r3>>0)&255u),6457300u);
ST(u8,1,(88u+r2),((r3>>0)&255u),6457303u);
r2=LD(u32,4,(0u+r0),6457306u);
r1=LD(u32,4,(4u+r2),6457308u);
ST(u8,1,(88u+r1),0u,6457311u);
r2=LD(u32,4,(0u+r0),6457315u);
r6=LD(u32,4,(4u+r2),6457317u);
goto L62885b;
L6287ea:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6457322u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6287f7;
L6287ef:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6457327u);r4=p;}
r6=r1;
{u32 t=6458736u,p=r4-4;ST(u32,4,p,6457335u,6457330u);r4=p;pc=t;goto out;}
L6287f7:steps+=9;
r0=LD(u32,4,(4u+r6),6457335u);
ST(u8,1,(88u+r0),((r3>>0)&255u),6457338u);
r1=LD(u32,4,(4u+r6),6457341u);
r2=LD(u32,4,(4u+r1),6457344u);
ST(u8,1,(88u+r2),0u,6457347u);
r0=LD(u32,4,(4u+r6),6457351u);
r1=LD(u32,4,(4u+r0),6457354u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6457357u);r4=p;}
{u32 t=6458832u,p=r4-4;ST(u32,4,p,6457363u,6457358u);r4=p;pc=t;goto out;}
L628813:steps+=1;
goto L62885b;
L628815:steps+=3;
r2=LD(u32,4,(0u+r2),6457365u);
{u32 x=LD(u8,1,(88u+r2),6457367u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628833;
L62881d:steps+=8;
ST(u8,1,(88u+r1),((r3>>0)&255u),6457373u);
ST(u8,1,(88u+r2),((r3>>0)&255u),6457376u);
r2=LD(u32,4,(0u+r0),6457379u);
r1=LD(u32,4,(4u+r2),6457381u);
ST(u8,1,(88u+r1),0u,6457384u);
r2=LD(u32,4,(0u+r0),6457388u);
r6=LD(u32,4,(4u+r2),6457390u);
goto L62885b;
L628833:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6457395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62883f;
L628837:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6457399u);r4=p;}
r6=r1;
{u32 t=6458832u,p=r4-4;ST(u32,4,p,6457407u,6457402u);r4=p;pc=t;goto out;}
L62883f:steps+=9;
r0=LD(u32,4,(4u+r6),6457407u);
ST(u8,1,(88u+r0),((r3>>0)&255u),6457410u);
r1=LD(u32,4,(4u+r6),6457413u);
r2=LD(u32,4,(4u+r1),6457416u);
ST(u8,1,(88u+r2),0u,6457419u);
r0=LD(u32,4,(4u+r6),6457423u);
r1=LD(u32,4,(4u+r0),6457426u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6457429u);r4=p;}
{u32 t=6458736u,p=r4-4;ST(u32,4,p,6457435u,6457430u);r4=p;pc=t;goto out;}
L62885b:steps+=4;
r1=LD(u32,4,(4u+r6),6457435u);
{u32 x=LD(u8,1,(88u+r1),6457438u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6457282u;goto out_flags;}goto L6287c2;}
L62886b:steps+=14;
r2=LD(u32,4,(4u+r7),6457451u);
r0=LD(u32,4,(4u+r2),6457454u);
ST(u8,1,(88u+r0),((r3>>0)&255u),6457457u);
r0=LD(u32,4,(108u+r4),6457460u);
ST(u32,4,(4u+r0),r5,6457464u);
ST(u32,4,(0u+r0),r7,6457467u);
r1=LD(u32,4,(92u+r4),6457469u);
ST(u32,4,(0u+X->fs),r1,6457473u);
{u32 x=LD(u32,4,r4,6457480u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6457481u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6457482u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6457483u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6457487u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6288a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6457504u:goto L6288a0;
default:goto out_flags;}
L6288a0:steps+=2;
r0=LD(u32,4,(4u+r0),6457504u);
{pc=LD(u32,4,r4,6457507u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6288b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6457520u:goto L6288b0;
default:goto out_flags;}
L6288b0:steps+=3;
r0=LD(u32,4,(4u+r0),6457520u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6457526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6288c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6457536u:goto L6288c0;
case 6457567u:goto L6288df;
case 6457576u:goto L6288e8;
case 6457650u:goto L628932;
case 6457674u:goto L62894a;
case 6457684u:goto L628954;
case 6457689u:goto L628959;
default:goto out_flags;}
L6288c0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6457536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6457545u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6457548u);
r1=LD(u32,4,(0u+r0),6457551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457553u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6457554u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6457555u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6457556u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457561u);r4=p;}
{u32 t=6458400u,p=r4-4;ST(u32,4,p,6457567u,6457562u);r4=p;pc=t;goto out;}
L6288df:steps+=3;
r1=LD(u32,4,(4u+r7),6457567u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6457570u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6457576u,6457571u);r4=p;pc=t;goto out;}
L6288e8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6457581u);
ST(u32,4,(8u+r7),r0,6457584u);
{u32 x=LD(u32,4,r4,6457587u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6457590u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6457591u);r4+=4;goto out;}
L628932:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,6457652u);
{pc=LD(u32,4,r4,6457654u);r4+=4;goto out;}
L62894a:steps+=4;
r0=LD(u32,4,(0u+r6),6457674u);
r1=LD(u32,4,(4u+r6),6457676u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6457679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628959;
L628954:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6457689u,6457684u);r4=p;pc=t;goto out;}
L628959:steps+=3;
r0=LD(u32,4,(4u+r6),6457689u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6457695u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6457712u:goto L628970;
case 6457754u:goto L62899a;
case 6457759u:goto L62899f;
default:goto out_flags;}
L628970:steps+=3;
ST(u32,4,(0u+r0),0u,6457712u);
ST(u32,4,(4u+r0),0u,6457718u);
{pc=LD(u32,4,r4,6457725u);r4+=4;goto out;}
L62899a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6457759u,6457754u);r4=p;pc=t;goto out;}
L62899f:steps+=6;
r0=LD(u32,4,(4u+r7),6457759u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6457764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,6457772u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6289b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6457776u:goto L6289b0;
default:goto out_flags;}
L6289b0:steps+=2;
r0=LD(u32,4,(4u+r0),6457776u);
{pc=LD(u32,4,r4,6457779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6289c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6457792u:goto L6289c0;
case 6457834u:goto L6289ea;
case 6457844u:goto L6289f4;
case 6457849u:goto L6289f9;
case 6457866u:goto L628a0a;
case 6457882u:goto L628a1a;
case 6457887u:goto L628a1f;
default:goto out_flags;}
L6289c0:steps+=8;
r2=LD(u32,4,(0u+r1),6457792u);
ST(u32,4,(0u+r0),r2,6457794u);
r1=LD(u32,4,(4u+r1),6457796u);
r2=LD(u32,4,(4u+r4),6457799u);
ST(u32,4,(4u+r0),r1,6457803u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6457806u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),6457808u);
{pc=LD(u32,4,r4,6457811u);r4+=8;goto out;}
L6289ea:steps+=4;
r0=LD(u32,4,(0u+r6),6457834u);
r1=LD(u32,4,(4u+r6),6457836u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6457839u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6289f9;
L6289f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6457849u,6457844u);r4=p;pc=t;goto out;}
L6289f9:steps+=3;
r0=LD(u32,4,(4u+r6),6457849u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6457855u);r4+=4;goto out;}
L628a0a:steps+=6;
r0=LD(u32,4,(4u+r6),6457866u);
r0=LD(u32,4,(4u+r0),6457869u);
r1=LD(u32,4,(0u+r6),6457872u);
ST(u32,4,(4u+r6),r0,6457874u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6457877u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628a1f;
L628a1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6457887u,6457882u);r4=p;pc=t;goto out;}
L628a1f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,6457889u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6457904u:goto L628a30;
default:goto out_flags;}
L628a30:steps+=2;
ST(u32,4,(0u+r0),0u,6457904u);
{pc=LD(u32,4,r4,6457910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6457936u:goto L628a50;
default:goto out_flags;}
L628a50:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6457939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6457952u:goto L628a60;
case 6457977u:goto L628a79;
case 6457984u:goto L628a80;
case 6457992u:goto L628a88;
case 6458002u:goto L628a92;
case 6458003u:goto L628a93;
default:goto out_flags;}
L628a60:steps+=8;
r1=LD(u32,4,(4u+r6),6457952u);
r0=LD(u32,4,(0u+r1),6457955u);
ST(u32,4,(0u+r1),r1,6457957u);
r1=LD(u32,4,(4u+r6),6457959u);
ST(u32,4,(4u+r1),r1,6457962u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6457965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,6457968u);
if(zf)goto L628a93;
L628a79:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6457977u);r4=p;}
r3=(0u+r3);
L628a80:steps+=3;
r7=LD(u32,4,(0u+r0),6457984u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6457986u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6457992u,6457987u);r4=p;pc=t;goto out;}
L628a88:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),6457995u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=6457984u;goto out_flags;}goto L628a80;}
L628a92:steps+=1;
{u32 x=LD(u32,4,r4,6458002u);r4+=4;r7=x;}
L628a93:steps+=1;
{pc=LD(u32,4,r4,6458003u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6458016u:goto L628aa0;
case 6458026u:goto L628aaa;
case 6458030u:goto L628aae;
case 6458036u:goto L628ab4;
case 6458043u:goto L628abb;
case 6458049u:goto L628ac1;
case 6458056u:goto L628ac8;
case 6458072u:goto L628ad8;
default:goto out_flags;}
L628aa0:steps+=2;
r1=1u;
{u32 t=6461168u,p=r4-4;ST(u32,4,p,6458026u,6458021u);r4=p;pc=t;goto out;}
L628aaa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L628ab4;
L628aae:steps+=2;
r1=LD(u32,4,(4u+r4),6458030u);
ST(u32,4,(0u+r0),r1,6458034u);
L628ab4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L628ac1;
L628abb:steps+=2;
r2=LD(u32,4,(8u+r4),6458043u);
ST(u32,4,(0u+r1),r2,6458047u);
L628ac1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L628ad8;
L628ac8:steps+=6;
r2=LD(u32,4,(0u+r6),6458056u);
ST(u32,4,(0u+r1),r2,6458058u);
r2=LD(u32,4,(4u+r6),6458060u);
ST(u32,4,(4u+r1),r2,6458063u);
r2=LD(u32,4,(8u+r6),6458066u);
ST(u32,4,(8u+r1),r2,6458069u);
L628ad8:steps+=1;
{pc=LD(u32,4,r4,6458072u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6458080u:goto L628ae0;
case 6458130u:goto L628b12;
case 6458167u:goto L628b37;
case 6458189u:goto L628b4d;
case 6458212u:goto L628b64;
default:goto out_flags;}
L628ae0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6458080u);r4=p;}
{u32 x=7818184u,p=r4-4;ST(u32,4,p,x,6458082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6458087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458093u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6458097u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458104u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,6458109u);
r0=LD(u32,4,(8u+r1),6458115u);
r2=357913941u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L628b64;
L628b12:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6458130u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,6458132u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,6458141u);
ST(u32,4,(32u+r4),0u,6458149u);
ST(u8,1,(16u+r4),0u,6458157u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6458167u,6458162u);r4=p;pc=t;goto out;}
L628b37:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458171u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,6458176u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,6458189u,6458184u);r4=p;pc=t;goto out;}
L628b4d:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,6458189u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6458198u);r4=p;}
ST(u32,4,(40u+r4),7964372u,6458199u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6458212u,6458207u);r4=p;pc=t;goto out;}
L628b64:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6458215u);
r1=LD(u32,4,(72u+r4),6458218u);
ST(u32,4,(0u+X->fs),r1,6458222u);
{u32 x=LD(u32,4,r4,6458229u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6458233u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6458288u:goto L628bb0;
case 6458312u:goto L628bc8;
default:goto out_flags;}
L628bb0:steps+=2;
r1=1u;
{pc=6461168u;goto out_flags;}
L628bc8:steps+=1;
{pc=LD(u32,4,r4,6458312u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6458336u:goto L628be0;
default:goto out_flags;}
L628be0:steps+=2;
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6458339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6458352u:goto L628bf0;
default:goto out_flags;}
L628bf0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6458355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6458368u:goto L628c00;
default:goto out_flags;}
L628c00:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6458371u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6458384u:goto L628c10;
default:goto out_flags;}
L628c10:steps+=2;
r0=56512727u;
{pc=LD(u32,4,r4,6458389u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6458400u:goto L628c20;
case 6458419u:goto L628c33;
case 6458423u:goto L628c37;
case 6458428u:goto L628c3c;
case 6458436u:goto L628c44;
case 6458447u:goto L628c4f;
case 6458451u:goto L628c53;
case 6458456u:goto L628c58;
case 6458462u:goto L628c5e;
case 6458476u:goto L628c6c;
case 6458528u:goto L628ca0;
case 6458532u:goto L628ca4;
case 6458538u:goto L628caa;
case 6458543u:goto L628caf;
case 6458549u:goto L628cb5;
case 6458558u:goto L628cbe;
case 6458571u:goto L628ccb;
case 6458581u:goto L628cd5;
default:goto out_flags;}
L628c20:steps+=9;
r0=LD(u32,4,(4u+r7),6458400u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6458406u);r4=p;}
r3=LD(u32,4,(24u+r4),6458407u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6458413u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6458414u);r4=p;}
r6=LD(u32,4,(0u+r0),6458415u);
if(zf)goto L628c37;
L628c33:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L628c3c;
L628c37:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6458428u,6458423u);r4=p;pc=t;goto out;}
L628c3c:steps+=3;
r5=LD(u32,4,(36u+r4),6458428u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628ca0;
L628c44:steps+=4;
r0=LD(u32,4,(40u+r4),6458436u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6458442u);
if(zf)goto L628c53;
L628c4f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L628c58;
L628c53:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6458456u,6458451u);r4=p;pc=t;goto out;}
L628c58:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6458456u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628ca0;
L628c5e:steps+=5;
r1=LD(u32,4,(4u+r7),6458462u);
r2=LD(u32,4,(4u+r1),6458465u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6458468u);r4=p;}
r1=r7;
{u32 t=6460928u,p=r4-4;ST(u32,4,p,6458476u,6458471u);r4=p;pc=t;goto out;}
L628c6c:steps+=17;
r0=LD(u32,4,(4u+r7),6458476u);
ST(u32,4,(4u+r0),r0,6458479u);
r0=LD(u32,4,(4u+r7),6458482u);
ST(u32,4,(8u+r7),0u,6458485u);
ST(u32,4,(0u+r0),r0,6458492u);
r0=LD(u32,4,(4u+r7),6458494u);
ST(u32,4,(8u+r0),r0,6458497u);
r0=LD(u32,4,(4u+r7),6458500u);
r1=LD(u32,4,(0u+r0),6458503u);
r0=LD(u32,4,(28u+r4),6458505u);
ST(u32,4,(4u+r0),r1,6458509u);
ST(u32,4,(0u+r0),r7,6458512u);
{u32 x=LD(u32,4,r4,6458514u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6458515u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6458516u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6458520u);r4+=24;goto out;}
L628ca0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L628caa;
L628ca4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6458532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L628caf;
L628caa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6458543u,6458538u);r4=p;pc=t;goto out;}
L628caf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),6458543u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L628cd5;
L628cb5:steps+=2;
r6=(32u+r4);
{u32 t=6459216u,p=r4-4;ST(u32,4,p,6458558u,6458553u);r4=p;pc=t;goto out;}
L628cbe:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6458558u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6458559u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6458564u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6458565u);r4=p;}
{u32 t=6459552u,p=r4-4;ST(u32,4,p,6458571u,6458566u);r4=p;pc=t;goto out;}
L628ccb:steps+=3;
r5=LD(u32,4,(36u+r4),6458571u);
r3=LD(u32,4,(32u+r4),6458575u);
{if(steps>=X->end){pc=6458528u;goto out_flags;}goto L628ca0;}
L628cd5:steps+=8;
r0=LD(u32,4,(28u+r4),6458581u);
{u32 x=LD(u32,4,r4,6458585u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,6458586u);
{u32 x=LD(u32,4,r4,6458589u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,6458590u);
{u32 x=LD(u32,4,r4,6458592u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6458596u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6458656u:goto L628d20;
case 6458672u:goto L628d30;
case 6458676u:goto L628d34;
case 6458688u:goto L628d40;
case 6458692u:goto L628d44;
case 6458694u:goto L628d46;
case 6458707u:goto L628d53;
case 6458711u:goto L628d57;
case 6458716u:goto L628d5c;
case 6458720u:goto L628d60;
case 6458726u:goto L628d66;
case 6458729u:goto L628d69;
default:goto out_flags;}
L628d20:steps+=7;
r0=LD(u32,4,(4u+r0),6458656u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6458659u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6458660u);r4=p;}
r6=LD(u32,4,(4u+r0),6458661u);
{u32 x=LD(u8,1,(89u+r6),6458664u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L628d69;
L628d30:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6458672u);r4=p;}
r3=(4u+r7);
L628d34:steps+=4;
{u32 x=LD(u32,4,(24u+r7),6458676u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),6458680u);
r1=(12u+r6);
if(cf)goto L628d44;
L628d40:steps+=2;
r0=LD(u32,4,(0u+r3),6458688u);
goto L628d46;
L628d44:steps+=1;
r0=r3;
L628d46:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6458694u);r4=p;}
r2=LD(u32,4,(20u+r1),6458695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458698u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6458699u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6458700u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6458707u,6458702u);r4=p;pc=t;goto out;}
L628d53:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L628d5c;
L628d57:steps+=2;
r6=LD(u32,4,(8u+r6),6458711u);
goto L628d60;
L628d5c:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),6458718u);
L628d60:steps+=2;
{u32 x=LD(u8,1,(89u+r6),6458720u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6458676u;goto out_flags;}goto L628d34;}
L628d66:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,6458728u);r4+=4;r3=x;}
L628d69:steps+=3;
{u32 x=LD(u32,4,r4,6458729u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6458730u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6458731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6458736u:goto L628d70;
case 6458752u:goto L628d80;
case 6458755u:goto L628d83;
case 6458773u:goto L628d95;
case 6458784u:goto L628da0;
case 6458791u:goto L628da7;
case 6458801u:goto L628db1;
default:goto out_flags;}
L628d70:steps+=6;
r0=LD(u32,4,(8u+r1),6458736u);
r2=LD(u32,4,(0u+r0),6458739u);
ST(u32,4,(8u+r1),r2,6458741u);
r2=LD(u32,4,(0u+r0),6458744u);
{u32 x=LD(u8,1,(89u+r2),6458746u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628d83;
L628d80:steps+=1;
ST(u32,4,(4u+r2),r1,6458752u);
L628d83:steps+=6;
r2=LD(u32,4,(4u+r1),6458755u);
ST(u32,4,(4u+r0),r2,6458758u);
r2=LD(u32,4,(4u+r4),6458761u);
r2=LD(u32,4,(4u+r2),6458765u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6458768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628da0;
L628d95:steps+=4;
ST(u32,4,(4u+r2),r0,6458773u);
ST(u32,4,(0u+r0),r1,6458776u);
ST(u32,4,(4u+r1),r0,6458778u);
{pc=LD(u32,4,r4,6458781u);r4+=8;goto out;}
L628da0:steps+=3;
r2=LD(u32,4,(4u+r1),6458784u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6458787u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628db1;
L628da7:steps+=4;
ST(u32,4,(0u+r2),r0,6458791u);
ST(u32,4,(0u+r0),r1,6458793u);
ST(u32,4,(4u+r1),r0,6458795u);
{pc=LD(u32,4,r4,6458798u);r4+=8;goto out;}
L628db1:steps+=4;
ST(u32,4,(8u+r2),r0,6458801u);
ST(u32,4,(0u+r0),r1,6458804u);
ST(u32,4,(4u+r1),r0,6458806u);
{pc=LD(u32,4,r4,6458809u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6458816u:goto L628dc0;
default:goto out_flags;}
L628dc0:steps+=3;
r0=LD(u32,4,(4u+r0),6458816u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6458822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6458832u:goto L628dd0;
case 6458848u:goto L628de0;
case 6458851u:goto L628de3;
case 6458869u:goto L628df5;
case 6458881u:goto L628e01;
case 6458889u:goto L628e09;
case 6458901u:goto L628e15;
default:goto out_flags;}
L628dd0:steps+=6;
r0=LD(u32,4,(0u+r1),6458832u);
r2=LD(u32,4,(8u+r0),6458834u);
ST(u32,4,(0u+r1),r2,6458837u);
r2=LD(u32,4,(8u+r0),6458839u);
{u32 x=LD(u8,1,(89u+r2),6458842u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628de3;
L628de0:steps+=1;
ST(u32,4,(4u+r2),r1,6458848u);
L628de3:steps+=6;
r2=LD(u32,4,(4u+r1),6458851u);
ST(u32,4,(4u+r0),r2,6458854u);
r2=LD(u32,4,(4u+r4),6458857u);
r2=LD(u32,4,(4u+r2),6458861u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6458864u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628e01;
L628df5:steps+=4;
ST(u32,4,(4u+r2),r0,6458869u);
ST(u32,4,(8u+r0),r1,6458872u);
ST(u32,4,(4u+r1),r0,6458875u);
{pc=LD(u32,4,r4,6458878u);r4+=8;goto out;}
L628e01:steps+=3;
r2=LD(u32,4,(4u+r1),6458881u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),6458884u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628e15;
L628e09:steps+=4;
ST(u32,4,(8u+r2),r0,6458889u);
ST(u32,4,(8u+r0),r1,6458892u);
ST(u32,4,(4u+r1),r0,6458895u);
{pc=LD(u32,4,r4,6458898u);r4+=8;goto out;}
L628e15:steps+=4;
ST(u32,4,(0u+r2),r0,6458901u);
ST(u32,4,(8u+r0),r1,6458903u);
ST(u32,4,(4u+r1),r0,6458906u);
{pc=LD(u32,4,r4,6458909u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6458912u:goto L628e20;
case 6458965u:goto L628e55;
case 6458989u:goto L628e6d;
case 6459018u:goto L628e8a;
case 6459024u:goto L628e90;
case 6459046u:goto L628ea6;
case 6459055u:goto L628eaf;
case 6459067u:goto L628ebb;
case 6459154u:goto L628f12;
case 6459178u:goto L628f2a;
case 6459188u:goto L628f34;
case 6459193u:goto L628f39;
default:goto out_flags;}
L628e20:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6458912u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6458915u);r4=p;}
{u32 x=7800273u,p=r4-4;ST(u32,4,p,x,6458917u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6458922u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458928u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6458932u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6458933u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6458934u);r4=p;}
r0=LD(u32,4,(8474856u),6458935u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6458942u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6458946u);
ST(u32,4,(4294967280u+r5),r4,6458952u);
r1=1u;
{u32 t=6461376u,p=r4-4;ST(u32,4,p,6458965u,6458960u);r4=p;pc=t;goto out;}
L628e55:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,6458969u);
ST(u32,4,(4294967276u+r5),r6,6458972u);
ST(u32,4,(4294967272u+r5),r6,6458975u);
ST(u32,4,(4294967268u+r5),r6,6458978u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6458983u);
if(zf)goto L628e90;
L628e6d:steps+=10;
r0=LD(u32,4,(8u+r5),6458989u);
r1=LD(u32,4,(12u+r5),6458992u);
r2=LD(u32,4,(16u+r5),6458995u);
r7=LD(u32,4,(20u+r5),6458998u);
ST(u32,4,(0u+r6),r0,6459001u);
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459006u);r4=p;}
ST(u32,4,(4u+r6),r1,6459007u);
ST(u32,4,(8u+r6),r2,6459010u);
{u32 t=6460752u,p=r4-4;ST(u32,4,p,6459018u,6459013u);r4=p;pc=t;goto out;}
L628e8a:steps+=2;
ST(u8,1,(88u+r6),((r3>>0)&255u),6459018u);
ST(u8,1,(89u+r6),((r3>>0)&255u),6459021u);
L628e90:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6459026u);
ST(u32,4,(0u+X->fs),r1,6459029u);
{u32 x=LD(u32,4,r4,6459036u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6459037u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6459038u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6459039u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6459042u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6459043u);r4+=20;goto out;}
L628ea6:steps+=3;
r1=LD(u32,4,(4294967276u+r5),6459046u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6459049u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6459055u,6459050u);r4=p;pc=t;goto out;}
L628eaf:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6459060u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6459061u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6459067u,6459062u);r4=p;pc=t;goto out;}
L628ebb:steps+=1;
X->fpc=6459067u;X->fault=2;goto fault;
L628f12:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,6459156u);
{pc=LD(u32,4,r4,6459158u);r4+=4;goto out;}
L628f2a:steps+=4;
r0=LD(u32,4,(0u+r6),6459178u);
r1=LD(u32,4,(4u+r6),6459180u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6459183u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628f39;
L628f34:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6459193u,6459188u);r4=p;pc=t;goto out;}
L628f39:steps+=3;
r0=LD(u32,4,(4u+r6),6459193u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6459199u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f628f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6459216u:goto L628f50;
case 6459221u:goto L628f55;
case 6459226u:goto L628f5a;
case 6459235u:goto L628f63;
case 6459240u:goto L628f68;
case 6459249u:goto L628f71;
case 6459257u:goto L628f79;
case 6459264u:goto L628f80;
case 6459274u:goto L628f8a;
case 6459278u:goto L628f8e;
case 6459287u:goto L628f97;
case 6459295u:goto L628f9f;
case 6459309u:goto L628fad;
case 6459346u:goto L628fd2;
case 6459370u:goto L628fea;
case 6459380u:goto L628ff4;
case 6459385u:goto L628ff9;
case 6459402u:goto L62900a;
case 6459418u:goto L62901a;
case 6459423u:goto L62901f;
default:goto out_flags;}
L628f50:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6459216u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628f5a;
L628f55:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6459226u,6459221u);r4=p;pc=t;goto out;}
L628f5a:steps+=3;
r0=LD(u32,4,(4u+r6),6459226u);
{u32 x=LD(u8,1,(89u+r0),6459229u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L628f68;
L628f63:steps+=1;
{pc=7556434u;goto out_flags;}
L628f68:steps+=3;
r1=LD(u32,4,(8u+r0),6459240u);
{u32 x=LD(u8,1,(89u+r1),6459243u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628f8e;
L628f71:steps+=3;
r0=LD(u32,4,(0u+r1),6459249u);
{u32 x=LD(u8,1,(89u+r0),6459251u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628f8a;
L628f79:steps+=1;
r4=(0u+r4);
L628f80:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6459266u);
{u32 x=LD(u8,1,(89u+r0),6459268u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6459264u;goto out_flags;}goto L628f80;}
L628f8a:steps+=2;
ST(u32,4,(4u+r6),r1,6459274u);
{pc=LD(u32,4,r4,6459277u);r4+=4;goto out;}
L628f8e:steps+=3;
r0=LD(u32,4,(4u+r0),6459278u);
{u32 x=LD(u8,1,(89u+r0),6459281u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628fad;
L628f97:steps+=3;
r1=LD(u32,4,(4u+r6),6459287u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6459290u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628fad;
L628f9f:steps+=5;
ST(u32,4,(4u+r6),r0,6459295u);
r2=r0;
r0=LD(u32,4,(4u+r2),6459300u);
{u32 x=LD(u8,1,(89u+r0),6459303u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6459287u;goto out_flags;}goto L628f97;}
L628fad:steps+=2;
ST(u32,4,(4u+r6),r0,6459309u);
{pc=LD(u32,4,r4,6459312u);r4+=4;goto out;}
L628fd2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,6459348u);
{pc=LD(u32,4,r4,6459350u);r4+=4;goto out;}
L628fea:steps+=4;
r0=LD(u32,4,(0u+r6),6459370u);
r1=LD(u32,4,(4u+r6),6459372u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6459375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L628ff9;
L628ff4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6459385u,6459380u);r4=p;pc=t;goto out;}
L628ff9:steps+=3;
r0=LD(u32,4,(4u+r6),6459385u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6459391u);r4+=4;goto out;}
L62900a:steps+=6;
r0=LD(u32,4,(4u+r6),6459402u);
r0=LD(u32,4,(4u+r0),6459405u);
r1=LD(u32,4,(0u+r6),6459408u);
ST(u32,4,(4u+r6),r0,6459410u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6459413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62901f;
L62901a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6459423u,6459418u);r4=p;pc=t;goto out;}
L62901f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,6459425u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f629030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6459440u:goto L629030;
default:goto out_flags;}
L629030:steps+=2;
r0=LD(u32,4,(4u+r0),6459440u);
{pc=LD(u32,4,r4,6459443u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f629040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6459456u:goto L629040;
default:goto out_flags;}
L629040:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6459459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f629050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6459472u:goto L629050;
case 6459524u:goto L629084;
default:goto out_flags;}
L629050:steps+=2;
r0=357913941u;
{pc=LD(u32,4,r4,6459477u);r4+=4;goto out;}
L629084:steps+=1;
{pc=LD(u32,4,r4,6459524u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6290a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6459552u:goto L6290a0;
case 6459601u:goto L6290d1;
case 6459636u:goto L6290f4;
case 6459654u:goto L629106;
case 6459677u:goto L62911d;
case 6459686u:goto L629126;
case 6459694u:goto L62912e;
case 6459699u:goto L629133;
case 6459708u:goto L62913c;
case 6459712u:goto L629140;
case 6459723u:goto L62914b;
case 6459732u:goto L629154;
case 6459735u:goto L629157;
case 6459747u:goto L629163;
case 6459752u:goto L629168;
case 6459756u:goto L62916c;
case 6459760u:goto L629170;
case 6459763u:goto L629173;
case 6459770u:goto L62917a;
case 6459776u:goto L629180;
case 6459780u:goto L629184;
case 6459787u:goto L62918b;
case 6459791u:goto L62918f;
case 6459793u:goto L629191;
case 6459801u:goto L629199;
case 6459807u:goto L62919f;
case 6459814u:goto L6291a6;
case 6459821u:goto L6291ad;
case 6459830u:goto L6291b6;
case 6459842u:goto L6291c2;
case 6459846u:goto L6291c6;
case 6459855u:goto L6291cf;
case 6459858u:goto L6291d2;
case 6459872u:goto L6291e0;
case 6459884u:goto L6291ec;
case 6459889u:goto L6291f1;
case 6459896u:goto L6291f8;
case 6459900u:goto L6291fc;
case 6459903u:goto L6291ff;
case 6459925u:goto L629215;
case 6459936u:goto L629220;
case 6459948u:goto L62922c;
case 6459952u:goto L629230;
case 6459961u:goto L629239;
case 6459967u:goto L62923f;
case 6459976u:goto L629248;
case 6459991u:goto L629257;
case 6459998u:goto L62925e;
case 6460004u:goto L629264;
case 6460011u:goto L62926b;
case 6460019u:goto L629273;
case 6460027u:goto L62927b;
case 6460042u:goto L62928a;
case 6460049u:goto L629291;
case 6460072u:goto L6292a8;
case 6460074u:goto L6292aa;
case 6460080u:goto L6292b0;
case 6460095u:goto L6292bf;
case 6460101u:goto L6292c5;
case 6460107u:goto L6292cb;
case 6460115u:goto L6292d3;
case 6460122u:goto L6292da;
case 6460126u:goto L6292de;
case 6460143u:goto L6292ef;
case 6460145u:goto L6292f1;
case 6460152u:goto L6292f8;
case 6460168u:goto L629308;
case 6460174u:goto L62930e;
case 6460196u:goto L629324;
case 6460199u:goto L629327;
case 6460209u:goto L629331;
case 6460218u:goto L62933a;
case 6460221u:goto L62933d;
case 6460243u:goto L629353;
case 6460252u:goto L62935c;
case 6460255u:goto L62935f;
case 6460271u:goto L62936f;
case 6460285u:goto L62937d;
case 6460291u:goto L629383;
default:goto out_flags;}
L6290a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6459552u);r4=p;}
{u32 x=7818136u,p=r4-4;ST(u32,4,p,x,6459554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6459559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459565u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6459569u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6459570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6459571u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6459572u);r4=p;}
r0=LD(u32,4,(8474856u),6459573u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459580u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6459585u);
r7=LD(u32,4,(116u+r4),6459591u);
{u32 x=LD(u8,1,(89u+r7),6459595u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62911d;
L6290d1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6459601u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,6459605u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6459614u);
ST(u32,4,(48u+r4),r6,6459622u);
ST(u8,1,(32u+r4),0u,6459626u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6459636u,6459631u);r4=p;pc=t;goto out;}
L6290f4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6459640u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,6459645u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,6459654u,6459649u);r4=p;pc=t;goto out;}
L629106:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,6459654u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6459663u);r4=p;}
ST(u32,4,(56u+r4),7964384u,6459664u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6459677u,6459672u);r4=p;pc=t;goto out;}
L62911d:steps+=2;
r6=(112u+r4);
{u32 t=6459216u,p=r4-4;ST(u32,4,p,6459686u,6459681u);r4=p;pc=t;goto out;}
L629126:steps+=3;
r0=LD(u32,4,(0u+r7),6459686u);
{u32 x=LD(u8,1,(89u+r0),6459688u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L629133;
L62912e:steps+=2;
r5=LD(u32,4,(8u+r7),6459694u);
goto L62914b;
L629133:steps+=3;
r2=LD(u32,4,(8u+r7),6459699u);
{u32 x=LD(u8,1,(89u+r2),6459702u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L629140;
L62913c:steps+=2;
r5=r0;
goto L62914b;
L629140:steps+=4;
r1=LD(u32,4,(116u+r4),6459712u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8u+r1),6459718u);
if(!zf)goto L6291b6;
L62914b:steps+=3;
{u32 x=LD(u8,1,(89u+r5),6459723u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6459727u);
if(!zf)goto L629157;
L629154:steps+=1;
ST(u32,4,(4u+r5),r6,6459732u);
L629157:steps+=4;
r2=LD(u32,4,(104u+r4),6459735u);
r0=LD(u32,4,(4u+r2),6459739u);
{u32 x=LD(u32,4,(4u+r0),6459742u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L629168;
L629163:steps+=2;
ST(u32,4,(4u+r0),r5,6459747u);
goto L629173;
L629168:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6459752u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L629170;
L62916c:steps+=2;
ST(u32,4,(0u+r6),r5,6459756u);
goto L629173;
L629170:steps+=1;
ST(u32,4,(8u+r6),r5,6459760u);
L629173:steps+=3;
r3=LD(u32,4,(4u+r2),6459763u);
{u32 x=LD(u32,4,(0u+r3),6459766u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L629191;
L62917a:steps+=2;
{u32 x=LD(u8,1,(89u+r5),6459770u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L629184;
L629180:steps+=2;
r0=r6;
goto L62918f;
L629184:steps+=2;
r0=r5;
{u32 t=6460384u,p=r4-4;ST(u32,4,p,6459787u,6459782u);r4=p;pc=t;goto out;}
L62918b:steps+=1;
r2=LD(u32,4,(104u+r4),6459787u);
L62918f:steps+=1;
ST(u32,4,(0u+r3),r0,6459791u);
L629191:steps+=3;
r3=LD(u32,4,(4u+r2),6459793u);
{u32 x=LD(u32,4,(8u+r3),6459796u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L629215;
L629199:steps+=2;
{u32 x=LD(u8,1,(89u+r5),6459801u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6291a6;
L62919f:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,6459809u);
goto L629215;
L6291a6:steps+=2;
r0=r5;
{u32 t=6461056u,p=r4-4;ST(u32,4,p,6459821u,6459816u);r4=p;pc=t;goto out;}
L6291ad:steps+=3;
r2=LD(u32,4,(104u+r4),6459821u);
ST(u32,4,(8u+r3),r0,6459825u);
goto L629215;
L6291b6:steps+=5;
ST(u32,4,(4u+r0),r1,6459830u);
r0=LD(u32,4,(0u+r7),6459833u);
ST(u32,4,(0u+r1),r0,6459835u);
{u32 x=r1,y=(LD(u32,4,(8u+r7),6459837u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6291c6;
L6291c2:steps+=2;
r6=r1;
goto L6291e0;
L6291c6:steps+=3;
{u32 x=LD(u8,1,(89u+r5),6459846u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6459850u);
if(!zf)goto L6291d2;
L6291cf:steps+=1;
ST(u32,4,(4u+r5),r6,6459855u);
L6291d2:steps+=5;
ST(u32,4,(0u+r6),r5,6459858u);
r2=LD(u32,4,(8u+r7),6459860u);
ST(u32,4,(8u+r1),r2,6459863u);
r0=LD(u32,4,(8u+r7),6459866u);
ST(u32,4,(4u+r0),r1,6459869u);
L6291e0:steps+=4;
r2=LD(u32,4,(104u+r4),6459872u);
r0=LD(u32,4,(4u+r2),6459876u);
{u32 x=LD(u32,4,(4u+r0),6459879u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6291f1;
L6291ec:steps+=2;
ST(u32,4,(4u+r0),r1,6459884u);
goto L6291ff;
L6291f1:steps+=3;
r0=LD(u32,4,(4u+r7),6459889u);
{u32 x=LD(u32,4,(0u+r0),6459892u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6291fc;
L6291f8:steps+=2;
ST(u32,4,(0u+r0),r1,6459896u);
goto L6291ff;
L6291fc:steps+=1;
ST(u32,4,(8u+r0),r1,6459900u);
L6291ff:steps+=7;
r0=LD(u32,4,(4u+r7),6459903u);
ST(u32,4,(4u+r1),r0,6459906u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(88u+r7),6459909u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(88u+r1),6459912u)))<<0)&255u);
ST(u8,1,(88u+r1),((r2>>0)&255u),6459915u);
r2=LD(u32,4,(104u+r4),6459918u);
ST(u8,1,(88u+r7),((r0>>0)&255u),6459922u);
L629215:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(88u+r7),6459927u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L629327;
L629220:steps+=3;
r0=LD(u32,4,(4u+r2),6459936u);
{u32 x=r5,y=(LD(u32,4,(4u+r0),6459939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L629324;
L62922c:steps+=1;
r4=(0u+r4);
L629230:steps+=2;
{u32 x=LD(u8,1,(88u+r5),6459952u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L629324;
L629239:steps+=3;
r1=LD(u32,4,(0u+r6),6459961u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6292aa;
L62923f:steps+=3;
r1=LD(u32,4,(8u+r6),6459967u);
{u32 x=LD(u8,1,(88u+r1),6459970u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62925e;
L629248:steps+=5;
ST(u8,1,(88u+r1),((r3>>0)&255u),6459976u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6459979u);r4=p;}
r1=r6;
ST(u8,1,(88u+r6),0u,6459982u);
{u32 t=6458736u,p=r4-4;ST(u32,4,p,6459991u,6459986u);r4=p;pc=t;goto out;}
L629257:steps+=2;
r1=LD(u32,4,(8u+r6),6459991u);
r2=LD(u32,4,(104u+r4),6459994u);
L62925e:steps+=2;
{u32 x=LD(u8,1,(89u+r1),6459998u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6292de;
L629264:steps+=3;
r0=LD(u32,4,(0u+r1),6460004u);
{u32 x=LD(u8,1,(88u+r0),6460006u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L629273;
L62926b:steps+=3;
r0=LD(u32,4,(8u+r1),6460011u);
{u32 x=LD(u8,1,(88u+r0),6460014u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6292da;
L629273:steps+=3;
r0=LD(u32,4,(8u+r1),6460019u);
{u32 x=LD(u8,1,(88u+r0),6460022u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L629291;
L62927b:steps+=5;
r0=LD(u32,4,(0u+r1),6460027u);
ST(u8,1,(88u+r0),((r3>>0)&255u),6460029u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6460032u);r4=p;}
ST(u8,1,(88u+r1),0u,6460033u);
{u32 t=6458832u,p=r4-4;ST(u32,4,p,6460042u,6460037u);r4=p;pc=t;goto out;}
L62928a:steps+=2;
r1=LD(u32,4,(8u+r6),6460042u);
r2=LD(u32,4,(104u+r4),6460045u);
L629291:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(88u+r6),6460049u)))<<0)&255u);
ST(u8,1,(88u+r1),((r0>>0)&255u),6460052u);
ST(u8,1,(88u+r6),((r3>>0)&255u),6460055u);
r1=LD(u32,4,(8u+r1),6460058u);
ST(u8,1,(88u+r1),((r3>>0)&255u),6460061u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6460064u);r4=p;}
r1=r6;
{u32 t=6458736u,p=r4-4;ST(u32,4,p,6460072u,6460067u);r4=p;pc=t;goto out;}
L6292a8:steps+=1;
goto L629324;
L6292aa:steps+=2;
{u32 x=LD(u8,1,(88u+r1),6460074u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6292c5;
L6292b0:steps+=5;
ST(u8,1,(88u+r1),((r3>>0)&255u),6460080u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6460083u);r4=p;}
r1=r6;
ST(u8,1,(88u+r6),0u,6460086u);
{u32 t=6458832u,p=r4-4;ST(u32,4,p,6460095u,6460090u);r4=p;pc=t;goto out;}
L6292bf:steps+=2;
r1=LD(u32,4,(0u+r6),6460095u);
r2=LD(u32,4,(104u+r4),6460097u);
L6292c5:steps+=2;
{u32 x=LD(u8,1,(89u+r1),6460101u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6292de;
L6292cb:steps+=3;
r0=LD(u32,4,(8u+r1),6460107u);
{u32 x=LD(u8,1,(88u+r0),6460110u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6292f1;
L6292d3:steps+=3;
r0=LD(u32,4,(0u+r1),6460115u);
{u32 x=LD(u8,1,(88u+r0),6460117u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6292f1;
L6292da:steps+=1;
ST(u8,1,(88u+r1),0u,6460122u);
L6292de:steps+=5;
r1=LD(u32,4,(4u+r2),6460126u);
r5=r6;
{u32 x=r5,y=(LD(u32,4,(4u+r1),6460131u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6460134u);
if(!zf){if(steps>=X->end){pc=6459952u;goto out_flags;}goto L629230;}
L6292ef:steps+=1;
goto L629324;
L6292f1:steps+=3;
r0=LD(u32,4,(0u+r1),6460145u);
{u32 x=LD(u8,1,(88u+r0),6460147u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62930e;
L6292f8:steps+=5;
r0=LD(u32,4,(8u+r1),6460152u);
ST(u8,1,(88u+r0),((r3>>0)&255u),6460155u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6460158u);r4=p;}
ST(u8,1,(88u+r1),0u,6460159u);
{u32 t=6458736u,p=r4-4;ST(u32,4,p,6460168u,6460163u);r4=p;pc=t;goto out;}
L629308:steps+=2;
r1=LD(u32,4,(0u+r6),6460168u);
r2=LD(u32,4,(104u+r4),6460170u);
L62930e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(88u+r6),6460174u)))<<0)&255u);
ST(u8,1,(88u+r1),((r0>>0)&255u),6460177u);
ST(u8,1,(88u+r6),((r3>>0)&255u),6460180u);
r1=LD(u32,4,(0u+r1),6460183u);
ST(u8,1,(88u+r1),((r3>>0)&255u),6460185u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6460188u);r4=p;}
r1=r6;
{u32 t=6458832u,p=r4-4;ST(u32,4,p,6460196u,6460191u);r4=p;pc=t;goto out;}
L629324:steps+=1;
ST(u8,1,(88u+r5),((r3>>0)&255u),6460196u);
L629327:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(68u+r7),6460204u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62933d;
L629331:steps+=3;
r2=LD(u32,4,(48u+r7),6460209u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6460212u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6460218u,6460213u);r4=p;pc=t;goto out;}
L62933a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62933d:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=15u;
ST(u32,4,(68u+r7),r3,6460228u);
ST(u32,4,(64u+r7),r6,6460231u);
ST(u8,1,(48u+r7),0u,6460234u);
{u32 x=LD(u32,4,(36u+r7),6460238u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62935f;
L629353:steps+=3;
r0=LD(u32,4,(16u+r7),6460243u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460246u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6460252u,6460247u);r4=p;pc=t;goto out;}
L62935c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62935f:steps+=5;
ST(u32,4,(36u+r7),r3,6460255u);
ST(u32,4,(32u+r7),r6,6460258u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6460261u);r4=p;}
ST(u8,1,(16u+r7),0u,6460262u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6460271u,6460266u);r4=p;pc=t;goto out;}
L62936f:steps+=5;
r1=LD(u32,4,(108u+r4),6460271u);
r0=LD(u32,4,(8u+r1),6460275u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L629383;
L62937d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6460288u);
L629383:steps+=14;
r0=LD(u32,4,(108u+r4),6460291u);
r1=LD(u32,4,(112u+r4),6460295u);
r2=LD(u32,4,(116u+r4),6460299u);
ST(u32,4,(0u+r0),r1,6460303u);
ST(u32,4,(4u+r0),r2,6460305u);
r1=LD(u32,4,(88u+r4),6460308u);
ST(u32,4,(0u+X->fs),r1,6460312u);
{u32 x=LD(u32,4,r4,6460319u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6460320u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6460321u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6460322u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6460323u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6460327u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6293e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6460384u:goto L6293e0;
case 6460392u:goto L6293e8;
case 6460402u:goto L6293f2;
default:goto out_flags;}
L6293e0:steps+=3;
r1=LD(u32,4,(0u+r0),6460384u);
{u32 x=LD(u8,1,(89u+r1),6460386u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6293f2;
L6293e8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),6460394u);
{u32 x=LD(u8,1,(89u+r1),6460396u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6460392u;goto out_flags;}goto L6293e8;}
L6293f2:steps+=1;
{pc=LD(u32,4,r4,6460402u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f629400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6460416u:goto L629400;
case 6460426u:goto L62940a;
case 6460430u:goto L62940e;
case 6460436u:goto L629414;
case 6460443u:goto L62941b;
case 6460449u:goto L629421;
case 6460456u:goto L629428;
case 6460462u:goto L62942e;
default:goto out_flags;}
L629400:steps+=2;
r1=1u;
{u32 t=6461376u,p=r4-4;ST(u32,4,p,6460426u,6460421u);r4=p;pc=t;goto out;}
L62940a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L629414;
L62940e:steps+=1;
ST(u32,4,(0u+r0),0u,6460430u);
L629414:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L629421;
L62941b:steps+=1;
ST(u32,4,(0u+r1),0u,6460443u);
L629421:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62942e;
L629428:steps+=1;
ST(u32,4,(0u+r1),0u,6460456u);
L62942e:steps+=3;
ST(u8,1,(88u+r0),1u,6460462u);
ST(u8,1,(89u+r0),0u,6460466u);
{pc=LD(u32,4,r4,6460470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f629450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6460496u:goto L629450;
default:goto out_flags;}
L629450:steps+=2;
r0=56512727u;
{pc=LD(u32,4,r4,6460501u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f629460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6460512u:goto L629460;
default:goto out_flags;}
L629460:steps+=2;
r1=1u;
{pc=6461376u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f629470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6460528u:goto L629470;
case 6460533u:goto L629475;
case 6460538u:goto L62947a;
case 6460547u:goto L629483;
case 6460559u:goto L62948f;
case 6460564u:goto L629494;
case 6460572u:goto L62949c;
case 6460581u:goto L6294a5;
case 6460592u:goto L6294b0;
case 6460596u:goto L6294b4;
case 6460605u:goto L6294bd;
case 6460608u:goto L6294c0;
case 6460615u:goto L6294c7;
case 6460629u:goto L6294d5;
case 6460638u:goto L6294de;
case 6460643u:goto L6294e3;
case 6460646u:goto L6294e6;
case 6460674u:goto L629502;
default:goto out_flags;}
L629470:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6460528u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62947a;
L629475:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6460538u,6460533u);r4=p;pc=t;goto out;}
L62947a:steps+=3;
r0=LD(u32,4,(4u+r6),6460538u);
{u32 x=LD(u8,1,(89u+r0),6460541u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L629494;
L629483:steps+=4;
r0=LD(u32,4,(8u+r0),6460547u);
ST(u32,4,(4u+r6),r0,6460550u);
{u32 x=LD(u8,1,(89u+r0),6460553u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6294e6;
L62948f:steps+=1;
{pc=7556434u;goto out_flags;}
L629494:steps+=3;
r1=LD(u32,4,(0u+r0),6460564u);
{u32 x=LD(u8,1,(89u+r1),6460566u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6294b4;
L62949c:steps+=3;
r0=LD(u32,4,(8u+r1),6460572u);
{u32 x=LD(u8,1,(89u+r0),6460575u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6294b0;
L6294a5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),6460583u);
{u32 x=LD(u8,1,(89u+r0),6460586u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6460581u;goto out_flags;}goto L6294a5;}
L6294b0:steps+=2;
ST(u32,4,(4u+r6),r1,6460592u);
{pc=LD(u32,4,r4,6460595u);r4+=4;goto out;}
L6294b4:steps+=3;
r0=LD(u32,4,(4u+r0),6460596u);
{u32 x=LD(u8,1,(89u+r0),6460599u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6294d5;
L6294bd:steps+=1;
r1=(0u+r1);
L6294c0:steps+=3;
r1=LD(u32,4,(4u+r6),6460608u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),6460611u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6294d5;
L6294c7:steps+=5;
ST(u32,4,(4u+r6),r0,6460615u);
r2=r0;
r0=LD(u32,4,(4u+r2),6460620u);
{u32 x=LD(u8,1,(89u+r0),6460623u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6460608u;goto out_flags;}goto L6294c0;}
L6294d5:steps+=3;
r1=LD(u32,4,(4u+r6),6460629u);
{u32 x=LD(u8,1,(89u+r1),6460632u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6294e3;
L6294de:steps+=1;
{pc=7556434u;goto out_flags;}
L6294e3:steps+=1;
ST(u32,4,(4u+r6),r0,6460643u);
L6294e6:steps+=1;
{pc=LD(u32,4,r4,6460646u);r4+=4;goto out;}
L629502:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,6460676u);
{pc=LD(u32,4,r4,6460678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f629540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6460736u:goto L629540;
default:goto out_flags;}
L629540:steps+=2;
ST(u32,4,(0u+r0),0u,6460736u);
{pc=LD(u32,4,r4,6460742u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f629550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6460752u:goto L629550;
case 6460816u:goto L629590;
case 6460854u:goto L6295b6;
default:goto out_flags;}
L629550:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6460752u);r4=p;}
{u32 x=7800216u,p=r4-4;ST(u32,4,p,x,6460754u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6460759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460765u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6460766u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6460767u);r4=p;}
r0=LD(u32,4,(8474856u),6460768u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460775u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6460780u);
r6=LD(u32,4,(28u+r4),6460786u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6460792u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6460794u);r4=p;}
ST(u32,4,(24u+r6),15u,6460795u);
ST(u32,4,(20u+r6),r3,6460802u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6460805u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),6460808u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6460816u,6460811u);r4=p;pc=t;goto out;}
L629590:steps+=12;
ST(u32,4,(20u+r4),r3,6460816u);
r0=LD(u32,4,(28u+r7),6460820u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6460823u);r4=p;}
r1=(32u+r6);
ST(u32,4,(28u+r6),r0,6460828u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6460831u);r4=p;}
r2=(32u+r7);
ST(u32,4,(24u+r1),15u,6460835u);
ST(u32,4,(20u+r1),r3,6460842u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6460845u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),6460846u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6460854u,6460849u);r4=p;pc=t;goto out;}
L6295b6:steps+=16;
r0=LD(u32,4,(60u+r7),6460854u);
ST(u32,4,(60u+r6),r0,6460857u);
r1=LD(u32,4,(64u+r7),6460860u);
ST(u32,4,(64u+r6),r1,6460863u);
r2=LD(u32,4,(68u+r7),6460866u);
ST(u32,4,(68u+r6),r2,6460869u);
r0=LD(u32,4,(72u+r7),6460872u);
ST(u32,4,(72u+r6),r0,6460875u);
r0=r6;
r1=LD(u32,4,(12u+r4),6460880u);
ST(u32,4,(0u+X->fs),r1,6460884u);
{u32 x=LD(u32,4,r4,6460891u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6460892u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6460893u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6460897u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6295f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6460912u:goto L6295f0;
default:goto out_flags;}
L6295f0:steps+=2;
r0=357913941u;
{pc=LD(u32,4,r4,6460917u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f629600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6460928u:goto L629600;
case 6460949u:goto L629615;
case 6460960u:goto L629620;
case 6460973u:goto L62962d;
case 6460981u:goto L629635;
case 6460990u:goto L62963e;
case 6460993u:goto L629641;
case 6461008u:goto L629650;
case 6461017u:goto L629659;
case 6461020u:goto L62965c;
case 6461035u:goto L62966b;
case 6461045u:goto L629675;
case 6461046u:goto L629676;
default:goto out_flags;}
L629600:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6460928u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6460929u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6460930u);r4=p;}
r6=LD(u32,4,(16u+r4),6460931u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(89u+r6),6460937u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6460940u);r4=p;}
ST(u32,4,(12u+r4),r1,6460941u);
r7=r6;
if(!zf)goto L629676;
L629615:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6460949u);r4=p;}
r5=15u;
goto L629620;
L629620:steps+=4;
r0=LD(u32,4,(8u+r7),6460960u);
r1=LD(u32,4,(16u+r4),6460963u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6460967u);r4=p;}
{u32 t=6460928u,p=r4-4;ST(u32,4,p,6460973u,6460968u);r4=p;pc=t;goto out;}
L62962d:steps+=3;
{u32 x=LD(u32,4,(68u+r6),6460973u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),6460977u);
if(cf)goto L629641;
L629635:steps+=3;
r1=LD(u32,4,(48u+r6),6460981u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6460984u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6460990u,6460985u);r4=p;pc=t;goto out;}
L62963e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L629641:steps+=5;
ST(u32,4,(68u+r6),r5,6460993u);
ST(u32,4,(64u+r6),r3,6460996u);
ST(u8,1,(48u+r6),((r3>>0)&255u),6460999u);
{u32 x=LD(u32,4,(36u+r6),6461002u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62965c;
L629650:steps+=3;
r2=LD(u32,4,(16u+r6),6461008u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6461011u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6461017u,6461012u);r4=p;pc=t;goto out;}
L629659:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62965c:steps+=5;
ST(u32,4,(36u+r6),r5,6461020u);
ST(u32,4,(32u+r6),r3,6461023u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6461026u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),6461027u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6461035u,6461030u);r4=p;pc=t;goto out;}
L62966b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(89u+r7),6461038u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=6460960u;goto out_flags;}goto L629620;}
L629675:steps+=1;
{u32 x=LD(u32,4,r4,6461045u);r4+=4;r5=x;}
L629676:steps+=5;
{u32 x=LD(u32,4,r4,6461046u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6461047u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6461048u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6461049u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6461050u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f629680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6461056u:goto L629680;
case 6461065u:goto L629689;
case 6461072u:goto L629690;
case 6461083u:goto L62969b;
case 6461128u:goto L6296c8;
default:goto out_flags;}
L629680:steps+=3;
r1=LD(u32,4,(8u+r0),6461056u);
{u32 x=LD(u8,1,(89u+r1),6461059u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62969b;
L629689:steps+=1;
r4=(0u+r4);
L629690:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),6461074u);
{u32 x=LD(u8,1,(89u+r1),6461077u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6461072u;goto out_flags;}goto L629690;}
L62969b:steps+=1;
{pc=LD(u32,4,r4,6461083u);r4+=4;goto out;}
L6296c8:steps+=1;
{pc=LD(u32,4,r4,6461128u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6296f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6461168u:goto L6296f0;
case 6461183u:goto L6296ff;
case 6461204u:goto L629714;
case 6461227u:goto L62972b;
case 6461240u:goto L629738;
case 6461256u:goto L629748;
case 6461332u:goto L629794;
default:goto out_flags;}
L6296f0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6461173u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6461173u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62972b;
L6296ff:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461186u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,6461191u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,6461204u,6461199u);r4=p;pc=t;goto out;}
L629714:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,6461204u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6461213u);r4=p;}
ST(u32,4,(12u+r4),7964336u,6461214u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6461227u,6461222u);r4=p;pc=t;goto out;}
L62972b:steps+=5;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6461234u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6461240u,6461235u);r4=p;pc=t;goto out;}
L629738:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6461246u);r4+=4;goto out;}
L629748:steps+=1;
{pc=LD(u32,4,r4,6461256u);r4+=4;goto out;}
L629794:steps+=1;
{pc=LD(u32,4,r4,6461332u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6297c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6461376u:goto L6297c0;
case 6461391u:goto L6297cf;
case 6461412u:goto L6297e4;
case 6461435u:goto L6297fb;
case 6461444u:goto L629804;
case 6461496u:goto L629838;
default:goto out_flags;}
L6297c0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6461381u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6461381u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6297fb;
L6297cf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461394u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,6461399u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,6461412u,6461407u);r4=p;pc=t;goto out;}
L6297e4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,6461412u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6461421u);r4=p;}
ST(u32,4,(12u+r4),7964336u,6461422u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6461435u,6461430u);r4=p;pc=t;goto out;}
L6297fb:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(92u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6461438u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6461444u,6461439u);r4=p;pc=t;goto out;}
L629804:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6461450u);r4+=4;goto out;}
L629838:steps+=1;
{pc=LD(u32,4,r4,6461496u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6298a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6461600u:goto L6298a0;
case 6461605u:goto L6298a5;
case 6461616u:goto L6298b0;
case 6461630u:goto L6298be;
case 6461649u:goto L6298d1;
case 6461658u:goto L6298da;
case 6461668u:goto L6298e4;
case 6461670u:goto L6298e6;
case 6461672u:goto L6298e8;
case 6461677u:goto L6298ed;
case 6461682u:goto L6298f2;
case 6461687u:goto L6298f7;
case 6461691u:goto L6298fb;
default:goto out_flags;}
L6298a0:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,6461605u,6461600u);r4=p;pc=t;goto out;}
L6298a5:steps+=3;
ST(u32,4,(0u+r0),0u,6461605u);
{u32 x=LD(u32,4,(0u+r6),6461611u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6298fb;
L6298b0:steps+=4;
r1=LD(u32,4,(24u+r6),6461616u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6461619u);r4=p;}
r0=1024u;
{u32 t=6531728u,p=r4-4;ST(u32,4,p,6461630u,6461625u);r4=p;pc=t;goto out;}
L6298be:steps+=7;
r1=LD(u32,4,(0u+r6),6461630u);
r2=LD(u32,4,(280u+r6),6461632u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6461638u);r4=p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6461639u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6461644u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461646u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6461649u,6461647u);r4=p;pc=t;goto out;}
L6298d1:steps+=4;
r7=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6298e6;
L6298da:steps+=3;
r2=LD(u32,4,(24u+r6),6461658u);
r1=r7;
{u32 t=6531856u,p=r4-4;ST(u32,4,p,6461668u,6461663u);r4=p;pc=t;goto out;}
L6298e4:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6298e6:steps+=1;
if(!zf)goto L6298f7;
L6298e8:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,6461677u,6461672u);r4=p;pc=t;goto out;}
L6298ed:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6461677u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6298f7;
L6298f2:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6461685u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6461686u);r4+=4;goto out;}
L6298f7:steps+=3;
r0=r7;
{u32 x=LD(u32,4,r4,6461689u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6461690u);r4+=4;goto out;}
L6298fb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6461693u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f629900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6461696u:goto L629900;
case 6461707u:goto L62990b;
case 6461728u:goto L629920;
case 6461745u:goto L629931;
default:goto out_flags;}
L629900:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6461696u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6461697u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r6),6461700u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6461704u);r4=p;}
if(zf)goto L629931;
L62990b:steps+=8;
r7=LD(u32,4,(20u+r4),6461707u);
r3=LD(u32,4,(16u+r4),6461711u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6461715u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6461717u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6461718u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6461719u);r4=p;}
r0=LD(u32,4,(284u+r6),6461720u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6461728u,6461726u);r4=p;pc=t;goto out;}
L629920:steps+=5;
ST(u32,4,(8u+r6),r3,6461728u);
ST(u32,4,(12u+r6),r7,6461731u);
r6=LD(u32,4,(24u+r6),6461734u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6532608u,p=r4-4;ST(u32,4,p,6461745u,6461740u);r4=p;pc=t;goto out;}
L629931:steps+=4;
{u32 x=LD(u32,4,r4,6461745u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6461746u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6461747u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6461748u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f629940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6461760u:goto L629940;
case 6461778u:goto L629952;
case 6461780u:goto L629954;
case 6461784u:goto L629958;
case 6461794u:goto L629962;
case 6461798u:goto L629966;
case 6461800u:goto L629968;
case 6461804u:goto L62996c;
case 6461811u:goto L629973;
case 6461813u:goto L629975;
case 6461820u:goto L62997c;
case 6461833u:goto L629989;
case 6461840u:goto L629990;
case 6461849u:goto L629999;
case 6461851u:goto L62999b;
case 6461857u:goto L6299a1;
case 6461862u:goto L6299a6;
case 6461866u:goto L6299aa;
case 6461868u:goto L6299ac;
case 6461881u:goto L6299b9;
case 6461892u:goto L6299c4;
case 6461905u:goto L6299d1;
default:goto out_flags;}
L629940:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6461760u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6461761u);r4=p;}
r5=LD(u32,4,(20u+r4),6461762u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6461768u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6461769u);r4=p;}
r7=LD(u32,4,(24u+r4),6461770u);
r6=r0;
if((sf^of))goto L62997c;
L629952:steps+=1;
if(!((sf^of)|zf))goto L629958;
L629954:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L629962;
L629958:steps+=4;
r0=LD(u32,4,(8u+r6),6461784u);
r1=LD(u32,4,(12u+r6),6461787u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L629962:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L62997c;
L629966:steps+=1;
if(!((sf^of)|zf))goto L62996c;
L629968:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62997c;
L62996c:steps+=3;
r2=LD(u32,4,(12u+r6),6461804u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6299b9;
L629973:steps+=1;
if((sf^of))goto L62997c;
L629975:steps+=3;
r0=LD(u32,4,(8u+r6),6461813u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6299b9;
L62997c:steps+=4;
r1=LD(u32,4,(20u+r4),6461820u);
r3=LD(u32,4,(24u+r6),6461824u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6461827u);r4=p;}
{u32 t=6532000u,p=r4-4;ST(u32,4,p,6461833u,6461828u);r4=p;pc=t;goto out;}
L629989:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L629999;
L629990:steps+=4;
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(8u+r6),6461841u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6461841u);}
{u32 x=LD(u32,4,(12u+r6),6461844u),y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6461844u);}
{if(steps>=X->end){pc=6461794u;goto out_flags;}goto L629962;}
L629999:steps+=1;
if(!zf)goto L6299d1;
L62999b:steps+=3;
r2=r7;
{u32 x=r2,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6299b9;
L6299a1:steps+=1;
{u32 t=6461600u,p=r4-4;ST(u32,4,p,6461862u,6461857u);r4=p;pc=t;goto out;}
L6299a6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6299c4;
L6299aa:steps+=1;
if(!(sf^of)){if(steps>=X->end){pc=6461794u;goto out_flags;}goto L629962;}
L6299ac:steps+=7;
r0=4294967168u;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6461876u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6461877u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6461878u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6461879u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6461880u);r4+=4;goto out;}
L6299b9:steps+=7;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6461887u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6461888u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6461889u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6461890u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6461891u);r4+=4;goto out;}
L6299c4:steps+=7;
r0=4294967294u;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6461900u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6461901u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6461902u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6461903u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6461904u);r4+=4;goto out;}
L6299d1:steps+=14;
r1=LD(u32,4,(8u+r6),6461905u);
r7=LD(u32,4,(12u+r6),6461908u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r6),r2,6461916u);
r2=r7;
{u32 x=LD(u32,4,r4,6461921u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r0,6461922u);
{u32 x=LD(u32,4,r4,6461925u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6461926u);r4+=4;r5=x;}
r0=r1;
{u32 x=LD(u32,4,r4,6461929u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6461930u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6299f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6461936u:goto L6299f0;
case 6461968u:goto L629a10;
case 6461976u:goto L629a18;
case 6461999u:goto L629a2f;
case 6462001u:goto L629a31;
case 6462005u:goto L629a35;
case 6462017u:goto L629a41;
case 6462026u:goto L629a4a;
case 6462039u:goto L629a57;
case 6462041u:goto L629a59;
case 6462045u:goto L629a5d;
case 6462048u:goto L629a60;
case 6462070u:goto L629a76;
case 6462078u:goto L629a7e;
case 6462083u:goto L629a83;
case 6462087u:goto L629a87;
case 6462089u:goto L629a89;
case 6462093u:goto L629a8d;
case 6462109u:goto L629a9d;
case 6462111u:goto L629a9f;
case 6462115u:goto L629aa3;
case 6462130u:goto L629ab2;
case 6462143u:goto L629abf;
case 6462162u:goto L629ad2;
case 6462169u:goto L629ad9;
case 6462171u:goto L629adb;
case 6462175u:goto L629adf;
case 6462190u:goto L629aee;
case 6462205u:goto L629afd;
default:goto out_flags;}
L6299f0:steps+=11;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r6),6461939u);
r0=LD(u32,4,(12u+r6),6461942u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6461945u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6461946u);r4=p;}
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6461950u);r4=p;}
r3=r1;
r7=r0;
ST(u32,4,(28u+r4),r5,6461955u);
goto L629a18;
L629a10:steps+=2;
r1=LD(u32,4,(16u+r4),6461968u);
r0=LD(u32,4,(20u+r4),6461972u);
L629a18:steps+=7;
{u32 x=r1,y=(4294966272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6461989u);
ST(u32,4,(20u+r4),r0,6461993u);
if(!((sf^of)|zf))goto L629a41;
L629a2f:steps+=1;
if((sf^of))goto L629a35;
L629a31:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L629a41;
L629a35:steps+=4;
ST(u32,4,(16u+r4),r2,6462005u);
ST(u32,4,(20u+r4),r2,6462009u);
r1=r2;
r0=r2;
L629a41:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462017u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6462018u);r4=p;}
r0=r6;
{u32 t=6461696u,p=r4-4;ST(u32,4,p,6462026u,6462021u);r4=p;pc=t;goto out;}
L629a4a:steps+=5;
r0=LD(u32,4,(12u+r6),6462026u);
r1=LD(u32,4,(8u+r6),6462029u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L629aa3;
L629a57:steps+=1;
if((sf^of))goto L629a60;
L629a59:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L629aa3;
L629a5d:steps+=1;
r1=(0u+r1);
L629a60:steps+=10;
r2=r3;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6462056u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6462057u);r4=p;}
r2=LD(u32,4,(44u+r4),6462058u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6462062u);r4=p;}
r0=r6;
{u32 t=6461760u,p=r4-4;ST(u32,4,p,6462070u,6462065u);r4=p;pc=t;goto out;}
L629a76:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L629a83;
L629a7e:steps+=2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L629aee;
L629a83:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L629aa3;
L629a87:steps+=1;
if(!((sf^of)|zf))goto L629a8d;
L629a89:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L629aa3;
L629a8d:steps+=6;
r1=LD(u32,4,(8u+r6),6462093u);
r5=r0;
r0=LD(u32,4,(12u+r6),6462098u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6462103u);
if((sf^of)){if(steps>=X->end){pc=6462048u;goto out_flags;}goto L629a60;}
L629a9d:steps+=1;
if(!((sf^of)|zf))goto L629aa3;
L629a9f:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6462048u;goto out_flags;}goto L629a60;}
L629aa3:steps+=4;
r0=r5;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6462117u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6461968u;goto out_flags;}goto L629a10;}
L629ab2:steps+=5;
r7=LD(u32,4,(28u+r4),6462130u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6462134u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6462135u);r4=p;}
r0=r6;
{u32 t=6461696u,p=r4-4;ST(u32,4,p,6462143u,6462138u);r4=p;pc=t;goto out;}
L629abf:steps+=6;
r1=LD(u32,4,(44u+r4),6462143u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6462147u);r4=p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6462149u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6462154u);r4=p;}
r0=r6;
{u32 t=6461760u,p=r4-4;ST(u32,4,p,6462162u,6462157u);r4=p;pc=t;goto out;}
L629ad2:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L629afd;
L629ad9:steps+=1;
if((sf^of))goto L629adf;
L629adb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L629afd;
L629adf:steps+=7;
r0=4294967167u;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6462183u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6462184u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6462185u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6462189u);r4+=4;goto out;}
L629aee:steps+=7;
r0=4294967168u;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6462198u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6462199u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6462200u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6462204u);r4+=4;goto out;}
L629afd:steps+=7;
r2=r7;
{u32 x=LD(u32,4,r4,6462207u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6462210u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6462211u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6462215u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f629b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462224u:goto L629b10;
case 6462293u:goto L629b55;
case 6462295u:goto L629b57;
case 6462303u:goto L629b5f;
case 6462305u:goto L629b61;
case 6462313u:goto L629b69;
case 6462325u:goto L629b75;
case 6462327u:goto L629b77;
case 6462335u:goto L629b7f;
case 6462345u:goto L629b89;
case 6462360u:goto L629b98;
case 6462368u:goto L629ba0;
case 6462385u:goto L629bb1;
case 6462401u:goto L629bc1;
case 6462415u:goto L629bcf;
case 6462424u:goto L629bd8;
case 6462428u:goto L629bdc;
case 6462430u:goto L629bde;
case 6462434u:goto L629be2;
case 6462443u:goto L629beb;
case 6462449u:goto L629bf1;
case 6462475u:goto L629c0b;
case 6462479u:goto L629c0f;
case 6462499u:goto L629c23;
case 6462501u:goto L629c25;
case 6462505u:goto L629c29;
case 6462513u:goto L629c31;
case 6462522u:goto L629c3a;
case 6462532u:goto L629c44;
case 6462534u:goto L629c46;
case 6462544u:goto L629c50;
case 6462548u:goto L629c54;
case 6462565u:goto L629c65;
case 6462581u:goto L629c75;
case 6462589u:goto L629c7d;
case 6462594u:goto L629c82;
case 6462598u:goto L629c86;
case 6462600u:goto L629c88;
case 6462606u:goto L629c8e;
case 6462610u:goto L629c92;
case 6462612u:goto L629c94;
case 6462616u:goto L629c98;
case 6462633u:goto L629ca9;
case 6462664u:goto L629cc8;
case 6462683u:goto L629cdb;
case 6462688u:goto L629ce0;
case 6462695u:goto L629ce7;
case 6462708u:goto L629cf4;
case 6462717u:goto L629cfd;
case 6462740u:goto L629d14;
case 6462759u:goto L629d27;
case 6462778u:goto L629d3a;
default:goto out_flags;}
L629b10:steps+=21;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(64u+r4),6462227u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6462231u);r4=p;}
r3=LD(u32,4,(48u+r4),6462232u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6462236u);r4=p;}
r5=LD(u32,4,(64u+r4),6462237u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6462241u);r4=p;}
r6=LD(u32,4,(80u+r4),6462242u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6462248u);r4=p;}
r7=LD(u32,4,(76u+r4),6462249u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6462255u);
ST(u32,4,(20u+r4),r6,6462259u);
ST(u32,4,(24u+r4),r2,6462263u);
ST(u32,4,(28u+r4),r6,6462267u);
ST(u32,4,(40u+r4),r0,6462271u);
ST(u32,4,(44u+r4),r0,6462275u);
ST(u32,4,(48u+r4),r0,6462279u);
ST(u32,4,(52u+r4),r0,6462283u);
if(!((sf^of)|zf))goto L629c54;
L629b55:steps+=1;
if((sf^of))goto L629b69;
L629b57:steps+=2;
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L629c54;
L629b5f:steps+=1;
goto L629b69;
L629b61:steps+=2;
r2=LD(u32,4,(16u+r4),6462305u);
r6=LD(u32,4,(20u+r4),6462309u);
L629b69:steps+=6;
r1=r2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L629b89;
L629b75:steps+=1;
if((sf^of))goto L629b7f;
L629b77:steps+=2;
{u32 x=r1,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L629b89;
L629b7f:steps+=3;
ST(u32,4,(72u+r4),r5,6462335u);
ST(u32,4,(76u+r4),r7,6462339u);
goto L629ba0;
L629b89:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6462345u);r4=p;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6462349u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6462353u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6462354u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6462360u,6462355u);r4=p;pc=t;goto out;}
L629b98:steps+=2;
ST(u32,4,(72u+r4),r0,6462360u);
ST(u32,4,(76u+r4),r2,6462364u);
L629ba0:steps+=6;
r0=LD(u32,4,(76u+r4),6462368u);
r1=LD(u32,4,(72u+r4),6462372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462376u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6462377u);r4=p;}
r0=r3;
{u32 t=6461696u,p=r4-4;ST(u32,4,p,6462385u,6462380u);r4=p;pc=t;goto out;}
L629bb1:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6462385u);r4=p;}
r2=(52u+r4);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6462391u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6462393u);r4=p;}
r0=r3;
{u32 t=6461760u,p=r4-4;ST(u32,4,p,6462401u,6462396u);r4=p;pc=t;goto out;}
L629bc1:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6462407u);
r6=r2;
if(!zf)goto L629bd8;
L629bcf:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L629ce7;
L629bd8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L629c0f;
L629bdc:steps+=1;
if(!((sf^of)|zf))goto L629be2;
L629bde:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L629c0f;
L629be2:steps+=2;
r0=(40u+r4);
{u32 t=6531456u,p=r4-4;ST(u32,4,p,6462443u,6462438u);r4=p;pc=t;goto out;}
L629beb:steps+=2;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6462443u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L629c0b;
L629bf1:steps+=11;
r0=LD(u32,4,(52u+r4),6462449u);
r2=(u32)((i32)r0>>31);
r5=r0;
r0=LD(u32,4,(44u+r4),6462456u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(32u+r4),6462467u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L629c31;
L629c0b:steps+=1;
r0=LD(u32,4,(32u+r4),6462475u);
L629c0f:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(72u+r4),6462481u);
r2=LD(u32,4,(76u+r4),6462485u);
ST(u32,4,(16u+r4),r1,6462489u);
ST(u32,4,(20u+r4),r2,6462493u);
if((sf^of))goto L629c31;
L629c23:steps+=1;
if(!((sf^of)|zf))goto L629c29;
L629c25:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L629c31;
L629c29:steps+=2;
ST(u32,4,(24u+r4),r0,6462505u);
ST(u32,4,(28u+r4),r6,6462509u);
L629c31:steps+=2;
r6=(40u+r4);
{u32 t=6533920u,p=r4-4;ST(u32,4,p,6462522u,6462517u);r4=p;pc=t;goto out;}
L629c3a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r4),6462522u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6462305u;goto out_flags;}goto L629b61;}
L629c44:steps+=1;
if(!((sf^of)|zf))goto L629c50;
L629c46:steps+=2;
{u32 x=r5,y=(LD(u32,4,(16u+r4),6462534u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6462305u;goto out_flags;}goto L629b61;}
L629c50:steps+=1;
r6=LD(u32,4,(84u+r4),6462544u);
L629c54:steps+=6;
r0=LD(u32,4,(28u+r4),6462548u);
r1=LD(u32,4,(24u+r4),6462552u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462556u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6462557u);r4=p;}
r0=r3;
{u32 t=6461696u,p=r4-4;ST(u32,4,p,6462565u,6462560u);r4=p;pc=t;goto out;}
L629c65:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6462565u);r4=p;}
r2=(52u+r4);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6462571u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6462573u);r4=p;}
r0=r3;
{u32 t=6461760u,p=r4-4;ST(u32,4,p,6462581u,6462576u);r4=p;pc=t;goto out;}
L629c75:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L629c82;
L629c7d:steps+=2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L629ce7;
L629c82:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L629cf4;
L629c86:steps+=1;
if((sf^of))goto L629c8e;
L629c88:steps+=2;
{u32 x=r5,y=(LD(u32,4,(80u+r4),6462600u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L629cf4;
L629c8e:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L629cf4;
L629c92:steps+=1;
if(!((sf^of)|zf))goto L629c98;
L629c94:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L629cf4;
L629c98:steps+=5;
r5=LD(u32,4,(92u+r4),6462616u);
r0=(1u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462623u);r4=p;}
r0=(44u+r4);
{u32 t=6531456u,p=r4-4;ST(u32,4,p,6462633u,6462628u);r4=p;pc=t;goto out;}
L629ca9:steps+=14;
r1=LD(u32,4,(84u+r4),6462633u);
r2=LD(u32,4,(12u+r3),6462637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462640u);r4=p;}
r0=LD(u32,4,(8u+r3),6462641u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6462644u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6462645u);r4=p;}
r1=LD(u32,4,(44u+r4),6462646u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6462650u);r4=p;}
r2=LD(u32,4,(44u+r4),6462651u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462655u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6462656u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6462657u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6462658u);r4=p;}
{u32 t=6462224u,p=r4-4;ST(u32,4,p,6462664u,6462659u);r4=p;pc=t;goto out;}
L629cc8:steps+=6;
r2=(u32)((i32)r0>>31);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(40u+r4);
r7=r0;
ST(u32,4,(36u+r4),r2,6462674u);
{u32 t=6533920u,p=r4-4;ST(u32,4,p,6462683u,6462678u);r4=p;pc=t;goto out;}
L629cdb:steps+=2;
{u32 x=r7,y=(4294967168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L629d3a;
L629ce0:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6462688u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L629d3a;
L629ce7:steps+=7;
r0=4294967168u;
{u32 x=LD(u32,4,r4,6462700u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6462701u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6462702u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6462703u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6462707u);r4+=4;goto out;}
L629cf4:steps+=2;
r6=(40u+r4);
{u32 t=6533920u,p=r4-4;ST(u32,4,p,6462717u,6462712u);r4=p;pc=t;goto out;}
L629cfd:steps+=6;
r6=LD(u32,4,(92u+r4),6462717u);
r0=(1u+r6);
ST(u32,4,(28u+r3),r0,6462724u);
r0=(8u+(r0<<3));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462734u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6462740u,6462735u);r4=p;pc=t;goto out;}
L629d14:steps+=7;
r1=LD(u32,4,(28u+r3),6462740u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6462750u);r4=p;}
ST(u32,4,(32u+r3),r0,6462751u);
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6462759u,6462754u);r4=p;pc=t;goto out;}
L629d27:steps+=6;
ST(u32,4,(40u+r3),r0,6462759u);
r0=LD(u32,4,(32u+r3),6462762u);
ST(u32,4,(8u+r0+(r6<<3)),r5,6462765u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r0+(r6<<3)),r7,6462772u);
r5=r6;
L629d3a:steps+=15;
r0=LD(u32,4,(32u+r3),6462778u);
r2=LD(u32,4,(64u+r4),6462781u);
r1=LD(u32,4,(68u+r4),6462785u);
ST(u32,4,(0u+r0+(r5<<3)),r2,6462789u);
ST(u32,4,(4u+r0+(r5<<3)),r1,6462792u);
r2=LD(u32,4,(40u+r3),6462796u);
r0=LD(u32,4,(88u+r4),6462799u);
{u32 x=LD(u32,4,r4,6462803u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6462804u);r4+=4;r6=x;}
ST(u32,4,(0u+r2+(r5<<2)),r0,6462805u);
{u32 x=LD(u32,4,r4,6462808u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6462811u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6462815u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f629d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6462816u:goto L629d60;
case 6462885u:goto L629da5;
case 6462903u:goto L629db7;
case 6462911u:goto L629dbf;
case 6462916u:goto L629dc4;
case 6462924u:goto L629dcc;
case 6462928u:goto L629dd0;
case 6462930u:goto L629dd2;
case 6462934u:goto L629dd6;
case 6462947u:goto L629de3;
case 6462955u:goto L629deb;
case 6462964u:goto L629df4;
case 6462973u:goto L629dfd;
case 6462980u:goto L629e04;
case 6462988u:goto L629e0c;
case 6463004u:goto L629e1c;
case 6463013u:goto L629e25;
case 6463024u:goto L629e30;
case 6463036u:goto L629e3c;
case 6463045u:goto L629e45;
case 6463056u:goto L629e50;
case 6463068u:goto L629e5c;
case 6463072u:goto L629e60;
case 6463077u:goto L629e65;
case 6463095u:goto L629e77;
case 6463104u:goto L629e80;
case 6463112u:goto L629e88;
case 6463118u:goto L629e8e;
case 6463123u:goto L629e93;
case 6463143u:goto L629ea7;
case 6463150u:goto L629eae;
case 6463152u:goto L629eb0;
case 6463156u:goto L629eb4;
case 6463165u:goto L629ebd;
case 6463170u:goto L629ec2;
case 6463179u:goto L629ecb;
case 6463188u:goto L629ed4;
case 6463198u:goto L629ede;
case 6463210u:goto L629eea;
case 6463231u:goto L629eff;
case 6463240u:goto L629f08;
case 6463249u:goto L629f11;
default:goto out_flags;}
L629d60:steps+=22;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6462819u);r4=p;}
r3=LD(u32,4,(60u+r4),6462820u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6462824u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(76u+r4),6462827u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6462831u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6462832u);r4=p;}
r6=r0;
ST(u32,4,(16u+r4),r5,6462835u);
ST(u32,4,(20u+r4),r5,6462839u);
ST(u32,4,(24u+r4),r5,6462843u);
ST(u32,4,(28u+r4),r5,6462847u);
ST(u32,4,(32u+r4),r5,6462851u);
ST(u32,4,(36u+r4),r5,6462855u);
ST(u32,4,(40u+r4),r5,6462859u);
ST(u32,4,(44u+r4),r5,6462863u);
ST(u32,4,(48u+r4),r5,6462867u);
ST(u32,4,(52u+r4),r5,6462871u);
ST(u32,4,(56u+r4),r5,6462875u);
ST(u32,4,(60u+r4),r5,6462879u);
if(!zf)goto L629deb;
L629da5:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6462885u);r4=p;}
r0=(20u+r4);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6462890u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462895u);r4=p;}
r0=r3;
{u32 t=6461760u,p=r4-4;ST(u32,4,p,6462903u,6462898u);r4=p;pc=t;goto out;}
L629db7:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L629dcc;
L629dbf:steps+=2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L629dcc;
L629dc4:steps+=6;
{u32 x=LD(u32,4,r4,6462916u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6462917u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6462918u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6462919u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6462923u);r4+=4;goto out;}
L629dcc:steps+=2;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L629de3;
L629dd0:steps+=1;
if((sf^of))goto L629dd6;
L629dd2:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L629de3;
L629dd6:steps+=7;
r0=4294967164u;
{u32 x=LD(u32,4,r4,6462939u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6462940u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6462941u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6462942u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6462946u);r4+=4;goto out;}
L629de3:steps+=2;
r1=(16u+r4);
ST(u32,4,(84u+r4),r1,6462951u);
L629deb:steps+=2;
r0=LD(u32,4,(84u+r4),6462955u);
{u32 t=6531456u,p=r4-4;ST(u32,4,p,6462964u,6462959u);r4=p;pc=t;goto out;}
L629df4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6462964u);r4=p;}
r0=LD(u32,4,(96u+r3),6462965u);
{u32 t=6533424u,p=r4-4;ST(u32,4,p,6462973u,6462968u);r4=p;pc=t;goto out;}
L629dfd:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L629e0c;
L629e04:steps+=3;
r2=LD(u32,4,(96u+r3),6462980u);
r0=LD(u32,4,(24u+r2),6462983u);
ST(u32,4,(0u+r6),r0,6462986u);
L629e0c:steps+=3;
r6=LD(u32,4,(76u+r4),6462988u);
ST(u32,4,(64u+r3),3u,6462992u);
{u32 t=6525328u,p=r4-4;ST(u32,4,p,6463004u,6462999u);r4=p;pc=t;goto out;}
L629e1c:steps+=2;
r1=LD(u32,4,(80u+r4),6463004u);
{u32 t=6524720u,p=r4-4;ST(u32,4,p,6463013u,6463008u);r4=p;pc=t;goto out;}
L629e25:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L629e30;
L629e30:steps+=3;
r0=LD(u32,4,(84u+r4),6463024u);
r7=LD(u32,4,(96u+r3),6463028u);
{u32 t=6533184u,p=r4-4;ST(u32,4,p,6463036u,6463031u);r4=p;pc=t;goto out;}
L629e3c:steps+=2;
{u32 x=r6,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L629eff;
L629e45:steps+=1;
goto L629e50;
L629e50:steps+=3;
r3=LD(u32,4,(96u+r3),6463056u);
r1=(32u+r4);
{u32 t=6533840u,p=r4-4;ST(u32,4,p,6463068u,6463063u);r4=p;pc=t;goto out;}
L629e5c:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L629e8e;
L629e60:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L629ebd;
L629e65:steps+=5;
r1=LD(u32,4,(80u+r4),6463077u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6463081u);r4=p;}
r1=LD(u32,4,(80u+r4),6463082u);
r3=(36u+r4);
{u32 t=6526864u,p=r4-4;ST(u32,4,p,6463095u,6463090u);r4=p;pc=t;goto out;}
L629e77:steps+=4;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L629ec2;
L629e80:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L629eff;
L629e88:steps+=2;
r3=LD(u32,4,(72u+r4),6463112u);
{if(steps>=X->end){pc=6463056u;goto out_flags;}goto L629e50;}
L629e8e:steps+=2;
{u32 x=r6,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L629eff;
L629e93:steps+=6;
r2=LD(u32,4,(84u+r4),6463123u);
r0=LD(u32,4,(72u+r4),6463127u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6463131u);r4=p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6463132u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6463137u);r4=p;}
{u32 t=6461760u,p=r4-4;ST(u32,4,p,6463143u,6463138u);r4=p;pc=t;goto out;}
L629ea7:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L629ebd;
L629eae:steps+=1;
if(!((sf^of)|zf))goto L629eb4;
L629eb0:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L629ebd;
L629eb4:steps+=2;
r3=LD(u32,4,(72u+r4),6463156u);
{if(steps>=X->end){pc=6463024u;goto out_flags;}goto L629e30;}
L629ebd:steps+=1;
r7=4294967163u;
L629ec2:steps+=2;
r6=(32u+r4);
{u32 t=6533872u,p=r4-4;ST(u32,4,p,6463179u,6463174u);r4=p;pc=t;goto out;}
L629ecb:steps+=2;
r6=(16u+r4);
{u32 t=6533920u,p=r4-4;ST(u32,4,p,6463188u,6463183u);r4=p;pc=t;goto out;}
L629ed4:steps+=3;
r0=LD(u32,4,(76u+r4),6463188u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6463192u);r4=p;}
{u32 t=6525376u,p=r4-4;ST(u32,4,p,6463198u,6463193u);r4=p;pc=t;goto out;}
L629ede:steps+=3;
r6=LD(u32,4,(84u+r4),6463198u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6525200u,p=r4-4;ST(u32,4,p,6463210u,6463205u);r4=p;pc=t;goto out;}
L629eea:steps+=9;
r1=LD(u32,4,(72u+r4),6463210u);
ST(u32,4,(64u+r1),2u,6463214u);
r0=r7;
{u32 x=LD(u32,4,r4,6463223u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6463224u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6463225u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6463226u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6463230u);r4+=4;goto out;}
L629eff:steps+=2;
r6=(32u+r4);
{u32 t=6533872u,p=r4-4;ST(u32,4,p,6463240u,6463235u);r4=p;pc=t;goto out;}
L629f08:steps+=2;
r6=(16u+r4);
{u32 t=6533920u,p=r4-4;ST(u32,4,p,6463249u,6463244u);r4=p;pc=t;goto out;}
L629f11:steps+=7;
{u32 x=LD(u32,4,r4,6463249u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6463250u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6463251u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6463254u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6463258u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
