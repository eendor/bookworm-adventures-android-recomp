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
u32 a2_f665080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705280u:goto L665080;
case 6705312u:goto L6650a0;
case 6705327u:goto L6650af;
case 6705334u:goto L6650b6;
case 6705347u:goto L6650c3;
case 6705350u:goto L6650c6;
case 6705359u:goto L6650cf;
case 6705367u:goto L6650d7;
case 6705374u:goto L6650de;
case 6705392u:goto L6650f0;
case 6705396u:goto L6650f4;
case 6705408u:goto L665100;
case 6705420u:goto L66510c;
case 6705431u:goto L665117;
case 6705438u:goto L66511e;
default:goto out_flags;}
L665080:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6705280u);r4=p;}
r5=LD(u32,4,(8u+r4),6705281u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6705285u);r4=p;}
r6=r0;
r0=LD(u32,4,(8u+r6),6705288u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6705291u);r4=p;}
r7=r1;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(12u+r6),6705296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L665100;
L6650a0:steps+=7;
r2=LD(u32,4,(24u+r6),6705312u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6705315u);r4=p;}
r3=r5;
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6650b6;
L6650af:steps+=2;
r0=r5;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6705334u,6705329u);r4=p;pc=t;goto out;}
L6650b6:steps+=5;
r0=LD(u32,4,(8u+r6),6705334u);
r1=LD(u32,4,(20u+r6),6705337u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r1),6705342u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6650c6;
L6650c3:steps+=1;
ST(u32,4,(4u+r1),r0,6705347u);
L6650c6:steps+=3;
r0=r5;
r2=r6;
{u32 t=6648880u,p=r4-4;ST(u32,4,p,6705359u,6705354u);r4=p;pc=t;goto out;}
L6650cf:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6705359u);r4=p;}
r0=r6;
{u32 t=6765488u,p=r4-4;ST(u32,4,p,6705367u,6705362u);r4=p;pc=t;goto out;}
L6650d7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66511e;
L6650de:steps+=6;
r3=LD(u32,4,(8u+r6),6705374u);
{u32 x=r3,y=(LD(u32,4,(12u+r6),6705377u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
{u32 t=6648800u,p=r4-4;ST(u32,4,p,6705392u,6705387u);r4=p;pc=t;goto out;}
L6650f0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66510c;
L6650f4:steps+=3;
{u32 x=7424032u,p=r4-4;ST(u32,4,p,x,6705396u);r4=p;}
r0=r7;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6705408u,6705403u);r4=p;pc=t;goto out;}
L665100:steps+=3;
{u32 x=7424000u,p=r4-4;ST(u32,4,p,x,6705408u);r4=p;}
r0=r7;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6705420u,6705415u);r4=p;pc=t;goto out;}
L66510c:steps+=4;
r2=r7;
r0=r3;
r7=r6;
{u32 t=6648880u,p=r4-4;ST(u32,4,p,6705431u,6705426u);r4=p;pc=t;goto out;}
L665117:steps+=6;
r0=r3;
{u32 x=LD(u32,4,r4,6705433u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6705434u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6705435u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6705436u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6705437u);r4+=4;goto out;}
L66511e:steps+=16;
{u32 x=LD(u32,4,(8u+r6),6705438u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6705438u);}
r6=LD(u32,4,(8u+r6),6705442u);
r0=LD(u32,4,(8u+r7),6705445u);
r1=LD(u32,4,(0u+r6),6705448u);
ST(u32,4,(0u+r0),r1,6705450u);
r2=LD(u32,4,(8u+r6),6705452u);
ST(u32,4,(8u+r0),r2,6705455u);
r1=LD(u32,4,(12u+r6),6705458u);
{u32 x=LD(u32,4,r4,6705461u);r4+=4;r3=x;}
ST(u32,4,(12u+r0),r1,6705462u);
{u32 x=LD(u32,4,(8u+r7),6705465u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6705465u);}
{u32 x=LD(u32,4,r4,6705469u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6705470u);r4+=4;r6=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6705474u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6705475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f665150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705488u:goto L665150;
case 6705503u:goto L66515f;
case 6705507u:goto L665163;
case 6705512u:goto L665168;
case 6705519u:goto L66516f;
case 6705533u:goto L66517d;
case 6705550u:goto L66518e;
case 6705568u:goto L6651a0;
case 6705589u:goto L6651b5;
case 6705613u:goto L6651cd;
case 6705640u:goto L6651e8;
case 6705661u:goto L6651fd;
default:goto out_flags;}
L665150:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6705488u);r4=p;}
r6=LD(u32,4,(8u+r4),6705489u);
r2=LD(u32,4,(12u+r6),6705493u);
r1=LD(u32,4,(8u+r6),6705496u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66516f;
L66515f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66516f;
L665163:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6705507u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66516f;
L665168:steps+=3;
r0=LD(u32,4,(8u+r2),6705512u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66517d;
L66516f:steps+=4;
{u32 x=7424060u,p=r4-4;ST(u32,4,p,x,6705519u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6705524u);r4=p;}
r1=r6;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6705533u,6705528u);r4=p;pc=t;goto out;}
L66517d:steps+=7;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6705541u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705542u);r4=p;}
r1=r6;
{u32 t=6705280u,p=r4-4;ST(u32,4,p,6705550u,6705545u);r4=p;pc=t;goto out;}
L66518e:steps+=6;
r7=r0;
r0=LD(u32,4,(8u+r6),6705552u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),1u,6705560u);
if(!(sf^of))goto L6651e8;
L6651a0:steps+=6;
ST(u32,4,(8u+r0),0u,6705568u);
{u32 x=LD(u32,4,(8u+r6),6705575u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6705575u);}
r0=LD(u32,4,(8u+r6),6705579u);
r1=(4294967264u+r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6651cd;
L6651b5:steps+=9;
r2=LD(u32,4,(4294967280u+r0),6705589u);
ST(u32,4,(0u+r0),r2,6705592u);
r2=LD(u32,4,(4294967288u+r0),6705594u);
ST(u32,4,(8u+r0),r2,6705597u);
r2=LD(u32,4,(4294967292u+r0),6705600u);
ST(u32,4,(12u+r0),r2,6705603u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6705589u;goto out_flags;}goto L6651b5;}
L6651cd:steps+=11;
r6=LD(u32,4,(8u+r6),6705613u);
r0=LD(u32,4,(0u+r6),6705616u);
ST(u32,4,(0u+r1),r0,6705618u);
r2=LD(u32,4,(8u+r6),6705620u);
ST(u32,4,(8u+r1),r2,6705623u);
r0=LD(u32,4,(12u+r6),6705626u);
{u32 x=LD(u32,4,r4,6705629u);r4+=4;r7=x;}
ST(u32,4,(12u+r1),r0,6705630u);
r0=2u;
{u32 x=LD(u32,4,r4,6705638u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6705639u);r4+=4;goto out;}
L6651e8:steps+=5;
ST(u32,4,(8u+r0),1u,6705640u);
{u32 x=LD(u32,4,(8u+r6),6705647u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6705647u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6649088u,p=r4-4;ST(u32,4,p,6705661u,6705656u);r4=p;pc=t;goto out;}
L6651fd:steps+=4;
r0=(1u+r7);
{u32 x=LD(u32,4,r4,6705664u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6705665u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6705666u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f665210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705680u:goto L665210;
case 6705697u:goto L665221;
case 6705702u:goto L665226;
case 6705707u:goto L66522b;
case 6705712u:goto L665230;
case 6705714u:goto L665232;
case 6705730u:goto L665242;
case 6705741u:goto L66524d;
case 6705753u:goto L665259;
case 6705760u:goto L665260;
case 6705765u:goto L665265;
case 6705770u:goto L66526a;
case 6705782u:goto L665276;
case 6705792u:goto L665280;
case 6705816u:goto L665298;
case 6705846u:goto L6652b6;
case 6705851u:goto L6652bb;
case 6705872u:goto L6652d0;
case 6705879u:goto L6652d7;
case 6705886u:goto L6652de;
default:goto out_flags;}
L665210:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6705680u);r4=p;}
r3=LD(u32,4,(8u+r4),6705681u);
r2=LD(u32,4,(12u+r3),6705685u);
r0=LD(u32,4,(4294967288u+r2),6705688u);
{u32 x=LD(u8,1,(7u+r0),6705691u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L665230;
L665221:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L665230;
L665226:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6705702u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665230;
L66522b:steps+=2;
r0=LD(u32,4,(8u+r0),6705707u);
goto L665232;
L665230:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L665232:steps+=6;
r1=LD(u32,4,(8u+r3),6705714u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705722u);r4=p;}
r1=r3;
{u32 t=6705280u,p=r4-4;ST(u32,4,p,6705730u,6705725u);r4=p;pc=t;goto out;}
L665242:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6652de;
L66524d:steps+=3;
r0=LD(u32,4,(8u+r3),6705741u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6652d7;
L665259:steps+=3;
r0=LD(u32,4,(0u+r0),6705753u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66526a;
L665260:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66526a;
L665265:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6652d7;
L66526a:steps+=3;
r1=1u;
r2=r3;
{u32 t=6658400u,p=r4-4;ST(u32,4,p,6705782u,6705777u);r4=p;pc=t;goto out;}
L665276:steps+=4;
r0=LD(u32,4,(8u+r3),6705782u);
r1=(4294967264u+r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L665298;
L665280:steps+=9;
r2=LD(u32,4,(4294967280u+r0),6705792u);
ST(u32,4,(0u+r0),r2,6705795u);
r2=LD(u32,4,(4294967288u+r0),6705797u);
ST(u32,4,(8u+r0),r2,6705800u);
r2=LD(u32,4,(4294967292u+r0),6705803u);
ST(u32,4,(12u+r0),r2,6705806u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6705792u;goto out_flags;}goto L665280;}
L665298:steps+=11;
r0=LD(u32,4,(8u+r3),6705816u);
r2=LD(u32,4,(0u+r0),6705819u);
ST(u32,4,(0u+r1),r2,6705821u);
r2=LD(u32,4,(8u+r0),6705823u);
ST(u32,4,(8u+r1),r2,6705826u);
r0=LD(u32,4,(12u+r0),6705829u);
ST(u32,4,(12u+r1),r0,6705832u);
r0=LD(u32,4,(16u+r3),6705835u);
r1=LD(u32,4,(60u+r0),6705838u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6705841u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6652bb;
L6652b6:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6705851u,6705846u);r4=p;pc=t;goto out;}
L6652bb:steps+=8;
r2=LD(u32,4,(8u+r3),6705851u);
{u32 x=r2,y=(LD(u32,4,(12u+r3),6705854u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6705863u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6705864u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6705866u);r4=p;}
{u32 t=6795936u,p=r4-4;ST(u32,4,p,6705872u,6705867u);r4=p;pc=t;goto out;}
L6652d0:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6705875u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6705875u);}
L6652d7:steps+=2;
r0=r3;
{pc=6657648u;goto out_flags;}
L6652de:steps+=2;
{u32 x=LD(u32,4,r4,6705886u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6705887u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6652e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6705888u:goto L6652e0;
case 6705906u:goto L6652f2;
case 6705913u:goto L6652f9;
case 6705918u:goto L6652fe;
case 6705948u:goto L66531c;
case 6705952u:goto L665320;
case 6705959u:goto L665327;
case 6705963u:goto L66532b;
case 6705967u:goto L66532f;
case 6705971u:goto L665333;
case 6705980u:goto L66533c;
case 6706033u:goto L665371;
case 6706047u:goto L66537f;
default:goto out_flags;}
L6652e0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6705888u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6705889u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6705890u);r4=p;}
r7=LD(u32,4,(16u+r4),6705891u);
r0=LD(u32,4,(16u+r7),6705895u);
r1=LD(u32,4,(60u+r0),6705898u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6705901u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6652f9;
L6652f2:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6705913u,6705908u);r4=p;pc=t;goto out;}
L6652f9:steps+=1;
{u32 t=6709856u,p=r4-4;ST(u32,4,p,6705918u,6705913u);r4=p;pc=t;goto out;}
L6652fe:steps+=9;
r1=LD(u32,4,(8u+r7),6705918u);
ST(u32,4,(0u+r1),9u,6705921u);
ST(u32,4,(8u+r1),r0,6705927u);
r1=LD(u32,4,(12u+r7),6705930u);
r3=16u;
{u32 x=LD(u32,4,(8u+r7),6705938u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6705938u);}
r2=LD(u32,4,(8u+r7),6705941u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L665371;
L66531c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665371;
L665320:steps+=3;
r6=LD(u32,4,(0u+r1),6705952u);
{u32 x=r6,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665371;
L665327:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66533c;
L66532b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66533c;
L66532f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66533c;
L665333:steps+=3;
r6=LD(u32,4,(8u+r1),6705971u);
{u32 x=LD(u8,1,(6u+r6),6705974u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665371;
L66533c:steps+=21;
r6=LD(u32,4,(0u+r1),6705980u);
ST(u32,4,(0u+r2),r6,6705982u);
r6=LD(u32,4,(8u+r1),6705984u);
ST(u32,4,(8u+r2),r6,6705987u);
r1=LD(u32,4,(12u+r1),6705990u);
ST(u32,4,(12u+r2),r1,6705993u);
r1=LD(u32,4,(8u+r7),6705996u);
ST(u32,4,(8u+r7),r1,6705999u);
r6=LD(u32,4,(0u+r1),6706002u);
r2=LD(u32,4,(8u+r0),6706004u);
ST(u32,4,(0u+r2),r6,6706007u);
r6=LD(u32,4,(8u+r1),6706009u);
ST(u32,4,(8u+r2),r6,6706012u);
r1=LD(u32,4,(12u+r1),6706015u);
{u32 x=LD(u32,4,r4,6706018u);r4+=4;r7=x;}
ST(u32,4,(12u+r2),r1,6706019u);
{u32 x=LD(u32,4,(8u+r0),6706022u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6706022u);}
{u32 x=LD(u32,4,r4,6706025u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6706031u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6706032u);r4+=4;goto out;}
L665371:steps+=4;
{u32 x=7424080u,p=r4-4;ST(u32,4,p,x,6706033u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6706038u);r4=p;}
r1=r7;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6706047u,6706042u);r4=p;pc=t;goto out;}
L66537f:steps+=1;
X->fpc=6706047u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f665380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706048u:goto L665380;
case 6706059u:goto L66538b;
case 6706074u:goto L66539a;
default:goto out_flags;}
L665380:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6706048u);r4=p;}
r6=LD(u32,4,(8u+r4),6706049u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6706053u);r4=p;}
{u32 t=6705888u,p=r4-4;ST(u32,4,p,6706059u,6706054u);r4=p;pc=t;goto out;}
L66538b:steps+=3;
{u32 x=6705680u,p=r4-4;ST(u32,4,p,x,6706059u);r4=p;}
r0=1u;
{u32 t=6650480u,p=r4-4;ST(u32,4,p,6706074u,6706069u);r4=p;pc=t;goto out;}
L66539a:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,6706082u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6706083u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6653b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706096u:goto L6653b0;
case 6706116u:goto L6653c4;
default:goto out_flags;}
L6653b0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6706096u);r4=p;}
r6=LD(u32,4,(8u+r4),6706097u);
r0=LD(u32,4,(8u+r6),6706101u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6706104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6706110u);r4=p;}
{u32 t=6765632u,p=r4-4;ST(u32,4,p,6706116u,6706111u);r4=p;pc=t;goto out;}
L6653c4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6706119u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6706120u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6653d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706128u:goto L6653d0;
case 6706162u:goto L6653f2;
case 6706166u:goto L6653f6;
case 6706171u:goto L6653fb;
case 6706178u:goto L665402;
case 6706192u:goto L665410;
case 6706196u:goto L665414;
case 6706207u:goto L66541f;
case 6706212u:goto L665424;
case 6706237u:goto L66543d;
case 6706249u:goto L665449;
case 6706262u:goto L665456;
case 6706266u:goto L66545a;
case 6706280u:goto L665468;
case 6706289u:goto L665471;
case 6706296u:goto L665478;
case 6706303u:goto L66547f;
case 6706306u:goto L665482;
case 6706325u:goto L665495;
default:goto out_flags;}
L6653d0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6706128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6706137u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,6706144u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6706148u);r4=p;}
r3=LD(u32,4,(8u+r5),6706149u);
r0=LD(u32,4,(12u+r3),6706152u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6706155u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6706158u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6706159u);r4=p;}
if(!cf)goto L665402;
L6653f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665402;
L6653f6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6706166u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665402;
L6653fb:steps+=3;
r6=LD(u32,4,(8u+r0),6706171u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665410;
L665402:steps+=4;
{u32 x=7424060u,p=r4-4;ST(u32,4,p,x,6706178u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6706183u);r4=p;}
r1=r3;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6706192u,6706187u);r4=p;pc=t;goto out;}
L665410:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665449;
L665414:steps+=4;
r0=LD(u32,4,(16u+r3),6706196u);
r1=LD(u32,4,(60u+r0),6706199u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6706202u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L665424;
L66541f:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6706212u,6706207u);r4=p;pc=t;goto out;}
L665424:steps+=6;
r6=LD(u32,4,(8u+r3),6706212u);
{u32 x=7424104u,p=r4-4;ST(u32,4,p,x,6706215u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6706220u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6706226u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6706237u,6706232u);r4=p;pc=t;goto out;}
L66543d:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,6706240u);
{u32 x=LD(u32,4,(8u+r3),6706243u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6706243u);}
goto L665482;
L665449:steps+=4;
r7=(16u+r4);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6706262u,6706257u);r4=p;pc=t;goto out;}
L665456:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665471;
L66545a:steps+=4;
r2=LD(u32,4,(8u+r6),6706266u);
{u32 x=r2,y=(LD(u32,4,(12u+r6),6706269u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665471;
L665468:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6706280u);r4=p;}
{u32 x=7424112u,p=r4-4;ST(u32,4,p,x,6706282u);r4=p;}
goto L665478;
L665471:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6706289u);r4=p;}
{u32 x=7424120u,p=r4-4;ST(u32,4,p,x,6706291u);r4=p;}
L665478:steps+=2;
r0=r3;
{u32 t=6650272u,p=r4-4;ST(u32,4,p,6706303u,6706298u);r4=p;pc=t;goto out;}
L66547f:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L665482:steps+=7;
r1=LD(u32,4,(116u+r4),6706306u);
{u32 x=LD(u32,4,r4,6706310u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6706311u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6706312u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6706325u,6706320u);r4=p;pc=t;goto out;}
L665495:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6706327u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6706328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6654a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6706336u:goto L6654a0;
case 6706352u:goto L6654b0;
case 6706357u:goto L6654b5;
case 6706383u:goto L6654cf;
case 6706433u:goto L665501;
case 6706447u:goto L66550f;
case 6706452u:goto L665514;
case 6706477u:goto L66552d;
case 6706497u:goto L665541;
case 6706502u:goto L665546;
case 6706527u:goto L66555f;
case 6706551u:goto L665577;
case 6706580u:goto L665594;
case 6706589u:goto L66559d;
case 6706598u:goto L6655a6;
case 6706614u:goto L6655b6;
case 6706629u:goto L6655c5;
case 6706634u:goto L6655ca;
case 6706659u:goto L6655e3;
case 6706679u:goto L6655f7;
case 6706684u:goto L6655fc;
case 6706703u:goto L66560f;
case 6706745u:goto L665639;
case 6706756u:goto L665644;
case 6706761u:goto L665649;
case 6706786u:goto L665662;
case 6706806u:goto L665676;
case 6706811u:goto L66567b;
case 6706836u:goto L665694;
case 6706860u:goto L6656ac;
case 6706889u:goto L6656c9;
case 6706898u:goto L6656d2;
case 6706907u:goto L6656db;
case 6706923u:goto L6656eb;
case 6706946u:goto L665702;
case 6706967u:goto L665717;
case 6706996u:goto L665734;
case 6707005u:goto L66573d;
case 6707014u:goto L665746;
case 6707030u:goto L665756;
case 6707051u:goto L66576b;
case 6707081u:goto L665789;
case 6707090u:goto L665792;
case 6707099u:goto L66579b;
case 6707115u:goto L6657ab;
default:goto out_flags;}
L6654a0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6706336u);r4=p;}
r3=r0;
r0=LD(u32,4,(16u+r3),6706339u);
r1=LD(u32,4,(60u+r0),6706342u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6706345u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6706348u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6706349u);r4=p;}
if(cf)goto L6654b5;
L6654b0:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6706357u,6706352u);r4=p;pc=t;goto out;}
L6654b5:steps+=7;
r6=LD(u32,4,(8u+r3),6706357u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6706360u);r4=p;}
{u32 x=7418400u,p=r4-4;ST(u32,4,p,x,6706361u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6706366u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6706372u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6706383u,6706378u);r4=p;pc=t;goto out;}
L6654cf:steps+=16;
ST(u32,4,(8u+r6),r0,6706383u);
r5=16u;
{u32 x=LD(u32,4,(8u+r3),6706391u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6706391u);}
r0=LD(u32,4,(8u+r3),6706394u);
r2=LD(u32,4,(64u+r3),6706397u);
ST(u32,4,(0u+r0),r2,6706400u);
r1=LD(u32,4,(72u+r3),6706402u);
ST(u32,4,(8u+r0),r1,6706405u);
r2=LD(u32,4,(76u+r3),6706408u);
ST(u32,4,(12u+r0),r2,6706411u);
{u32 x=LD(u32,4,(8u+r3),6706414u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6706414u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6706417u);r4=p;}
{u32 x=7245760u,p=r4-4;ST(u32,4,p,x,6706419u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=6660272u,p=r4-4;ST(u32,4,p,6706433u,6706428u);r4=p;pc=t;goto out;}
L665501:steps+=5;
r0=LD(u32,4,(16u+r3),6706433u);
r1=LD(u32,4,(60u+r0),6706436u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6706442u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L665514;
L66550f:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6706452u,6706447u);r4=p;pc=t;goto out;}
L665514:steps+=6;
r6=LD(u32,4,(8u+r3),6706452u);
{u32 x=7418380u,p=r4-4;ST(u32,4,p,x,6706455u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6706460u);r4=p;}
r0=8u;
ST(u32,4,(0u+r6),5u,6706466u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6706477u,6706472u);r4=p;pc=t;goto out;}
L66552d:steps+=7;
ST(u32,4,(8u+r6),r0,6706477u);
r0=LD(u32,4,(16u+r3),6706480u);
{u32 x=LD(u32,4,(8u+r3),6706483u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6706483u);}
r2=LD(u32,4,(60u+r0),6706486u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6706492u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L665546;
L665541:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6706502u,6706497u);r4=p;pc=t;goto out;}
L665546:steps+=6;
r6=LD(u32,4,(8u+r3),6706502u);
{u32 x=7422148u,p=r4-4;ST(u32,4,p,x,6706505u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6706510u);r4=p;}
r0=9u;
ST(u32,4,(0u+r6),5u,6706516u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6706527u,6706522u);r4=p;pc=t;goto out;}
L66555f:steps+=9;
ST(u32,4,(8u+r6),r0,6706527u);
{u32 x=LD(u32,4,(8u+r3),6706530u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6706530u);}
r6=LD(u32,4,(8u+r3),6706533u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6706536u);r4=p;}
r0=(4294967264u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6706541u);r4=p;}
r0=LD(u32,4,(4294967256u+r6),6706542u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6706545u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6706551u,6706546u);r4=p;pc=t;goto out;}
L665577:steps+=10;
r1=LD(u32,4,(4294967280u+r6),6706551u);
ST(u32,4,(0u+r0),r1,6706554u);
r2=LD(u32,4,(4294967288u+r6),6706556u);
ST(u32,4,(8u+r0),r2,6706559u);
r1=LD(u32,4,(4294967292u+r6),6706562u);
ST(u32,4,(12u+r0),r1,6706565u);
r0=LD(u32,4,(8u+r3),6706568u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6706574u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6655b6;
L665594:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6706580u);
{u32 x=LD(u8,1,(5u+r2),6706583u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6655b6;
L66559d:steps+=3;
r6=LD(u32,4,(4294967256u+r6),6706589u);
{u32 x=LD(u8,1,(5u+r6),6706592u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6655b6;
L6655a6:steps+=5;
r0=LD(u32,4,(16u+r3),6706598u);
{u32 x=LD(u8,1,(5u+r6),6706601u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6706601u);}
r1=LD(u32,4,(36u+r0),6706605u);
ST(u32,4,(28u+r6),r1,6706608u);
ST(u32,4,(36u+r0),r6,6706611u);
L6655b6:steps+=5;
r0=LD(u32,4,(16u+r3),6706614u);
{u32 x=LD(u32,4,(8u+r3),6706617u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6706617u);}
r2=LD(u32,4,(60u+r0),6706621u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6706624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6655ca;
L6655c5:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6706634u,6706629u);r4=p;pc=t;goto out;}
L6655ca:steps+=6;
r6=LD(u32,4,(8u+r3),6706634u);
{u32 x=7418328u,p=r4-4;ST(u32,4,p,x,6706637u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6706642u);r4=p;}
r0=8u;
ST(u32,4,(0u+r6),5u,6706648u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6706659u,6706654u);r4=p;pc=t;goto out;}
L6655e3:steps+=7;
ST(u32,4,(8u+r6),r0,6706659u);
r0=LD(u32,4,(16u+r3),6706662u);
{u32 x=LD(u32,4,(8u+r3),6706665u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6706665u);}
r1=LD(u32,4,(60u+r0),6706668u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6706674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6655fc;
L6655f7:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6706684u,6706679u);r4=p;pc=t;goto out;}
L6655fc:steps+=6;
r6=LD(u32,4,(8u+r3),6706684u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6706687u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6706689u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6706692u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6706703u,6706698u);r4=p;pc=t;goto out;}
L66560f:steps+=14;
ST(u32,4,(8u+r6),r0,6706703u);
{u32 x=LD(u32,4,(8u+r3),6706706u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6706706u);}
r0=LD(u32,4,(8u+r3),6706709u);
r2=LD(u32,4,(4294967280u+r0),6706712u);
ST(u32,4,(0u+r0),r2,6706715u);
r1=LD(u32,4,(4294967288u+r0),6706717u);
ST(u32,4,(8u+r0),r1,6706720u);
r2=LD(u32,4,(4294967292u+r0),6706723u);
ST(u32,4,(12u+r0),r2,6706726u);
{u32 x=LD(u32,4,(8u+r3),6706729u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6706729u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967294u+r7);
r6=r3;
{u32 t=6651520u,p=r4-4;ST(u32,4,p,6706745u,6706740u);r4=p;pc=t;goto out;}
L665639:steps+=4;
r0=LD(u32,4,(16u+r3),6706745u);
r1=LD(u32,4,(60u+r0),6706748u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6706751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L665649;
L665644:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6706761u,6706756u);r4=p;pc=t;goto out;}
L665649:steps+=6;
r6=LD(u32,4,(8u+r3),6706761u);
{u32 x=7422660u,p=r4-4;ST(u32,4,p,x,6706764u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6706769u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,6706775u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6706786u,6706781u);r4=p;pc=t;goto out;}
L665662:steps+=7;
ST(u32,4,(8u+r6),r0,6706786u);
r0=LD(u32,4,(16u+r3),6706789u);
{u32 x=LD(u32,4,(8u+r3),6706792u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6706792u);}
r2=LD(u32,4,(60u+r0),6706795u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6706801u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66567b;
L665676:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6706811u,6706806u);r4=p;pc=t;goto out;}
L66567b:steps+=6;
r6=LD(u32,4,(8u+r3),6706811u);
{u32 x=7424132u,p=r4-4;ST(u32,4,p,x,6706814u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6706819u);r4=p;}
r0=1u;
ST(u32,4,(0u+r6),5u,6706825u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6706836u,6706831u);r4=p;pc=t;goto out;}
L665694:steps+=9;
ST(u32,4,(8u+r6),r0,6706836u);
{u32 x=LD(u32,4,(8u+r3),6706839u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6706839u);}
r6=LD(u32,4,(8u+r3),6706842u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6706845u);r4=p;}
r0=(4294967264u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6706850u);r4=p;}
r0=LD(u32,4,(4294967256u+r6),6706851u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6706854u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6706860u,6706855u);r4=p;pc=t;goto out;}
L6656ac:steps+=10;
r1=LD(u32,4,(4294967280u+r6),6706860u);
ST(u32,4,(0u+r0),r1,6706863u);
r2=LD(u32,4,(4294967288u+r6),6706865u);
ST(u32,4,(8u+r0),r2,6706868u);
r1=LD(u32,4,(4294967292u+r6),6706871u);
ST(u32,4,(12u+r0),r1,6706874u);
r0=LD(u32,4,(8u+r3),6706877u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6706883u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6656eb;
L6656c9:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6706889u);
{u32 x=LD(u8,1,(5u+r2),6706892u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6656eb;
L6656d2:steps+=3;
r6=LD(u32,4,(4294967256u+r6),6706898u);
{u32 x=LD(u8,1,(5u+r6),6706901u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6656eb;
L6656db:steps+=5;
r0=LD(u32,4,(16u+r3),6706907u);
{u32 x=LD(u8,1,(5u+r6),6706910u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6706910u);}
r1=LD(u32,4,(36u+r0),6706914u);
ST(u32,4,(28u+r6),r1,6706917u);
ST(u32,4,(36u+r0),r6,6706920u);
L6656eb:steps+=6;
r7=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6706928u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6706928u);}
{u32 x=6700336u,p=r4-4;ST(u32,4,p,x,6706931u);r4=p;}
r0=(33u+r7);
r6=r3;
{u32 t=6650480u,p=r4-4;ST(u32,4,p,6706946u,6706941u);r4=p;pc=t;goto out;}
L665702:steps+=8;
r6=LD(u32,4,(8u+r3),6706946u);
r0=LD(u32,4,(4294967256u+r6),6706949u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6706952u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6706957u);r4=p;}
r5=(4294967256u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6706961u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6706967u,6706962u);r4=p;pc=t;goto out;}
L665717:steps+=10;
r1=LD(u32,4,(4294967280u+r6),6706967u);
ST(u32,4,(0u+r0),r1,6706970u);
r2=LD(u32,4,(4294967288u+r6),6706972u);
ST(u32,4,(8u+r0),r2,6706975u);
r1=LD(u32,4,(4294967292u+r6),6706978u);
ST(u32,4,(12u+r0),r1,6706981u);
r0=LD(u32,4,(8u+r3),6706984u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6706990u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L665756;
L665734:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6706996u);
{u32 x=LD(u8,1,(5u+r2),6706999u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665756;
L66573d:steps+=3;
r0=LD(u32,4,(0u+r5),6707005u);
{u32 x=LD(u8,1,(5u+r0),6707008u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665756;
L665746:steps+=5;
r1=LD(u32,4,(16u+r3),6707014u);
{u32 x=LD(u8,1,(5u+r0),6707017u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6707017u);}
r2=LD(u32,4,(36u+r1),6707021u);
ST(u32,4,(28u+r0),r2,6707024u);
ST(u32,4,(36u+r1),r0,6707027u);
L665756:steps+=8;
{u32 x=LD(u32,4,(8u+r3),6707030u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6707030u);}
r6=LD(u32,4,(8u+r3),6707033u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6707036u);r4=p;}
r0=(4294967264u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6707041u);r4=p;}
r0=LD(u32,4,(4294967288u+r6),6707042u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6707045u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6707051u,6707046u);r4=p;pc=t;goto out;}
L66576b:steps+=11;
r1=LD(u32,4,(4294967280u+r6),6707051u);
ST(u32,4,(0u+r0),r1,6707054u);
r2=LD(u32,4,(4294967288u+r6),6707056u);
ST(u32,4,(8u+r0),r2,6707059u);
r1=LD(u32,4,(4294967292u+r6),6707062u);
ST(u32,4,(12u+r0),r1,6707065u);
r0=LD(u32,4,(8u+r3),6707068u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6707074u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6707078u);r4+=4;r5=x;}
if((sf^of))goto L6657ab;
L665789:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6707081u);
{u32 x=LD(u8,1,(5u+r2),6707084u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6657ab;
L665792:steps+=3;
r6=LD(u32,4,(4294967288u+r6),6707090u);
{u32 x=LD(u8,1,(5u+r6),6707093u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6657ab;
L66579b:steps+=5;
r0=LD(u32,4,(16u+r3),6707099u);
{u32 x=LD(u8,1,(5u+r6),6707102u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6707102u);}
r1=LD(u32,4,(36u+r0),6707106u);
ST(u32,4,(28u+r6),r1,6707109u);
ST(u32,4,(36u+r0),r6,6707112u);
L6657ab:steps+=5;
{u32 x=LD(u32,4,(8u+r3),6707115u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6707115u);}
{u32 x=LD(u32,4,r4,6707118u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6707119u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6707120u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6707121u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6657c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707136u:goto L6657c0;
case 6707159u:goto L6657d7;
case 6707163u:goto L6657db;
case 6707168u:goto L6657e0;
case 6707177u:goto L6657e9;
case 6707181u:goto L6657ed;
case 6707188u:goto L6657f4;
case 6707196u:goto L6657fc;
case 6707200u:goto L665800;
case 6707205u:goto L665805;
case 6707214u:goto L66580e;
case 6707218u:goto L665812;
case 6707232u:goto L665820;
case 6707236u:goto L665824;
default:goto out_flags;}
L6657c0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6707136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6707145u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707146u);r4=p;}
r6=LD(u32,4,(8u+r5),6707147u);
r0=LD(u32,4,(12u+r6),6707150u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6707153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6707156u);r4=p;}
if(!cf)goto L665820;
L6657d7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665820;
L6657db:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6707163u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6657ed;
L6657e0:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6707177u,6707172u);r4=p;pc=t;goto out;}
L6657e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665820;
L6657ed:steps+=3;
r3=LD(u32,4,(8u+r0),6707181u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665824;
L6657f4:steps+=3;
r0=LD(u32,4,(12u+r6),6707188u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6707191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L665812;
L6657fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665812;
L665800:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6707200u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665824;
L665805:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6707214u,6707209u);r4=p;pc=t;goto out;}
L66580e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665824;
L665812:steps+=5;
r0=LD(u32,4,(7244576u),6707218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6707223u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6707224u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707226u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6707232u,6707227u);r4=p;pc=t;goto out;}
L665820:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6707188u;goto out_flags;}goto L6657f4;}
L665824:steps+=12;
r0=LD(u32,4,(8u+r6),6707236u);
r3=~(r3);
ST(u32,4,(8u+r0),r3,6707241u);
ST(u32,4,(0u+r0),4u,6707244u);
{u32 x=LD(u32,4,(8u+r6),6707250u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6707250u);}
{u32 x=LD(u32,4,r4,6707254u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6707255u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6707261u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6707264u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6707265u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f665850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707280u:goto L665850;
case 6707316u:goto L665874;
case 6707320u:goto L665878;
case 6707325u:goto L66587d;
case 6707334u:goto L665886;
case 6707338u:goto L66588a;
case 6707345u:goto L665891;
case 6707353u:goto L665899;
case 6707357u:goto L66589d;
case 6707362u:goto L6658a2;
case 6707371u:goto L6658ab;
case 6707375u:goto L6658af;
case 6707389u:goto L6658bd;
case 6707393u:goto L6658c1;
case 6707406u:goto L6658ce;
case 6707408u:goto L6658d0;
case 6707413u:goto L6658d5;
case 6707424u:goto L6658e0;
default:goto out_flags;}
L665850:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6707280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6707289u);r4=p;}
r3=LD(u32,4,(8u+r5),6707290u);
r2=LD(u32,4,(8u+r3),6707293u);
r0=LD(u32,4,(12u+r3),6707296u);
r1=r2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707308u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6707309u);r4=p;}
ST(u32,4,(12u+r4),r1,6707310u);
if(!cf)goto L6658bd;
L665874:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6658bd;
L665878:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6707320u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66588a;
L66587d:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6707334u,6707329u);r4=p;pc=t;goto out;}
L665886:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6658bd;
L66588a:steps+=3;
r6=LD(u32,4,(8u+r0),6707338u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6658c1;
L665891:steps+=3;
r0=LD(u32,4,(12u+r3),6707345u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6707348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6658af;
L665899:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6658af;
L66589d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6707357u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6658c1;
L6658a2:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6707371u,6707366u);r4=p;pc=t;goto out;}
L6658ab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6658c1;
L6658af:steps+=5;
r0=LD(u32,4,(7244576u),6707375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6707380u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6707381u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6707383u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6707389u,6707384u);r4=p;pc=t;goto out;}
L6658bd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6707345u;goto out_flags;}goto L665891;}
L6658c1:steps+=4;
r7=r6;
r6=2u;
{u32 x=LD(u32,4,(12u+r4),6707400u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6658e0;
L6658ce:steps+=1;
r7=r7;
L6658d0:steps+=1;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6707413u,6707408u);r4=p;pc=t;goto out;}
L6658d5:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(12u+r4),6707418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6707408u;goto out_flags;}goto L6658d0;}
L6658e0:steps+=11;
r0=LD(u32,4,(8u+r3),6707424u);
ST(u32,4,(8u+r0),r7,6707427u);
{u32 x=LD(u32,4,r4,6707430u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),4u,6707431u);
{u32 x=LD(u32,4,(8u+r3),6707437u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6707437u);}
{u32 x=LD(u32,4,r4,6707441u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6707447u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6707450u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6707451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f665900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707456u:goto L665900;
case 6707492u:goto L665924;
case 6707496u:goto L665928;
case 6707501u:goto L66592d;
case 6707510u:goto L665936;
case 6707514u:goto L66593a;
case 6707521u:goto L665941;
case 6707529u:goto L665949;
case 6707533u:goto L66594d;
case 6707538u:goto L665952;
case 6707547u:goto L66595b;
case 6707551u:goto L66595f;
case 6707565u:goto L66596d;
case 6707569u:goto L665971;
case 6707582u:goto L66597e;
case 6707584u:goto L665980;
case 6707589u:goto L665985;
case 6707600u:goto L665990;
default:goto out_flags;}
L665900:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6707456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6707465u);r4=p;}
r3=LD(u32,4,(8u+r5),6707466u);
r2=LD(u32,4,(8u+r3),6707469u);
r0=LD(u32,4,(12u+r3),6707472u);
r1=r2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707484u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6707485u);r4=p;}
ST(u32,4,(12u+r4),r1,6707486u);
if(!cf)goto L66596d;
L665924:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66596d;
L665928:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6707496u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66593a;
L66592d:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6707510u,6707505u);r4=p;pc=t;goto out;}
L665936:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66596d;
L66593a:steps+=3;
r6=LD(u32,4,(8u+r0),6707514u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665971;
L665941:steps+=3;
r0=LD(u32,4,(12u+r3),6707521u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6707524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66595f;
L665949:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66595f;
L66594d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6707533u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665971;
L665952:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6707547u,6707542u);r4=p;pc=t;goto out;}
L66595b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665971;
L66595f:steps+=5;
r0=LD(u32,4,(7244576u),6707551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6707556u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6707557u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6707559u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6707565u,6707560u);r4=p;pc=t;goto out;}
L66596d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6707521u;goto out_flags;}goto L665941;}
L665971:steps+=4;
r7=r6;
r6=2u;
{u32 x=LD(u32,4,(12u+r4),6707576u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L665990;
L66597e:steps+=1;
r7=r7;
L665980:steps+=1;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6707589u,6707584u);r4=p;pc=t;goto out;}
L665985:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(12u+r4),6707594u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6707584u;goto out_flags;}goto L665980;}
L665990:steps+=11;
r0=LD(u32,4,(8u+r3),6707600u);
ST(u32,4,(8u+r0),r7,6707603u);
{u32 x=LD(u32,4,r4,6707606u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),4u,6707607u);
{u32 x=LD(u32,4,(8u+r3),6707613u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6707613u);}
{u32 x=LD(u32,4,r4,6707617u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6707623u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6707626u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6707627u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6659b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707632u:goto L6659b0;
case 6707668u:goto L6659d4;
case 6707672u:goto L6659d8;
case 6707677u:goto L6659dd;
case 6707686u:goto L6659e6;
case 6707690u:goto L6659ea;
case 6707697u:goto L6659f1;
case 6707705u:goto L6659f9;
case 6707709u:goto L6659fd;
case 6707714u:goto L665a02;
case 6707723u:goto L665a0b;
case 6707727u:goto L665a0f;
case 6707741u:goto L665a1d;
case 6707745u:goto L665a21;
case 6707758u:goto L665a2e;
case 6707760u:goto L665a30;
case 6707765u:goto L665a35;
case 6707776u:goto L665a40;
default:goto out_flags;}
L6659b0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6707632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6707641u);r4=p;}
r3=LD(u32,4,(8u+r5),6707642u);
r2=LD(u32,4,(8u+r3),6707645u);
r0=LD(u32,4,(12u+r3),6707648u);
r1=r2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707660u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6707661u);r4=p;}
ST(u32,4,(12u+r4),r1,6707662u);
if(!cf)goto L665a1d;
L6659d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665a1d;
L6659d8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6707672u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6659ea;
L6659dd:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6707686u,6707681u);r4=p;pc=t;goto out;}
L6659e6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665a1d;
L6659ea:steps+=3;
r6=LD(u32,4,(8u+r0),6707690u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665a21;
L6659f1:steps+=3;
r0=LD(u32,4,(12u+r3),6707697u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6707700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L665a0f;
L6659f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665a0f;
L6659fd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6707709u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665a21;
L665a02:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6707723u,6707718u);r4=p;pc=t;goto out;}
L665a0b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665a21;
L665a0f:steps+=5;
r0=LD(u32,4,(7244576u),6707727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6707732u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6707733u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6707735u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6707741u,6707736u);r4=p;pc=t;goto out;}
L665a1d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6707697u;goto out_flags;}goto L6659f1;}
L665a21:steps+=4;
r7=r6;
r6=2u;
{u32 x=LD(u32,4,(12u+r4),6707752u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L665a40;
L665a2e:steps+=1;
r7=r7;
L665a30:steps+=1;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6707765u,6707760u);r4=p;pc=t;goto out;}
L665a35:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(12u+r4),6707770u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6707760u;goto out_flags;}goto L665a30;}
L665a40:steps+=11;
r0=LD(u32,4,(8u+r3),6707776u);
ST(u32,4,(8u+r0),r7,6707779u);
{u32 x=LD(u32,4,r4,6707782u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),4u,6707783u);
{u32 x=LD(u32,4,(8u+r3),6707789u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6707789u);}
{u32 x=LD(u32,4,r4,6707793u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6707799u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6707802u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6707803u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f665a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6707808u:goto L665a60;
case 6707831u:goto L665a77;
case 6707835u:goto L665a7b;
case 6707840u:goto L665a80;
case 6707849u:goto L665a89;
case 6707853u:goto L665a8d;
case 6707864u:goto L665a98;
case 6707872u:goto L665aa0;
case 6707876u:goto L665aa4;
case 6707881u:goto L665aa9;
case 6707890u:goto L665ab2;
case 6707894u:goto L665ab6;
case 6707908u:goto L665ac4;
case 6707918u:goto L665ace;
case 6707929u:goto L665ad9;
case 6707933u:goto L665add;
case 6707938u:goto L665ae2;
case 6707947u:goto L665aeb;
case 6707951u:goto L665aef;
case 6707958u:goto L665af6;
case 6707969u:goto L665b01;
case 6707973u:goto L665b05;
case 6707978u:goto L665b0a;
case 6707987u:goto L665b13;
case 6707991u:goto L665b17;
case 6708006u:goto L665b26;
case 6708010u:goto L665b2a;
default:goto out_flags;}
L665a60:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6707808u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6707817u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707818u);r4=p;}
r6=LD(u32,4,(8u+r5),6707819u);
r0=LD(u32,4,(12u+r6),6707822u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6707825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6707828u);r4=p;}
if(!cf)goto L665ac4;
L665a77:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665ac4;
L665a7b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6707835u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665a8d;
L665a80:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6707849u,6707844u);r4=p;pc=t;goto out;}
L665a89:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665ac4;
L665a8d:steps+=4;
r0=LD(u32,4,(8u+r0),6707853u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6707858u);
if(!zf)goto L665ace;
L665a98:steps+=3;
r0=LD(u32,4,(12u+r6),6707864u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6707867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L665ab6;
L665aa0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665ab6;
L665aa4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6707876u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665ace;
L665aa9:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6707890u,6707885u);r4=p;pc=t;goto out;}
L665ab2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665ace;
L665ab6:steps+=5;
r0=LD(u32,4,(7244576u),6707894u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6707899u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6707900u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6707902u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6707908u,6707903u);r4=p;pc=t;goto out;}
L665ac4:steps+=2;
ST(u32,4,(12u+r4),0u,6707908u);
{if(steps>=X->end){pc=6707864u;goto out_flags;}goto L665a98;}
L665ace:steps+=4;
r0=LD(u32,4,(12u+r6),6707918u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6707924u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L665b26;
L665ad9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665b26;
L665add:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6707933u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665aef;
L665ae2:steps+=2;
r7=(48u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6707947u,6707942u);r4=p;pc=t;goto out;}
L665aeb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665b26;
L665aef:steps+=3;
r3=LD(u32,4,(8u+r0),6707951u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665b2a;
L665af6:steps+=4;
r0=LD(u32,4,(12u+r6),6707958u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6707964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L665b17;
L665b01:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665b17;
L665b05:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6707973u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665b2a;
L665b0a:steps+=2;
r7=(64u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6707987u,6707982u);r4=p;pc=t;goto out;}
L665b13:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665b2a;
L665b17:steps+=5;
r1=LD(u32,4,(7244576u),6707991u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6707997u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6707998u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708000u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6708006u,6708001u);r4=p;pc=t;goto out;}
L665b26:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6707958u;goto out_flags;}goto L665af6;}
L665b2a:steps+=14;
r2=LD(u32,4,(12u+r4),6708010u);
r0=LD(u32,4,(8u+r6),6708014u);
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(0u+r0),4u,6708021u);
{u32 x=LD(u32,4,r4,6708027u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r2,6708028u);
{u32 x=LD(u32,4,(8u+r6),6708031u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6708031u);}
{u32 x=LD(u32,4,r4,6708035u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6708041u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6708044u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6708045u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f665b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708048u:goto L665b50;
case 6708071u:goto L665b67;
case 6708075u:goto L665b6b;
case 6708080u:goto L665b70;
case 6708089u:goto L665b79;
case 6708093u:goto L665b7d;
case 6708104u:goto L665b88;
case 6708112u:goto L665b90;
case 6708116u:goto L665b94;
case 6708121u:goto L665b99;
case 6708130u:goto L665ba2;
case 6708134u:goto L665ba6;
case 6708148u:goto L665bb4;
case 6708158u:goto L665bbe;
case 6708169u:goto L665bc9;
case 6708173u:goto L665bcd;
case 6708178u:goto L665bd2;
case 6708187u:goto L665bdb;
case 6708191u:goto L665bdf;
case 6708198u:goto L665be6;
case 6708209u:goto L665bf1;
case 6708213u:goto L665bf5;
case 6708218u:goto L665bfa;
case 6708227u:goto L665c03;
case 6708231u:goto L665c07;
case 6708246u:goto L665c16;
case 6708250u:goto L665c1a;
default:goto out_flags;}
L665b50:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6708048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6708057u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708058u);r4=p;}
r6=LD(u32,4,(8u+r5),6708059u);
r0=LD(u32,4,(12u+r6),6708062u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6708065u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6708068u);r4=p;}
if(!cf)goto L665bb4;
L665b67:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665bb4;
L665b6b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6708075u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665b7d;
L665b70:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6708089u,6708084u);r4=p;pc=t;goto out;}
L665b79:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665bb4;
L665b7d:steps+=4;
r0=LD(u32,4,(8u+r0),6708093u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6708098u);
if(!zf)goto L665bbe;
L665b88:steps+=3;
r0=LD(u32,4,(12u+r6),6708104u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6708107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L665ba6;
L665b90:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665ba6;
L665b94:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6708116u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665bbe;
L665b99:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6708130u,6708125u);r4=p;pc=t;goto out;}
L665ba2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665bbe;
L665ba6:steps+=5;
r0=LD(u32,4,(7244576u),6708134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6708139u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6708140u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708142u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6708148u,6708143u);r4=p;pc=t;goto out;}
L665bb4:steps+=2;
ST(u32,4,(12u+r4),0u,6708148u);
{if(steps>=X->end){pc=6708104u;goto out_flags;}goto L665b88;}
L665bbe:steps+=4;
r0=LD(u32,4,(12u+r6),6708158u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6708164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L665c16;
L665bc9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665c16;
L665bcd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6708173u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665bdf;
L665bd2:steps+=2;
r7=(48u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6708187u,6708182u);r4=p;pc=t;goto out;}
L665bdb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665c16;
L665bdf:steps+=3;
r3=LD(u32,4,(8u+r0),6708191u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665c1a;
L665be6:steps+=4;
r0=LD(u32,4,(12u+r6),6708198u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6708204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L665c07;
L665bf1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665c07;
L665bf5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6708213u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665c1a;
L665bfa:steps+=2;
r7=(64u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6708227u,6708222u);r4=p;pc=t;goto out;}
L665c03:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665c1a;
L665c07:steps+=5;
r1=LD(u32,4,(7244576u),6708231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6708237u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6708238u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708240u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6708246u,6708241u);r4=p;pc=t;goto out;}
L665c16:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6708198u;goto out_flags;}goto L665be6;}
L665c1a:steps+=14;
r2=LD(u32,4,(12u+r4),6708250u);
r0=LD(u32,4,(8u+r6),6708254u);
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(0u+r0),4u,6708261u);
{u32 x=LD(u32,4,r4,6708267u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r2,6708268u);
{u32 x=LD(u32,4,(8u+r6),6708271u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6708271u);}
{u32 x=LD(u32,4,r4,6708275u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6708281u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6708284u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6708285u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f665c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708288u:goto L665c40;
case 6708311u:goto L665c57;
case 6708315u:goto L665c5b;
case 6708320u:goto L665c60;
case 6708329u:goto L665c69;
case 6708333u:goto L665c6d;
case 6708344u:goto L665c78;
case 6708352u:goto L665c80;
case 6708356u:goto L665c84;
case 6708361u:goto L665c89;
case 6708370u:goto L665c92;
case 6708374u:goto L665c96;
case 6708388u:goto L665ca4;
case 6708398u:goto L665cae;
case 6708409u:goto L665cb9;
case 6708413u:goto L665cbd;
case 6708418u:goto L665cc2;
case 6708427u:goto L665ccb;
case 6708431u:goto L665ccf;
case 6708438u:goto L665cd6;
case 6708449u:goto L665ce1;
case 6708453u:goto L665ce5;
case 6708458u:goto L665cea;
case 6708467u:goto L665cf3;
case 6708471u:goto L665cf7;
case 6708486u:goto L665d06;
case 6708490u:goto L665d0a;
default:goto out_flags;}
L665c40:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6708288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6708297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708298u);r4=p;}
r6=LD(u32,4,(8u+r5),6708299u);
r0=LD(u32,4,(12u+r6),6708302u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6708305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6708308u);r4=p;}
if(!cf)goto L665ca4;
L665c57:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665ca4;
L665c5b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6708315u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665c6d;
L665c60:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6708329u,6708324u);r4=p;pc=t;goto out;}
L665c69:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665ca4;
L665c6d:steps+=4;
r0=LD(u32,4,(8u+r0),6708333u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6708338u);
if(!zf)goto L665cae;
L665c78:steps+=3;
r0=LD(u32,4,(12u+r6),6708344u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6708347u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L665c96;
L665c80:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665c96;
L665c84:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6708356u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665cae;
L665c89:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6708370u,6708365u);r4=p;pc=t;goto out;}
L665c92:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665cae;
L665c96:steps+=5;
r0=LD(u32,4,(7244576u),6708374u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6708379u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6708380u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708382u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6708388u,6708383u);r4=p;pc=t;goto out;}
L665ca4:steps+=2;
ST(u32,4,(12u+r4),0u,6708388u);
{if(steps>=X->end){pc=6708344u;goto out_flags;}goto L665c78;}
L665cae:steps+=4;
r0=LD(u32,4,(12u+r6),6708398u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6708404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L665d06;
L665cb9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665d06;
L665cbd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6708413u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665ccf;
L665cc2:steps+=2;
r7=(48u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6708427u,6708422u);r4=p;pc=t;goto out;}
L665ccb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665d06;
L665ccf:steps+=3;
r3=LD(u32,4,(8u+r0),6708431u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665d0a;
L665cd6:steps+=4;
r0=LD(u32,4,(12u+r6),6708438u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6708444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L665cf7;
L665ce1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665cf7;
L665ce5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6708453u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665d0a;
L665cea:steps+=2;
r7=(64u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6708467u,6708462u);r4=p;pc=t;goto out;}
L665cf3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665d0a;
L665cf7:steps+=5;
r1=LD(u32,4,(7244576u),6708471u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6708477u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6708478u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708480u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6708486u,6708481u);r4=p;pc=t;goto out;}
L665d06:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6708438u;goto out_flags;}goto L665cd6;}
L665d0a:steps+=14;
r0=LD(u32,4,(12u+r4),6708490u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6708496u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6708496u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8u+r6),6708498u);
{u32 x=LD(u32,4,r4,6708501u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),4u,6708502u);
r0=1u;
ST(u32,4,(8u+r1),r2,6708513u);
{u32 x=LD(u32,4,(8u+r6),6708516u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6708516u);}
{u32 x=LD(u32,4,r4,6708520u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6708521u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6708524u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6708525u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f665d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708528u:goto L665d30;
case 6708540u:goto L665d3c;
case 6708559u:goto L665d4f;
case 6708578u:goto L665d62;
case 6708592u:goto L665d70;
case 6708597u:goto L665d75;
case 6708618u:goto L665d8a;
case 6708637u:goto L665d9d;
case 6708652u:goto L665dac;
case 6708656u:goto L665db0;
case 6708680u:goto L665dc8;
case 6708720u:goto L665df0;
default:goto out_flags;}
L665d30:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6708528u);r4=p;}
r3=LD(u32,4,(8u+r4),6708529u);
r0=r3;
{u32 t=6706336u,p=r4-4;ST(u32,4,p,6708540u,6708535u);r4=p;pc=t;goto out;}
L665d3c:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6708540u);r4=p;}
{u32 x=7246040u,p=r4-4;ST(u32,4,p,x,6708542u);r4=p;}
r0=7424136u;
r1=r3;
{u32 t=6660272u,p=r4-4;ST(u32,4,p,6708559u,6708554u);r4=p;pc=t;goto out;}
L665d4f:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6708559u);r4=p;}
{u32 x=7245992u,p=r4-4;ST(u32,4,p,x,6708561u);r4=p;}
r0=7418448u;
r1=r3;
{u32 t=6660272u,p=r4-4;ST(u32,4,p,6708578u,6708573u);r4=p;pc=t;goto out;}
L665d62:steps+=5;
r0=LD(u32,4,(16u+r3),6708578u);
r1=LD(u32,4,(60u+r0),6708581u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6708587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L665d75;
L665d70:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6708597u,6708592u);r4=p;pc=t;goto out;}
L665d75:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708597u);r4=p;}
r6=LD(u32,4,(8u+r3),6708598u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6708601u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6708602u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6708604u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6708607u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6708618u,6708613u);r4=p;pc=t;goto out;}
L665d8a:steps+=5;
ST(u32,4,(8u+r6),r0,6708618u);
{u32 x=LD(u32,4,(8u+r3),6708621u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6708621u);}
{u32 x=7418392u,p=r4-4;ST(u32,4,p,x,6708625u);r4=p;}
r0=r3;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6708637u,6708632u);r4=p;pc=t;goto out;}
L665d9d:steps+=7;
r0=LD(u32,4,(8u+r3),6708637u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967264u+r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6708648u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6708649u);r4+=4;r6=x;}
if((cf|zf))goto L665dc8;
L665dac:steps+=1;
r4=(0u+r4);
L665db0:steps+=9;
r2=LD(u32,4,(4294967280u+r0),6708656u);
ST(u32,4,(0u+r0),r2,6708659u);
r2=LD(u32,4,(4294967288u+r0),6708661u);
ST(u32,4,(8u+r0),r2,6708664u);
r2=LD(u32,4,(4294967292u+r0),6708667u);
ST(u32,4,(12u+r0),r2,6708670u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6708656u;goto out_flags;}goto L665db0;}
L665dc8:steps+=16;
r0=LD(u32,4,(8u+r3),6708680u);
r2=LD(u32,4,(0u+r0),6708683u);
ST(u32,4,(0u+r1),r2,6708685u);
r2=LD(u32,4,(8u+r0),6708687u);
ST(u32,4,(8u+r1),r2,6708690u);
r0=LD(u32,4,(12u+r0),6708693u);
ST(u32,4,(12u+r1),r0,6708696u);
r0=LD(u32,4,(8u+r3),6708699u);
r2=(4294967280u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6708705u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6708709u);r4=p;}
r1=(64u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6708713u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6708714u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6708720u,6708715u);r4=p;pc=t;goto out;}
L665df0:steps+=5;
{u32 x=LD(u32,4,(8u+r3),6708720u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6708720u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6708729u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6708730u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f665e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708736u:goto L665e00;
case 6708753u:goto L665e11;
case 6708760u:goto L665e18;
case 6708764u:goto L665e1c;
case 6708774u:goto L665e26;
case 6708778u:goto L665e2a;
case 6708782u:goto L665e2e;
case 6708792u:goto L665e38;
case 6708827u:goto L665e5b;
case 6708834u:goto L665e62;
case 6708838u:goto L665e66;
case 6708848u:goto L665e70;
case 6708852u:goto L665e74;
case 6708856u:goto L665e78;
case 6708866u:goto L665e82;
default:goto out_flags;}
L665e00:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6708736u);r4=p;}
r7=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6708739u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6708741u);r4=p;}
r0=720u;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6708753u,6708748u);r4=p;pc=t;goto out;}
L665e11:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665e2a;
L665e18:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665e26;
L665e1c:steps+=3;
r2=(4u+r0);
r1=r7;
{pc=6763216u;goto out_flags;}
L665e26:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L665e38;
L665e2a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665e38;
L665e2e:steps+=2;
r1=LD(u32,4,(16u+r7),6708782u);
{u32 x=LD(u32,4,(60u+r1),6708785u),y=(720u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,6708785u);}
L665e38:steps+=9;
ST(u32,4,(28u+r6),r0,6708792u);
ST(u32,4,(8u+r6),r0,6708795u);
{u32 x=r0,y=(624u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),r0,6708803u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6708806u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6708808u);r4=p;}
r0=224u;
ST(u32,4,(32u+r6),45u,6708815u);
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6708827u,6708822u);r4=p;pc=t;goto out;}
L665e5b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665e74;
L665e62:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665e70;
L665e66:steps+=3;
r2=(4u+r0);
r1=r7;
{pc=6763216u;goto out_flags;}
L665e70:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L665e82;
L665e74:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665e82;
L665e78:steps+=2;
r7=LD(u32,4,(16u+r7),6708856u);
{u32 x=LD(u32,4,(60u+r7),6708859u),y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r7),z,6708859u);}
L665e82:steps+=23;
ST(u32,4,(20u+r6),r0,6708866u);
ST(u32,4,(40u+r6),r0,6708869u);
ST(u32,4,(8u+r0),1u,6708872u);
r0=LD(u32,4,(20u+r6),6708879u);
ST(u32,4,(12u+r0),0u,6708882u);
r1=LD(u32,4,(8u+r6),6708889u);
ST(u32,4,(0u+r1),0u,6708892u);
{u32 x=LD(u32,4,(8u+r6),6708898u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6708898u);}
r0=LD(u32,4,(8u+r6),6708902u);
r2=LD(u32,4,(20u+r6),6708905u);
ST(u32,4,(0u+r2),r0,6708908u);
r0=LD(u32,4,(20u+r6),6708910u);
r1=LD(u32,4,(0u+r0),6708913u);
r2=LD(u32,4,(8u+r6),6708915u);
{u32 x=r2,y=(320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r6),r1,6708924u);
ST(u32,4,(4u+r0),r2,6708927u);
r0=LD(u32,4,(40u+r6),6708930u);
{u32 x=r0,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(44u+r6),8u,6708938u);
ST(u32,4,(36u+r6),r0,6708944u);
{u32 x=LD(u32,4,r4,6708947u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6708948u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f665ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6708960u:goto L665ee0;
case 6708994u:goto L665f02;
case 6709001u:goto L665f09;
case 6709007u:goto L665f0f;
case 6709019u:goto L665f1b;
case 6709024u:goto L665f20;
case 6709039u:goto L665f2f;
case 6709043u:goto L665f33;
case 6709049u:goto L665f39;
case 6709062u:goto L665f46;
case 6709069u:goto L665f4d;
case 6709075u:goto L665f53;
case 6709087u:goto L665f5f;
case 6709092u:goto L665f64;
case 6709107u:goto L665f73;
case 6709111u:goto L665f77;
case 6709117u:goto L665f7d;
default:goto out_flags;}
L665ee0:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6708960u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6708961u);r4=p;}
r5=LD(u32,4,(12u+r4),6708962u);
r3=r0;
r0=LD(u16,2,(44u+r3),6708968u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6708972u);r4=p;}
r6=LD(u32,4,(40u+r3),6708973u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6708976u);r4=p;}
r7=(0u+(r0<<3));
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665f39;
L665f02:steps+=2;
r0=r7;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6709001u,6708996u);r4=p;pc=t;goto out;}
L665f09:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6709004u);r4=p;}
if(!zf)goto L665f20;
L665f0f:steps+=2;
{u32 x=LD(u32,4,(7894324u),6709007u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6709007u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6709019u,6709014u);r4=p;pc=t;goto out;}
L665f1b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L665f2f;
L665f20:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6709039u,6709034u);r4=p;pc=t;goto out;}
L665f2f:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665f39;
L665f33:steps+=2;
r0=LD(u32,4,(16u+r5),6709043u);
{u32 x=LD(u32,4,(60u+r0),6709046u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6709046u);}
L665f39:steps+=5;
r7=LD(u32,4,(32u+r3),6709049u);
r3=LD(u32,4,(28u+r3),6709052u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665f7d;
L665f46:steps+=2;
r0=r7;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6709069u,6709064u);r4=p;pc=t;goto out;}
L665f4d:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6709072u);r4=p;}
if(!zf)goto L665f64;
L665f53:steps+=2;
{u32 x=LD(u32,4,(7894324u),6709075u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6709075u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6709087u,6709082u);r4=p;pc=t;goto out;}
L665f5f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L665f73;
L665f64:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6709107u,6709102u);r4=p;pc=t;goto out;}
L665f73:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L665f7d;
L665f77:steps+=2;
r0=LD(u32,4,(16u+r5),6709111u);
{u32 x=LD(u32,4,(60u+r0),6709114u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6709114u);}
L665f7d:steps+=5;
{u32 x=LD(u32,4,r4,6709117u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6709118u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6709119u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6709120u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6709121u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f665f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709136u:goto L665f90;
case 6709153u:goto L665fa1;
case 6709162u:goto L665faa;
case 6709174u:goto L665fb6;
case 6709406u:goto L66609e;
case 6709423u:goto L6660af;
case 6709433u:goto L6660b9;
case 6709468u:goto L6660dc;
case 6709483u:goto L6660eb;
case 6709490u:goto L6660f2;
case 6709495u:goto L6660f7;
case 6709511u:goto L666107;
default:goto out_flags;}
L665f90:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6709136u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6709137u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6709138u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6709141u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6709142u);r4=p;}
r0=256u;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6709153u,6709148u);r4=p;pc=t;goto out;}
L665fa1:steps+=4;
r5=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665fb6;
L665faa:steps+=3;
r1=LD(u32,4,(16u+r4),6709162u);
r2=(4u+r3);
{pc=6763216u;goto out_flags;}
L665fb6:steps+=63;
r0=LD(u32,4,(20u+r4),6709174u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6709178u);r4=p;}
r6=LD(u32,4,(20u+r4),6709179u);
ST(u32,4,(0u+r6),r3,6709183u);
ST(u8,1,(4u+r6),9u,6709185u);
ST(u8,1,(16u+r5),33u,6709189u);
ST(u32,4,(16u+r6),r5,6709193u);
ST(u8,1,(5u+r6),97u,6709196u);
ST(u32,4,(28u+r6),r3,6709200u);
ST(u32,4,(32u+r6),r3,6709203u);
ST(u32,4,(88u+r6),r3,6709206u);
ST(u32,4,(60u+r6),r3,6709209u);
ST(u8,1,(48u+r6),((r3>>0)&255u),6709212u);
ST(u32,4,(52u+r6),r3,6709215u);
ST(u8,1,(49u+r6),1u,6709218u);
ST(u32,4,(56u+r6),r3,6709222u);
ST(u32,4,(80u+r6),r3,6709225u);
ST(u16,2,(44u+r6),((r3>>0)&65535u),6709228u);
ST(u16,2,(46u+r6),((r3>>0)&65535u),6709232u);
ST(u32,4,(20u+r6),r3,6709236u);
ST(u32,4,(40u+r6),r3,6709239u);
ST(u32,4,(92u+r6),r3,6709242u);
ST(u32,4,(64u+r6),r3,6709245u);
ST(u32,4,(12u+r5),r0,6709248u);
ST(u32,4,(104u+r5),r6,6709251u);
ST(u32,4,(56u+r5),r3,6709254u);
ST(u32,4,(8u+r5),r3,6709257u);
ST(u32,4,(4u+r5),r3,6709260u);
ST(u32,4,(0u+r5),r3,6709263u);
r0=(112u+r5);
ST(u32,4,(128u+r5),r0,6709269u);
ST(u32,4,(132u+r5),r0,6709275u);
r1=LD(u32,4,(16u+r6),6709281u);
ST(u32,4,(88u+r1),r3,6709284u);
ST(u32,4,(20u+r5),r6,6709287u);
ST(u32,4,(48u+r5),r3,6709290u);
ST(u32,4,(52u+r5),r3,6709293u);
ST(u32,4,(80u+r5),r3,6709296u);
ST(u8,1,(17u+r5),((r3>>0)&255u),6709299u);
ST(u32,4,(28u+r5),r3,6709302u);
ST(u32,4,(32u+r5),r3,6709305u);
ST(u32,4,(36u+r5),r3,6709308u);
ST(u32,4,(40u+r5),r3,6709311u);
ST(u32,4,(44u+r5),r3,6709314u);
ST(u32,4,(60u+r5),360u,6709317u);
ST(u32,4,(68u+r5),r3,6709324u);
r0=(20u+r5);
ST(u32,4,(24u+r5),r0,6709330u);
r0=200u;
ST(u32,4,(72u+r5),r0,6709338u);
ST(u32,4,(76u+r5),r0,6709341u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6709344u);r4=p;}
r0=r6;
ST(u32,4,(144u+r5),r3,6709347u);
ST(u32,4,(148u+r5),r3,6709353u);
ST(u32,4,(152u+r5),r3,6709359u);
ST(u32,4,(156u+r5),r3,6709365u);
ST(u32,4,(160u+r5),r3,6709371u);
ST(u32,4,(164u+r5),r3,6709377u);
ST(u32,4,(168u+r5),r3,6709383u);
ST(u32,4,(172u+r5),r3,6709389u);
ST(u32,4,(176u+r5),r3,6709395u);
{u32 t=6708736u,p=r4-4;ST(u32,4,p,6709406u,6709401u);r4=p;pc=t;goto out;}
L66609e:steps+=5;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6709406u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6709408u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(64u+r6),6u,6709411u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6709423u,6709418u);r4=p;pc=t;goto out;}
L6660af:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6709423u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6709424u);r4=p;}
ST(u32,4,(72u+r6),r0,6709425u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6709433u,6709428u);r4=p;pc=t;goto out;}
L6660b9:steps+=10;
r2=LD(u32,4,(72u+r6),6709433u);
ST(u32,4,(12u+r2),r0,6709436u);
r0=LD(u32,4,(16u+r6),6709439u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6709445u);r4=p;}
ST(u32,4,(36u+r4),r0,6709447u);
ST(u32,4,(0u+r0),6u,6709451u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6709457u);r4=p;}
r7=6u;
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6709468u,6709463u);r4=p;pc=t;goto out;}
L6660dc:steps+=5;
r1=LD(u32,4,(40u+r4),6709468u);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6709472u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6709474u);r4=p;}
ST(u32,4,(8u+r1),r0,6709475u);
{u32 t=6807184u,p=r4-4;ST(u32,4,p,6709483u,6709478u);r4=p;pc=t;goto out;}
L6660eb:steps+=2;
r7=r6;
{u32 t=6806992u,p=r4-4;ST(u32,4,p,6709490u,6709485u);r4=p;pc=t;goto out;}
L6660f2:steps+=1;
{u32 t=6808608u,p=r4-4;ST(u32,4,p,6709495u,6709490u);r4=p;pc=t;goto out;}
L6660f7:steps+=4;
{u32 x=7424140u,p=r4-4;ST(u32,4,p,x,6709495u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6709500u);r4=p;}
r0=17u;
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6709511u,6709506u);r4=p;pc=t;goto out;}
L666107:steps+=14;
{u32 x=LD(u8,1,(5u+r0),6709511u),y=(32u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6709511u);}
r2=LD(u32,4,(60u+r5),6709515u);
{u32 x=r0,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6709524u);r4+=4;r7=x;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6709529u);r4+=4;r6=x;}
ST(u32,4,(248u+r5),r3,6709530u);
ST(u32,4,(56u+r5),r2,6709536u);
{u32 x=LD(u32,4,r4,6709539u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6709540u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6709541u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6709542u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f666130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709552u:goto L666130;
case 6709565u:goto L66613d;
case 6709578u:goto L66614a;
case 6709586u:goto L666152;
case 6709602u:goto L666162;
case 6709609u:goto L666169;
case 6709615u:goto L66616f;
case 6709627u:goto L66617b;
case 6709632u:goto L666180;
case 6709647u:goto L66618f;
case 6709653u:goto L666195;
case 6709666u:goto L6661a2;
case 6709673u:goto L6661a9;
case 6709679u:goto L6661af;
case 6709691u:goto L6661bb;
case 6709696u:goto L6661c0;
case 6709711u:goto L6661cf;
case 6709717u:goto L6661d5;
case 6709738u:goto L6661ea;
case 6709746u:goto L6661f2;
case 6709756u:goto L6661fc;
case 6709766u:goto L666206;
case 6709772u:goto L66620c;
case 6709784u:goto L666218;
case 6709789u:goto L66621d;
case 6709804u:goto L66622c;
case 6709814u:goto L666236;
case 6709820u:goto L66623c;
case 6709832u:goto L666248;
case 6709838u:goto L66624e;
case 6709853u:goto L66625d;
default:goto out_flags;}
L666130:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6709552u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6709553u);r4=p;}
r7=r0;
r0=LD(u32,4,(28u+r7),6709556u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6709559u);r4=p;}
{u32 t=6805520u,p=r4-4;ST(u32,4,p,6709565u,6709560u);r4=p;pc=t;goto out;}
L66613d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r7),6709568u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6661ea;
L66614a:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6709578u);r4=p;}
r3=r7;
{u32 t=6787952u,p=r4-4;ST(u32,4,p,6709586u,6709581u);r4=p;pc=t;goto out;}
L666152:steps+=7;
r0=LD(u32,4,(16u+r7),6709586u);
r3=LD(u32,4,(8u+r0),6709589u);
r6=LD(u32,4,(0u+r0),6709592u);
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666195;
L666162:steps+=2;
r0=r3;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6709609u,6709604u);r4=p;pc=t;goto out;}
L666169:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6709612u);r4=p;}
if(!zf)goto L666180;
L66616f:steps+=2;
{u32 x=LD(u32,4,(7894324u),6709615u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6709615u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6709627u,6709622u);r4=p;pc=t;goto out;}
L66617b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L66618f;
L666180:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6709647u,6709642u);r4=p;pc=t;goto out;}
L66618f:steps+=2;
r0=LD(u32,4,(16u+r7),6709647u);
{u32 x=LD(u32,4,(60u+r0),6709650u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6709650u);}
L666195:steps+=5;
r0=LD(u32,4,(16u+r7),6709653u);
r6=LD(u32,4,(48u+r0),6709656u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(52u+r0),6709661u);
if(zf)goto L6661d5;
L6661a2:steps+=2;
r0=r3;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6709673u,6709668u);r4=p;pc=t;goto out;}
L6661a9:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6709676u);r4=p;}
if(!zf)goto L6661c0;
L6661af:steps+=2;
{u32 x=LD(u32,4,(7894324u),6709679u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6709679u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6709691u,6709686u);r4=p;pc=t;goto out;}
L6661bb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6661cf;
L6661c0:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6709711u,6709706u);r4=p;pc=t;goto out;}
L6661cf:steps+=2;
r0=LD(u32,4,(16u+r7),6709711u);
{u32 x=LD(u32,4,(60u+r0),6709714u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6709714u);}
L6661d5:steps+=5;
r1=LD(u32,4,(16u+r7),6709717u);
ST(u32,4,(48u+r1),0u,6709720u);
r2=LD(u32,4,(16u+r7),6709727u);
ST(u32,4,(52u+r2),0u,6709730u);
{u32 x=LD(u32,4,r4,6709737u);r4+=4;r3=x;}
L6661ea:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6709738u);r4=p;}
r0=r7;
{u32 t=6708960u,p=r4-4;ST(u32,4,p,6709746u,6709741u);r4=p;pc=t;goto out;}
L6661f2:steps+=4;
r6=LD(u32,4,(16u+r7),6709746u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66622c;
L6661fc:steps+=2;
r0=256u;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6709766u,6709761u);r4=p;pc=t;goto out;}
L666206:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6709769u);r4=p;}
if(!zf)goto L66621d;
L66620c:steps+=2;
{u32 x=LD(u32,4,(7894324u),6709772u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6709772u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6709784u,6709779u);r4=p;pc=t;goto out;}
L666218:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L66622c;
L66621d:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6709804u,6709799u);r4=p;pc=t;goto out;}
L66622c:steps+=2;
r0=104u;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6709814u,6709809u);r4=p;pc=t;goto out;}
L666236:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6709817u);r4=p;}
if(!zf)goto L66624e;
L66623c:steps+=2;
{u32 x=LD(u32,4,(7894324u),6709820u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6709820u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6709832u,6709827u);r4=p;pc=t;goto out;}
L666248:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6709835u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6709836u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6709837u);r4+=4;goto out;}
L66624e:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6709853u,6709848u);r4=p;pc=t;goto out;}
L66625d:steps+=3;
{u32 x=LD(u32,4,r4,6709853u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6709854u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6709855u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f666260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6709856u:goto L666260;
case 6709870u:goto L66626e;
case 6709877u:goto L666275;
case 6709881u:goto L666279;
case 6709891u:goto L666283;
case 6709895u:goto L666287;
case 6709899u:goto L66628b;
case 6709906u:goto L666292;
case 6709908u:goto L666294;
case 6709993u:goto L6662e9;
default:goto out_flags;}
L666260:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6709856u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6709859u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6709860u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6709861u);r4=p;}
r0=(104u+r3);
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6709870u,6709865u);r4=p;pc=t;goto out;}
L66626e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666287;
L666275:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666283;
L666279:steps+=3;
r2=(4u+r3);
r1=r7;
{pc=6763216u;goto out_flags;}
L666283:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L666294;
L666287:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666292;
L66628b:steps+=2;
r1=LD(u32,4,(16u+r7),6709899u);
{u32 x=LD(u32,4,(60u+r1),6709902u),y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,6709902u);}
L666292:steps+=1;
r6=r0;
L666294:steps+=27;
r0=LD(u32,4,(16u+r7),6709908u);
r1=LD(u32,4,(20u+r0),6709911u);
ST(u32,4,(0u+r6),r1,6709914u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r0),6709916u)))<<0)&255u);
ST(u32,4,(20u+r0),r6,6709919u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r2>>0)&255u),6709925u);
ST(u8,1,(4u+r6),9u,6709928u);
r0=LD(u32,4,(16u+r7),6709932u);
ST(u32,4,(16u+r6),r0,6709935u);
r0=r7;
ST(u32,4,(28u+r6),r3,6709940u);
ST(u32,4,(32u+r6),r3,6709943u);
ST(u32,4,(88u+r6),r3,6709946u);
ST(u32,4,(60u+r6),r3,6709949u);
ST(u8,1,(48u+r6),((r3>>0)&255u),6709952u);
ST(u32,4,(52u+r6),r3,6709955u);
ST(u8,1,(49u+r6),1u,6709958u);
ST(u32,4,(56u+r6),r3,6709962u);
ST(u32,4,(80u+r6),r3,6709965u);
ST(u16,2,(44u+r6),((r3>>0)&65535u),6709968u);
ST(u16,2,(46u+r6),((r3>>0)&65535u),6709972u);
ST(u32,4,(20u+r6),r3,6709976u);
ST(u32,4,(40u+r6),r3,6709979u);
ST(u32,4,(92u+r6),r3,6709982u);
ST(u32,4,(64u+r6),r3,6709985u);
{u32 t=6708736u,p=r4-4;ST(u32,4,p,6709993u,6709988u);r4=p;pc=t;goto out;}
L6662e9:steps+=18;
r1=LD(u32,4,(64u+r7),6709993u);
ST(u32,4,(64u+r6),r1,6709996u);
r2=LD(u32,4,(72u+r7),6709999u);
ST(u32,4,(72u+r6),r2,6710002u);
r0=LD(u32,4,(76u+r7),6710005u);
ST(u32,4,(76u+r6),r0,6710008u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(48u+r7),6710011u)))<<0)&255u);
ST(u8,1,(48u+r6),((r1>>0)&255u),6710014u);
r2=LD(u32,4,(52u+r7),6710017u);
ST(u32,4,(52u+r6),r2,6710020u);
r0=LD(u32,4,(60u+r7),6710023u);
ST(u32,4,(60u+r6),r0,6710026u);
r1=r2;
ST(u32,4,(56u+r6),r1,6710031u);
r0=r6;
{u32 x=LD(u32,4,r4,6710036u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6710037u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6710038u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f666320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6710048u:goto L666320;
case 6710060u:goto L66632c;
case 6710068u:goto L666334;
case 6710081u:goto L666341;
case 6710086u:goto L666346;
case 6710099u:goto L666353;
case 6710104u:goto L666358;
case 6710121u:goto L666369;
case 6710122u:goto L66636a;
case 6710127u:goto L66636f;
case 6710134u:goto L666376;
default:goto out_flags;}
L666320:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6710048u);r4=p;}
r7=r0;
r0=LD(u32,4,(28u+r7),6710051u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6710054u);r4=p;}
{u32 t=6805520u,p=r4-4;ST(u32,4,p,6710060u,6710055u);r4=p;pc=t;goto out;}
L66632c:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6710060u);r4=p;}
r0=r7;
{u32 t=6708960u,p=r4-4;ST(u32,4,p,6710068u,6710063u);r4=p;pc=t;goto out;}
L666334:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=104u;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6710081u,6710076u);r4=p;pc=t;goto out;}
L666341:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666358;
L666346:steps+=3;
{u32 x=LD(u32,4,(7894324u),6710086u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6710086u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6710093u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6710099u,6710094u);r4=p;pc=t;goto out;}
L666353:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L66636a;
L666358:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6710104u);r4=p;}
r6=(0u+r0+(r0<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6710108u);r4=p;}
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6710121u,6710116u);r4=p;pc=t;goto out;}
L666369:steps+=1;
{u32 x=LD(u32,4,r4,6710121u);r4+=4;r6=x;}
L66636a:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6710124u);r4+=4;r7=x;}
if(zf)goto L666376;
L66636f:steps+=2;
r0=LD(u32,4,(16u+r3),6710127u);
{u32 x=LD(u32,4,(60u+r0),6710130u),y=(4294967192u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6710130u);}
L666376:steps+=1;
{pc=LD(u32,4,r4,6710134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f666380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6710144u:goto L666380;
case 6710159u:goto L66638f;
case 6710168u:goto L666398;
case 6710198u:goto L6663b6;
case 6710207u:goto L6663bf;
case 6710212u:goto L6663c4;
case 6710218u:goto L6663ca;
default:goto out_flags;}
L666380:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6710144u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6710145u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6710148u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6710149u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6710150u);r4=p;}
r0=(104u+r3);
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6710159u,6710154u);r4=p;pc=t;goto out;}
L66638f:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6663c4;
L666398:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6710168u);r4=p;}
{u32 x=6709136u,p=r4-4;ST(u32,4,p,x,6710169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6710174u);r4=p;}
ST(u8,1,(4u+r6),9u,6710175u);
ST(u8,1,(5u+r6),((r3>>0)&255u),6710179u);
ST(u32,4,(84u+r6),r3,6710182u);
ST(u32,4,(0u+r6),r3,6710185u);
ST(u32,4,(16u+r6),r3,6710187u);
ST(u32,4,(96u+r6),r3,6710190u);
{u32 t=6763264u,p=r4-4;ST(u32,4,p,6710198u,6710193u);r4=p;pc=t;goto out;}
L6663b6:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L6663ca;
L6663bf:steps+=1;
{u32 t=6709552u,p=r4-4;ST(u32,4,p,6710212u,6710207u);r4=p;pc=t;goto out;}
L6663c4:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6710214u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6710215u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6710216u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6710217u);r4+=4;goto out;}
L6663ca:steps+=5;
ST(u32,4,(88u+r6),r3,6710218u);
{u32 x=LD(u32,4,r4,6710221u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6710222u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6710223u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6710224u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6663e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6710240u:goto L6663e0;
case 6710254u:goto L6663ee;
case 6710256u:goto L6663f0;
case 6710261u:goto L6663f5;
case 6710270u:goto L6663fe;
default:goto out_flags;}
L6663e0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6710240u);r4=p;}
r6=LD(u32,4,(8u+r4),6710241u);
r0=LD(u32,4,(16u+r6),6710245u);
{u32 x=LD(u32,4,(44u+r0),6710248u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6663fe;
L6663ee:steps+=1;
r7=r7;
L6663f0:steps+=1;
{u32 t=6787728u,p=r4-4;ST(u32,4,p,6710261u,6710256u);r4=p;pc=t;goto out;}
L6663f5:steps+=3;
r1=LD(u32,4,(16u+r6),6710261u);
{u32 x=LD(u32,4,(44u+r1),6710264u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6710256u;goto out_flags;}goto L6663f0;}
L6663fe:steps+=2;
{u32 x=LD(u32,4,r4,6710270u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6710271u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f666400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6710272u:goto L666400;
case 6710288u:goto L666410;
case 6710299u:goto L66641b;
case 6710309u:goto L666425;
case 6710342u:goto L666446;
case 6710349u:goto L66644d;
default:goto out_flags;}
L666400:steps+=6;
r1=LD(u32,4,(16u+r0),6710272u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6710275u);r4=p;}
r7=LD(u32,4,(104u+r1),6710276u);
r2=LD(u32,4,(28u+r7),6710279u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6710282u);r4=p;}
{u32 t=6805520u,p=r4-4;ST(u32,4,p,6710288u,6710283u);r4=p;pc=t;goto out;}
L666410:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6710291u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6710293u);r4=p;}
{u32 t=6785504u,p=r4-4;ST(u32,4,p,6710299u,6710294u);r4=p;pc=t;goto out;}
L66641b:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r7),0u,6710302u);
L666425:steps+=10;
r0=LD(u32,4,(40u+r7),6710309u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6710312u);r4=p;}
ST(u32,4,(20u+r7),r0,6710314u);
r0=LD(u32,4,(0u+r0),6710317u);
{u32 x=6710240u,p=r4-4;ST(u32,4,p,x,6710319u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6710324u);r4=p;}
ST(u32,4,(8u+r7),r0,6710325u);
ST(u32,4,(12u+r7),r0,6710328u);
ST(u16,2,(46u+r7),0u,6710331u);
{u32 t=6763264u,p=r4-4;ST(u32,4,p,6710342u,6710337u);r4=p;pc=t;goto out;}
L666446:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6710309u;goto out_flags;}goto L666425;}
L66644d:steps+=3;
r0=r7;
{u32 x=LD(u32,4,r4,6710351u);r4+=4;r7=x;}
{pc=6709552u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f666460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6710368u:goto L666460;
case 6710462u:goto L6664be;
case 6710467u:goto L6664c3;
case 6710477u:goto L6664cd;
case 6710481u:goto L6664d1;
case 6710490u:goto L6664da;
case 6710492u:goto L6664dc;
case 6710496u:goto L6664e0;
case 6710511u:goto L6664ef;
case 6710516u:goto L6664f4;
case 6710518u:goto L6664f6;
case 6710523u:goto L6664fb;
case 6710533u:goto L666505;
case 6710537u:goto L666509;
case 6710539u:goto L66650b;
case 6710561u:goto L666521;
case 6710575u:goto L66652f;
case 6710587u:goto L66653b;
case 6710599u:goto L666547;
case 6710611u:goto L666553;
case 6710623u:goto L66655f;
case 6710628u:goto L666564;
case 6710630u:goto L666566;
case 6710635u:goto L66656b;
case 6710647u:goto L666577;
case 6710659u:goto L666583;
case 6710671u:goto L66658f;
case 6710683u:goto L66659b;
case 6710695u:goto L6665a7;
case 6710707u:goto L6665b3;
case 6710716u:goto L6665bc;
case 6710721u:goto L6665c1;
case 6710735u:goto L6665cf;
case 6710748u:goto L6665dc;
case 6710750u:goto L6665de;
case 6710758u:goto L6665e6;
case 6710772u:goto L6665f4;
case 6710774u:goto L6665f6;
case 6710790u:goto L666606;
case 6710807u:goto L666617;
case 6710816u:goto L666620;
case 6710825u:goto L666629;
case 6710833u:goto L666631;
case 6710840u:goto L666638;
case 6710858u:goto L66664a;
case 6710860u:goto L66664c;
case 6710863u:goto L66664f;
default:goto out_flags;}
L666460:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6710368u);r4=p;}
{u32 x=7085593u,p=r4-4;ST(u32,4,p,x,6710370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6710375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6710381u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6710385u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6710386u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6710387u);r4=p;}
r0=LD(u32,4,(7721152u),6710388u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6710395u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6710400u);
r0=LD(u32,4,(52u+r4),6710406u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r4),r5,6710412u);
r3=(4u+r6);
ST(u32,4,(24u+r6),15u,6710419u);
ST(u32,4,(20u+r6),r5,6710426u);
ST(u32,4,(32u+r4),r6,6710429u);
ST(u32,4,(16u+r4),r0,6710433u);
ST(u8,1,(0u+r3),0u,6710437u);
ST(u32,4,(44u+r4),r5,6710440u);
r0=LD(u32,4,(20u+r0),6710444u);
r7=LD(u32,4,(20u+r6),6710447u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),1u,6710452u);
if(!(cf|zf))goto L6664e0;
L6664be:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6710462u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6664e0;
L6664c3:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6710467u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6710469u);r4=p;}
r1=r6;
{u32 t=4201584u,p=r4-4;ST(u32,4,p,6710477u,6710472u);r4=p;pc=t;goto out;}
L6664cd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6664e0;
L6664d1:steps+=3;
{u32 x=LD(u32,4,(24u+r6),6710481u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,6710485u);
if(cf)goto L6664dc;
L6664da:steps+=1;
r3=LD(u32,4,(0u+r3),6710490u);
L6664dc:steps+=1;
ST(u8,1,(0u+r3+(r7<<0)),0u,6710492u);
L6664e0:steps+=4;
r7=LD(u32,4,(16u+r4),6710496u);
r0=LD(u32,4,(20u+r7),6710500u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66664a;
L6664ef:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6664f4:steps+=1;
if((cf|zf))goto L6664fb;
L6664f6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6710523u,6710518u);r4=p;pc=t;goto out;}
L6664fb:steps+=3;
r0=LD(u32,4,(16u+r4),6710523u);
{u32 x=LD(u32,4,(24u+r0),6710527u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L666509;
L666505:steps+=2;
r0=LD(u32,4,(0u+r7),6710533u);
goto L66650b;
L666509:steps+=1;
r0=r7;
L66650b:steps+=6;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r5<<0)),6710539u)))<<0)&255u);
r0=(u32)(i32)(i8)(((r3>>0)&255u));
r1=(4294967289u+r0);
{u32 x=r1,y=(86u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),((r3>>0)&255u),6710551u);
if(!(cf|zf))goto L6665bc;
L666521:steps+=2;
r1=LD(u8,1,(6710932u+r1),6710561u);
{pc=LD(u32,4,(6710880u+(r1<<2)),6710568u);if(steps>=X->end)goto out_flags;goto dispatch;}
L66652f:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6710575u);r4=p;}
{u32 x=7424216u,p=r4-4;ST(u32,4,p,x,6710577u);r4=p;}
goto L666631;
L66653b:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6710587u);r4=p;}
{u32 x=7424220u,p=r4-4;ST(u32,4,p,x,6710589u);r4=p;}
goto L666631;
L666547:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6710599u);r4=p;}
{u32 x=7424224u,p=r4-4;ST(u32,4,p,x,6710601u);r4=p;}
goto L666631;
L666553:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6710611u);r4=p;}
{u32 x=7424228u,p=r4-4;ST(u32,4,p,x,6710613u);r4=p;}
goto L666631;
L66655f:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6710623u);r4=p;}
{u32 x=7424232u,p=r4-4;ST(u32,4,p,x,6710625u);r4=p;}
goto L666566;
L666564:steps+=1;
if(!of)goto L666566;
L666566:steps+=1;
goto L666631;
L66656b:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6710635u);r4=p;}
{u32 x=7424236u,p=r4-4;ST(u32,4,p,x,6710637u);r4=p;}
goto L666631;
L666577:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6710647u);r4=p;}
{u32 x=7424240u,p=r4-4;ST(u32,4,p,x,6710649u);r4=p;}
goto L666631;
L666583:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6710659u);r4=p;}
{u32 x=7423992u,p=r4-4;ST(u32,4,p,x,6710661u);r4=p;}
goto L666631;
L66658f:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6710671u);r4=p;}
{u32 x=7424244u,p=r4-4;ST(u32,4,p,x,6710673u);r4=p;}
goto L666631;
L66659b:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6710683u);r4=p;}
{u32 x=7424248u,p=r4-4;ST(u32,4,p,x,6710685u);r4=p;}
goto L666631;
L6665a7:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6710695u);r4=p;}
{u32 x=7424252u,p=r4-4;ST(u32,4,p,x,6710697u);r4=p;}
goto L666631;
L6665b3:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6710707u);r4=p;}
{u32 x=7424256u,p=r4-4;ST(u32,4,p,x,6710709u);r4=p;}
goto L666631;
L6665bc:steps+=2;
{u32 x=((r3>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6665de;
L6665c1:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6710721u);r4=p;}
{u32 x=7424260u,p=r4-4;ST(u32,4,p,x,6710723u);r4=p;}
r1=r6;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,6710735u,6710730u);r4=p;pc=t;goto out;}
L6665cf:steps+=5;
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r1=r6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6710740u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6710741u);r4=p;}
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6710748u,6710743u);r4=p;pc=t;goto out;}
L6665dc:steps+=1;
goto L666638;
L6665de:steps+=3;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6665f6;
L6665e6:steps+=5;
r2=LD(u32,4,(28u+r4),6710758u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6710762u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6710763u);r4=p;}
r1=r6;
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6710772u,6710767u);r4=p;pc=t;goto out;}
L6665f4:steps+=1;
goto L666638;
L6665f6:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6710774u);r4=p;}
r0=(24u+r4);
{u32 x=7424264u,p=r4-4;ST(u32,4,p,x,6710779u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6710784u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6710790u,6710785u);r4=p;pc=t;goto out;}
L666606:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6710793u);r4=p;}
{u32 x=7357052u,p=r4-4;ST(u32,4,p,x,6710795u);r4=p;}
r1=r6;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,6710807u,6710802u);r4=p;pc=t;goto out;}
L666617:steps+=3;
r0=(20u+r4);
r2=(1u+r0);
r7=r7;
L666620:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6710816u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6710816u;goto out_flags;}goto L666620;}
L666629:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6710827u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6710832u);r4=p;}
L666631:steps+=2;
r1=r6;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,6710840u,6710835u);r4=p;pc=t;goto out;}
L666638:steps+=5;
r2=LD(u32,4,(16u+r4),6710840u);
r0=LD(u32,4,(20u+r2),6710844u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6710516u;goto out_flags;}goto L6664f4;}
L66664a:steps+=1;
r0=r6;
L66664c:steps+=8;
r1=LD(u32,4,(36u+r4),6710860u);
ST(u32,4,(0u+X->fs),r1,6710864u);
{u32 x=LD(u32,4,r4,6710871u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6710872u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6710873u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6710874u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6710878u);r4+=4;goto out;}
L66664f:steps+=8;
{u32 x=((r0>>0)&255u),y=(100u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(0u),r1,6710865u);
{u32 x=LD(u32,4,r4,6710871u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6710872u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6710873u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6710874u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6710878u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6666f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6711024u:goto L6666f0;
case 6711106u:goto L666742;
case 6711151u:goto L66676f;
case 6711167u:goto L66677f;
case 6711194u:goto L66679a;
case 6711220u:goto L6667b4;
case 6711241u:goto L6667c9;
case 6711265u:goto L6667e1;
case 6711276u:goto L6667ec;
case 6711286u:goto L6667f6;
case 6711289u:goto L6667f9;
case 6711313u:goto L666811;
case 6711323u:goto L66681b;
case 6711326u:goto L66681e;
case 6711348u:goto L666834;
case 6711361u:goto L666841;
case 6711364u:goto L666844;
case 6711377u:goto L666851;
case 6711390u:goto L66685e;
case 6711398u:goto L666866;
case 6711403u:goto L66686b;
case 6711425u:goto L666881;
case 6711440u:goto L666890;
case 6711449u:goto L666899;
case 6711467u:goto L6668ab;
case 6711472u:goto L6668b0;
case 6711477u:goto L6668b5;
case 6711504u:goto L6668d0;
case 6711524u:goto L6668e4;
case 6711529u:goto L6668e9;
case 6711537u:goto L6668f1;
case 6711539u:goto L6668f3;
case 6711552u:goto L666900;
case 6711568u:goto L666910;
case 6711577u:goto L666919;
case 6711595u:goto L66692b;
case 6711600u:goto L666930;
case 6711605u:goto L666935;
case 6711613u:goto L66693d;
case 6711623u:goto L666947;
case 6711633u:goto L666951;
case 6711638u:goto L666956;
case 6711660u:goto L66696c;
case 6711676u:goto L66697c;
case 6711685u:goto L666985;
case 6711695u:goto L66698f;
case 6711704u:goto L666998;
case 6711717u:goto L6669a5;
case 6711733u:goto L6669b5;
case 6711760u:goto L6669d0;
case 6711784u:goto L6669e8;
case 6711806u:goto L6669fe;
case 6711824u:goto L666a10;
case 6711830u:goto L666a16;
case 6711835u:goto L666a1b;
case 6711849u:goto L666a29;
case 6711854u:goto L666a2e;
case 6711868u:goto L666a3c;
case 6711873u:goto L666a41;
case 6711887u:goto L666a4f;
case 6711891u:goto L666a53;
case 6711898u:goto L666a5a;
case 6711917u:goto L666a6d;
case 6711928u:goto L666a78;
case 6711930u:goto L666a7a;
case 6711935u:goto L666a7f;
case 6711967u:goto L666a9f;
default:goto out_flags;}
L6666f0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6711024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6711030u);r4=p;}
{u32 x=7143500u,p=r4-4;ST(u32,4,p,x,6711032u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6711037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711043u);r4=p;}
{u32 x=r4,y=(488u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6711050u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(432u+r4),r0,6711057u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6711064u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6711065u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6711066u);r4=p;}
r0=LD(u32,4,(7721152u),6711067u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711074u);r4=p;}
r0=(504u+r4);
ST(u32,4,(0u+X->fs),r0,6711082u);
r3=LD(u32,4,(8u+r5),6711088u);
r7=r2;
r0=LD(u32,4,(0u+r7),6711093u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!zf)goto L666866;
L666742:steps+=10;
r7=LD(u32,4,(8u+r7),6711106u);
r0=LD(u32,4,(12u+r7),6711109u);
r0=(24u+r0+(r7<<0));
r1=(24u+r7);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),15u,6711123u);
ST(u32,4,(148u+r4),r6,6711134u);
ST(u8,1,(132u+r4),0u,6711141u);
if(zf)goto L66677f;
L66676f:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711153u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6711154u);r4=p;}
r1=(136u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6711167u,6711162u);r4=p;pc=t;goto out;}
L66677f:steps+=5;
r1=(128u+r4);
ST(u32,4,(512u+r4),r6,6711174u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6711181u);r4=p;}
r6=(160u+r4);
{u32 t=6710368u,p=r4-4;ST(u32,4,p,6711194u,6711189u);r4=p;pc=t;goto out;}
L66679a:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711197u);r4=p;}
r7=7381408u;
r6=(76u+r4);
ST(u8,1,(516u+r4),1u,6711207u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6711220u,6711215u);r4=p;pc=t;goto out;}
L6667b4:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711223u);r4=p;}
r6=(104u+r4);
ST(u8,1,(516u+r4),2u,6711228u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6711241u,6711236u);r4=p;pc=t;goto out;}
L6667c9:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6711244u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6711248u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711249u);r4=p;}
r1=r3;
ST(u8,1,(524u+r4),3u,6711252u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6711265u,6711260u);r4=p;pc=t;goto out;}
L6667e1:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(124u+r4),6711270u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6667f9;
L6667ec:steps+=3;
r2=LD(u32,4,(104u+r4),6711276u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6711280u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6711286u,6711281u);r4=p;pc=t;goto out;}
L6667f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6667f9:steps+=6;
{u32 x=LD(u32,4,(96u+r4),6711289u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=15u;
ST(u32,4,(124u+r4),r3,6711298u);
ST(u32,4,(120u+r4),r7,6711302u);
ST(u8,1,(104u+r4),0u,6711306u);
if(cf)goto L66681e;
L666811:steps+=3;
r0=LD(u32,4,(76u+r4),6711313u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711317u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6711323u,6711318u);r4=p;pc=t;goto out;}
L66681b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66681e:steps+=5;
{u32 x=LD(u32,4,(180u+r4),6711326u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6711333u);
ST(u32,4,(92u+r4),r7,6711337u);
ST(u8,1,(76u+r4),0u,6711341u);
if(cf)goto L666844;
L666834:steps+=3;
r1=LD(u32,4,(160u+r4),6711348u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6711355u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6711361u,6711356u);r4=p;pc=t;goto out;}
L666841:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L666844:steps+=2;
{u32 x=LD(u32,4,(152u+r4),6711364u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L666a7f;
L666851:steps+=3;
r2=LD(u32,4,(132u+r4),6711377u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6711384u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6711390u,6711385u);r4=p;pc=t;goto out;}
L66685e:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L666a7f;
L666866:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6668b0;
L66686b:steps+=6;
r0=LD(u32,4,(8u+r7),6711403u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711406u);r4=p;}
r1=(192u+r4);
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,6711414u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6711419u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6711425u,6711420u);r4=p;pc=t;goto out;}
L666881:steps+=4;
r0=(200u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
r7=r7;
L666890:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6711440u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6711440u;goto out_flags;}goto L666890;}
L666899:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711451u);r4=p;}
r2=(192u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6711459u);r4=p;}
r1=r3;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6711467u,6711462u);r4=p;pc=t;goto out;}
L6668ab:steps+=1;
goto L666a7f;
L6668b0:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666930;
L6668b5:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6711477u;if(X->exec(X->cpu,3,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6711477u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6711483u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6711483u;}LOAD_REGS;LOAD_FLAGS;
r0=(164u+r4);
{u32 x=7424272u,p=r4-4;ST(u32,4,p,x,6711493u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711498u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6711504u,6711499u);r4=p;pc=t;goto out;}
L6668d0:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(156u+r4),6711507u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(156u+r4);
if(zf)goto L666900;
L6668e4:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6711524u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6668f3;
L6668e9:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),6711532u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6711524u;goto out_flags;}goto L6668e4;}
L6668f1:steps+=1;
goto L666900;
L6668f3:steps+=4;
ST(u8,1,(0u+r0),46u,6711539u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),48u,6711545u);
ST(u8,1,(1u+r0),0u,6711548u);
L666900:steps+=3;
r0=(156u+r4);
r2=(1u+r0);
r3=(0u+r3);
L666910:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6711568u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6711568u;goto out_flags;}goto L666910;}
L666919:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711579u);r4=p;}
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6711587u);r4=p;}
r1=r3;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6711595u,6711590u);r4=p;pc=t;goto out;}
L66692b:steps+=1;
goto L666a7f;
L666930:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666951;
L666935:steps+=3;
{u32 x=LD(u32,4,(8u+r7),6711605u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(zf)goto L666947;
L66693d:steps+=2;
{u32 x=7370664u,p=r4-4;ST(u32,4,p,x,6711613u);r4=p;}
goto L666a7a;
L666947:steps+=2;
{u32 x=7370656u,p=r4-4;ST(u32,4,p,x,6711623u);r4=p;}
goto L666a7a;
L666951:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66697c;
L666956:steps+=6;
r2=LD(u32,4,(8u+r7),6711638u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6711641u);r4=p;}
r0=(192u+r4);
{u32 x=7424280u,p=r4-4;ST(u32,4,p,x,6711649u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711654u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6711660u,6711655u);r4=p;pc=t;goto out;}
L66696c:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(188u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6711670u);r4=p;}
goto L666a78;
L66697c:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666a16;
L666985:steps+=4;
r0=LD(u32,4,(8u+r7),6711685u);
r1=LD(u32,4,(8u+r0),6711688u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6669b5;
L66698f:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711698u);r4=p;}
{u32 x=7424292u,p=r4-4;ST(u32,4,p,x,6711699u);r4=p;}
L666998:steps+=3;
r2=(196u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6711711u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6711717u,6711712u);r4=p;pc=t;goto out;}
L6669a5:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(188u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711727u);r4=p;}
goto L666a78;
L6669b5:steps+=7;
r0=LD(u32,4,(8u+r6),6711733u);
ST(u32,4,(0u+r0),6u,6711736u);
ST(u32,4,(8u+r0),r1,6711742u);
{u32 x=LD(u32,4,(8u+r6),6711745u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6711745u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6711749u);r4=p;}
r0=4294957296u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6711760u,6711755u);r4=p;pc=t;goto out;}
L6669d0:steps+=9;
r7=LD(u32,4,(8u+r7),6711760u);
r1=LD(u32,4,(16u+r7),6711763u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6711772u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6711773u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6711784u,6711779u);r4=p;pc=t;goto out;}
L6669e8:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711787u);r4=p;}
r2=(196u+r4);
{u32 x=7424304u,p=r4-4;ST(u32,4,p,x,6711795u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6711800u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6711806u,6711801u);r4=p;pc=t;goto out;}
L6669fe:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(188u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711816u);r4=p;}
r1=r3;
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6711824u,6711819u);r4=p;pc=t;goto out;}
L666a10:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6711824u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6711824u);}
goto L666a7f;
L666a16:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666a29;
L666a1b:steps+=4;
r1=LD(u32,4,(8u+r7),6711835u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6711838u);r4=p;}
{u32 x=7424316u,p=r4-4;ST(u32,4,p,x,6711839u);r4=p;}
{if(steps>=X->end){pc=6711704u;goto out_flags;}goto L666998;}
L666a29:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666a3c;
L666a2e:steps+=4;
r1=LD(u32,4,(8u+r7),6711854u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6711857u);r4=p;}
{u32 x=7424336u,p=r4-4;ST(u32,4,p,x,6711858u);r4=p;}
{if(steps>=X->end){pc=6711704u;goto out_flags;}goto L666998;}
L666a3c:steps+=2;
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666a4f;
L666a41:steps+=4;
r1=LD(u32,4,(8u+r7),6711873u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6711876u);r4=p;}
{u32 x=7424348u,p=r4-4;ST(u32,4,p,x,6711877u);r4=p;}
{if(steps>=X->end){pc=6711704u;goto out_flags;}goto L666998;}
L666a4f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666a5a;
L666a53:steps+=2;
{u32 x=7421656u,p=r4-4;ST(u32,4,p,x,6711891u);r4=p;}
goto L666a78;
L666a5a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711898u);r4=p;}
r1=(192u+r4);
{u32 x=7424360u,p=r4-4;ST(u32,4,p,x,6711906u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6711911u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6711917u,6711912u);r4=p;pc=t;goto out;}
L666a6d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(188u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6711927u);r4=p;}
L666a78:steps+=1;
r1=r3;
L666a7a:steps+=1;
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6711935u,6711930u);r4=p;pc=t;goto out;}
L666a7f:steps+=9;
r1=LD(u32,4,(504u+r4),6711935u);
ST(u32,4,(0u+X->fs),r1,6711942u);
{u32 x=LD(u32,4,r4,6711949u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6711950u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6711951u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6711952u);r4+=4;r3=x;}
r1=LD(u32,4,(432u+r4),6711953u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6711967u,6711962u);r4=p;pc=t;goto out;}
L666a9f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6711969u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6711970u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f666ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6711984u:goto L666ab0;
case 6712085u:goto L666b15;
case 6712096u:goto L666b20;
case 6712108u:goto L666b2c;
case 6712116u:goto L666b34;
case 6712126u:goto L666b3e;
case 6712134u:goto L666b46;
case 6712142u:goto L666b4e;
case 6712166u:goto L666b66;
case 6712173u:goto L666b6d;
case 6712177u:goto L666b71;
case 6712185u:goto L666b79;
case 6712188u:goto L666b7c;
case 6712204u:goto L666b8c;
case 6712212u:goto L666b94;
case 6712228u:goto L666ba4;
case 6712240u:goto L666bb0;
case 6712250u:goto L666bba;
case 6712264u:goto L666bc8;
case 6712278u:goto L666bd6;
case 6712292u:goto L666be4;
case 6712297u:goto L666be9;
case 6712342u:goto L666c16;
case 6712353u:goto L666c21;
case 6712359u:goto L666c27;
case 6712373u:goto L666c35;
case 6712390u:goto L666c46;
case 6712413u:goto L666c5d;
case 6712441u:goto L666c79;
case 6712452u:goto L666c84;
case 6712462u:goto L666c8e;
case 6712465u:goto L666c91;
case 6712500u:goto L666cb4;
case 6712510u:goto L666cbe;
case 6712513u:goto L666cc1;
case 6712529u:goto L666cd1;
case 6712547u:goto L666ce3;
case 6712561u:goto L666cf1;
case 6712580u:goto L666d04;
case 6712638u:goto L666d3e;
case 6712655u:goto L666d4f;
case 6712669u:goto L666d5d;
case 6712689u:goto L666d71;
case 6712712u:goto L666d88;
case 6712740u:goto L666da4;
case 6712751u:goto L666daf;
case 6712761u:goto L666db9;
case 6712764u:goto L666dbc;
case 6712798u:goto L666dde;
case 6712808u:goto L666de8;
case 6712811u:goto L666deb;
case 6712832u:goto L666e00;
case 6712845u:goto L666e0d;
case 6712859u:goto L666e1b;
case 6712888u:goto L666e38;
case 6712896u:goto L666e40;
case 6712900u:goto L666e44;
case 6712905u:goto L666e49;
case 6712910u:goto L666e4e;
case 6712938u:goto L666e6a;
case 6712973u:goto L666e8d;
case 6712978u:goto L666e92;
case 6712996u:goto L666ea4;
case 6713010u:goto L666eb2;
case 6713012u:goto L666eb4;
case 6713026u:goto L666ec2;
case 6713031u:goto L666ec7;
case 6713045u:goto L666ed5;
case 6713063u:goto L666ee7;
case 6713076u:goto L666ef4;
case 6713079u:goto L666ef7;
case 6713120u:goto L666f20;
case 6713128u:goto L666f28;
case 6713138u:goto L666f32;
case 6713141u:goto L666f35;
case 6713169u:goto L666f51;
case 6713206u:goto L666f76;
default:goto out_flags;}
L666ab0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6711984u);r4=p;}
{u32 x=7176022u,p=r4-4;ST(u32,4,p,x,6711986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6711991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6711997u);r4=p;}
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6712004u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(152u+r4),r0,6712011u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6712018u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6712019u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6712020u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6712021u);r4=p;}
r0=LD(u32,4,(7721152u),6712022u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6712029u);r4=p;}
r0=(180u+r4);
ST(u32,4,(0u+X->fs),r0,6712037u);
r5=LD(u32,4,(196u+r4),6712043u);
r1=LD(u32,4,(8u+r5),6712050u);
r3=LD(u32,4,(208u+r4),6712053u);
r0=LD(u32,4,(212u+r4),6712060u);
ST(u32,4,(0u+r1),0u,6712067u);
{u32 x=LD(u32,4,(8u+r5),6712073u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6712073u);}
ST(u32,4,(24u+r4),r3,6712077u);
ST(u32,4,(36u+r4),r0,6712081u);
L666b15:steps+=3;
r2=LD(u32,4,(200u+r4),6712085u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L666b2c;
L666b20:steps+=4;
r0=LD(u32,4,(12u+r5),6712096u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967280u+r0+(r2<<0));
goto L666b7c;
L666b2c:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L666b3e;
L666b34:steps+=4;
r0=r2;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r5),6712121u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L666b7c;
L666b3e:steps+=2;
{u32 x=r2,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666b79;
L666b46:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666b71;
L666b4e:steps+=8;
r1=LD(u32,4,(12u+r5),6712142u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),6712148u);
r0=4294957294u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(7u+r1),6712158u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L666b6d;
L666b66:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L666b7c;
L666b6d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L666b7c;
L666b71:steps+=3;
r0=LD(u32,4,(16u+r5),6712177u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L666b7c;
L666b79:steps+=1;
r0=(64u+r5);
L666b7c:steps+=5;
r6=LD(u32,4,(8u+r5),6712188u);
r1=LD(u32,4,(8u+r0),6712191u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r5;
{u32 t=6758992u,p=r4-4;ST(u32,4,p,6712204u,6712199u);r4=p;pc=t;goto out;}
L666b8c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666f51;
L666b94:steps+=4;
{u32 x=LD(u32,4,(8u+r5),6712212u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6712212u);}
r0=4294967294u;
r1=r5;
{u32 t=6648768u,p=r4-4;ST(u32,4,p,6712228u,6712223u);r4=p;pc=t;goto out;}
L666ba4:steps+=4;
r7=r0;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r5;
{u32 t=6648768u,p=r4-4;ST(u32,4,p,6712240u,6712235u);r4=p;pc=t;goto out;}
L666bb0:steps+=3;
{u32 x=LD(u32,4,(20u+r3),6712240u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6712244u);
if((cf|zf))goto L666bc8;
L666bba:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6712250u);r4=p;}
{u32 x=7314440u,p=r4-4;ST(u32,4,p,x,6712252u);r4=p;}
r1=r3;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,6712264u,6712259u);r4=p;pc=t;goto out;}
L666bc8:steps+=4;
r6=LD(u32,4,(204u+r4),6712264u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L666be9;
L666bd6:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6712278u);r4=p;}
{u32 x=7362692u,p=r4-4;ST(u32,4,p,x,6712280u);r4=p;}
r1=r3;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,6712292u,6712287u);r4=p;pc=t;goto out;}
L666be4:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6712278u;goto out_flags;}goto L666bd6;}
L666be9:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(140u+r4),15u,6712299u);
ST(u32,4,(136u+r4),r0,6712310u);
ST(u8,1,(120u+r4),((r0>>0)&255u),6712317u);
ST(u32,4,(188u+r4),r0,6712321u);
r0=(116u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6712332u);r4=p;}
r2=r7;
r1=r5;
{u32 t=6711024u,p=r4-4;ST(u32,4,p,6712342u,6712337u);r4=p;pc=t;goto out;}
L666c16:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(220u+r4),6712345u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L666c21:steps+=1;
if(zf)goto L666cc1;
L666c27:steps+=2;
{u32 x=LD(u32,4,(136u+r4),6712359u),y=(30u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L666cc1;
L666c35:steps+=5;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6712373u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(72u+r4);
r2=(120u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,6712390u,6712385u);r4=p;pc=t;goto out;}
L666c46:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6712390u);r4=p;}
r7=7324260u;
r6=(44u+r4);
ST(u8,1,(192u+r4),1u,6712400u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6712413u,6712408u);r4=p;pc=t;goto out;}
L666c5d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6712416u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6712418u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6712420u);r4=p;}
r1=(128u+r4);
ST(u8,1,(200u+r4),2u,6712428u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6712441u,6712436u);r4=p;pc=t;goto out;}
L666c79:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(64u+r4),6712446u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L666c91;
L666c84:steps+=3;
r1=LD(u32,4,(44u+r4),6712452u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6712456u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6712462u,6712457u);r4=p;pc=t;goto out;}
L666c8e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L666c91:steps+=6;
ST(u8,1,(188u+r4),0u,6712465u);
{u32 x=LD(u32,4,(92u+r4),6712473u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,6712477u);
ST(u32,4,(60u+r4),0u,6712485u);
ST(u8,1,(44u+r4),0u,6712493u);
if(cf)goto L666cc1;
L666cb4:steps+=3;
r2=LD(u32,4,(72u+r4),6712500u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6712504u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6712510u,6712505u);r4=p;pc=t;goto out;}
L666cbe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L666cc1:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6712513u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6712515u);r4=p;}
r0=(124u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6712521u);r4=p;}
r1=r3;
{u32 t=4202400u,p=r4-4;ST(u32,4,p,6712529u,6712524u);r4=p;pc=t;goto out;}
L666cd1:steps+=5;
r1=31u;
{u32 x=r1,y=(LD(u32,4,(136u+r4),6712534u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L666d04;
L666ce3:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6712547u);r4=p;}
{u32 x=7314436u,p=r4-4;ST(u32,4,p,x,6712549u);r4=p;}
r1=r3;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,6712561u,6712556u);r4=p;pc=t;goto out;}
L666cf1:steps+=5;
r2=31u;
{u32 x=r2,y=(LD(u32,4,(136u+r4),6712566u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6712547u;goto out_flags;}goto L666ce3;}
L666d04:steps+=10;
ST(u32,4,(168u+r4),15u,6712580u);
ST(u32,4,(164u+r4),0u,6712591u);
ST(u8,1,(148u+r4),0u,6712602u);
r2=LD(u32,4,(28u+r4),6712610u);
r0=(144u+r4);
r3=(r3&4294967040u)|((((u32)(3u))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6712623u);r4=p;}
r1=r5;
ST(u8,1,(192u+r4),((r3>>0)&255u),6712626u);
{u32 t=6711024u,p=r4-4;ST(u32,4,p,6712638u,6712633u);r4=p;pc=t;goto out;}
L666d3e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(220u+r4),6712641u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666deb;
L666d4f:steps+=2;
{u32 x=LD(u32,4,(164u+r4),6712655u),y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L666deb;
L666d5d:steps+=5;
{u32 x=37u,p=r4-4;ST(u32,4,p,x,6712669u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(72u+r4);
r2=(148u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,6712689u,6712684u);r4=p;pc=t;goto out;}
L666d71:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6712689u);r4=p;}
r7=7324260u;
r6=(44u+r4);
ST(u8,1,(192u+r4),4u,6712699u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6712712u,6712707u);r4=p;pc=t;goto out;}
L666d88:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6712715u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6712717u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6712719u);r4=p;}
r1=(156u+r4);
ST(u8,1,(200u+r4),5u,6712727u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6712740u,6712735u);r4=p;pc=t;goto out;}
L666da4:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(64u+r4),6712745u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L666dbc;
L666daf:steps+=3;
r1=LD(u32,4,(44u+r4),6712751u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6712755u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6712761u,6712756u);r4=p;pc=t;goto out;}
L666db9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L666dbc:steps+=6;
ST(u8,1,(188u+r4),((r3>>0)&255u),6712764u);
{u32 x=LD(u32,4,(92u+r4),6712771u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,6712775u);
ST(u32,4,(60u+r4),0u,6712783u);
ST(u8,1,(44u+r4),0u,6712791u);
if(cf)goto L666deb;
L666dde:steps+=3;
r2=LD(u32,4,(72u+r4),6712798u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6712802u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6712808u,6712803u);r4=p;pc=t;goto out;}
L666de8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L666deb:steps+=6;
r1=LD(u32,4,(24u+r4),6712811u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6712815u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6712817u);r4=p;}
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6712826u);r4=p;}
{u32 t=4202400u,p=r4-4;ST(u32,4,p,6712832u,6712827u);r4=p;pc=t;goto out;}
L666e00:steps+=3;
r0=LD(u32,4,(28u+r4),6712832u);
{u32 x=LD(u32,4,(0u+r0),6712836u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666ed5;
L666e0d:steps+=2;
{u32 x=LD(u8,1,(216u+r4),6712845u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666ed5;
L666e1b:steps+=8;
r2=LD(u32,4,(36u+r4),6712859u);
r1=LD(u32,4,(8u+r0),6712863u);
r7=LD(u32,4,(4u+r2),6712866u);
r3=(32u+r4);
r0=(96u+r4);
r6=r2;
ST(u32,4,(32u+r4),r1,6712879u);
{u32 t=4490848u,p=r4-4;ST(u32,4,p,6712888u,6712883u);r4=p;pc=t;goto out;}
L666e38:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6712890u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666e44;
L666e40:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L666e49;
L666e44:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6712905u,6712900u);r4=p;pc=t;goto out;}
L666e49:steps+=2;
{u32 x=LD(u32,4,(4u+r3),6712905u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L666e92;
L666e4e:steps+=9;
r0=LD(u32,4,(28u+r4),6712910u);
r1=LD(u32,4,(8u+r0),6712914u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6712921u);r4=p;}
r0=(108u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6712926u);r4=p;}
r3=r6;
ST(u32,4,(40u+r4),r1,6712929u);
{u32 t=6622896u,p=r4-4;ST(u32,4,p,6712938u,6712933u);r4=p;pc=t;goto out;}
L666e6a:steps+=12;
r1=LD(u32,4,(220u+r4),6712938u);
r2=LD(u32,4,(24u+r4),6712945u);
r0=LD(u32,4,(204u+r4),6712949u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6712956u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6712957u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6712959u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6712960u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6712964u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6712965u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6712967u);r4=p;}
{u32 t=6711984u,p=r4-4;ST(u32,4,p,6712973u,6712968u);r4=p;pc=t;goto out;}
L666e8d:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L666ed5;
L666e92:steps+=5;
r6=LD(u32,4,(24u+r4),6712978u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6712982u);r4=p;}
{u32 x=7314440u,p=r4-4;ST(u32,4,p,x,6712984u);r4=p;}
r1=r6;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,6712996u,6712991u);r4=p;pc=t;goto out;}
L666ea4:steps+=4;
r0=LD(u32,4,(204u+r4),6712996u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L666ec7;
L666eb2:steps+=1;
r7=r0;
L666eb4:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6713012u);r4=p;}
{u32 x=7362692u,p=r4-4;ST(u32,4,p,x,6713014u);r4=p;}
r1=r6;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,6713026u,6713021u);r4=p;pc=t;goto out;}
L666ec2:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6713012u;goto out_flags;}goto L666eb4;}
L666ec7:steps+=4;
{u32 x=26u,p=r4-4;ST(u32,4,p,x,6713031u);r4=p;}
{u32 x=7424368u,p=r4-4;ST(u32,4,p,x,6713033u);r4=p;}
r1=r6;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,6713045u,6713040u);r4=p;pc=t;goto out;}
L666ed5:steps+=4;
{u32 x=LD(u32,4,(8u+r5),6713045u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6713045u);}
r3=16u;
{u32 x=LD(u32,4,(168u+r4),6713054u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L666ef7;
L666ee7:steps+=3;
r0=LD(u32,4,(148u+r4),6713063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6713070u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6713076u,6713071u);r4=p;pc=t;goto out;}
L666ef4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L666ef7:steps+=8;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=15u;
ST(u32,4,(188u+r4),4294967295u,6713086u);
{u32 x=LD(u32,4,(140u+r4),6713097u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r6,6713104u);
ST(u32,4,(164u+r4),r7,6713111u);
ST(u8,1,(148u+r4),0u,6713118u);
if(cf)goto L666f35;
goto L666f28;
L666f20:steps+=4;
{u32 x=((r0>>0)&255u),y=(148u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),6713122u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6713122u);}
{u32 x=LD(u8,1,(0u+r0),6713124u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6713124u);}
if(cf)goto L666f35;
L666f28:steps+=3;
r1=LD(u32,4,(120u+r4),6713128u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6713132u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6713138u,6713133u);r4=p;pc=t;goto out;}
L666f32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L666f35:steps+=5;
r3=LD(u32,4,(24u+r4),6713141u);
ST(u32,4,(140u+r4),r6,6713145u);
ST(u32,4,(136u+r4),r7,6713152u);
ST(u8,1,(120u+r4),0u,6713159u);
{if(steps>=X->end){pc=6712085u;goto out_flags;}goto L666b15;}
L666f51:steps+=11;
{u32 x=LD(u32,4,(8u+r5),6713169u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6713169u);}
r1=LD(u32,4,(180u+r4),6713173u);
ST(u32,4,(0u+X->fs),r1,6713180u);
{u32 x=LD(u32,4,r4,6713187u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6713188u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6713189u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6713190u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6713191u);r4+=4;r3=x;}
r1=LD(u32,4,(152u+r4),6713192u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6713206u,6713201u);r4=p;pc=t;goto out;}
L666f76:steps+=2;
{u32 x=r4,y=(172u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6713212u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f666f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6713216u:goto L666f80;
case 6713315u:goto L666fe3;
case 6713327u:goto L666fef;
case 6713329u:goto L666ff1;
case 6713336u:goto L666ff8;
case 6713340u:goto L666ffc;
case 6713346u:goto L667002;
case 6713351u:goto L667007;
case 6713356u:goto L66700c;
case 6713363u:goto L667013;
case 6713365u:goto L667015;
case 6713374u:goto L66701e;
case 6713381u:goto L667025;
case 6713385u:goto L667029;
case 6713390u:goto L66702e;
case 6713404u:goto L66703c;
case 6713409u:goto L667041;
case 6713414u:goto L667046;
case 6713477u:goto L667085;
case 6713504u:goto L6670a0;
case 6713519u:goto L6670af;
case 6713521u:goto L6670b1;
case 6713539u:goto L6670c3;
case 6713573u:goto L6670e5;
case 6713607u:goto L667107;
case 6713611u:goto L66710b;
case 6713619u:goto L667113;
case 6713636u:goto L667124;
case 6713645u:goto L66712d;
case 6713655u:goto L667137;
case 6713658u:goto L66713a;
case 6713685u:goto L667155;
default:goto out_flags;}
L666f80:steps+=31;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6713216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6713222u);r4=p;}
{u32 x=7177776u,p=r4-4;ST(u32,4,p,x,6713224u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6713229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6713235u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6713239u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,6713246u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6713250u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6713251u);r4=p;}
r0=LD(u32,4,(7721152u),6713252u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6713259u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6713264u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(68u+r4),15u,6713272u);
ST(u32,4,(64u+r4),r3,6713280u);
ST(u8,1,(48u+r4),((r3>>0)&255u),6713284u);
ST(u32,4,(88u+r4),r3,6713288u);
r2=LD(u32,4,(8u+r6),6713292u);
r1=LD(u32,4,(12u+r6),6713295u);
r0=r2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),1u,6713308u);
if(((sf^of)|zf))goto L666fef;
L666fe3:steps+=3;
{u32 x=7424400u,p=r4-4;ST(u32,4,p,x,6713315u);r4=p;}
r0=r6;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6713327u,6713322u);r4=p;pc=t;goto out;}
L666fef:steps+=1;
if(!zf)goto L66701e;
L666ff1:steps+=3;
r0=(16u+r1);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L667013;
L666ff8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667013;
L666ffc:steps+=3;
r7=LD(u32,4,(0u+r0),6713340u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667013;
L667002:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66700c;
L667007:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6713351u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667013;
L66700c:steps+=2;
r0=1u;
goto L667015;
L667013:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L667015:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),6713370u);
L66701e:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967280u+r2);
if(!cf)goto L66702e;
L667025:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66702e;
L667029:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6713385u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667041;
L66702e:steps+=5;
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6713394u);r4=p;}
r2=r7;
r1=r6;
{u32 t=6711024u,p=r4-4;ST(u32,4,p,6713404u,6713399u);r4=p;pc=t;goto out;}
L66703c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6670b1;
L667041:steps+=1;
{u32 t=4497760u,p=r4-4;ST(u32,4,p,6713414u,6713409u);r4=p;pc=t;goto out;}
L667046:steps+=18;
ST(u32,4,(24u+r4),r0,6713414u);
ST(u8,1,(17u+r0),1u,6713418u);
r0=LD(u32,4,(24u+r4),6713422u);
ST(u32,4,(4u+r0),r0,6713426u);
r0=LD(u32,4,(24u+r4),6713429u);
ST(u32,4,(0u+r0),r0,6713433u);
r0=LD(u32,4,(24u+r4),6713435u);
ST(u32,4,(8u+r0),r0,6713439u);
ST(u32,4,(28u+r4),r3,6713442u);
r0=(12u+r4);
ST(u8,1,(88u+r4),1u,6713450u);
r2=LD(u32,4,(8u+r7),6713455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6713458u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6713463u);r4=p;}
r3=(28u+r4);
ST(u32,4,(20u+r4),r2,6713468u);
{u32 t=6622896u,p=r4-4;ST(u32,4,p,6713477u,6713472u);r4=p;pc=t;goto out;}
L667085:steps+=12;
r2=LD(u32,4,(16u+r4),6713477u);
r0=LD(u32,4,(8u+r5),6713481u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6713484u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6713485u);r4=p;}
r1=r3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6713488u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6713493u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6713494u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6713496u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6713498u);r4=p;}
{u32 t=6711984u,p=r4-4;ST(u32,4,p,6713504u,6713499u);r4=p;pc=t;goto out;}
L6670a0:steps+=4;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
ST(u8,1,(88u+r4),0u,6713509u);
{u32 t=6571024u,p=r4-4;ST(u32,4,p,6713519u,6713514u);r4=p;pc=t;goto out;}
L6670af:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6670b1:steps+=5;
r0=LD(u32,4,(12u+r6),6713521u);
ST(u32,4,(8u+r6),r0,6713524u);
{u32 x=7418248u,p=r4-4;ST(u32,4,p,x,6713527u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6713539u,6713534u);r4=p;pc=t;goto out;}
L6670c3:steps+=13;
r2=LD(u32,4,(8u+r6),6713539u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6713549u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6713550u);r4=p;}
r7=16u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6713558u);r4=p;}
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6713562u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6713563u);r4=p;}
ST(u32,4,(32u+r4),r3,6713564u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6713573u,6713568u);r4=p;pc=t;goto out;}
L6670e5:steps+=12;
r1=LD(u32,4,(8u+r6),6713573u);
r2=LD(u32,4,(0u+r0),6713576u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6713580u);
r2=LD(u32,4,(8u+r0),6713582u);
ST(u32,4,(8u+r1),r2,6713585u);
r0=LD(u32,4,(12u+r0),6713588u);
ST(u32,4,(12u+r1),r0,6713591u);
r0=LD(u32,4,(68u+r4),6713594u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),6713601u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66710b;
L667107:steps+=1;
r0=(48u+r4);
L66710b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6713611u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6713619u,6713614u);r4=p;pc=t;goto out;}
L667113:steps+=7;
r1=LD(u32,4,(8u+r6),6713619u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6713625u);r4=p;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6713629u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6713630u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6713636u,6713631u);r4=p;pc=t;goto out;}
L667124:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),6713639u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66713a;
L66712d:steps+=3;
r2=LD(u32,4,(48u+r4),6713645u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6713649u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6713655u,6713650u);r4=p;pc=t;goto out;}
L667137:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66713a:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(80u+r4),6713660u);
ST(u32,4,(0u+X->fs),r1,6713664u);
{u32 x=LD(u32,4,r4,6713671u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6713672u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6713673u);r4+=4;r3=x;}
r1=LD(u32,4,(60u+r4),6713674u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6713685u,6713680u);r4=p;pc=t;goto out;}
L667155:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6713687u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6713688u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f667160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6713696u:goto L667160;
case 6713708u:goto L66716c;
default:goto out_flags;}
L667160:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6713696u);r4=p;}
r6=LD(u32,4,(8u+r4),6713697u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6713701u);r4=p;}
{u32 t=6713216u,p=r4-4;ST(u32,4,p,6713708u,6713703u);r4=p;pc=t;goto out;}
L66716c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6713711u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6713712u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f667180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6713728u:goto L667180;
case 6713740u:goto L66718c;
default:goto out_flags;}
L667180:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6713728u);r4=p;}
r6=LD(u32,4,(8u+r4),6713729u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6713733u);r4=p;}
{u32 t=6713216u,p=r4-4;ST(u32,4,p,6713740u,6713735u);r4=p;pc=t;goto out;}
L66718c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6713743u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6713744u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6671a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6713760u:goto L6671a0;
case 6713862u:goto L667206;
case 6713869u:goto L66720d;
case 6713881u:goto L667219;
case 6713889u:goto L667221;
case 6713899u:goto L66722b;
case 6713907u:goto L667233;
case 6713915u:goto L66723b;
case 6713939u:goto L667253;
case 6713946u:goto L66725a;
case 6713950u:goto L66725e;
case 6713958u:goto L667266;
case 6713961u:goto L667269;
case 6713977u:goto L667279;
case 6713985u:goto L667281;
case 6714001u:goto L667291;
case 6714017u:goto L6672a1;
case 6714022u:goto L6672a6;
case 6714048u:goto L6672c0;
case 6714052u:goto L6672c4;
case 6714062u:goto L6672ce;
case 6714077u:goto L6672dd;
case 6714084u:goto L6672e4;
case 6714093u:goto L6672ed;
case 6714133u:goto L667315;
case 6714148u:goto L667324;
case 6714173u:goto L66733d;
case 6714188u:goto L66734c;
case 6714198u:goto L667356;
case 6714201u:goto L667359;
case 6714209u:goto L667361;
case 6714224u:goto L667370;
case 6714233u:goto L667379;
case 6714246u:goto L667386;
case 6714255u:goto L66738f;
case 6714268u:goto L66739c;
case 6714280u:goto L6673a8;
case 6714315u:goto L6673cb;
case 6714362u:goto L6673fa;
case 6714383u:goto L66740f;
case 6714388u:goto L667414;
case 6714391u:goto L667417;
case 6714399u:goto L66741f;
case 6714416u:goto L667430;
case 6714426u:goto L66743a;
case 6714429u:goto L66743d;
case 6714444u:goto L66744c;
case 6714452u:goto L667454;
case 6714481u:goto L667471;
case 6714489u:goto L667479;
case 6714493u:goto L66747d;
case 6714498u:goto L667482;
case 6714503u:goto L667487;
case 6714520u:goto L667498;
case 6714543u:goto L6674af;
case 6714559u:goto L6674bf;
case 6714577u:goto L6674d1;
case 6714581u:goto L6674d5;
case 6714602u:goto L6674ea;
case 6714612u:goto L6674f4;
case 6714615u:goto L6674f7;
case 6714642u:goto L667512;
case 6714651u:goto L66751b;
case 6714684u:goto L66753c;
default:goto out_flags;}
L6671a0:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6713760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6713766u);r4=p;}
{u32 x=7175912u,p=r4-4;ST(u32,4,p,x,6713768u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6713773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6713779u);r4=p;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6713786u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,6713793u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6713797u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6713798u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6713799u);r4=p;}
r0=LD(u32,4,(7721152u),6713800u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6713807u);r4=p;}
r0=(144u+r4);
ST(u32,4,(0u+X->fs),r0,6713815u);
r3=LD(u32,4,(8u+r5),6713821u);
r0=LD(u32,4,(16u+r5),6713824u);
r1=LD(u32,4,(20u+r5),6713827u);
r2=LD(u32,4,(24u+r5),6713830u);
ST(u32,4,(36u+r4),r0,6713833u);
r0=LD(u32,4,(8u+r3),6713837u);
ST(u32,4,(0u+r0),0u,6713840u);
{u32 x=LD(u32,4,(8u+r3),6713846u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6713846u);}
ST(u32,4,(32u+r4),r3,6713850u);
ST(u32,4,(40u+r4),r1,6713854u);
ST(u32,4,(28u+r4),r2,6713858u);
L667206:steps+=3;
r2=LD(u32,4,(12u+r5),6713862u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L667219;
L66720d:steps+=4;
r1=LD(u32,4,(12u+r3),6713869u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967280u+r1+(r2<<0));
goto L667269;
L667219:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66722b;
L667221:steps+=4;
r0=r2;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6713894u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L667269;
L66722b:steps+=2;
{u32 x=r2,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667266;
L667233:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66725e;
L66723b:steps+=8;
r1=LD(u32,4,(12u+r3),6713915u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),6713921u);
r0=4294957294u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(7u+r1),6713931u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66725a;
L667253:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L667269;
L66725a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L667269;
L66725e:steps+=3;
r0=LD(u32,4,(16u+r3),6713950u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L667269;
L667266:steps+=1;
r0=(64u+r3);
L667269:steps+=5;
r6=LD(u32,4,(8u+r3),6713961u);
r1=LD(u32,4,(8u+r0),6713964u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 t=6758992u,p=r4-4;ST(u32,4,p,6713977u,6713972u);r4=p;pc=t;goto out;}
L667279:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66751b;
L667281:steps+=4;
{u32 x=LD(u32,4,(8u+r3),6713985u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6713985u);}
r0=4294967294u;
r1=r3;
{u32 t=6648768u,p=r4-4;ST(u32,4,p,6714001u,6713996u);r4=p;pc=t;goto out;}
L667291:steps+=5;
r6=r0;
r0=LD(u32,4,(40u+r4),6714003u);
{u32 x=LD(u32,4,(20u+r0),6714007u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6714011u);
if(!zf)goto L6672c4;
L6672a1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6714017u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6672c4;
L6672a6:steps+=7;
r6=LD(u32,4,(8u+r6),6714022u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=7418400u;
r1=3u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6714040u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 6714040u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L667512;
L6672c0:steps+=1;
r6=LD(u32,4,(20u+r4),6714048u);
L6672c4:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=6648768u,p=r4-4;ST(u32,4,p,6714062u,6714057u);r4=p;pc=t;goto out;}
L6672ce:steps+=4;
{u32 x=LD(u32,4,(0u+r6),6714062u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u32,4,(24u+r4),r7,6714067u);
if(!zf)goto L667512;
L6672dd:steps+=3;
r0=LD(u32,4,(0u+r7),6714077u);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6672ed;
L6672e4:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667512;
L6672ed:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(132u+r4),15u,6714095u);
ST(u32,4,(128u+r4),r1,6714106u);
ST(u8,1,(112u+r4),((r1>>0)&255u),6714113u);
r0=LD(u32,4,(40u+r4),6714117u);
ST(u32,4,(152u+r4),r1,6714121u);
{u32 x=LD(u32,4,(20u+r0),6714128u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L667361;
L667315:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714133u);r4=p;}
r7=7378756u;
r6=(48u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6714148u,6714143u);r4=p;pc=t;goto out;}
L667324:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6714151u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6714153u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714155u);r4=p;}
r1=(120u+r4);
ST(u8,1,(164u+r4),1u,6714160u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,6714173u,6714168u);r4=p;pc=t;goto out;}
L66733d:steps+=3;
ST(u8,1,(152u+r4),0u,6714173u);
{u32 x=LD(u32,4,(68u+r4),6714181u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667359;
L66734c:steps+=3;
r0=LD(u32,4,(48u+r4),6714188u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714192u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6714198u,6714193u);r4=p;pc=t;goto out;}
L667356:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L667359:steps+=2;
r6=LD(u32,4,(20u+r4),6714201u);
r7=LD(u32,4,(24u+r4),6714205u);
L667361:steps+=5;
r6=LD(u32,4,(8u+r6),6714209u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L667370:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6714224u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6714224u;goto out_flags;}goto L667370;}
L667379:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714235u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6714236u);r4=p;}
r1=(116u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,6714246u,6714241u);r4=p;pc=t;goto out;}
L667386:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6714246u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667454;
L66738f:steps+=3;
r1=LD(u32,4,(36u+r4),6714255u);
{u32 x=LD(u32,4,(8u+r7),6714259u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6674d5;
L66739c:steps+=3;
{u32 x=7418248u,p=r4-4;ST(u32,4,p,x,6714268u);r4=p;}
r0=r3;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6714280u,6714275u);r4=p;pc=t;goto out;}
L6673a8:steps+=12;
r1=LD(u32,4,(8u+r3),6714280u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6714290u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6714291u);r4=p;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6714296u);r4=p;}
r0=(64u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714300u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6714301u);r4=p;}
ST(u32,4,(44u+r4),0u,6714302u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6714315u,6714310u);r4=p;pc=t;goto out;}
L6673cb:steps+=14;
r1=LD(u32,4,(8u+r3),6714315u);
r2=LD(u32,4,(0u+r0),6714318u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6714323u);
r2=LD(u32,4,(8u+r0),6714325u);
ST(u32,4,(8u+r1),r2,6714328u);
r0=LD(u32,4,(12u+r0),6714331u);
ST(u32,4,(12u+r1),r0,6714334u);
r1=(128u+r4);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6714347u);r4=p;}
r7=7362692u;
r6=(48u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6714362u,6714357u);r4=p;pc=t;goto out;}
L6673fa:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
ST(u8,1,(152u+r4),2u,6714370u);
{u32 x=LD(u32,4,(24u+r0),6714378u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667414;
L66740f:steps+=2;
r0=LD(u32,4,(4u+r0),6714383u);
goto L667417;
L667414:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L667417:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714391u);r4=p;}
r0=r3;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6714399u,6714394u);r4=p;pc=t;goto out;}
L66741f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(152u+r4),0u,6714402u);
{u32 x=LD(u32,4,(68u+r4),6714410u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66743d;
L667430:steps+=3;
r2=LD(u32,4,(48u+r4),6714416u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6714420u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6714426u,6714421u);r4=p;pc=t;goto out;}
L66743a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66743d:steps+=6;
r0=LD(u32,4,(8u+r3),6714429u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6714435u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714437u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6714438u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6714444u,6714439u);r4=p;pc=t;goto out;}
L66744c:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6674d5;
L667454:steps+=8;
r0=LD(u32,4,(8u+r7),6714452u);
r1=LD(u32,4,(28u+r4),6714455u);
r7=LD(u32,4,(4u+r1),6714459u);
ST(u32,4,(20u+r4),r0,6714462u);
r3=(20u+r4);
r0=(88u+r4);
r6=r1;
{u32 t=4490848u,p=r4-4;ST(u32,4,p,6714481u,6714476u);r4=p;pc=t;goto out;}
L667471:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6714483u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66747d;
L667479:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667482;
L66747d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6714498u,6714493u);r4=p;pc=t;goto out;}
L667482:steps+=2;
{u32 x=LD(u32,4,(4u+r3),6714498u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6674d1;
L667487:steps+=6;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6714507u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714512u);r4=p;}
r3=r6;
{u32 t=6622896u,p=r4-4;ST(u32,4,p,6714520u,6714515u);r4=p;pc=t;goto out;}
L667498:steps+=9;
r2=LD(u32,4,(36u+r4),6714520u);
r0=LD(u32,4,(32u+r4),6714524u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6714528u);r4=p;}
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6714533u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6714534u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6714535u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714537u);r4=p;}
{u32 t=6713760u,p=r4-4;ST(u32,4,p,6714543u,6714538u);r4=p;pc=t;goto out;}
L6674af:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(20u+r4);
r0=(80u+r4);
{u32 t=4490848u,p=r4-4;ST(u32,4,p,6714559u,6714554u);r4=p;pc=t;goto out;}
L6674bf:steps+=8;
r1=LD(u32,4,(4u+r0),6714559u);
r2=LD(u32,4,(0u+r0),6714562u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6714564u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6714565u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6714571u);r4=p;}
{u32 t=6623120u,p=r4-4;ST(u32,4,p,6714577u,6714572u);r4=p;pc=t;goto out;}
L6674d1:steps+=1;
r3=LD(u32,4,(32u+r4),6714577u);
L6674d5:steps+=3;
ST(u32,4,(152u+r4),4294967295u,6714581u);
{u32 x=LD(u32,4,(132u+r4),6714592u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6674f7;
L6674ea:steps+=3;
r1=LD(u32,4,(112u+r4),6714602u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6714606u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6714612u,6714607u);r4=p;pc=t;goto out;}
L6674f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6674f7:steps+=3;
ST(u32,4,(132u+r4),15u,6714615u);
ST(u32,4,(128u+r4),0u,6714626u);
ST(u8,1,(112u+r4),0u,6714637u);
L667512:steps+=2;
{u32 x=LD(u32,4,(8u+r3),6714642u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6714642u);}
{if(steps>=X->end){pc=6713862u;goto out_flags;}goto L667206;}
L66751b:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6714651u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6714651u);}
r1=LD(u32,4,(144u+r4),6714655u);
ST(u32,4,(0u+X->fs),r1,6714662u);
{u32 x=LD(u32,4,r4,6714669u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6714670u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6714671u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6714672u);r4+=4;r3=x;}
r1=LD(u32,4,(120u+r4),6714673u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6714684u,6714679u);r4=p;pc=t;goto out;}
L66753c:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6714686u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6714687u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f667540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6714688u:goto L667540;
case 6714765u:goto L66758d;
case 6714771u:goto L667593;
case 6714778u:goto L66759a;
case 6714791u:goto L6675a7;
case 6714802u:goto L6675b2;
case 6714810u:goto L6675ba;
case 6714835u:goto L6675d3;
case 6714847u:goto L6675df;
case 6714874u:goto L6675fa;
case 6714908u:goto L66761c;
case 6714922u:goto L66762a;
case 6714925u:goto L66762d;
case 6714937u:goto L667639;
case 6714964u:goto L667654;
case 6714998u:goto L667676;
case 6715012u:goto L667684;
case 6715020u:goto L66768c;
case 6715090u:goto L6676d2;
case 6715123u:goto L6676f3;
case 6715133u:goto L6676fd;
case 6715143u:goto L667707;
case 6715146u:goto L66770a;
case 6715185u:goto L667731;
case 6715195u:goto L66773b;
case 6715232u:goto L667760;
default:goto out_flags;}
L667540:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6714688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6714694u);r4=p;}
{u32 x=7177702u,p=r4-4;ST(u32,4,p,x,6714696u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6714701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714707u);r4=p;}
{u32 x=r4,y=(320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6714714u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(312u+r4),r0,6714721u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6714728u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6714729u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6714730u);r4=p;}
r0=LD(u32,4,(7721152u),6714731u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714738u);r4=p;}
r0=(336u+r4);
ST(u32,4,(0u+X->fs),r0,6714746u);
r6=LD(u32,4,(8u+r5),6714752u);
r0=LD(u32,4,(12u+r6),6714755u);
r1=LD(u32,4,(8u+r6),6714758u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66759a;
L66758d:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66759a;
L667593:steps+=3;
r2=LD(u32,4,(0u+r0),6714771u);
{u32 x=r2,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6675a7;
L66759a:steps+=4;
{u32 x=7421724u,p=r4-4;ST(u32,4,p,x,6714778u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6714783u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6714785u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6714791u,6714786u);r4=p;pc=t;goto out;}
L6675a7:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r7),6714797u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66762d;
L6675b2:steps+=3;
r0=LD(u32,4,(8u+r7),6714802u);
{u32 x=LD(u8,1,(6u+r0),6714805u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66762d;
L6675ba:steps+=8;
r0=LD(u32,4,(12u+r0),6714810u);
r0=LD(u32,4,(32u+r0),6714813u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714819u);r4=p;}
r1=(72u+r4);
{u32 x=7424500u,p=r4-4;ST(u32,4,p,x,6714824u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6714829u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6714835u,6714830u);r4=p;pc=t;goto out;}
L6675d3:steps+=3;
{u32 x=7418248u,p=r4-4;ST(u32,4,p,x,6714835u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6714847u,6714842u);r4=p;pc=t;goto out;}
L6675df:steps+=11;
r1=LD(u32,4,(8u+r6),6714847u);
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6714854u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6714855u);r4=p;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6714859u);r4=p;}
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714863u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6714864u);r4=p;}
ST(u32,4,(68u+r4),r3,6714865u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6714874u,6714869u);r4=p;pc=t;goto out;}
L6675fa:steps+=12;
r1=LD(u32,4,(8u+r6),6714874u);
r2=LD(u32,4,(0u+r0),6714877u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6714882u);
r2=LD(u32,4,(8u+r0),6714884u);
ST(u32,4,(8u+r1),r2,6714887u);
r0=LD(u32,4,(12u+r0),6714890u);
ST(u32,4,(12u+r1),r0,6714893u);
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6714900u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6714908u,6714903u);r4=p;pc=t;goto out;}
L66761c:steps+=6;
r0=LD(u32,4,(8u+r6),6714908u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6714914u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714915u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6714916u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6714922u,6714917u);r4=p;pc=t;goto out;}
L66762a:steps+=1;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66762d:steps+=3;
{u32 x=7418248u,p=r4-4;ST(u32,4,p,x,6714925u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6714937u,6714932u);r4=p;pc=t;goto out;}
L667639:steps+=11;
r1=LD(u32,4,(8u+r6),6714937u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6714944u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6714945u);r4=p;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6714949u);r4=p;}
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714953u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6714954u);r4=p;}
ST(u32,4,(56u+r4),r3,6714955u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6714964u,6714959u);r4=p;pc=t;goto out;}
L667654:steps+=11;
r1=LD(u32,4,(8u+r6),6714964u);
r2=LD(u32,4,(0u+r0),6714967u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6714972u);
r2=LD(u32,4,(8u+r0),6714974u);
ST(u32,4,(8u+r1),r2,6714977u);
r0=LD(u32,4,(12u+r0),6714980u);
ST(u32,4,(12u+r1),r0,6714983u);
{u32 x=7424524u,p=r4-4;ST(u32,4,p,x,6714986u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6714998u,6714993u);r4=p;pc=t;goto out;}
L667676:steps+=6;
r0=LD(u32,4,(8u+r6),6714998u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6715004u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6715005u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6715006u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6715012u,6715007u);r4=p;pc=t;goto out;}
L667684:steps+=2;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=4497760u,p=r4-4;ST(u32,4,p,6715020u,6715015u);r4=p;pc=t;goto out;}
L66768c:steps+=17;
ST(u32,4,(24u+r4),r0,6715020u);
ST(u8,1,(17u+r0),1u,6715024u);
r0=LD(u32,4,(24u+r4),6715028u);
ST(u32,4,(4u+r0),r0,6715032u);
r0=LD(u32,4,(24u+r4),6715035u);
ST(u32,4,(0u+r0),r0,6715039u);
r0=LD(u32,4,(24u+r4),6715041u);
ST(u32,4,(8u+r0),r0,6715045u);
ST(u32,4,(28u+r4),r3,6715048u);
ST(u32,4,(344u+r4),r3,6715052u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6715059u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6715060u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,6715069u);
ST(u32,4,(68u+r4),r3,6715077u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6715081u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6715090u,6715085u);r4=p;pc=t;goto out;}
L6676d2:steps+=10;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6715094u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6715099u);r4=p;}
ST(u8,1,(352u+r4),1u,6715100u);
r0=LD(u32,4,(8u+r7),6715108u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6715111u);r4=p;}
{u32 x=4294957294u,p=r4-4;ST(u32,4,p,x,6715112u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6715117u);r4=p;}
{u32 t=6713760u,p=r4-4;ST(u32,4,p,6715123u,6715118u);r4=p;pc=t;goto out;}
L6676f3:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),6715126u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66770a;
L6676fd:steps+=3;
r1=LD(u32,4,(44u+r4),6715133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6715137u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6715143u,6715138u);r4=p;pc=t;goto out;}
L667707:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66770a:steps+=13;
ST(u32,4,(344u+r4),4294967295u,6715146u);
r0=LD(u32,4,(24u+r4),6715157u);
r2=LD(u32,4,(0u+r0),6715161u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6715163u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6715168u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6715169u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6715172u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6715177u);r4=p;}
r7=r1;
{u32 t=6638960u,p=r4-4;ST(u32,4,p,6715185u,6715180u);r4=p;pc=t;goto out;}
L667731:steps+=3;
r0=LD(u32,4,(24u+r4),6715185u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6715189u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6715195u,6715190u);r4=p;pc=t;goto out;}
L66773b:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(336u+r4),6715200u);
ST(u32,4,(0u+X->fs),r1,6715207u);
{u32 x=LD(u32,4,r4,6715214u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6715215u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6715216u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6715217u);r4+=4;r3=x;}
r1=LD(u32,4,(312u+r4),6715218u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6715232u,6715227u);r4=p;pc=t;goto out;}
L667760:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6715234u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6715235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f667770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6715248u:goto L667770;
case 6715365u:goto L6677e5;
case 6715369u:goto L6677e9;
case 6715374u:goto L6677ee;
case 6715378u:goto L6677f2;
case 6715382u:goto L6677f6;
case 6715388u:goto L6677fc;
case 6715393u:goto L667801;
case 6715405u:goto L66780d;
case 6715410u:goto L667812;
case 6715414u:goto L667816;
case 6715422u:goto L66781e;
case 6715424u:goto L667820;
case 6715439u:goto L66782f;
case 6715446u:goto L667836;
case 6715448u:goto L667838;
case 6715458u:goto L667842;
case 6715467u:goto L66784b;
case 6715484u:goto L66785c;
case 6715489u:goto L667861;
case 6715495u:goto L667867;
case 6715513u:goto L667879;
case 6715520u:goto L667880;
case 6715524u:goto L667884;
case 6715529u:goto L667889;
case 6715537u:goto L667891;
case 6715542u:goto L667896;
case 6715546u:goto L66789a;
case 6715554u:goto L6678a2;
case 6715556u:goto L6678a4;
case 6715571u:goto L6678b3;
case 6715578u:goto L6678ba;
case 6715580u:goto L6678bc;
case 6715584u:goto L6678c0;
case 6715588u:goto L6678c4;
case 6715602u:goto L6678d2;
case 6715606u:goto L6678d6;
case 6715625u:goto L6678e9;
case 6715633u:goto L6678f1;
case 6715648u:goto L667900;
case 6715664u:goto L667910;
case 6715678u:goto L66791e;
case 6715683u:goto L667923;
case 6715702u:goto L667936;
case 6715740u:goto L66795c;
case 6715750u:goto L667966;
case 6715754u:goto L66796a;
case 6715763u:goto L667973;
case 6715767u:goto L667977;
case 6715773u:goto L66797d;
case 6715777u:goto L667981;
case 6715785u:goto L667989;
case 6715795u:goto L667993;
case 6715799u:goto L667997;
case 6715804u:goto L66799c;
case 6715808u:goto L6679a0;
case 6715817u:goto L6679a9;
case 6715826u:goto L6679b2;
case 6715833u:goto L6679b9;
case 6715840u:goto L6679c0;
case 6715849u:goto L6679c9;
case 6715866u:goto L6679da;
case 6715873u:goto L6679e1;
case 6715893u:goto L6679f5;
case 6715903u:goto L6679ff;
case 6715917u:goto L667a0d;
case 6715920u:goto L667a10;
case 6715944u:goto L667a28;
case 6715984u:goto L667a50;
case 6715991u:goto L667a57;
case 6716006u:goto L667a66;
case 6716016u:goto L667a70;
case 6716032u:goto L667a80;
case 6716058u:goto L667a9a;
case 6716075u:goto L667aab;
case 6716086u:goto L667ab6;
case 6716099u:goto L667ac3;
case 6716102u:goto L667ac6;
case 6716117u:goto L667ad5;
case 6716131u:goto L667ae3;
case 6716148u:goto L667af4;
case 6716153u:goto L667af9;
case 6716163u:goto L667b03;
case 6716175u:goto L667b0f;
case 6716180u:goto L667b14;
case 6716184u:goto L667b18;
case 6716188u:goto L667b1c;
case 6716210u:goto L667b32;
case 6716215u:goto L667b37;
case 6716226u:goto L667b42;
case 6716233u:goto L667b49;
case 6716258u:goto L667b62;
case 6716268u:goto L667b6c;
case 6716286u:goto L667b7e;
case 6716297u:goto L667b89;
case 6716304u:goto L667b90;
case 6716329u:goto L667ba9;
case 6716368u:goto L667bd0;
case 6716403u:goto L667bf3;
case 6716427u:goto L667c0b;
case 6716461u:goto L667c2d;
case 6716475u:goto L667c3b;
case 6716484u:goto L667c44;
case 6716492u:goto L667c4c;
case 6716499u:goto L667c53;
case 6716507u:goto L667c5b;
case 6716516u:goto L667c64;
case 6716524u:goto L667c6c;
case 6716531u:goto L667c73;
case 6716539u:goto L667c7b;
case 6716546u:goto L667c82;
case 6716575u:goto L667c9f;
case 6716576u:goto L667ca0;
case 6716600u:goto L667cb8;
case 6716634u:goto L667cda;
case 6716639u:goto L667cdf;
case 6716643u:goto L667ce3;
case 6716650u:goto L667cea;
case 6716672u:goto L667d00;
case 6716680u:goto L667d08;
case 6716687u:goto L667d0f;
case 6716697u:goto L667d19;
case 6716700u:goto L667d1c;
case 6716734u:goto L667d3e;
case 6716768u:goto L667d60;
case 6716779u:goto L667d6b;
default:goto out_flags;}
L667770:steps+=33;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6715248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6715254u);r4=p;}
{u32 x=7208859u,p=r4-4;ST(u32,4,p,x,6715256u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6715261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6715267u);r4=p;}
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6715274u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(152u+r4),r0,6715281u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6715288u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6715289u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6715290u);r4=p;}
r0=LD(u32,4,(7721152u),6715291u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6715298u);r4=p;}
r0=(176u+r4);
ST(u32,4,(0u+X->fs),r0,6715306u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r1;
ST(u32,4,(16u+r4),r7,6715316u);
ST(u32,4,(64u+r4),15u,6715320u);
ST(u32,4,(60u+r4),r3,6715328u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6715332u);
ST(u32,4,(184u+r4),r3,6715336u);
r6=LD(u32,4,(12u+r7),6715343u);
r0=LD(u32,4,(8u+r7),6715346u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,6715351u);
ST(u8,1,(23u+r4),((r3>>0)&255u),6715355u);
ST(u32,4,(32u+r4),r3,6715359u);
if(!cf)goto L667842;
L6677e5:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667842;
L6677e9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6715369u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667842;
L6677ee:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6677f6;
L6677f2:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6677fc;
L6677f6:steps+=2;
ST(u32,4,(24u+r4),r3,6715382u);
goto L667867;
L6677fc:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6715388u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66780d;
L667801:steps+=4;
r6=LD(u32,4,(8u+r6),6715393u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,6715399u);
goto L667867;
L66780d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6715410u,6715405u);r4=p;pc=t;goto out;}
L667812:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66781e;
L667816:steps+=3;
r6=LD(u32,4,(8u+r6),6715414u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L667820;
L66781e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L667820:steps+=5;
r1=LD(u32,4,(16u+r4),6715424u);
r0=LD(u32,4,(16u+r1),6715428u);
r2=LD(u32,4,(60u+r0),6715431u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6715434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667838;
L66782f:steps+=2;
r3=r1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6715446u,6715441u);r4=p;pc=t;goto out;}
L667836:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L667838:steps+=3;
r7=LD(u32,4,(16u+r4),6715448u);
ST(u32,4,(24u+r4),r6,6715452u);
goto L667867;
L667842:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L667867;
L66784b:steps+=4;
r6=1u;
r3=r7;
ST(u8,1,(23u+r4),1u,6715474u);
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6715484u,6715479u);r4=p;pc=t;goto out;}
L66785c:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6715489u,6715484u);r4=p;pc=t;goto out;}
L667861:steps+=2;
ST(u32,4,(32u+r4),r0,6715489u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L667867:steps+=7;
r0=LD(u32,4,(8u+r7),6715495u);
r1=LD(u32,4,(12u+r7),6715498u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6678d6;
L667879:steps+=3;
r6=(16u+r1);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6678c4;
L667880:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6678c4;
L667884:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6715524u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667891;
L667889:steps+=3;
r6=LD(u32,4,(8u+r6),6715529u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6678c0;
L667891:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6715542u,6715537u);r4=p;pc=t;goto out;}
L667896:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6678a2;
L66789a:steps+=3;
r6=LD(u32,4,(8u+r6),6715546u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6678a4;
L6678a2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6678a4:steps+=5;
r1=LD(u32,4,(16u+r4),6715556u);
r0=LD(u32,4,(16u+r1),6715560u);
r2=LD(u32,4,(60u+r0),6715563u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6715566u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6678bc;
L6678b3:steps+=2;
r3=r1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6715578u,6715573u);r4=p;pc=t;goto out;}
L6678ba:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6678bc:steps+=1;
r7=LD(u32,4,(16u+r4),6715580u);
L6678c0:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6678d2;
L6678c4:steps+=5;
r0=LD(u32,4,(7244580u),6715588u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6715593u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6715594u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6715596u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6715602u,6715597u);r4=p;pc=t;goto out;}
L6678d2:steps+=1;
ST(u32,4,(24u+r4),r6,6715602u);
L6678d6:steps+=5;
r6=LD(u32,4,(16u+r4),6715606u);
r1=LD(u32,4,(32u+r4),6715610u);
r7=(68u+r4);
r2=r6;
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6715625u,6715620u);r4=p;pc=t;goto out;}
L6678e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667d08;
L6678f1:steps+=3;
{u32 x=LD(u32,4,(24u+r4),6715633u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(31u+r4),zf,6715637u);
r3=(0u+r3);
L667900:steps+=4;
{u32 x=7306288u,p=r4-4;ST(u32,4,p,x,6715648u);r4=p;}
r0=(72u+r4);
r3=r6;
{u32 t=6655408u,p=r4-4;ST(u32,4,p,6715664u,6715659u);r4=p;pc=t;goto out;}
L667910:steps+=5;
r0=LD(u32,4,(16u+r6),6715664u);
r1=LD(u32,4,(60u+r0),6715667u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6715673u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667923;
L66791e:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6715683u,6715678u);r4=p;pc=t;goto out;}
L667923:steps+=6;
r3=LD(u32,4,(8u+r6),6715683u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6715686u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6715688u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r3),6u,6715691u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6715702u,6715697u);r4=p;pc=t;goto out;}
L667936:steps+=10;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(39u+r4),6715702u)))<<0)&255u);
ST(u32,4,(8u+r3),r0,6715706u);
{u32 x=LD(u32,4,(8u+r6),6715709u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6715709u);}
r1=1u;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(68u+r4);
r7=r6;
ST(u8,1,(22u+r4),((r2>>0)&255u),6715727u);
ST(u32,4,(16u+r4),r1,6715731u);
{u32 t=6654320u,p=r4-4;ST(u32,4,p,6715740u,6715735u);r4=p;pc=t;goto out;}
L66795c:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667a70;
L667966:steps+=1;
r3=LD(u32,4,(24u+r4),6715750u);
L66796a:steps+=3;
{u32 x=LD(u32,4,(16u+r4),6715754u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6715754u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6679a9;
L667973:steps+=2;
r1=r3;
r0=r7;
L667977:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6715767u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6715769u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667997;
L66797d:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667993;
L667981:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6715777u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(1u+r1),6715780u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667997;
L667989:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6715767u;goto out_flags;}goto L667977;}
L667993:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66799c;
L667997:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66799c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6679a9;
L6679a0:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6715808u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6715808u);}
goto L667a57;
L6679a9:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),1u,6715819u);
if(!zf)goto L6679b9;
L6679b2:steps+=3;
r0=LD(u32,4,(8u+r6),6715826u);
ST(u32,4,(0u+r0),r7,6715829u);
goto L6679ff;
L6679b9:steps+=3;
r0=r7;
r2=(1u+r0);
r7=r7;
L6679c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6715840u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6715840u;goto out_flags;}goto L6679c0;}
L6679c9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6715851u);
r0=LD(u32,4,(16u+r6),6715855u);
r1=LD(u32,4,(60u+r0),6715858u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6715861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6679e1;
L6679da:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6715873u,6715868u);r4=p;pc=t;goto out;}
L6679e1:steps+=6;
r3=LD(u32,4,(8u+r6),6715873u);
r0=LD(u32,4,(36u+r4),6715876u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6715880u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6715881u);r4=p;}
ST(u32,4,(0u+r3),5u,6715882u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6715893u,6715888u);r4=p;pc=t;goto out;}
L6679f5:steps+=3;
ST(u32,4,(8u+r3),r0,6715893u);
r3=LD(u32,4,(32u+r4),6715896u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6679ff:steps+=5;
{u32 x=LD(u32,4,(8u+r6),6715903u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6715903u);}
r0=LD(u32,4,(8u+r6),6715907u);
r1=(4294967264u+r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L667a28;
L667a0d:steps+=1;
r1=(0u+r1);
L667a10:steps+=9;
r2=LD(u32,4,(4294967280u+r0),6715920u);
ST(u32,4,(0u+r0),r2,6715923u);
r2=LD(u32,4,(4294967288u+r0),6715925u);
ST(u32,4,(8u+r0),r2,6715928u);
r2=LD(u32,4,(4294967292u+r0),6715931u);
ST(u32,4,(12u+r0),r2,6715934u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6715920u;goto out_flags;}goto L667a10;}
L667a28:steps+=16;
r0=LD(u32,4,(8u+r6),6715944u);
r2=LD(u32,4,(0u+r0),6715947u);
ST(u32,4,(0u+r1),r2,6715949u);
r2=LD(u32,4,(8u+r0),6715951u);
ST(u32,4,(8u+r1),r2,6715954u);
r0=LD(u32,4,(12u+r0),6715957u);
ST(u32,4,(12u+r1),r0,6715960u);
r0=LD(u32,4,(8u+r6),6715963u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6715972u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6715976u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6715977u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6715978u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6715984u,6715979u);r4=p;pc=t;goto out;}
L667a50:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),6715987u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6715987u);}
L667a57:steps+=4;
r1=LD(u32,4,(16u+r4),6715991u);
r0=(68u+r4);
r7=r6;
{u32 t=6654320u,p=r4-4;ST(u32,4,p,6716006u,6716001u);r4=p;pc=t;goto out;}
L667a66:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6715754u;goto out_flags;}goto L66796a;}
L667a70:steps+=3;
{u32 x=LD(u32,4,(16u+r4),6716016u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6716016u);}
{u32 x=LD(u8,1,(22u+r4),6716021u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667cdf;
L667a80:steps+=8;
r7=LD(u32,4,(8u+r6),6716032u);
r0=LD(u32,4,(32u+r4),6716035u);
{u32 x=r7,y=(LD(u32,4,(12u+r6),6716039u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716042u);r4=p;}
{u32 x=7424556u,p=r4-4;ST(u32,4,p,x,6716043u);r4=p;}
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6716058u,6716053u);r4=p;pc=t;goto out;}
L667a9a:steps+=5;
r1=(108u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6716062u);r4=p;}
{u32 x=7421876u,p=r4-4;ST(u32,4,p,x,6716063u);r4=p;}
r0=r6;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6716075u,6716070u);r4=p;pc=t;goto out;}
L667aab:steps+=4;
r0=LD(u32,4,(104u+r4),6716075u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L667ac6;
L667ab6:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716086u);r4=p;}
{u32 x=7421880u,p=r4-4;ST(u32,4,p,x,6716087u);r4=p;}
r0=r6;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6716099u,6716094u);r4=p;pc=t;goto out;}
L667ac3:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L667ac6:steps+=5;
r2=LD(u32,4,(76u+r4),6716102u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r2),6716106u));
{u32 x=r0,y=(4294967194u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L667af9;
L667ad5:steps+=2;
r0=LD(u8,1,(6716748u+r0),6716117u);
{pc=LD(u32,4,(6716740u+(r0<<2)),6716124u);if(steps>=X->end)goto out_flags;goto dispatch;}
L667ae3:steps+=5;
r1=LD(u32,4,(72u+r4),6716131u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6716135u);r4=p;}
{u32 x=7423044u,p=r4-4;ST(u32,4,p,x,6716136u);r4=p;}
r0=r6;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6716148u,6716143u);r4=p;pc=t;goto out;}
L667af4:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L667b6c;
L667af9:steps+=4;
r2=LD(u32,4,(80u+r4),6716153u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6716157u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(109u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667b14;
L667b03:steps+=3;
{u32 x=7423064u,p=r4-4;ST(u32,4,p,x,6716163u);r4=p;}
r0=r6;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6716175u,6716170u);r4=p;pc=t;goto out;}
L667b0f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L667b6c;
L667b14:steps+=2;
{u32 x=((r0>>0)&255u),y=(67u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667b37;
L667b18:steps+=2;
{u32 x=((r0>>0)&255u),y=(116u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667b37;
L667b1c:steps+=7;
r0=LD(u32,4,(96u+r4),6716188u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716192u);r4=p;}
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6716197u);r4=p;}
{u32 x=7423084u,p=r4-4;ST(u32,4,p,x,6716198u);r4=p;}
r0=r6;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6716210u,6716205u);r4=p;pc=t;goto out;}
L667b32:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L667b6c;
L667b37:steps+=4;
r0=LD(u32,4,(16u+r6),6716215u);
r2=LD(u32,4,(60u+r0),6716218u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6716221u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667b49;
L667b42:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6716233u,6716228u);r4=p;pc=t;goto out;}
L667b49:steps+=6;
r3=LD(u32,4,(8u+r6),6716233u);
{u32 x=7423080u,p=r4-4;ST(u32,4,p,x,6716236u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716241u);r4=p;}
r0=2u;
ST(u32,4,(0u+r3),5u,6716247u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6716258u,6716253u);r4=p;pc=t;goto out;}
L667b62:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r3),r0,6716261u);
{u32 x=LD(u32,4,(8u+r6),6716264u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6716264u);}
L667b6c:steps+=6;
r0=LD(u32,4,(8u+r6),6716268u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6716271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6652416u,p=r4-4;ST(u32,4,p,6716286u,6716281u);r4=p;pc=t;goto out;}
L667b7e:steps+=4;
r0=LD(u32,4,(16u+r6),6716286u);
r1=LD(u32,4,(60u+r0),6716289u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6716292u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667b90;
L667b89:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6716304u,6716299u);r4=p;pc=t;goto out;}
L667b90:steps+=6;
r7=LD(u32,4,(8u+r6),6716304u);
{u32 x=7418248u,p=r4-4;ST(u32,4,p,x,6716307u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716312u);r4=p;}
r0=5u;
ST(u32,4,(0u+r7),5u,6716318u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6716329u,6716324u);r4=p;pc=t;goto out;}
L667ba9:steps+=13;
ST(u32,4,(8u+r7),r0,6716329u);
{u32 x=LD(u32,4,(8u+r6),6716332u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6716332u);}
r0=LD(u32,4,(8u+r6),6716336u);
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6716343u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6716344u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716349u);r4=p;}
r1=(64u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6716353u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716354u);r4=p;}
ST(u32,4,(64u+r4),0u,6716355u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6716368u,6716363u);r4=p;pc=t;goto out;}
L667bd0:steps+=13;
r1=LD(u32,4,(8u+r6),6716368u);
r2=LD(u32,4,(0u+r0),6716371u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6716376u);
r2=LD(u32,4,(8u+r0),6716378u);
ST(u32,4,(8u+r1),r2,6716381u);
r0=LD(u32,4,(12u+r0),6716384u);
ST(u32,4,(12u+r1),r0,6716387u);
r0=LD(u32,4,(8u+r6),6716390u);
r1=(4294967264u+r0);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L667c0b;
L667bf3:steps+=9;
r2=LD(u32,4,(4294967280u+r0),6716403u);
ST(u32,4,(0u+r0),r2,6716406u);
r2=LD(u32,4,(4294967288u+r0),6716408u);
ST(u32,4,(8u+r0),r2,6716411u);
r2=LD(u32,4,(4294967292u+r0),6716414u);
ST(u32,4,(12u+r0),r2,6716417u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6716403u;goto out_flags;}goto L667bf3;}
L667c0b:steps+=13;
r0=LD(u32,4,(8u+r6),6716427u);
r2=LD(u32,4,(0u+r0),6716430u);
ST(u32,4,(0u+r1),r2,6716432u);
r2=LD(u32,4,(8u+r0),6716434u);
ST(u32,4,(8u+r1),r2,6716437u);
r0=LD(u32,4,(12u+r0),6716440u);
ST(u32,4,(12u+r1),r0,6716443u);
r1=LD(u32,4,(8u+r6),6716446u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6716449u);r4=p;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6716454u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716455u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6716461u,6716456u);r4=p;pc=t;goto out;}
L667c2d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r4),6716464u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L667cdf;
L667c3b:steps+=3;
{u32 x=LD(u8,1,(8u+r5),6716475u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r6),6716479u);
if(zf)goto L667c64;
L667c44:steps+=3;
r2=LD(u32,4,(60u+r0),6716484u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6716487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667c53;
L667c4c:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6716499u,6716494u);r4=p;pc=t;goto out;}
L667c53:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716499u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6804976u,p=r4-4;ST(u32,4,p,6716507u,6716502u);r4=p;pc=t;goto out;}
L667c5b:steps+=2;
ST(u32,4,(12u+r0),6713728u,6716507u);
goto L667c82;
L667c64:steps+=3;
r1=LD(u32,4,(60u+r0),6716516u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6716519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667c73;
L667c6c:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6716531u,6716526u);r4=p;pc=t;goto out;}
L667c73:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716531u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6804976u,p=r4-4;ST(u32,4,p,6716539u,6716534u);r4=p;pc=t;goto out;}
L667c7b:steps+=1;
ST(u32,4,(12u+r0),6713696u,6716539u);
L667c82:steps+=9;
r1=LD(u32,4,(8u+r6),6716546u);
ST(u32,4,(0u+r1),7u,6716549u);
ST(u32,4,(8u+r1),r0,6716555u);
{u32 x=LD(u32,4,(8u+r6),6716558u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6716558u);}
r0=LD(u32,4,(8u+r6),6716562u);
r1=(4294967264u+r0);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L667cb8;
L667c9f:steps+=1;

L667ca0:steps+=9;
r2=LD(u32,4,(4294967280u+r0),6716576u);
ST(u32,4,(0u+r0),r2,6716579u);
r2=LD(u32,4,(4294967288u+r0),6716581u);
ST(u32,4,(8u+r0),r2,6716584u);
r2=LD(u32,4,(4294967292u+r0),6716587u);
ST(u32,4,(12u+r0),r2,6716590u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6716576u;goto out_flags;}goto L667ca0;}
L667cb8:steps+=13;
r0=LD(u32,4,(8u+r6),6716600u);
r2=LD(u32,4,(0u+r0),6716603u);
ST(u32,4,(0u+r1),r2,6716605u);
r2=LD(u32,4,(8u+r0),6716607u);
ST(u32,4,(8u+r1),r2,6716610u);
r0=LD(u32,4,(12u+r0),6716613u);
ST(u32,4,(12u+r1),r0,6716616u);
r1=LD(u32,4,(8u+r6),6716619u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6716622u);r4=p;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6716627u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716628u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6716634u,6716629u);r4=p;pc=t;goto out;}
L667cda:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L667ce3;
L667cdf:steps+=1;
{u32 x=LD(u32,4,(8u+r6),6716639u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6716639u);}
L667ce3:steps+=2;
{u32 x=LD(u8,1,(23u+r4),6716643u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667d08;
L667cea:steps+=6;
r1=LD(u32,4,(32u+r4),6716650u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(68u+r4);
r2=r6;
ST(u32,4,(32u+r4),r1,6716663u);
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6716672u,6716667u);r4=p;pc=t;goto out;}
L667d00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6715648u;goto out_flags;}goto L667900;}
L667d08:steps+=2;
{u32 x=LD(u32,4,(64u+r4),6716680u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667d1c;
L667d0f:steps+=3;
r2=LD(u32,4,(44u+r4),6716687u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6716691u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6716697u,6716692u);r4=p;pc=t;goto out;}
L667d19:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L667d1c:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6716702u);
ST(u32,4,(0u+X->fs),r1,6716709u);
{u32 x=LD(u32,4,r4,6716716u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6716717u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6716718u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6716719u);r4+=4;r3=x;}
r1=LD(u32,4,(152u+r4),6716720u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6716734u,6716729u);r4=p;pc=t;goto out;}
L667d3e:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6716736u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6716737u);r4+=4;goto out;}
L667d60:steps+=3;
r1=LD(u32,4,(4u+r4),6716768u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6716772u);r4=p;}
{u32 t=6715248u,p=r4-4;ST(u32,4,p,6716779u,6716774u);r4=p;pc=t;goto out;}
L667d6b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6716782u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f667d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6716784u:goto L667d70;
case 6716795u:goto L667d7b;
default:goto out_flags;}
L667d70:steps+=3;
r1=LD(u32,4,(4u+r4),6716784u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6716788u);r4=p;}
{u32 t=6715248u,p=r4-4;ST(u32,4,p,6716795u,6716790u);r4=p;pc=t;goto out;}
L667d7b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6716798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f667d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6716800u:goto L667d80;
case 6716859u:goto L667dbb;
case 6716863u:goto L667dbf;
case 6716869u:goto L667dc5;
case 6716874u:goto L667dca;
case 6716883u:goto L667dd3;
case 6716887u:goto L667dd7;
case 6716892u:goto L667ddc;
case 6716894u:goto L667dde;
case 6716899u:goto L667de3;
case 6716914u:goto L667df2;
case 6716918u:goto L667df6;
case 6716923u:goto L667dfb;
case 6716931u:goto L667e03;
case 6716938u:goto L667e0a;
case 6716942u:goto L667e0e;
case 6716950u:goto L667e16;
case 6716952u:goto L667e18;
case 6716963u:goto L667e23;
case 6716968u:goto L667e28;
case 6716972u:goto L667e2c;
case 6716982u:goto L667e36;
case 6716994u:goto L667e42;
case 6716998u:goto L667e46;
case 6717003u:goto L667e4b;
case 6717011u:goto L667e53;
case 6717018u:goto L667e5a;
case 6717022u:goto L667e5e;
case 6717030u:goto L667e66;
case 6717032u:goto L667e68;
case 6717043u:goto L667e73;
case 6717048u:goto L667e78;
case 6717052u:goto L667e7c;
case 6717061u:goto L667e85;
case 6717067u:goto L667e8b;
case 6717072u:goto L667e90;
case 6717087u:goto L667e9f;
case 6717091u:goto L667ea3;
case 6717103u:goto L667eaf;
case 6717122u:goto L667ec2;
case 6717126u:goto L667ec6;
case 6717136u:goto L667ed0;
case 6717142u:goto L667ed6;
case 6717146u:goto L667eda;
case 6717154u:goto L667ee2;
case 6717164u:goto L667eec;
case 6717168u:goto L667ef0;
case 6717173u:goto L667ef5;
case 6717177u:goto L667ef9;
case 6717194u:goto L667f0a;
case 6717198u:goto L667f0e;
case 6717205u:goto L667f15;
case 6717215u:goto L667f1f;
case 6717222u:goto L667f26;
case 6717239u:goto L667f37;
case 6717261u:goto L667f4d;
case 6717265u:goto L667f51;
case 6717282u:goto L667f62;
default:goto out_flags;}
L667d80:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6716800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(132u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6716812u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,6716819u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6716826u);r4=p;}
r3=LD(u32,4,(8u+r5),6716827u);
r0=LD(u32,4,(8u+r3),6716830u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716833u);r4=p;}
r6=LD(u32,4,(12u+r3),6716834u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6716852u);r4=p;}
ST(u8,1,(15u+r4),((r1>>0)&255u),6716853u);
if(zf)goto L667e36;
L667dbb:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L667ddc;
L667dbf:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L667ddc;
L667dc5:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6716869u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667dd7;
L667dca:steps+=2;
r7=(24u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6716883u,6716878u);r4=p;pc=t;goto out;}
L667dd3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667ddc;
L667dd7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6716887u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6716887u;}LOAD_REGS;LOAD_FLAGS;
goto L667dde;
L667ddc:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6716892u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6716892u;}LOAD_REGS;LOAD_FLAGS;
L667dde:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6716899u,6716894u);r4=p;pc=t;goto out;}
L667de3:steps+=5;
r6=LD(u32,4,(12u+r3),6716899u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),6716905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6716908u);
if(!cf)goto L667e2c;
L667df2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667e2c;
L667df6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6716918u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667e03;
L667dfb:steps+=3;
r6=LD(u32,4,(8u+r6),6716923u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L667e28;
L667e03:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6716938u,6716933u);r4=p;pc=t;goto out;}
L667e0a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667e16;
L667e0e:steps+=3;
r6=LD(u32,4,(8u+r6),6716942u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L667e18;
L667e16:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L667e18:steps+=4;
r0=LD(u32,4,(16u+r3),6716952u);
r2=LD(u32,4,(60u+r0),6716955u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6716958u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667e28;
L667e23:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6716968u,6716963u);r4=p;pc=t;goto out;}
L667e28:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667e8b;
L667e2c:steps+=4;
r0=LD(u32,4,(7244580u),6716972u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716977u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6716978u);r4=p;}
goto L667e85;
L667e36:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6716984u);
if(!cf)goto L667e7c;
L667e42:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667e7c;
L667e46:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6716998u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667e53;
L667e4b:steps+=3;
r6=LD(u32,4,(8u+r6),6717003u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L667e78;
L667e53:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6717018u,6717013u);r4=p;pc=t;goto out;}
L667e5a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667e66;
L667e5e:steps+=3;
r6=LD(u32,4,(8u+r6),6717022u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L667e68;
L667e66:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L667e68:steps+=4;
r0=LD(u32,4,(16u+r3),6717032u);
r1=LD(u32,4,(60u+r0),6717035u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6717038u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667e78;
L667e73:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6717048u,6717043u);r4=p;pc=t;goto out;}
L667e78:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667e8b;
L667e7c:steps+=3;
r2=LD(u32,4,(7244580u),6717052u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6717058u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6717059u);r4=p;}
L667e85:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6717061u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6717067u,6717062u);r4=p;pc=t;goto out;}
L667e8b:steps+=2;
ST(u32,4,(20u+r4),r6,6717067u);

L667e90:steps+=4;
r1=LD(u32,4,(16u+r4),6717072u);
r7=(40u+r4);
r2=r3;
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6717087u,6717082u);r4=p;pc=t;goto out;}
L667e9f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667f1f;
L667ea3:steps+=3;
{u32 x=7306288u,p=r4-4;ST(u32,4,p,x,6717091u);r4=p;}
r0=r7;
{u32 t=6655408u,p=r4-4;ST(u32,4,p,6717103u,6717098u);r4=p;pc=t;goto out;}
L667eaf:steps+=6;
r6=1u;
r0=r7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r7=r3;
{u32 t=6654320u,p=r4-4;ST(u32,4,p,6717122u,6717117u);r4=p;pc=t;goto out;}
L667ec2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667f0e;
L667ec6:steps+=3;
r1=LD(u32,4,(20u+r4),6717126u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r1);
L667ed0:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6717136u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6717138u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667ef0;
L667ed6:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667eec;
L667eda:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6717146u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(1u+r1),6717149u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667ef0;
L667ee2:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6717136u;goto out_flags;}goto L667ed0;}
L667eec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L667ef5;
L667ef0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L667ef5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667f37;
L667ef9:steps+=5;
{u32 x=LD(u32,4,(8u+r3),6717177u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6717177u);}
r1=r6;
r0=(40u+r4);
r7=r3;
{u32 t=6654320u,p=r4-4;ST(u32,4,p,6717194u,6717189u);r4=p;pc=t;goto out;}
L667f0a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6717126u;goto out_flags;}goto L667ec6;}
L667f0e:steps+=2;
{u32 x=LD(u8,1,(15u+r4),6717198u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667f51;
L667f15:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6717205u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6717205u);}
{if(steps>=X->end){pc=6717072u;goto out_flags;}goto L667e90;}
L667f1f:steps+=2;
{u32 x=LD(u8,1,(15u+r4),6717215u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667f51;
L667f26:steps+=5;
r0=LD(u32,4,(16u+r4),6717222u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6717226u);r4=p;}
{u32 x=7424564u,p=r4-4;ST(u32,4,p,x,6717227u);r4=p;}
r0=r3;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6717239u,6717234u);r4=p;pc=t;goto out;}
L667f37:steps+=7;
r1=LD(u32,4,(140u+r4),6717239u);
{u32 x=LD(u32,4,r4,6717246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6717247u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6717248u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6717261u,6717256u);r4=p;pc=t;goto out;}
L667f4d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6717263u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6717264u);r4+=4;goto out;}
L667f51:steps+=5;
r1=LD(u32,4,(20u+r4),6717265u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6717269u);r4=p;}
{u32 x=7424588u,p=r4-4;ST(u32,4,p,x,6717270u);r4=p;}
r0=r3;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6717282u,6717277u);r4=p;pc=t;goto out;}
L667f62:steps+=1;
X->fpc=6717282u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f667f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6717296u:goto L667f70;
case 6717311u:goto L667f7f;
case 6717337u:goto L667f99;
case 6717352u:goto L667fa8;
case 6717356u:goto L667fac;
case 6717364u:goto L667fb4;
case 6717381u:goto L667fc5;
case 6717386u:goto L667fca;
case 6717394u:goto L667fd2;
case 6717410u:goto L667fe2;
case 6717413u:goto L667fe5;
case 6717418u:goto L667fea;
default:goto out_flags;}
L667f70:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6717296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),6717302u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r6),6717306u);
if(zf)goto L667f99;
L667f7f:steps+=7;
ST(u32,4,(0u+r0),1u,6717311u);
ST(u32,4,(8u+r0),1u,6717317u);
{u32 x=LD(u32,4,(8u+r6),6717324u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6717324u);}
r0=1u;
r4=r5;
{u32 x=LD(u32,4,r4,6717335u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6717336u);r4+=4;goto out;}
L667f99:steps+=3;
ST(u32,4,(0u+r0),0u,6717337u);
{u32 x=LD(u32,4,(8u+r6),6717343u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6717343u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6717352u,6717347u);r4=p;pc=t;goto out;}
L667fa8:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667fca;
L667fac:steps+=3;
r1=LD(u32,4,(0u+r0),6717356u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6717358u);r4=p;}
{u32 t=6922793u,p=r4-4;ST(u32,4,p,6717364u,6717359u);r4=p;pc=t;goto out;}
L667fb4:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6717367u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6717368u);r4=p;}
{u32 x=7358416u,p=r4-4;ST(u32,4,p,x,6717369u);r4=p;}
r0=r6;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6717381u,6717376u);r4=p;pc=t;goto out;}
L667fc5:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L667fe5;
L667fca:steps+=3;
r2=LD(u32,4,(0u+r0),6717386u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6717388u);r4=p;}
{u32 t=6922793u,p=r4-4;ST(u32,4,p,6717394u,6717389u);r4=p;pc=t;goto out;}
L667fd2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6717397u);r4=p;}
{u32 x=7334408u,p=r4-4;ST(u32,4,p,x,6717398u);r4=p;}
r0=r6;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6717410u,6717405u);r4=p;pc=t;goto out;}
L667fe2:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L667fe5:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6717418u,6717413u);r4=p;pc=t;goto out;}
L667fea:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6717418u;if(X->exec(X->cpu,7,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6717418u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r6),6717420u);
ST(u32,4,(0u+r0),3u,6717423u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6717429u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6717429u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),6717432u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6717432u);}
r0=3u;
r4=r5;
{u32 x=LD(u32,4,r4,6717443u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6717444u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f668010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6717456u:goto L668010;
case 6717469u:goto L66801d;
case 6717476u:goto L668024;
case 6717496u:goto L668038;
case 6717505u:goto L668041;
case 6717513u:goto L668049;
case 6717518u:goto L66804e;
case 6717530u:goto L66805a;
case 6717538u:goto L668062;
case 6717543u:goto L668067;
case 6717553u:goto L668071;
case 6717568u:goto L668080;
default:goto out_flags;}
L668010:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6717456u);r4=p;}
r3=LD(u32,4,(8u+r4),6717457u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6717461u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6717463u);r4=p;}
{u32 t=6659328u,p=r4-4;ST(u32,4,p,6717469u,6717464u);r4=p;pc=t;goto out;}
L66801d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668038;
L668024:steps+=6;
r0=LD(u32,4,(8u+r3),6717476u);
ST(u32,4,(0u+r0),0u,6717479u);
{u32 x=LD(u32,4,(8u+r3),6717485u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6717485u);}
r0=1u;
{u32 x=LD(u32,4,r4,6717494u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6717495u);r4+=4;goto out;}
L668038:steps+=4;
{u32 x=LD(u32,4,(0u+r0),6717496u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r3),6717499u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6717502u);r4=p;}
if(!zf)goto L66805a;
L668041:steps+=3;
r1=LD(u32,4,(60u+r0),6717505u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6717508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66804e;
L668049:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6717518u,6717513u);r4=p;pc=t;goto out;}
L66804e:steps+=3;
{u32 x=7424896u,p=r4-4;ST(u32,4,p,x,6717518u);r4=p;}
r0=11u;
goto L668071;
L66805a:steps+=3;
r2=LD(u32,4,(60u+r0),6717530u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6717533u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L668067;
L668062:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6717543u,6717538u);r4=p;pc=t;goto out;}
L668067:steps+=2;
{u32 x=7424908u,p=r4-4;ST(u32,4,p,x,6717543u);r4=p;}
r0=4u;
L668071:steps+=4;
r6=LD(u32,4,(8u+r3),6717553u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6717556u);r4=p;}
ST(u32,4,(0u+r6),5u,6717557u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6717568u,6717563u);r4=p;pc=t;goto out;}
L668080:steps+=7;
ST(u32,4,(8u+r6),r0,6717568u);
{u32 x=LD(u32,4,(8u+r3),6717571u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6717571u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6717578u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6717584u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6717585u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6680a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6717600u:goto L6680a0;
case 6717615u:goto L6680af;
case 6717623u:goto L6680b7;
case 6717624u:goto L6680b8;
case 6717631u:goto L6680bf;
case 6717667u:goto L6680e3;
case 6717680u:goto L6680f0;
default:goto out_flags;}
L6680a0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6717600u);r4=p;}
r6=r0;
r0=LD(u32,4,(16u+r6),6717603u);
r1=LD(u32,4,(60u+r0),6717606u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6717609u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6717612u);r4=p;}
if(cf)goto L6680b8;
L6680af:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6717615u);r4=p;}
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6717623u,6717618u);r4=p;pc=t;goto out;}
L6680b7:steps+=1;
{u32 x=LD(u32,4,r4,6717623u);r4+=4;r3=x;}
L6680b8:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6717624u);r4=p;}
{u32 t=6808144u,p=r4-4;ST(u32,4,p,6717631u,6717626u);r4=p;pc=t;goto out;}
L6680bf:steps+=9;
r1=LD(u32,4,(8u+r6),6717631u);
ST(u32,4,(8u+r1),r0,6717634u);
ST(u32,4,(0u+r1),8u,6717637u);
{u32 x=LD(u32,4,(8u+r6),6717643u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6717643u);}
r7=(16u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6717650u);r4=p;}
r0=7424876u;
ST(u32,4,(0u+r7),0u,6717656u);
{u32 t=6659216u,p=r4-4;ST(u32,4,p,6717667u,6717662u);r4=p;pc=t;goto out;}
L6680e3:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=4294967294u;
{u32 t=6651520u,p=r4-4;ST(u32,4,p,6717680u,6717675u);r4=p;pc=t;goto out;}
L6680f0:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,6717682u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6717683u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6717684u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f668100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6717696u:goto L668100;
case 6717704u:goto L668108;
case 6717711u:goto L66810f;
case 6717725u:goto L66811d;
case 6717732u:goto L668124;
case 6717744u:goto L668130;
case 6717750u:goto L668136;
case 6717755u:goto L66813b;
case 6717760u:goto L668140;
case 6717768u:goto L668148;
case 6717776u:goto L668150;
case 6717783u:goto L668157;
case 6717787u:goto L66815b;
case 6717793u:goto L668161;
case 6717801u:goto L668169;
case 6717806u:goto L66816e;
case 6717810u:goto L668172;
case 6717823u:goto L66817f;
case 6717827u:goto L668183;
case 6717834u:goto L66818a;
case 6717841u:goto L668191;
case 6717846u:goto L668196;
case 6717857u:goto L6681a1;
case 6717869u:goto L6681ad;
default:goto out_flags;}
L668100:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6717696u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6717698u);r4=p;}
{u32 t=6659328u,p=r4-4;ST(u32,4,p,6717704u,6717699u);r4=p;pc=t;goto out;}
L668108:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66811d;
L66810f:steps+=4;
{u32 x=7424884u,p=r4-4;ST(u32,4,p,x,6717711u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6717716u);r4=p;}
r1=r7;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6717725u,6717720u);r4=p;pc=t;goto out;}
L66811d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6717725u);r4=p;}
r6=LD(u32,4,(0u+r0),6717726u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668130;
L668124:steps+=3;
{u32 x=7424916u,p=r4-4;ST(u32,4,p,x,6717732u);r4=p;}
r0=r7;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6717744u,6717739u);r4=p;pc=t;goto out;}
L668130:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6717744u);r4=p;}
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6717750u,6717745u);r4=p;pc=t;goto out;}
L668136:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6717750u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6681ad;
L66813b:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6717760u,6717755u);r4=p;pc=t;goto out;}
L668140:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r6),6717763u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6681ad;
L668148:steps+=2;
r3=LD(u32,4,(8u+r6),6717768u);
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6717776u,6717771u);r4=p;pc=t;goto out;}
L668150:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6681ad;
L668157:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668169;
L66815b:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6717787u);r4=p;}
{u32 t=6926781u,p=r4-4;ST(u32,4,p,6717793u,6717788u);r4=p;pc=t;goto out;}
L668161:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668172;
L668169:steps+=1;
{u32 t=6808544u,p=r4-4;ST(u32,4,p,6717806u,6717801u);r4=p;pc=t;goto out;}
L66816e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6681ad;
L668172:steps+=4;
r1=LD(u32,4,(12u+r7),6717810u);
{u32 x=r1,y=(LD(u32,4,(8u+r7),6717813u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!cf)goto L668183;
L66817f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66818a;
L668183:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6717829u);r4+=4;r3=x;}
ST(u32,4,(0u+r1),r1,6717830u);
{u32 x=LD(u32,4,r4,6717832u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6717833u);r4+=4;goto out;}
L66818a:steps+=3;
r2=LD(u32,4,(0u+r1),6717834u);
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6681a1;
L668191:steps+=2;
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6717827u;goto out_flags;}goto L668183;}
L668196:steps+=6;
r1=LD(u32,4,(8u+r1),6717846u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6717852u);r4+=4;r3=x;}
ST(u32,4,(0u+r1),r2,6717853u);
{u32 x=LD(u32,4,r4,6717855u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6717856u);r4+=4;goto out;}
L6681a1:steps+=5;
r1=LD(u32,4,(8u+r1),6717857u);
{u32 x=LD(u32,4,r4,6717860u);r4+=4;r3=x;}
ST(u32,4,(0u+r1),0u,6717861u);
{u32 x=LD(u32,4,r4,6717867u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6717868u);r4+=4;goto out;}
L6681ad:steps+=4;
{u32 x=LD(u32,4,r4,6717869u);r4+=4;r3=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6717872u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6717873u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6681c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6717888u:goto L6681c0;
case 6717907u:goto L6681d3;
case 6717911u:goto L6681d7;
case 6717916u:goto L6681dc;
case 6717925u:goto L6681e5;
case 6717930u:goto L6681ea;
case 6717935u:goto L6681ef;
case 6717947u:goto L6681fb;
case 6717958u:goto L668206;
case 6717961u:goto L668209;
case 6717966u:goto L66820e;
case 6717973u:goto L668215;
case 6718000u:goto L668230;
case 6718015u:goto L66823f;
case 6718023u:goto L668247;
case 6718036u:goto L668254;
case 6718044u:goto L66825c;
default:goto out_flags;}
L6681c0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6717888u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6717894u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6717895u);r4=p;}
r7=LD(u32,4,(8u+r5),6717896u);
r0=LD(u32,4,(12u+r7),6717899u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),6717902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6681dc;
L6681d3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6681dc;
L6681d7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6717911u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668209;
L6681dc:steps+=3;
r0=LD(u32,4,(4294967288u+r0),6717916u);
{u32 x=LD(u8,1,(7u+r0),6717919u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L668209;
L6681e5:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L668209;
L6681ea:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6717930u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668209;
L6681ef:steps+=3;
{u32 x=7424948u,p=r4-4;ST(u32,4,p,x,6717935u);r4=p;}
r0=r7;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6717947u,6717942u);r4=p;pc=t;goto out;}
L6681fb:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6717947u);r4=p;}
r0=4294957293u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6717958u,6717953u);r4=p;pc=t;goto out;}
L668206:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L668209:steps+=1;
{u32 t=6717696u,p=r4-4;ST(u32,4,p,6717966u,6717961u);r4=p;pc=t;goto out;}
L66820e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r7),6717968u);
if(zf)goto L668230;
L668215:steps+=8;
ST(u32,4,(0u+r0),1u,6717973u);
ST(u32,4,(8u+r0),1u,6717979u);
{u32 x=LD(u32,4,(8u+r7),6717986u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6717986u);}
r0=1u;
{u32 x=LD(u32,4,r4,6717995u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6717998u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6717999u);r4+=4;goto out;}
L668230:steps+=3;
ST(u32,4,(0u+r0),0u,6718000u);
{u32 x=LD(u32,4,(8u+r7),6718006u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6718006u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6718015u,6718010u);r4=p;pc=t;goto out;}
L66823f:steps+=3;
r1=LD(u32,4,(0u+r0),6718015u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6718017u);r4=p;}
{u32 t=6922793u,p=r4-4;ST(u32,4,p,6718023u,6718018u);r4=p;pc=t;goto out;}
L668247:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718023u);r4=p;}
{u32 x=7334408u,p=r4-4;ST(u32,4,p,x,6718024u);r4=p;}
r0=r7;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6718036u,6718031u);r4=p;pc=t;goto out;}
L668254:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6718044u,6718039u);r4=p;pc=t;goto out;}
L66825c:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6718044u;if(X->exec(X->cpu,7,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6718044u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r7),6718046u);
ST(u32,4,(0u+r0),3u,6718049u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6718055u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6718055u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r7),6718058u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6718058u);}
r0=3u;
{u32 x=LD(u32,4,r4,6718067u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6718070u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6718071u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f668280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6718080u:goto L668280;
case 6718093u:goto L66828d;
case 6718100u:goto L668294;
case 6718114u:goto L6682a2;
case 6718119u:goto L6682a7;
case 6718124u:goto L6682ac;
default:goto out_flags;}
L668280:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6718080u);r4=p;}
r7=LD(u32,4,(8u+r4),6718081u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6718085u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6718087u);r4=p;}
{u32 t=6659328u,p=r4-4;ST(u32,4,p,6718093u,6718088u);r4=p;pc=t;goto out;}
L66828d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6682a2;
L668294:steps+=4;
{u32 x=7424884u,p=r4-4;ST(u32,4,p,x,6718100u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6718105u);r4=p;}
r1=r7;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6718114u,6718109u);r4=p;pc=t;goto out;}
L6682a2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6718114u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6682ac;
L6682a7:steps+=1;
{u32 t=6717696u,p=r4-4;ST(u32,4,p,6718124u,6718119u);r4=p;pc=t;goto out;}
L6682ac:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6718126u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6718127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6682b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6718128u:goto L6682b0;
case 6718164u:goto L6682d4;
case 6718171u:goto L6682db;
case 6718185u:goto L6682e9;
case 6718190u:goto L6682ee;
case 6718223u:goto L66830f;
case 6718231u:goto L668317;
case 6718235u:goto L66831b;
case 6718239u:goto L66831f;
case 6718246u:goto L668326;
case 6718251u:goto L66832b;
case 6718259u:goto L668333;
case 6718262u:goto L668336;
case 6718278u:goto L668346;
case 6718281u:goto L668349;
case 6718298u:goto L66835a;
case 6718321u:goto L668371;
default:goto out_flags;}
L6682b0:steps+=9;
{u32 x=r4,y=(132u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6718134u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,6718141u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6718148u);r4=p;}
r6=LD(u32,4,(140u+r4),6718149u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6718156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6718158u);r4=p;}
{u32 t=6659328u,p=r4-4;ST(u32,4,p,6718164u,6718159u);r4=p;pc=t;goto out;}
L6682d4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6682e9;
L6682db:steps+=4;
{u32 x=7424884u,p=r4-4;ST(u32,4,p,x,6718171u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6718176u);r4=p;}
r1=r6;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6718185u,6718180u);r4=p;pc=t;goto out;}
L6682e9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6718185u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66830f;
L6682ee:steps+=7;
r0=LD(u32,4,(7424956u),6718190u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(7424960u),6718195u)))<<0)&65535u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(7424962u),6718202u)))<<0)&255u);
ST(u32,4,(4u+r4),r0,6718208u);
ST(u16,2,(8u+r4),((r1>>0)&65535u),6718212u);
ST(u8,1,(10u+r4),((r2>>0)&255u),6718217u);
goto L668349;
L66830f:steps+=3;
r0=LD(u32,4,(12u+r6),6718223u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6718226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66831b;
L668317:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66831f;
L66831b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L668336;
L66831f:steps+=3;
r1=LD(u32,4,(0u+r0),6718239u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L668333;
L668326:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6718235u;goto out_flags;}goto L66831b;}
L66832b:steps+=3;
r0=LD(u32,4,(8u+r0),6718251u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L668336;
L668333:steps+=1;
r0=LD(u32,4,(8u+r0),6718259u);
L668336:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718262u);r4=p;}
r0=(8u+r4);
{u32 x=7385808u,p=r4-4;ST(u32,4,p,x,6718267u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718272u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6718278u,6718273u);r4=p;pc=t;goto out;}
L668346:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L668349:steps+=5;
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6718285u);r4=p;}
{u32 x=7424964u,p=r4-4;ST(u32,4,p,x,6718286u);r4=p;}
r0=r6;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6718298u,6718293u);r4=p;pc=t;goto out;}
L66835a:steps+=6;
r1=LD(u32,4,(140u+r4),6718298u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6718308u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6718321u,6718316u);r4=p;pc=t;goto out;}
L668371:steps+=2;
{u32 x=r4,y=(132u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6718327u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f668380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6718336u:goto L668380;
case 6718352u:goto L668390;
case 6718356u:goto L668394;
case 6718361u:goto L668399;
case 6718369u:goto L6683a1;
case 6718376u:goto L6683a8;
case 6718380u:goto L6683ac;
case 6718388u:goto L6683b4;
case 6718390u:goto L6683b6;
case 6718401u:goto L6683c1;
case 6718406u:goto L6683c6;
case 6718408u:goto L6683c8;
case 6718412u:goto L6683cc;
case 6718427u:goto L6683db;
case 6718440u:goto L6683e8;
case 6718444u:goto L6683ec;
case 6718449u:goto L6683f1;
case 6718456u:goto L6683f8;
case 6718460u:goto L6683fc;
case 6718464u:goto L668400;
case 6718469u:goto L668405;
case 6718477u:goto L66840d;
case 6718484u:goto L668414;
case 6718488u:goto L668418;
case 6718496u:goto L668420;
case 6718498u:goto L668422;
case 6718509u:goto L66842d;
case 6718514u:goto L668432;
case 6718518u:goto L668436;
case 6718533u:goto L668445;
case 6718535u:goto L668447;
case 6718542u:goto L66844e;
case 6718553u:goto L668459;
case 6718559u:goto L66845f;
case 6718567u:goto L668467;
case 6718575u:goto L66846f;
default:goto out_flags;}
L668380:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6718336u);r4=p;}
r3=LD(u32,4,(8u+r4),6718337u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6718341u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6718342u);r4=p;}
r6=LD(u32,4,(12u+r3),6718343u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6718346u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6718349u);r4=p;}
if(!cf)goto L6683cc;
L668390:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6683cc;
L668394:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6718356u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6683a1;
L668399:steps+=3;
r5=LD(u32,4,(8u+r6),6718361u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L6683c8;
L6683a1:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6718376u,6718371u);r4=p;pc=t;goto out;}
L6683a8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6683b4;
L6683ac:steps+=3;
r6=LD(u32,4,(8u+r6),6718380u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6683b6;
L6683b4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6683b6:steps+=4;
r0=LD(u32,4,(16u+r3),6718390u);
r1=LD(u32,4,(60u+r0),6718393u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6718396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6683c6;
L6683c1:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6718406u,6718401u);r4=p;pc=t;goto out;}
L6683c6:steps+=1;
r5=r6;
L6683c8:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6683db;
L6683cc:steps+=5;
r2=LD(u32,4,(7244580u),6718412u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6718418u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6718419u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6718421u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6718427u,6718422u);r4=p;pc=t;goto out;}
L6683db:steps+=5;
r0=LD(u32,4,(12u+r3),6718427u);
r6=(16u+r0);
r0=LD(u32,4,(8u+r3),6718433u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6683f1;
L6683e8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6683f1;
L6683ec:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6718444u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6683f8;
L6683f1:steps+=2;
r7=7353052u;
goto L668447;
L6683f8:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L668436;
L6683fc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668436;
L668400:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6718464u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66840d;
L668405:steps+=3;
r6=LD(u32,4,(8u+r6),6718469u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L668432;
L66840d:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6718484u,6718479u);r4=p;pc=t;goto out;}
L668414:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668420;
L668418:steps+=3;
r6=LD(u32,4,(8u+r6),6718488u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L668422;
L668420:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L668422:steps+=4;
r0=LD(u32,4,(16u+r3),6718498u);
r1=LD(u32,4,(60u+r0),6718501u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6718504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L668432;
L66842d:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6718514u,6718509u);r4=p;pc=t;goto out;}
L668432:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668445;
L668436:steps+=5;
r2=LD(u32,4,(7244580u),6718518u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6718524u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6718525u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6718527u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6718533u,6718528u);r4=p;pc=t;goto out;}
L668445:steps+=1;
r7=r6;
L668447:steps+=2;
r0=r3;
{u32 t=6717600u,p=r4-4;ST(u32,4,p,6718542u,6718537u);r4=p;pc=t;goto out;}
L66844e:steps+=4;
r6=r0;
r0=r7;
r7=r5;
{u32 t=6808448u,p=r4-4;ST(u32,4,p,6718553u,6718548u);r4=p;pc=t;goto out;}
L668459:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,6718555u);
if(!zf)goto L66846f;
L66845f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718559u);r4=p;}
r6=r3;
{u32 t=6717296u,p=r4-4;ST(u32,4,p,6718567u,6718562u);r4=p;pc=t;goto out;}
L668467:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6718570u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6718571u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6718572u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6718573u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6718574u);r4+=4;goto out;}
L66846f:steps+=6;
{u32 x=LD(u32,4,r4,6718575u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6718576u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6718577u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6718583u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6718584u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f668480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6718592u:goto L668480;
case 6718608u:goto L668490;
case 6718612u:goto L668494;
case 6718617u:goto L668499;
case 6718625u:goto L6684a1;
case 6718632u:goto L6684a8;
case 6718636u:goto L6684ac;
case 6718644u:goto L6684b4;
case 6718646u:goto L6684b6;
case 6718657u:goto L6684c1;
case 6718662u:goto L6684c6;
case 6718664u:goto L6684c8;
case 6718668u:goto L6684cc;
case 6718683u:goto L6684db;
case 6718696u:goto L6684e8;
case 6718700u:goto L6684ec;
case 6718705u:goto L6684f1;
case 6718712u:goto L6684f8;
case 6718716u:goto L6684fc;
case 6718720u:goto L668500;
case 6718725u:goto L668505;
case 6718733u:goto L66850d;
case 6718740u:goto L668514;
case 6718744u:goto L668518;
case 6718752u:goto L668520;
case 6718754u:goto L668522;
case 6718765u:goto L66852d;
case 6718770u:goto L668532;
case 6718774u:goto L668536;
case 6718789u:goto L668545;
case 6718791u:goto L668547;
case 6718798u:goto L66854e;
case 6718807u:goto L668557;
case 6718820u:goto L668564;
case 6718831u:goto L66856f;
case 6718839u:goto L668577;
default:goto out_flags;}
L668480:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6718592u);r4=p;}
r3=LD(u32,4,(8u+r4),6718593u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6718597u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6718598u);r4=p;}
r6=LD(u32,4,(12u+r3),6718599u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6718602u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6718605u);r4=p;}
if(!cf)goto L6684cc;
L668490:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6684cc;
L668494:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6718612u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6684a1;
L668499:steps+=3;
r5=LD(u32,4,(8u+r6),6718617u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L6684c8;
L6684a1:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6718632u,6718627u);r4=p;pc=t;goto out;}
L6684a8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6684b4;
L6684ac:steps+=3;
r6=LD(u32,4,(8u+r6),6718636u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6684b6;
L6684b4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6684b6:steps+=4;
r0=LD(u32,4,(16u+r3),6718646u);
r1=LD(u32,4,(60u+r0),6718649u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6718652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6684c6;
L6684c1:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6718662u,6718657u);r4=p;pc=t;goto out;}
L6684c6:steps+=1;
r5=r6;
L6684c8:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6684db;
L6684cc:steps+=5;
r2=LD(u32,4,(7244580u),6718668u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6718674u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6718675u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6718677u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6718683u,6718678u);r4=p;pc=t;goto out;}
L6684db:steps+=5;
r0=LD(u32,4,(12u+r3),6718683u);
r6=(16u+r0);
r0=LD(u32,4,(8u+r3),6718689u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6684f1;
L6684e8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6684f1;
L6684ec:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6718700u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6684f8;
L6684f1:steps+=2;
r7=7353052u;
goto L668547;
L6684f8:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L668536;
L6684fc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668536;
L668500:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6718720u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66850d;
L668505:steps+=3;
r6=LD(u32,4,(8u+r6),6718725u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L668532;
L66850d:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6718740u,6718735u);r4=p;pc=t;goto out;}
L668514:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668520;
L668518:steps+=3;
r6=LD(u32,4,(8u+r6),6718744u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L668522;
L668520:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L668522:steps+=4;
r0=LD(u32,4,(16u+r3),6718754u);
r1=LD(u32,4,(60u+r0),6718757u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6718760u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L668532;
L66852d:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6718770u,6718765u);r4=p;pc=t;goto out;}
L668532:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668545;
L668536:steps+=5;
r2=LD(u32,4,(7244580u),6718774u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6718780u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6718781u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6718783u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6718789u,6718784u);r4=p;pc=t;goto out;}
L668545:steps+=1;
r7=r6;
L668547:steps+=2;
r0=r3;
{u32 t=6717600u,p=r4-4;ST(u32,4,p,6718798u,6718793u);r4=p;pc=t;goto out;}
L66854e:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6718798u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6718799u);r4=p;}
r6=r0;
{u32 t=6925454u,p=r4-4;ST(u32,4,p,6718807u,6718802u);r4=p;pc=t;goto out;}
L668557:steps+=5;
r1=LD(u32,4,(0u+r6),6718807u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r1),r0,6718812u);
{u32 x=LD(u32,4,(0u+r6),6718815u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668577;
L668564:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6718820u);r4=p;}
r7=r5;
r6=r3;
{u32 t=6717296u,p=r4-4;ST(u32,4,p,6718831u,6718826u);r4=p;pc=t;goto out;}
L66856f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6718834u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6718835u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6718836u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6718837u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6718838u);r4+=4;goto out;}
L668577:steps+=6;
{u32 x=LD(u32,4,r4,6718839u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6718840u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6718841u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6718847u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6718848u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f668590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6718864u:goto L668590;
case 6718882u:goto L6685a2;
case 6718889u:goto L6685a9;
case 6718899u:goto L6685b3;
case 6718921u:goto L6685c9;
case 6718929u:goto L6685d1;
case 6718942u:goto L6685de;
case 6718950u:goto L6685e6;
case 6718976u:goto L668600;
default:goto out_flags;}
L668590:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6718864u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6718870u);r4=p;}
r6=LD(u32,4,(8u+r5),6718871u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6718874u);r4=p;}
r0=r6;
{u32 t=6717600u,p=r4-4;ST(u32,4,p,6718882u,6718877u);r4=p;pc=t;goto out;}
L6685a2:steps+=2;
r7=r0;
{u32 t=6937103u,p=r4-4;ST(u32,4,p,6718889u,6718884u);r4=p;pc=t;goto out;}
L6685a9:steps+=4;
r1=LD(u32,4,(0u+r7),6718889u);
ST(u32,4,(8u+r1),r0,6718891u);
{u32 x=LD(u32,4,(0u+r7),6718894u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668600;
L6685b3:steps+=5;
r2=LD(u32,4,(8u+r6),6718899u);
ST(u32,4,(0u+r2),0u,6718902u);
r7=16u;
{u32 x=LD(u32,4,(8u+r6),6718913u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6718913u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6718921u,6718916u);r4=p;pc=t;goto out;}
L6685c9:steps+=3;
r0=LD(u32,4,(0u+r0),6718921u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718923u);r4=p;}
{u32 t=6922793u,p=r4-4;ST(u32,4,p,6718929u,6718924u);r4=p;pc=t;goto out;}
L6685d1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718929u);r4=p;}
{u32 x=7334408u,p=r4-4;ST(u32,4,p,x,6718930u);r4=p;}
r0=r6;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6718942u,6718937u);r4=p;pc=t;goto out;}
L6685de:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6718950u,6718945u);r4=p;pc=t;goto out;}
L6685e6:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=6718950u;if(X->exec(X->cpu,7,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6718950u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r6),6718952u);
ST(u32,4,(0u+r0),3u,6718955u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6718961u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6718961u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),6718964u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6718964u);}
r0=(4294967283u+r7);
{u32 x=LD(u32,4,r4,6718970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6718971u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6718974u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6718975u);r4+=4;goto out;}
L668600:steps+=6;
{u32 x=LD(u32,4,r4,6718976u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6718982u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6718985u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6718986u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f668610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6718992u:goto L668610;
case 6719005u:goto L66861d;
case 6719023u:goto L66862f;
case 6719028u:goto L668634;
case 6719030u:goto L668636;
case 6719049u:goto L668649;
case 6719054u:goto L66864e;
case 6719059u:goto L668653;
case 6719061u:goto L668655;
case 6719073u:goto L668661;
case 6719079u:goto L668667;
case 6719087u:goto L66866f;
case 6719117u:goto L66868d;
case 6719126u:goto L668696;
case 6719140u:goto L6686a4;
case 6719146u:goto L6686aa;
case 6719158u:goto L6686b6;
default:goto out_flags;}
L668610:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6718992u);r4=p;}
r5=LD(u32,4,(8u+r4),6718993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718997u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6719005u,6719000u);r4=p;pc=t;goto out;}
L66861d:steps+=6;
r0=LD(u32,4,(12u+r5),6719005u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6719011u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(7u+r0),6719017u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L668634;
L66862f:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L668636;
L668634:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L668636:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6719030u);r4=p;}
r6=LD(u32,4,(8u+r0),6719031u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6719034u);r4=p;}
r7=LD(u32,4,(8u+r5),6719035u);
r0=LD(u32,4,(4294967280u+r7),6719038u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L668667;
L668649:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L668655;
L66864e:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6719059u,6719054u);r4=p;pc=t;goto out;}
L668653:steps+=1;
goto L66866f;
L668655:steps+=5;
r1=LD(u32,4,(8u+r7),6719061u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719064u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6719065u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6719073u,6719068u);r4=p;pc=t;goto out;}
L668661:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6719076u);r4+=4;r3=x;}
goto L66866f;
L668667:steps+=2;
r7=LD(u32,4,(8u+r7),6719079u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6719087u,6719082u);r4=p;pc=t;goto out;}
L66866f:steps+=11;
r1=LD(u32,4,(8u+r5),6719087u);
r2=LD(u32,4,(0u+r0),6719090u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6719095u);
r2=LD(u32,4,(8u+r0),6719097u);
ST(u32,4,(8u+r1),r2,6719100u);
r0=LD(u32,4,(12u+r0),6719103u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6719106u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6719108u);r4=p;}
ST(u32,4,(12u+r1),r0,6719109u);
{u32 t=6659328u,p=r4-4;ST(u32,4,p,6719117u,6719112u);r4=p;pc=t;goto out;}
L66868d:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6719122u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6719123u);r4+=4;r6=x;}
if(!zf)goto L6686a4;
L668696:steps+=4;
{u32 x=7424884u,p=r4-4;ST(u32,4,p,x,6719126u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6719131u);r4=p;}
r1=r5;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6719140u,6719135u);r4=p;pc=t;goto out;}
L6686a4:steps+=3;
r0=LD(u32,4,(0u+r0),6719140u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6686b6;
L6686aa:steps+=3;
{u32 x=7424916u,p=r4-4;ST(u32,4,p,x,6719146u);r4=p;}
r0=r5;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6719158u,6719153u);r4=p;pc=t;goto out;}
L6686b6:steps+=2;
{u32 x=LD(u32,4,r4,6719158u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6719159u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6686c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6719168u:goto L6686c0;
case 6719190u:goto L6686d6;
case 6719198u:goto L6686de;
case 6719207u:goto L6686e7;
case 6719211u:goto L6686eb;
case 6719215u:goto L6686ef;
case 6719219u:goto L6686f3;
case 6719224u:goto L6686f8;
case 6719232u:goto L668700;
case 6719239u:goto L668707;
case 6719243u:goto L66870b;
case 6719251u:goto L668713;
case 6719253u:goto L668715;
case 6719264u:goto L668720;
case 6719271u:goto L668727;
case 6719283u:goto L668733;
case 6719290u:goto L66873a;
case 6719297u:goto L668741;
case 6719310u:goto L66874e;
case 6719316u:goto L668754;
case 6719321u:goto L668759;
case 6719329u:goto L668761;
case 6719343u:goto L66876f;
case 6719356u:goto L66877c;
case 6719366u:goto L668786;
case 6719374u:goto L66878e;
case 6719381u:goto L668795;
case 6719395u:goto L6687a3;
case 6719400u:goto L6687a8;
case 6719412u:goto L6687b4;
case 6719438u:goto L6687ce;
case 6719453u:goto L6687dd;
case 6719458u:goto L6687e2;
case 6719460u:goto L6687e4;
case 6719478u:goto L6687f6;
case 6719507u:goto L668813;
case 6719516u:goto L66881c;
case 6719525u:goto L668825;
case 6719541u:goto L668835;
case 6719545u:goto L668839;
case 6719557u:goto L668845;
case 6719575u:goto L668857;
case 6719580u:goto L66885c;
case 6719582u:goto L66885e;
case 6719599u:goto L66886f;
case 6719604u:goto L668874;
case 6719609u:goto L668879;
case 6719611u:goto L66887b;
case 6719622u:goto L668886;
case 6719627u:goto L66888b;
case 6719635u:goto L668893;
default:goto out_flags;}
L6686c0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719168u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6719169u);r4=p;}
r5=LD(u32,4,(12u+r4),6719170u);
r0=LD(u32,4,(8u+r5),6719174u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6719177u);r4=p;}
r6=LD(u32,4,(12u+r5),6719178u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6719183u);r4=p;}
if(!cf)goto L668839;
L6686d6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668839;
L6686de:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6719198u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L668839;
L6686e7:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6686ef;
L6686eb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6686f3;
L6686ef:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L668727;
L6686f3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6719219u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668700;
L6686f8:steps+=3;
r6=LD(u32,4,(8u+r6),6719224u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L668727;
L668700:steps+=2;
r7=r5;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6719239u,6719234u);r4=p;pc=t;goto out;}
L668707:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668713;
L66870b:steps+=3;
r6=LD(u32,4,(8u+r6),6719243u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L668715;
L668713:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L668715:steps+=4;
r0=LD(u32,4,(16u+r5),6719253u);
r1=LD(u32,4,(60u+r0),6719256u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6719259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L668727;
L668720:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6719271u,6719266u);r4=p;pc=t;goto out;}
L668727:steps+=4;
r2=LD(u32,4,(24u+r4),6719271u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6719275u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6719283u,6719278u);r4=p;pc=t;goto out;}
L668733:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668786;
L66873a:steps+=2;
r0=r5;
{u32 t=6717600u,p=r4-4;ST(u32,4,p,6719297u,6719292u);r4=p;pc=t;goto out;}
L668741:steps+=4;
r3=r0;
r0=LD(u32,4,(28u+r4),6719299u);
r7=r6;
{u32 t=6808448u,p=r4-4;ST(u32,4,p,6719310u,6719305u);r4=p;pc=t;goto out;}
L66874e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3),r0,6719312u);
if(!zf)goto L6687ce;
L668754:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6719321u,6719316u);r4=p;pc=t;goto out;}
L668759:steps+=3;
r0=LD(u32,4,(0u+r0),6719321u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6719323u);r4=p;}
{u32 t=6922793u,p=r4-4;ST(u32,4,p,6719329u,6719324u);r4=p;pc=t;goto out;}
L668761:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6719329u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6719330u);r4=p;}
{u32 x=7358416u,p=r4-4;ST(u32,4,p,x,6719331u);r4=p;}
r0=r5;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6719343u,6719338u);r4=p;pc=t;goto out;}
L66876f:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r5;
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6719356u,6719351u);r4=p;pc=t;goto out;}
L66877c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6719356u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6719357u);r4=p;}
r1=r5;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6719366u,6719361u);r4=p;pc=t;goto out;}
L668786:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6719366u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6719368u);r4=p;}
{u32 t=6659328u,p=r4-4;ST(u32,4,p,6719374u,6719369u);r4=p;pc=t;goto out;}
L66878e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6687a3;
L668795:steps+=4;
{u32 x=7424884u,p=r4-4;ST(u32,4,p,x,6719381u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6719386u);r4=p;}
r1=r5;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6719395u,6719390u);r4=p;pc=t;goto out;}
L6687a3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6719395u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6687b4;
L6687a8:steps+=3;
{u32 x=7424916u,p=r4-4;ST(u32,4,p,x,6719400u);r4=p;}
r0=r5;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6719412u,6719407u);r4=p;pc=t;goto out;}
L6687b4:steps+=9;
r0=LD(u32,4,(12u+r5),6719412u);
r2=LD(u32,4,(0u+r0),6719415u);
r1=LD(u32,4,(8u+r5),6719417u);
ST(u32,4,(0u+r1),r2,6719420u);
r2=LD(u32,4,(8u+r0),6719422u);
ST(u32,4,(8u+r1),r2,6719425u);
r0=LD(u32,4,(12u+r0),6719428u);
ST(u32,4,(12u+r1),r0,6719431u);
{u32 x=LD(u32,4,(8u+r5),6719434u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6719434u);}
L6687ce:steps+=5;
r0=LD(u32,4,(12u+r5),6719438u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6719444u);
{u32 x=LD(u8,1,(7u+r0),6719447u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6687e2;
L6687dd:steps+=2;
r7=(16u+r0);
goto L6687e4;
L6687e2:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6687e4:steps+=7;
r6=LD(u32,4,(8u+r5),6719460u);
r0=LD(u32,4,(8u+r7),6719463u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6719466u);r4=p;}
r1=(4294967264u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6719471u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6719472u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6719478u,6719473u);r4=p;pc=t;goto out;}
L6687f6:steps+=10;
r2=LD(u32,4,(4294967280u+r6),6719478u);
ST(u32,4,(0u+r0),r2,6719481u);
r1=LD(u32,4,(4294967288u+r6),6719483u);
ST(u32,4,(8u+r0),r1,6719486u);
r2=LD(u32,4,(4294967292u+r6),6719489u);
ST(u32,4,(12u+r0),r2,6719492u);
r0=LD(u32,4,(8u+r5),6719495u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6719501u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L668835;
L668813:steps+=3;
r0=LD(u32,4,(4294967288u+r0),6719507u);
{u32 x=LD(u8,1,(5u+r0),6719510u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668835;
L66881c:steps+=3;
r0=LD(u32,4,(8u+r7),6719516u);
{u32 x=LD(u8,1,(5u+r0),6719519u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668835;
L668825:steps+=5;
r1=LD(u32,4,(16u+r5),6719525u);
{u32 x=LD(u8,1,(5u+r0),6719528u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6719528u);}
r2=LD(u32,4,(36u+r1),6719532u);
ST(u32,4,(28u+r0),r2,6719535u);
ST(u32,4,(36u+r1),r0,6719538u);
L668835:steps+=1;
{u32 x=LD(u32,4,(8u+r5),6719541u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6719541u);}
L668839:steps+=4;
r0=LD(u32,4,(24u+r4),6719545u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6719549u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6719557u,6719552u);r4=p;pc=t;goto out;}
L668845:steps+=6;
r0=LD(u32,4,(12u+r5),6719557u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6719563u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(7u+r0),6719569u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66885c;
L668857:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66885e;
L66885c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66885e:steps+=6;
r7=LD(u32,4,(8u+r5),6719582u);
r6=LD(u32,4,(8u+r0),6719585u);
r0=LD(u32,4,(4294967280u+r7),6719588u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66888b;
L66886f:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66887b;
L668874:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6719609u,6719604u);r4=p;pc=t;goto out;}
L668879:steps+=1;
goto L668893;
L66887b:steps+=4;
r1=LD(u32,4,(8u+r7),6719611u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6719614u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6719622u,6719617u);r4=p;pc=t;goto out;}
L668886:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L668893;
L66888b:steps+=2;
r7=LD(u32,4,(8u+r7),6719627u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6719635u,6719630u);r4=p;pc=t;goto out;}
L668893:steps+=14;
r5=LD(u32,4,(8u+r5),6719635u);
r2=LD(u32,4,(0u+r0),6719638u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r5),r2,6719643u);
r1=LD(u32,4,(8u+r0),6719646u);
{u32 x=LD(u32,4,r4,6719649u);r4+=4;r7=x;}
ST(u32,4,(8u+r5),r1,6719650u);
r2=LD(u32,4,(12u+r0),6719653u);
{u32 x=LD(u32,4,r4,6719656u);r4+=4;r6=x;}
ST(u32,4,(12u+r5),r2,6719657u);
{u32 x=LD(u32,4,r4,6719660u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6719666u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6719667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6688c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6719680u:goto L6688c0;
case 6719700u:goto L6688d4;
default:goto out_flags;}
L6688c0:steps+=5;
r0=LD(u32,4,(4u+r4),6719680u);
{u32 x=7353052u,p=r4-4;ST(u32,4,p,x,6719684u);r4=p;}
{u32 x=7424976u,p=r4-4;ST(u32,4,p,x,6719689u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6719694u);r4=p;}
{u32 t=6719168u,p=r4-4;ST(u32,4,p,6719700u,6719695u);r4=p;pc=t;goto out;}
L6688d4:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6719703u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6688e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6719712u:goto L6688e0;
case 6719732u:goto L6688f4;
default:goto out_flags;}
L6688e0:steps+=5;
r0=LD(u32,4,(4u+r4),6719712u);
{u32 x=7378372u,p=r4-4;ST(u32,4,p,x,6719716u);r4=p;}
{u32 x=7424948u,p=r4-4;ST(u32,4,p,x,6719721u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6719726u);r4=p;}
{u32 t=6719168u,p=r4-4;ST(u32,4,p,6719732u,6719727u);r4=p;pc=t;goto out;}
L6688f4:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6719735u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f668900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6719744u:goto L668900;
case 6719762u:goto L668912;
case 6719769u:goto L668919;
case 6719795u:goto L668933;
case 6719831u:goto L668957;
case 6719836u:goto L66895c;
case 6719841u:goto L668961;
case 6719843u:goto L668963;
case 6719854u:goto L66896e;
case 6719864u:goto L668978;
case 6719872u:goto L668980;
case 6719902u:goto L66899e;
case 6719914u:goto L6689aa;
case 6719921u:goto L6689b1;
case 6719984u:goto L6689f0;
default:goto out_flags;}
L668900:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719744u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6719745u);r4=p;}
r5=LD(u32,4,(12u+r4),6719746u);
r0=LD(u32,4,(16u+r5),6719750u);
r1=LD(u32,4,(60u+r0),6719753u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6719756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6719759u);r4=p;}
if(cf)goto L668919;
L668912:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6719769u,6719764u);r4=p;pc=t;goto out;}
L668919:steps+=7;
r6=LD(u32,4,(8u+r5),6719769u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6719772u);r4=p;}
{u32 x=7424876u,p=r4-4;ST(u32,4,p,x,6719773u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6719778u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,6719784u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6719795u,6719790u);r4=p;pc=t;goto out;}
L668933:steps+=12;
ST(u32,4,(8u+r6),r0,6719795u);
r0=LD(u32,4,(16u+r5),6719798u);
r3=16u;
{u32 x=LD(u32,4,(8u+r5),6719806u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6719806u);}
r1=LD(u32,4,(8u+r5),6719809u);
r6=LD(u32,4,(96u+r0),6719812u);
r7=(4294967280u+r1);
r1=LD(u32,4,(0u+r7),6719818u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L668978;
L668957:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L668963;
L66895c:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6719841u,6719836u);r4=p;pc=t;goto out;}
L668961:steps+=1;
goto L668980;
L668963:steps+=4;
r2=LD(u32,4,(8u+r7),6719843u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6719846u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6719854u,6719849u);r4=p;pc=t;goto out;}
L66896e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=16u;
goto L668980;
L668978:steps+=2;
r7=LD(u32,4,(8u+r7),6719864u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6719872u,6719867u);r4=p;pc=t;goto out;}
L668980:steps+=12;
r1=LD(u32,4,(8u+r5),6719872u);
r2=LD(u32,4,(0u+r0),6719875u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6719879u);
r2=LD(u32,4,(8u+r0),6719881u);
ST(u32,4,(8u+r1),r2,6719884u);
r0=LD(u32,4,(12u+r0),6719887u);
ST(u32,4,(12u+r1),r0,6719890u);
r0=LD(u32,4,(24u+r4),6719893u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6719899u);r4+=4;r7=x;}
if(((sf^of)|zf))goto L6689aa;
L66899e:steps+=4;
r1=LD(u32,4,(12u+r5),6719902u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L6689b1;
L6689aa:steps+=2;
r1=r5;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6719921u,6719916u);r4=p;pc=t;goto out;}
L6689b1:steps+=19;
r2=LD(u32,4,(0u+r0),6719921u);
r1=LD(u32,4,(8u+r5),6719923u);
ST(u32,4,(0u+r1),r2,6719926u);
r2=LD(u32,4,(8u+r0),6719928u);
ST(u32,4,(8u+r1),r2,6719931u);
r0=LD(u32,4,(12u+r0),6719934u);
ST(u32,4,(12u+r1),r0,6719937u);
{u32 x=LD(u32,4,(8u+r5),6719940u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6719940u);}
r0=LD(u32,4,(8u+r5),6719943u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r4),6719948u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),1u,6719952u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=6723184u,p=r4-4;ST(u32,4,p,x,6719961u);r4=p;}
r6=r5;
ST(u32,4,(8u+r0),r1,6719968u);
{u32 x=LD(u32,4,(8u+r5),6719971u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6719971u);}
r0=3u;
{u32 t=6650480u,p=r4-4;ST(u32,4,p,6719984u,6719979u);r4=p;pc=t;goto out;}
L6689f0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6719987u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6719988u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6719989u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6719990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f668a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6720000u:goto L668a00;
case 6720013u:goto L668a0d;
case 6720020u:goto L668a14;
case 6720034u:goto L668a22;
case 6720039u:goto L668a27;
case 6720051u:goto L668a33;
case 6720061u:goto L668a3d;
default:goto out_flags;}
L668a00:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6720000u);r4=p;}
r6=LD(u32,4,(8u+r4),6720001u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6720005u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6720007u);r4=p;}
{u32 t=6659328u,p=r4-4;ST(u32,4,p,6720013u,6720008u);r4=p;pc=t;goto out;}
L668a0d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668a22;
L668a14:steps+=4;
{u32 x=7424884u,p=r4-4;ST(u32,4,p,x,6720020u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6720025u);r4=p;}
r1=r6;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6720034u,6720029u);r4=p;pc=t;goto out;}
L668a22:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6720034u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668a33;
L668a27:steps+=3;
{u32 x=7424916u,p=r4-4;ST(u32,4,p,x,6720039u);r4=p;}
r0=r6;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6720051u,6720046u);r4=p;pc=t;goto out;}
L668a33:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6720051u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6720053u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6720055u);r4=p;}
{u32 t=6719744u,p=r4-4;ST(u32,4,p,6720061u,6720056u);r4=p;pc=t;goto out;}
L668a3d:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,6720069u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6720070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f668a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6720080u:goto L668a50;
case 6720098u:goto L668a62;
case 6720102u:goto L668a66;
case 6720107u:goto L668a6b;
case 6720119u:goto L668a77;
case 6720137u:goto L668a89;
case 6720142u:goto L668a8e;
case 6720144u:goto L668a90;
case 6720161u:goto L668aa1;
case 6720166u:goto L668aa6;
case 6720171u:goto L668aab;
case 6720173u:goto L668aad;
case 6720184u:goto L668ab8;
case 6720189u:goto L668abd;
case 6720197u:goto L668ac5;
case 6720225u:goto L668ae1;
case 6720233u:goto L668ae9;
case 6720237u:goto L668aed;
case 6720241u:goto L668af1;
case 6720246u:goto L668af6;
case 6720254u:goto L668afe;
case 6720261u:goto L668b05;
case 6720265u:goto L668b09;
case 6720273u:goto L668b11;
case 6720275u:goto L668b13;
case 6720286u:goto L668b1e;
case 6720293u:goto L668b25;
case 6720297u:goto L668b29;
case 6720312u:goto L668b38;
case 6720319u:goto L668b3f;
case 6720333u:goto L668b4d;
case 6720339u:goto L668b53;
case 6720344u:goto L668b58;
case 6720352u:goto L668b60;
case 6720365u:goto L668b6d;
case 6720383u:goto L668b7f;
default:goto out_flags;}
L668a50:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6720080u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6720081u);r4=p;}
r5=LD(u32,4,(12u+r4),6720082u);
r0=LD(u32,4,(8u+r5),6720086u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6720089u);r4=p;}
r6=LD(u32,4,(12u+r5),6720090u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6720095u);r4=p;}
if(!cf)goto L668a6b;
L668a62:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668a6b;
L668a66:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6720102u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L668ae9;
L668a6b:steps+=3;
{u32 x=7424976u,p=r4-4;ST(u32,4,p,x,6720107u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6720119u,6720114u);r4=p;pc=t;goto out;}
L668a77:steps+=6;
r0=LD(u32,4,(12u+r5),6720119u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6720125u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(7u+r0),6720131u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L668a8e;
L668a89:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L668a90;
L668a8e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L668a90:steps+=6;
r7=LD(u32,4,(8u+r5),6720144u);
r6=LD(u32,4,(8u+r0),6720147u);
r0=LD(u32,4,(4294967280u+r7),6720150u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L668abd;
L668aa1:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L668aad;
L668aa6:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6720171u,6720166u);r4=p;pc=t;goto out;}
L668aab:steps+=1;
goto L668ac5;
L668aad:steps+=4;
r0=LD(u32,4,(8u+r7),6720173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6720176u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6720184u,6720179u);r4=p;pc=t;goto out;}
L668ab8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L668ac5;
L668abd:steps+=2;
r7=LD(u32,4,(8u+r7),6720189u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6720197u,6720192u);r4=p;pc=t;goto out;}
L668ac5:steps+=10;
r1=LD(u32,4,(8u+r5),6720197u);
r2=LD(u32,4,(0u+r0),6720200u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6720205u);
r2=LD(u32,4,(8u+r0),6720207u);
ST(u32,4,(8u+r1),r2,6720210u);
r0=LD(u32,4,(12u+r0),6720213u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6720216u);r4=p;}
ST(u32,4,(12u+r1),r0,6720217u);
{u32 t=6720000u,p=r4-4;ST(u32,4,p,6720225u,6720220u);r4=p;pc=t;goto out;}
L668ae1:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6720228u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6720229u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6720230u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6720231u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6720232u);r4+=4;goto out;}
L668ae9:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L668b29;
L668aed:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668b29;
L668af1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6720241u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668afe;
L668af6:steps+=3;
r6=LD(u32,4,(8u+r6),6720246u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L668b25;
L668afe:steps+=2;
r7=r5;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6720261u,6720256u);r4=p;pc=t;goto out;}
L668b05:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668b11;
L668b09:steps+=3;
r6=LD(u32,4,(8u+r6),6720265u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L668b13;
L668b11:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L668b13:steps+=4;
r0=LD(u32,4,(16u+r5),6720275u);
r1=LD(u32,4,(60u+r0),6720278u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6720281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L668b25;
L668b1e:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6720293u,6720288u);r4=p;pc=t;goto out;}
L668b25:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668b38;
L668b29:steps+=5;
r2=LD(u32,4,(7244580u),6720297u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6720303u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6720304u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6720306u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6720312u,6720307u);r4=p;pc=t;goto out;}
L668b38:steps+=2;
r0=r5;
{u32 t=6717600u,p=r4-4;ST(u32,4,p,6720319u,6720314u);r4=p;pc=t;goto out;}
L668b3f:steps+=4;
r3=r0;
r0=7353052u;
r7=r6;
{u32 t=6808448u,p=r4-4;ST(u32,4,p,6720333u,6720328u);r4=p;pc=t;goto out;}
L668b4d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3),r0,6720335u);
if(!zf)goto L668b6d;
L668b53:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6720344u,6720339u);r4=p;pc=t;goto out;}
L668b58:steps+=3;
r0=LD(u32,4,(0u+r0),6720344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6720346u);r4=p;}
{u32 t=6922793u,p=r4-4;ST(u32,4,p,6720352u,6720347u);r4=p;pc=t;goto out;}
L668b60:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6720355u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6720356u);r4=p;}
r1=r5;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6720365u,6720360u);r4=p;pc=t;goto out;}
L668b6d:steps+=7;
r1=LD(u32,4,(8u+r5),6720365u);
{u32 x=r1,y=(LD(u32,4,(12u+r5),6720368u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6720371u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6720376u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6720377u);r4=p;}
{u32 t=6719744u,p=r4-4;ST(u32,4,p,6720383u,6720378u);r4=p;pc=t;goto out;}
L668b7f:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6720386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6720387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6720388u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6720394u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6720395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f668b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6720400u:goto L668b90;
case 6720412u:goto L668b9c;
case 6720416u:goto L668ba0;
case 6720431u:goto L668baf;
case 6720433u:goto L668bb1;
case 6720442u:goto L668bba;
case 6720445u:goto L668bbd;
case 6720452u:goto L668bc4;
case 6720456u:goto L668bc8;
case 6720473u:goto L668bd9;
case 6720475u:goto L668bdb;
case 6720485u:goto L668be5;
case 6720488u:goto L668be8;
case 6720499u:goto L668bf3;
case 6720504u:goto L668bf8;
case 6720523u:goto L668c0b;
default:goto out_flags;}
L668b90:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6720400u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6720401u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6720402u);r4=p;}
r7=r0;
r3=r1;
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6720412u,6720407u);r4=p;pc=t;goto out;}
L668b9c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668bb1;
L668ba0:steps+=6;
r0=LD(u32,4,(7894284u),6720416u);
r1=LD(u32,4,(0u+r0),6720421u);
r2=LD(u32,4,(0u+r1),6720423u);
r0=LD(u32,4,(24u+r2),6720425u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6720428u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6720431u,6720429u);r4=p;pc=t;goto out;}
L668baf:steps+=1;
goto L668bbd;
L668bb1:steps+=3;
r1=LD(u32,4,(8u+r7),6720433u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6720436u);r4=p;}
{u32 t=6903972u,p=r4-4;ST(u32,4,p,6720442u,6720437u);r4=p;pc=t;goto out;}
L668bba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L668bbd:steps+=2;
r6=r0;
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6720452u,6720447u);r4=p;pc=t;goto out;}
L668bc4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668bdb;
L668bc8:steps+=7;
r2=LD(u32,4,(7894284u),6720456u);
r1=LD(u32,4,(0u+r2),6720462u);
r0=LD(u32,4,(0u+r1),6720464u);
r2=LD(u32,4,(28u+r0),6720466u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6720469u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6720470u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6720473u,6720471u);r4=p;pc=t;goto out;}
L668bd9:steps+=1;
goto L668be8;
L668bdb:steps+=4;
r0=LD(u32,4,(8u+r7),6720475u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6720478u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6720479u);r4=p;}
{u32 t=6913345u,p=r4-4;ST(u32,4,p,6720485u,6720480u);r4=p;pc=t;goto out;}
L668be5:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L668be8:steps+=4;
r0=LD(u32,4,(16u+r3),6720488u);
r1=LD(u32,4,(60u+r0),6720491u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6720494u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L668bf8;
L668bf3:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6720504u,6720499u);r4=p;pc=t;goto out;}
L668bf8:steps+=6;
r7=LD(u32,4,(8u+r3),6720504u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6720507u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6720509u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),5u,6720512u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6720523u,6720518u);r4=p;pc=t;goto out;}
L668c0b:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,6720526u);
{u32 x=LD(u32,4,(8u+r3),6720529u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6720529u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6720535u);r4+=4;r7=x;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6720539u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6720543u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6720544u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f668c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6720560u:goto L668c30;
case 6720610u:goto L668c62;
case 6720624u:goto L668c70;
case 6720635u:goto L668c7b;
case 6720642u:goto L668c82;
case 6720664u:goto L668c98;
case 6720694u:goto L668cb6;
case 6720701u:goto L668cbd;
case 6720706u:goto L668cc2;
case 6720710u:goto L668cc6;
case 6720736u:goto L668ce0;
case 6720738u:goto L668ce2;
case 6720757u:goto L668cf5;
case 6720760u:goto L668cf8;
case 6720764u:goto L668cfc;
case 6720771u:goto L668d03;
case 6720780u:goto L668d0c;
case 6720793u:goto L668d19;
case 6720804u:goto L668d24;
case 6720813u:goto L668d2d;
case 6720826u:goto L668d3a;
case 6720842u:goto L668d4a;
case 6720847u:goto L668d4f;
case 6720863u:goto L668d5f;
case 6720870u:goto L668d66;
case 6720874u:goto L668d6a;
case 6720890u:goto L668d7a;
case 6720902u:goto L668d86;
case 6720919u:goto L668d97;
case 6720932u:goto L668da4;
case 6720937u:goto L668da9;
case 6720955u:goto L668dbb;
default:goto out_flags;}
L668c30:steps+=15;
{u32 x=r4,y=(540u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6720566u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(536u+r4),r0,6720573u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6720580u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6720581u);r4=p;}
r3=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6720584u);r4=p;}
r6=r3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6720587u);r4=p;}
ST(u32,4,(16u+r4),r3,6720588u);
r7=r2;
ST(u32,4,(28u+r4),r6,6720594u);
r1=(32u+r4);
ST(u32,4,(24u+r4),0u,6720602u);
L668c62:steps+=5;
r0=(32u+r4);
ST(u32,4,(20u+r4),r1,6720614u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r1;
if(zf)goto L668cbd;
L668c70:steps+=4;
r0=LD(u32,4,(16u+r6),6720624u);
r1=LD(u32,4,(60u+r0),6720627u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6720630u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L668c82;
L668c7b:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6720642u,6720637u);r4=p;pc=t;goto out;}
L668c82:steps+=7;
r3=LD(u32,4,(8u+r6),6720642u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6720649u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6720650u);r4=p;}
r0=r5;
ST(u32,4,(0u+r3),5u,6720653u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6720664u,6720659u);r4=p;pc=t;goto out;}
L668c98:steps+=8;
ST(u32,4,(8u+r3),r0,6720664u);
{u32 x=LD(u32,4,(8u+r6),6720667u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6720667u);}
{u32 x=LD(u32,4,(32u+r4),6720671u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6720671u);}
r1=(28u+r4);
r0=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6720684u);r4=p;}
ST(u32,4,(32u+r4),r0,6720685u);
{u32 t=6661760u,p=r4-4;ST(u32,4,p,6720694u,6720689u);r4=p;pc=t;goto out;}
L668cb6:steps+=2;
r3=LD(u32,4,(28u+r4),6720694u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L668cbd:steps+=1;
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6720706u,6720701u);r4=p;pc=t;goto out;}
L668cc2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668ce2;
L668cc6:steps+=9;
r2=LD(u32,4,(7894284u),6720710u);
r1=LD(u32,4,(0u+r2),6720716u);
r0=LD(u32,4,(0u+r1),6720718u);
r0=LD(u32,4,(36u+r0),6720720u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6720723u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,6720724u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6720733u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6720736u,6720734u);r4=p;pc=t;goto out;}
L668ce0:steps+=1;
goto L668cf8;
L668ce2:steps+=6;
r1=LD(u32,4,(8u+r7),6720738u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6720741u);r4=p;}
r2=(36u+r4);
{u32 x=512u,p=r4-4;ST(u32,4,p,x,6720746u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6720751u);r4=p;}
{u32 t=6901296u,p=r4-4;ST(u32,4,p,6720757u,6720752u);r4=p;pc=t;goto out;}
L668cf5:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L668cf8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668d24;
L668cfc:steps+=2;
r0=(32u+r4);
r2=(1u+r0);
L668d03:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6720771u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6720771u;goto out_flags;}goto L668d03;}
L668d0c:steps+=4;
r1=LD(u32,4,(20u+r4),6720780u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(31u+r4+(r0<<0)),6720786u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668d86;
L668d19:steps+=3;
r6=LD(u32,4,(28u+r4),6720793u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=6720610u;goto out_flags;}goto L668c62;}
L668d24:steps+=2;
r6=(20u+r4);
{u32 t=6661664u,p=r4-4;ST(u32,4,p,6720813u,6720808u);r4=p;pc=t;goto out;}
L668d2d:steps+=3;
r0=LD(u32,4,(24u+r4),6720813u);
r1=LD(u32,4,(28u+r4),6720817u);
{u32 t=6652416u,p=r4-4;ST(u32,4,p,6720826u,6720821u);r4=p;pc=t;goto out;}
L668d3a:steps+=4;
r6=LD(u32,4,(8u+r3),6720826u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),1u,6720832u);
if(zf)goto L668d7a;
L668d4a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6720842u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668d5f;
L668d4f:steps+=7;
r0=LD(u32,4,(8u+r6),6720847u);
r0=LD(u32,4,(12u+r0),6720850u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L668da9;
L668d5f:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6720870u,6720865u);r4=p;pc=t;goto out;}
L668d66:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668d7a;
L668d6a:steps+=7;
r1=LD(u32,4,(8u+r6),6720874u);
r0=LD(u32,4,(12u+r1),6720877u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L668da9;
L668d7a:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L668da9;
L668d86:steps+=4;
r2=(4294967295u+r1+(r0<<0));
r6=(20u+r4);
ST(u32,4,(20u+r4),r2,6720910u);
{u32 t=6661664u,p=r4-4;ST(u32,4,p,6720919u,6720914u);r4=p;pc=t;goto out;}
L668d97:steps+=3;
r0=LD(u32,4,(24u+r4),6720919u);
r1=LD(u32,4,(28u+r4),6720923u);
{u32 t=6652416u,p=r4-4;ST(u32,4,p,6720932u,6720927u);r4=p;pc=t;goto out;}
L668da4:steps+=1;
r0=1u;
L668da9:steps+=7;
r1=LD(u32,4,(552u+r4),6720937u);
{u32 x=LD(u32,4,r4,6720944u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6720945u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6720946u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6720947u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6720955u,6720950u);r4=p;pc=t;goto out;}
L668dbb:steps+=2;
{u32 x=r4,y=(540u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6720961u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
