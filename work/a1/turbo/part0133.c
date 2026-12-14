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
u32 a1_f6674f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6714608u:goto L6674f0;
case 6714632u:goto L667508;
case 6714644u:goto L667514;
case 6714667u:goto L66752b;
case 6714671u:goto L66752f;
case 6714676u:goto L667534;
case 6714685u:goto L66753d;
case 6714689u:goto L667541;
case 6714696u:goto L667548;
case 6714707u:goto L667553;
case 6714711u:goto L667557;
case 6714716u:goto L66755c;
case 6714725u:goto L667565;
case 6714729u:goto L667569;
case 6714743u:goto L667577;
case 6714747u:goto L66757b;
case 6714770u:goto L667592;
case 6714777u:goto L667599;
case 6714783u:goto L66759f;
case 6714807u:goto L6675b7;
case 6714811u:goto L6675bb;
case 6714825u:goto L6675c9;
case 6714832u:goto L6675d0;
case 6714842u:goto L6675da;
case 6714893u:goto L66760d;
default:goto out_flags;}
L6674f0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6714608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6714617u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6714618u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6714619u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714624u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6714625u);r4=p;}
{u32 t=6717376u,p=r4-4;ST(u32,4,p,6714632u,6714627u);r4=p;pc=t;goto out;}
L667508:steps+=4;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6714636u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6714637u);r4=p;}
{u32 t=6717376u,p=r4-4;ST(u32,4,p,6714644u,6714639u);r4=p;pc=t;goto out;}
L667514:steps+=7;
r2=LD(u32,4,(8547524u),6714644u);
r6=LD(u32,4,(120u+r2),6714650u);
r0=LD(u32,4,(12u+r6),6714653u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6714662u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L667577;
L66752b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667577;
L66752f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6714671u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667541;
L667534:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6714685u,6714680u);r4=p;pc=t;goto out;}
L66753d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667577;
L667541:steps+=3;
r3=LD(u32,4,(8u+r0),6714689u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66757b;
L667548:steps+=4;
r0=LD(u32,4,(12u+r6),6714696u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6714702u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L667569;
L667553:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667569;
L667557:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6714711u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66757b;
L66755c:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6714725u,6714720u);r4=p;pc=t;goto out;}
L667565:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66757b;
L667569:steps+=5;
r0=LD(u32,4,(7980672u),6714729u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714734u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6714735u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6714737u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6714743u,6714738u);r4=p;pc=t;goto out;}
L667577:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6714696u;goto out_flags;}goto L667548;}
L66757b:steps+=7;
r1=LD(u32,4,(8547524u),6714747u);
r0=LD(u32,4,(120u+r1),6714753u);
r2=LD(u32,4,(8u+r0),6714756u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6714759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L667599;
L667592:steps+=2;
r0=7982216u;
goto L66759f;
L667599:steps+=2;
r0=LD(u32,4,(12u+r0),6714777u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66759f:steps+=10;
r1=LD(u32,4,(20u+r4),6714783u);
r2=LD(u32,4,(20u+r5),6714787u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714790u);r4=p;}
r0=LD(u32,4,(20u+r4),6714791u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6714795u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6714796u);r4=p;}
r0=LD(u32,4,(8u+r5),6714797u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6714800u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(16u+r5),6714804u),p=r4-4;ST(u32,4,p,6714807u,6714804u);r4=p;pc=t;goto out;}
L6675b7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6675d0;
L6675bb:steps+=3;
r1=LD(u32,4,(12u+r5),6714811u);
r2=(236u+r0);
{u32 t=6716560u,p=r4-4;ST(u32,4,p,6714825u,6714820u);r4=p;pc=t;goto out;}
L6675c9:steps+=6;
{u32 x=LD(u32,4,r4,6714825u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6714826u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6714827u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6714830u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6714831u);r4+=4;goto out;}
L6675d0:steps+=3;
r1=LD(u32,4,(12u+r5),6714832u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6716560u,p=r4-4;ST(u32,4,p,6714842u,6714837u);r4=p;pc=t;goto out;}
L6675da:steps+=6;
{u32 x=LD(u32,4,r4,6714842u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6714843u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6714844u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6714847u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6714848u);r4+=4;goto out;}
L66760d:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r4),6714895u);
{pc=6716752u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f667620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6714912u:goto L667620;
case 6714940u:goto L66763c;
case 6714944u:goto L667640;
case 6714949u:goto L667645;
case 6714958u:goto L66764e;
case 6714962u:goto L667652;
case 6714969u:goto L667659;
case 6714977u:goto L667661;
case 6714981u:goto L667665;
case 6714986u:goto L66766a;
case 6714995u:goto L667673;
case 6714999u:goto L667677;
case 6715014u:goto L667686;
case 6715018u:goto L66768a;
case 6715041u:goto L6676a1;
case 6715048u:goto L6676a8;
case 6715054u:goto L6676ae;
case 6715068u:goto L6676bc;
case 6715072u:goto L6676c0;
case 6715086u:goto L6676ce;
case 6715093u:goto L6676d5;
case 6715103u:goto L6676df;
case 6715149u:goto L66770d;
default:goto out_flags;}
L667620:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6714912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6714918u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6714926u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6714927u);r4=p;}
r6=LD(u32,4,(120u+r0),6714928u);
r0=LD(u32,4,(12u+r6),6714931u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6714934u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6714937u);r4=p;}
if(!cf)goto L667686;
L66763c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667686;
L667640:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6714944u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667652;
L667645:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6714958u,6714953u);r4=p;pc=t;goto out;}
L66764e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667686;
L667652:steps+=3;
r3=LD(u32,4,(8u+r0),6714962u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66768a;
L667659:steps+=3;
r0=LD(u32,4,(12u+r6),6714969u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6714972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L667677;
L667661:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667677;
L667665:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6714981u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66768a;
L66766a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6714995u,6714990u);r4=p;pc=t;goto out;}
L667673:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66768a;
L667677:steps+=5;
r1=LD(u32,4,(7980672u),6714999u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6715005u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6715006u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6715008u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6715014u,6715009u);r4=p;pc=t;goto out;}
L667686:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6714969u;goto out_flags;}goto L667659;}
L66768a:steps+=7;
r2=LD(u32,4,(8547524u),6715018u);
r0=LD(u32,4,(120u+r2),6715024u);
r1=LD(u32,4,(8u+r0),6715027u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6715030u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6676a8;
L6676a1:steps+=2;
r0=7982216u;
goto L6676ae;
L6676a8:steps+=2;
r0=LD(u32,4,(12u+r0),6715048u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6676ae:steps+=6;
r2=LD(u32,4,(20u+r5),6715054u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6715057u);r4=p;}
r0=LD(u32,4,(8u+r5),6715058u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6715061u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(16u+r5),6715065u),p=r4-4;ST(u32,4,p,6715068u,6715065u);r4=p;pc=t;goto out;}
L6676bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6676d5;
L6676c0:steps+=3;
r1=LD(u32,4,(12u+r5),6715072u);
r2=(328u+r0);
{u32 t=6716944u,p=r4-4;ST(u32,4,p,6715086u,6715081u);r4=p;pc=t;goto out;}
L6676ce:steps+=6;
{u32 x=LD(u32,4,r4,6715086u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6715087u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6715088u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6715091u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6715092u);r4+=4;goto out;}
L6676d5:steps+=3;
r1=LD(u32,4,(12u+r5),6715093u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6716944u,p=r4-4;ST(u32,4,p,6715103u,6715098u);r4=p;pc=t;goto out;}
L6676df:steps+=6;
{u32 x=LD(u32,4,r4,6715103u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6715104u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6715105u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6715108u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6715109u);r4+=4;goto out;}
L66770d:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r4),6715151u);
{pc=6717136u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f667720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6715168u:goto L667720;
case 6715188u:goto L667734;
case 6715192u:goto L667738;
case 6715197u:goto L66773d;
case 6715205u:goto L667745;
case 6715210u:goto L66774a;
case 6715214u:goto L66774e;
case 6715222u:goto L667756;
case 6715224u:goto L667758;
case 6715235u:goto L667763;
case 6715242u:goto L66776a;
case 6715246u:goto L66776e;
case 6715261u:goto L66777d;
case 6715276u:goto L66778c;
default:goto out_flags;}
L667720:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6715168u);r4=p;}
r0=LD(u32,4,(8547524u),6715169u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6715174u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6715175u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6715176u);r4=p;}
r7=LD(u32,4,(120u+r0),6715177u);
r6=LD(u32,4,(12u+r7),6715180u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6715183u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66776e;
L667734:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66776e;
L667738:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6715192u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667745;
L66773d:steps+=3;
r6=LD(u32,4,(8u+r6),6715197u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66776a;
L667745:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6715210u,6715205u);r4=p;pc=t;goto out;}
L66774a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667756;
L66774e:steps+=3;
r6=LD(u32,4,(8u+r6),6715214u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L667758;
L667756:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L667758:steps+=4;
r0=LD(u32,4,(16u+r7),6715224u);
r1=LD(u32,4,(60u+r0),6715227u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6715230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66776a;
L667763:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6715242u,6715237u);r4=p;pc=t;goto out;}
L66776a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66777d;
L66776e:steps+=5;
r2=LD(u32,4,(7980676u),6715246u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6715252u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6715253u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6715255u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6715261u,6715256u);r4=p;pc=t;goto out;}
L66777d:steps+=5;
r0=LD(u32,4,(28u+r4),6715261u);
r1=LD(u32,4,(20u+r4),6715265u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6715269u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(28u+r4),6715272u),p=r4-4;ST(u32,4,p,6715276u,6715272u);r4=p;pc=t;goto out;}
L66778c:steps+=6;
{u32 x=LD(u32,4,r4,6715276u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6715277u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6715280u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6715281u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6715282u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6677f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6715376u:goto L6677f0;
case 6715392u:goto L667800;
case 6715396u:goto L667804;
case 6715401u:goto L667809;
case 6715416u:goto L667818;
case 6715421u:goto L66781d;
case 6715425u:goto L667821;
case 6715431u:goto L667827;
case 6715436u:goto L66782c;
case 6715442u:goto L667832;
case 6715449u:goto L667839;
case 6715451u:goto L66783b;
case 6715471u:goto L66784f;
default:goto out_flags;}
L6677f0:steps+=5;
r0=LD(u32,4,(8547524u),6715376u);
r0=LD(u32,4,(120u+r0),6715381u);
r1=LD(u32,4,(12u+r0),6715384u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6715387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L667809;
L667800:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667809;
L667804:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6715396u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667818;
L667809:steps+=5;
r1=LD(u32,4,(7980660u),6715401u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6715407u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6715408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6715410u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6715416u,6715411u);r4=p;pc=t;goto out;}
L667818:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),6715416u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L667839;
L66781d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667839;
L667821:steps+=3;
r0=LD(u32,4,(0u+r1),6715425u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667839;
L667827:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L667832;
L66782c:steps+=2;
{u32 x=LD(u32,4,(8u+r1),6715436u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667839;
L667832:steps+=2;
r0=1u;
goto L66783b;
L667839:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66783b:steps+=7;
r1=LD(u32,4,(12u+r4),6715451u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),6715457u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6715466u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),6715467u),p=r4-4;ST(u32,4,p,6715471u,6715467u);r4=p;pc=t;goto out;}
L66784f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6715473u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f667890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6715536u:goto L667890;
default:goto out_flags;}
L667890:steps+=8;
r0=LD(u32,4,(8547524u),6715536u);
r0=LD(u32,4,(120u+r0),6715541u);
r1=LD(u32,4,(8u+r0),6715544u);
ST(u32,4,(0u+r1),4u,6715547u);
ST(u32,4,(8u+r1),r2,6715553u);
{u32 x=LD(u32,4,(8u+r0),6715556u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6715556u);}
r0=1u;
{pc=LD(u32,4,r4,6715565u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6678d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6715600u:goto L6678d0;
case 6715646u:goto L6678fe;
case 6715655u:goto L667907;
case 6715659u:goto L66790b;
case 6715661u:goto L66790d;
case 6715698u:goto L667932;
case 6715733u:goto L667955;
case 6715740u:goto L66795c;
case 6715750u:goto L667966;
case 6715753u:goto L667969;
default:goto out_flags;}
L6678d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6715600u);r4=p;}
{u32 x=7887880u,p=r4-4;ST(u32,4,p,x,6715602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6715607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6715613u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6715617u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6715618u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6715619u);r4=p;}
r0=LD(u32,4,(8474856u),6715620u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6715627u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6715632u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66790b;
L6678fe:steps+=4;
r0=LD(u32,4,(0u+r6),6715646u);
r2=LD(u32,4,(8u+r0),6715648u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6715655u,6715653u);r4=p;pc=t;goto out;}
L667907:steps+=2;
r7=r0;
goto L66790d;
L66790b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L66790d:steps+=7;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,6715661u);r4=p;}
{u32 x=8135008u,p=r4-4;ST(u32,4,p,x,6715663u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6715672u);
ST(u32,4,(44u+r4),0u,6715680u);
ST(u8,1,(28u+r4),0u,6715688u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6715698u,6715693u);r4=p;pc=t;goto out;}
L667932:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6715704u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6715707u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,6715712u);
r1=LD(u32,4,(8547524u),6715720u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6715726u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6715727u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6715733u,6715728u);r4=p;pc=t;goto out;}
L667955:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6715733u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667969;
L66795c:steps+=3;
r2=LD(u32,4,(20u+r4),6715740u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6715744u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6715750u,6715745u);r4=p;pc=t;goto out;}
L667966:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L667969:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),6715758u);
ST(u32,4,(0u+X->fs),r1,6715762u);
{u32 x=LD(u32,4,r4,6715769u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6715770u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6715771u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6715772u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6715776u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f667990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6715792u:goto L667990;
case 6715838u:goto L6679be;
case 6715847u:goto L6679c7;
case 6715851u:goto L6679cb;
case 6715853u:goto L6679cd;
case 6715890u:goto L6679f2;
case 6715925u:goto L667a15;
case 6715932u:goto L667a1c;
case 6715942u:goto L667a26;
case 6715945u:goto L667a29;
default:goto out_flags;}
L667990:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6715792u);r4=p;}
{u32 x=7887832u,p=r4-4;ST(u32,4,p,x,6715794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6715799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6715805u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6715809u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6715810u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6715811u);r4=p;}
r0=LD(u32,4,(8474856u),6715812u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6715819u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6715824u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6679cb;
L6679be:steps+=4;
r0=LD(u32,4,(0u+r6),6715838u);
r2=LD(u32,4,(8u+r0),6715840u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6715847u,6715845u);r4=p;pc=t;goto out;}
L6679c7:steps+=2;
r7=r0;
goto L6679cd;
L6679cb:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6679cd:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6715853u);r4=p;}
{u32 x=8135116u,p=r4-4;ST(u32,4,p,x,6715855u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6715864u);
ST(u32,4,(44u+r4),0u,6715872u);
ST(u8,1,(28u+r4),0u,6715880u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6715890u,6715885u);r4=p;pc=t;goto out;}
L6679f2:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6715896u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6715899u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,6715904u);
r1=LD(u32,4,(8547524u),6715912u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6715918u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6715919u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6715925u,6715920u);r4=p;pc=t;goto out;}
L667a15:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6715925u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667a29;
L667a1c:steps+=3;
r2=LD(u32,4,(20u+r4),6715932u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6715936u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6715942u,6715937u);r4=p;pc=t;goto out;}
L667a26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L667a29:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),6715950u);
ST(u32,4,(0u+X->fs),r1,6715954u);
{u32 x=LD(u32,4,r4,6715961u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6715962u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6715963u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6715964u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6715968u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f667a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6715984u:goto L667a50;
case 6716030u:goto L667a7e;
case 6716039u:goto L667a87;
case 6716043u:goto L667a8b;
case 6716045u:goto L667a8d;
case 6716082u:goto L667ab2;
case 6716117u:goto L667ad5;
case 6716124u:goto L667adc;
case 6716134u:goto L667ae6;
case 6716137u:goto L667ae9;
default:goto out_flags;}
L667a50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6715984u);r4=p;}
{u32 x=7887784u,p=r4-4;ST(u32,4,p,x,6715986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6715991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6715997u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6716001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716002u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6716003u);r4=p;}
r0=LD(u32,4,(8474856u),6716004u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716011u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6716016u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667a8b;
L667a7e:steps+=4;
r0=LD(u32,4,(0u+r6),6716030u);
r2=LD(u32,4,(8u+r0),6716032u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6716039u,6716037u);r4=p;pc=t;goto out;}
L667a87:steps+=2;
r7=r0;
goto L667a8d;
L667a8b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L667a8d:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6716045u);r4=p;}
{u32 x=8135076u,p=r4-4;ST(u32,4,p,x,6716047u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6716056u);
ST(u32,4,(44u+r4),0u,6716064u);
ST(u8,1,(28u+r4),0u,6716072u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6716082u,6716077u);r4=p;pc=t;goto out;}
L667ab2:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6716088u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716091u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,6716096u);
r1=LD(u32,4,(8547524u),6716104u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716110u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6716111u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6716117u,6716112u);r4=p;pc=t;goto out;}
L667ad5:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6716117u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667ae9;
L667adc:steps+=3;
r2=LD(u32,4,(20u+r4),6716124u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6716128u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6716134u,6716129u);r4=p;pc=t;goto out;}
L667ae6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L667ae9:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),6716142u);
ST(u32,4,(0u+X->fs),r1,6716146u);
{u32 x=LD(u32,4,r4,6716153u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6716154u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6716155u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6716156u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6716160u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f667b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6716176u:goto L667b10;
case 6716222u:goto L667b3e;
case 6716231u:goto L667b47;
case 6716235u:goto L667b4b;
case 6716237u:goto L667b4d;
case 6716274u:goto L667b72;
case 6716309u:goto L667b95;
case 6716316u:goto L667b9c;
case 6716326u:goto L667ba6;
case 6716329u:goto L667ba9;
default:goto out_flags;}
L667b10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6716176u);r4=p;}
{u32 x=7887736u,p=r4-4;ST(u32,4,p,x,6716178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6716183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716189u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6716193u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716194u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6716195u);r4=p;}
r0=LD(u32,4,(8474856u),6716196u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716203u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6716208u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667b4b;
L667b3e:steps+=4;
r0=LD(u32,4,(0u+r6),6716222u);
r2=LD(u32,4,(8u+r0),6716224u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6716231u,6716229u);r4=p;pc=t;goto out;}
L667b47:steps+=2;
r7=r0;
goto L667b4d;
L667b4b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L667b4d:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6716237u);r4=p;}
{u32 x=8135044u,p=r4-4;ST(u32,4,p,x,6716239u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6716248u);
ST(u32,4,(44u+r4),0u,6716256u);
ST(u8,1,(28u+r4),0u,6716264u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6716274u,6716269u);r4=p;pc=t;goto out;}
L667b72:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6716280u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716283u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,6716288u);
r1=LD(u32,4,(8547524u),6716296u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716302u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6716303u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6716309u,6716304u);r4=p;pc=t;goto out;}
L667b95:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6716309u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667ba9;
L667b9c:steps+=3;
r2=LD(u32,4,(20u+r4),6716316u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6716320u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6716326u,6716321u);r4=p;pc=t;goto out;}
L667ba6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L667ba9:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),6716334u);
ST(u32,4,(0u+X->fs),r1,6716338u);
{u32 x=LD(u32,4,r4,6716345u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6716346u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6716347u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6716348u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6716352u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f667bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6716368u:goto L667bd0;
case 6716414u:goto L667bfe;
case 6716423u:goto L667c07;
case 6716427u:goto L667c0b;
case 6716429u:goto L667c0d;
case 6716466u:goto L667c32;
case 6716501u:goto L667c55;
case 6716508u:goto L667c5c;
case 6716518u:goto L667c66;
case 6716521u:goto L667c69;
default:goto out_flags;}
L667bd0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6716368u);r4=p;}
{u32 x=7887688u,p=r4-4;ST(u32,4,p,x,6716370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6716375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716381u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6716385u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716386u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6716387u);r4=p;}
r0=LD(u32,4,(8474856u),6716388u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716395u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6716400u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667c0b;
L667bfe:steps+=4;
r0=LD(u32,4,(0u+r6),6716414u);
r2=LD(u32,4,(8u+r0),6716416u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6716423u,6716421u);r4=p;pc=t;goto out;}
L667c07:steps+=2;
r7=r0;
goto L667c0d;
L667c0b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L667c0d:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6716429u);r4=p;}
{u32 x=8135060u,p=r4-4;ST(u32,4,p,x,6716431u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6716440u);
ST(u32,4,(44u+r4),0u,6716448u);
ST(u8,1,(28u+r4),0u,6716456u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6716466u,6716461u);r4=p;pc=t;goto out;}
L667c32:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6716472u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716475u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,6716480u);
r1=LD(u32,4,(8547524u),6716488u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716494u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6716495u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6716501u,6716496u);r4=p;pc=t;goto out;}
L667c55:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6716501u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667c69;
L667c5c:steps+=3;
r2=LD(u32,4,(20u+r4),6716508u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6716512u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6716518u,6716513u);r4=p;pc=t;goto out;}
L667c66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L667c69:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),6716526u);
ST(u32,4,(0u+X->fs),r1,6716530u);
{u32 x=LD(u32,4,r4,6716537u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6716538u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6716539u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6716540u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6716544u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f667c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6716560u:goto L667c90;
case 6716606u:goto L667cbe;
case 6716615u:goto L667cc7;
case 6716619u:goto L667ccb;
case 6716621u:goto L667ccd;
case 6716658u:goto L667cf2;
case 6716693u:goto L667d15;
case 6716700u:goto L667d1c;
case 6716710u:goto L667d26;
case 6716713u:goto L667d29;
default:goto out_flags;}
L667c90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6716560u);r4=p;}
{u32 x=7887640u,p=r4-4;ST(u32,4,p,x,6716562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6716567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716573u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6716577u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716578u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6716579u);r4=p;}
r0=LD(u32,4,(8474856u),6716580u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716587u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6716592u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667ccb;
L667cbe:steps+=4;
r0=LD(u32,4,(0u+r6),6716606u);
r2=LD(u32,4,(8u+r0),6716608u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6716615u,6716613u);r4=p;pc=t;goto out;}
L667cc7:steps+=2;
r7=r0;
goto L667ccd;
L667ccb:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L667ccd:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,6716621u);r4=p;}
{u32 x=8135096u,p=r4-4;ST(u32,4,p,x,6716623u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6716632u);
ST(u32,4,(44u+r4),0u,6716640u);
ST(u8,1,(28u+r4),0u,6716648u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6716658u,6716653u);r4=p;pc=t;goto out;}
L667cf2:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6716664u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716667u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,6716672u);
r1=LD(u32,4,(8547524u),6716680u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716686u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6716687u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6716693u,6716688u);r4=p;pc=t;goto out;}
L667d15:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6716693u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667d29;
L667d1c:steps+=3;
r2=LD(u32,4,(20u+r4),6716700u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6716704u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6716710u,6716705u);r4=p;pc=t;goto out;}
L667d26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L667d29:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),6716718u);
ST(u32,4,(0u+X->fs),r1,6716722u);
{u32 x=LD(u32,4,r4,6716729u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6716730u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6716731u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6716732u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6716736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f667d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6716752u:goto L667d50;
case 6716798u:goto L667d7e;
case 6716807u:goto L667d87;
case 6716811u:goto L667d8b;
case 6716813u:goto L667d8d;
case 6716850u:goto L667db2;
case 6716885u:goto L667dd5;
case 6716892u:goto L667ddc;
case 6716902u:goto L667de6;
case 6716905u:goto L667de9;
default:goto out_flags;}
L667d50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6716752u);r4=p;}
{u32 x=7887592u,p=r4-4;ST(u32,4,p,x,6716754u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6716759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716765u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6716769u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716770u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6716771u);r4=p;}
r0=LD(u32,4,(8474856u),6716772u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716779u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6716784u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667d8b;
L667d7e:steps+=4;
r0=LD(u32,4,(0u+r6),6716798u);
r2=LD(u32,4,(8u+r0),6716800u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6716807u,6716805u);r4=p;pc=t;goto out;}
L667d87:steps+=2;
r7=r0;
goto L667d8d;
L667d8b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L667d8d:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6716813u);r4=p;}
{u32 x=8039236u,p=r4-4;ST(u32,4,p,x,6716815u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6716824u);
ST(u32,4,(44u+r4),0u,6716832u);
ST(u8,1,(28u+r4),0u,6716840u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6716850u,6716845u);r4=p;pc=t;goto out;}
L667db2:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6716856u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716859u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,6716864u);
r1=LD(u32,4,(8547524u),6716872u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716878u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6716879u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6716885u,6716880u);r4=p;pc=t;goto out;}
L667dd5:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6716885u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667de9;
L667ddc:steps+=3;
r2=LD(u32,4,(20u+r4),6716892u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6716896u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6716902u,6716897u);r4=p;pc=t;goto out;}
L667de6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L667de9:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),6716910u);
ST(u32,4,(0u+X->fs),r1,6716914u);
{u32 x=LD(u32,4,r4,6716921u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6716922u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6716923u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6716924u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6716928u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f667e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6716944u:goto L667e10;
case 6716990u:goto L667e3e;
case 6716999u:goto L667e47;
case 6717003u:goto L667e4b;
case 6717005u:goto L667e4d;
case 6717042u:goto L667e72;
case 6717077u:goto L667e95;
case 6717084u:goto L667e9c;
case 6717094u:goto L667ea6;
case 6717097u:goto L667ea9;
default:goto out_flags;}
L667e10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6716944u);r4=p;}
{u32 x=7887544u,p=r4-4;ST(u32,4,p,x,6716946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6716951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716957u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6716961u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6716962u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6716963u);r4=p;}
r0=LD(u32,4,(8474856u),6716964u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6716971u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6716976u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667e4b;
L667e3e:steps+=4;
r0=LD(u32,4,(0u+r6),6716990u);
r2=LD(u32,4,(8u+r0),6716992u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6716999u,6716997u);r4=p;pc=t;goto out;}
L667e47:steps+=2;
r7=r0;
goto L667e4d;
L667e4b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L667e4d:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6717005u);r4=p;}
{u32 x=8135024u,p=r4-4;ST(u32,4,p,x,6717007u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6717016u);
ST(u32,4,(44u+r4),0u,6717024u);
ST(u8,1,(28u+r4),0u,6717032u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6717042u,6717037u);r4=p;pc=t;goto out;}
L667e72:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6717048u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6717051u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,6717056u);
r1=LD(u32,4,(8547524u),6717064u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6717070u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6717071u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6717077u,6717072u);r4=p;pc=t;goto out;}
L667e95:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6717077u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667ea9;
L667e9c:steps+=3;
r2=LD(u32,4,(20u+r4),6717084u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6717088u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6717094u,6717089u);r4=p;pc=t;goto out;}
L667ea6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L667ea9:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),6717102u);
ST(u32,4,(0u+X->fs),r1,6717106u);
{u32 x=LD(u32,4,r4,6717113u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6717114u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6717115u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6717116u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6717120u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f667ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6717136u:goto L667ed0;
case 6717182u:goto L667efe;
case 6717191u:goto L667f07;
case 6717195u:goto L667f0b;
case 6717197u:goto L667f0d;
case 6717234u:goto L667f32;
case 6717269u:goto L667f55;
case 6717276u:goto L667f5c;
case 6717286u:goto L667f66;
case 6717289u:goto L667f69;
case 6717359u:goto L667faf;
default:goto out_flags;}
L667ed0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6717136u);r4=p;}
{u32 x=7887496u,p=r4-4;ST(u32,4,p,x,6717138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6717143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6717149u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6717153u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6717154u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6717155u);r4=p;}
r0=LD(u32,4,(8474856u),6717156u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6717163u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6717168u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L667f0b;
L667efe:steps+=4;
r0=LD(u32,4,(0u+r6),6717182u);
r2=LD(u32,4,(8u+r0),6717184u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6717191u,6717189u);r4=p;pc=t;goto out;}
L667f07:steps+=2;
r7=r0;
goto L667f0d;
L667f0b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L667f0d:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6717197u);r4=p;}
{u32 x=8134992u,p=r4-4;ST(u32,4,p,x,6717199u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6717208u);
ST(u32,4,(44u+r4),0u,6717216u);
ST(u8,1,(28u+r4),0u,6717224u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6717234u,6717229u);r4=p;pc=t;goto out;}
L667f32:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6717240u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6717243u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,6717248u);
r1=LD(u32,4,(8547524u),6717256u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6717262u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6717263u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6717269u,6717264u);r4=p;pc=t;goto out;}
L667f55:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6717269u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L667f69;
L667f5c:steps+=3;
r2=LD(u32,4,(20u+r4),6717276u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6717280u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6717286u,6717281u);r4=p;pc=t;goto out;}
L667f66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L667f69:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),6717294u);
ST(u32,4,(0u+X->fs),r1,6717298u);
{u32 x=LD(u32,4,r4,6717305u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6717306u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6717307u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6717308u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6717312u);r4+=4;goto out;}
L667faf:steps+=5;
r1=LD(u32,4,(12u+r1),6717359u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
ST(u32,4,(0u+r2),r0,6717369u);
{pc=LD(u32,4,r4,6717371u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f667fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6717376u:goto L667fc0;
case 6717455u:goto L66800f;
case 6717485u:goto L66802d;
case 6717500u:goto L66803c;
case 6717511u:goto L668047;
case 6717515u:goto L66804b;
case 6717529u:goto L668059;
case 6717533u:goto L66805d;
case 6717539u:goto L668063;
case 6717547u:goto L66806b;
case 6717566u:goto L66807e;
case 6717580u:goto L66808c;
case 6717585u:goto L668091;
case 6717590u:goto L668096;
case 6717594u:goto L66809a;
case 6717599u:goto L66809f;
case 6717601u:goto L6680a1;
case 6717614u:goto L6680ae;
case 6717624u:goto L6680b8;
case 6717627u:goto L6680bb;
case 6717646u:goto L6680ce;
case 6717649u:goto L6680d1;
case 6717663u:goto L6680df;
default:goto out_flags;}
L667fc0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6717376u);r4=p;}
{u32 x=7910064u,p=r4-4;ST(u32,4,p,x,6717378u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6717383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6717389u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6717393u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6717394u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6717395u);r4=p;}
r0=LD(u32,4,(8474856u),6717396u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6717403u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6717408u);
r5=LD(u32,4,(96u+r4),6717414u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6717418u);r4=p;}
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6717420u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6717429u);
ST(u32,4,(52u+r4),0u,6717437u);
ST(u8,1,(36u+r4),0u,6717445u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6717455u,6717450u);r4=p;pc=t;goto out;}
L66800f:steps+=8;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),0u,6717457u);
r6=LD(u32,4,(8547524u),6717465u);
r1=LD(u32,4,(120u+r6),6717471u);
r0=(120u+r6);
ST(u32,4,(20u+r4),r0,6717477u);
r0=r5;
if(((sf^of)|zf))goto L668091;
L66802d:steps+=5;
r2=LD(u32,4,(12u+r1),6717485u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),6717495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L668096;
L66803c:steps+=3;
{u32 x=LD(u32,4,(48u+r4),6717500u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(28u+r4),6717505u);
if(!cf)goto L66804b;
L668047:steps+=1;
r7=(28u+r4);
L66804b:steps+=5;
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6717519u);r4=p;}
r0=r5;
r1=r6;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,6717529u,6717524u);r4=p;pc=t;goto out;}
L668059:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66806b;
L66805d:steps+=3;
r0=LD(u32,4,(0u+r0),6717533u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66806b;
L668063:steps+=3;
r1=LD(u32,4,(96u+r4),6717539u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6680a1;
L66806b:steps+=5;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6717551u);r4=p;}
r7=8157836u;
r6=(56u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,6717566u,6717561u);r4=p;pc=t;goto out;}
L66807e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(88u+r4),1u,6717569u);
{u32 x=LD(u32,4,(24u+r0),6717574u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6680ce;
L66808c:steps+=2;
r0=LD(u32,4,(4u+r0),6717580u);
goto L6680d1;
L668091:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,6717590u,6717585u);r4=p;pc=t;goto out;}
L668096:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6717500u;goto out_flags;}goto L66803c;}
L66809a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6717594u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6717500u;goto out_flags;}goto L66803c;}
L66809f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6680a1:steps+=4;
{u32 x=LD(u32,4,(48u+r4),6717601u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(100u+r4),6717606u);
ST(u32,4,(0u+r2),r0,6717610u);
if(cf)goto L6680bb;
L6680ae:steps+=3;
r0=LD(u32,4,(28u+r4),6717614u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6717618u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6717624u,6717619u);r4=p;pc=t;goto out;}
L6680b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6680bb:steps+=8;
r1=LD(u32,4,(80u+r4),6717627u);
ST(u32,4,(0u+X->fs),r1,6717631u);
{u32 x=LD(u32,4,r4,6717638u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6717639u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6717640u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6717641u);r4+=4;r5=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6717645u);r4+=4;goto out;}
L6680ce:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6680d1:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6717649u);r4=p;}
r0=LD(u32,4,(24u+r4),6717650u);
r1=LD(u32,4,(0u+r0),6717654u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6717656u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6717657u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6717663u,6717658u);r4=p;pc=t;goto out;}
L6680df:steps+=1;
X->fpc=6717663u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6680e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6717664u:goto L6680e0;
default:goto out_flags;}
L6680e0:steps+=2;
r0=LD(u32,4,(0u+r1),6717664u);
{pc=LD(u32,4,(308u+r0),6717666u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6680f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6717680u:goto L6680f0;
default:goto out_flags;}
L6680f0:steps+=2;
{u32 x=r1,y=(1840u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6682096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6717696u:goto L668100;
case 6717712u:goto L668110;
case 6717728u:goto L668120;
default:goto out_flags;}
L668100:steps+=2;
r0=LD(u32,4,(0u+r1),6717696u);
{pc=LD(u32,4,(384u+r0),6717698u);if(steps>=X->end)goto out_flags;goto dispatch;}
L668110:steps+=1;
{pc=LD(u32,4,r4,6717712u);r4+=8;goto out;}
L668120:steps+=1;
{pc=LD(u32,4,r4,6717728u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6717744u:goto L668130;
default:goto out_flags;}
L668130:steps+=2;
r0=8042756u;
{pc=LD(u32,4,r4,6717749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6717760u:goto L668140;
default:goto out_flags;}
L668140:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6717762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6717776u:goto L668150;
default:goto out_flags;}
L668150:steps+=2;
r0=8038664u;
{pc=LD(u32,4,r4,6717781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6717792u:goto L668160;
default:goto out_flags;}
L668160:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6717794u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6717808u:goto L668170;
case 6717857u:goto L6681a1;
case 6717877u:goto L6681b5;
case 6717930u:goto L6681ea;
case 6717995u:goto L66822b;
case 6718006u:goto L668236;
case 6718017u:goto L668241;
case 6718028u:goto L66824c;
case 6718039u:goto L668257;
case 6718050u:goto L668262;
case 6718061u:goto L66826d;
case 6718072u:goto L668278;
case 6718083u:goto L668283;
case 6718089u:goto L668289;
case 6718100u:goto L668294;
case 6718106u:goto L66829a;
case 6718112u:goto L6682a0;
case 6718118u:goto L6682a6;
case 6718124u:goto L6682ac;
case 6718130u:goto L6682b2;
case 6718136u:goto L6682b8;
case 6718142u:goto L6682be;
case 6718174u:goto L6682de;
case 6718198u:goto L6682f6;
case 6718205u:goto L6682fd;
case 6718215u:goto L668307;
case 6718218u:goto L66830a;
default:goto out_flags;}
L668170:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6717808u);r4=p;}
{u32 x=7926828u,p=r4-4;ST(u32,4,p,x,6717810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6717815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6717821u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6717825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6717826u);r4=p;}
r0=LD(u32,4,(8474856u),6717827u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6717834u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,6717839u);
r6=r1;
ST(u32,4,(12u+r4),r6,6717847u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6717851u);r4=p;}
{u32 t=7119120u,p=r4-4;ST(u32,4,p,6717857u,6717852u);r4=p;pc=t;goto out;}
L6681a1:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(60u+r4),r3,6717859u);
r0=(40u+r6);
ST(u32,4,(0u+r6),8138436u,6717866u);
{u32 t=5276800u,p=r4-4;ST(u32,4,p,6717877u,6717872u);r4=p;pc=t;goto out;}
L6681b5:steps+=14;
ST(u32,4,(76u+r6),15u,6717877u);
ST(u32,4,(72u+r6),r3,6717884u);
ST(u8,1,(56u+r6),((r3>>0)&255u),6717887u);
ST(u32,4,(104u+r6),15u,6717890u);
ST(u32,4,(100u+r6),r3,6717897u);
ST(u8,1,(84u+r6),((r3>>0)&255u),6717900u);
ST(u32,4,(116u+r6),r3,6717903u);
ST(u32,4,(120u+r6),r3,6717906u);
ST(u32,4,(124u+r6),r3,6717909u);
r0=(16u+r4);
ST(u8,1,(60u+r4),4u,6717916u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6717921u);r4=p;}
ST(u8,1,(108u+r6),((r3>>0)&255u),6717922u);
{u32 t=6752976u,p=r4-4;ST(u32,4,p,6717930u,6717925u);r4=p;pc=t;goto out;}
L6681ea:steps+=14;
{u32 x=6721216u,p=r4-4;ST(u32,4,p,x,6717930u);r4=p;}
{u32 x=6721328u,p=r4-4;ST(u32,4,p,x,6717935u);r4=p;}
{u32 x=6721312u,p=r4-4;ST(u32,4,p,x,6717940u);r4=p;}
{u32 x=6721280u,p=r4-4;ST(u32,4,p,x,6717945u);r4=p;}
{u32 x=6721248u,p=r4-4;ST(u32,4,p,x,6717950u);r4=p;}
{u32 x=6721200u,p=r4-4;ST(u32,4,p,x,6717955u);r4=p;}
{u32 x=6721184u,p=r4-4;ST(u32,4,p,x,6717960u);r4=p;}
{u32 x=6721152u,p=r4-4;ST(u32,4,p,x,6717965u);r4=p;}
{u32 x=6721136u,p=r4-4;ST(u32,4,p,x,6717970u);r4=p;}
{u32 x=6721120u,p=r4-4;ST(u32,4,p,x,6717975u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6717984u);r4=p;}
r1=8051552u;
{u32 t=6765328u,p=r4-4;ST(u32,4,p,6717995u,6717990u);r4=p;pc=t;goto out;}
L66822b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6717995u);r4=p;}
r1=8051576u;
{u32 t=6765328u,p=r4-4;ST(u32,4,p,6718006u,6718001u);r4=p;pc=t;goto out;}
L668236:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718006u);r4=p;}
r1=8136836u;
{u32 t=6765680u,p=r4-4;ST(u32,4,p,6718017u,6718012u);r4=p;pc=t;goto out;}
L668241:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718017u);r4=p;}
r1=8136848u;
{u32 t=6765328u,p=r4-4;ST(u32,4,p,6718028u,6718023u);r4=p;pc=t;goto out;}
L66824c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718028u);r4=p;}
r1=8136860u;
{u32 t=6765328u,p=r4-4;ST(u32,4,p,6718039u,6718034u);r4=p;pc=t;goto out;}
L668257:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718039u);r4=p;}
r1=8136872u;
{u32 t=6765680u,p=r4-4;ST(u32,4,p,6718050u,6718045u);r4=p;pc=t;goto out;}
L668262:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718050u);r4=p;}
r1=8136884u;
{u32 t=6765680u,p=r4-4;ST(u32,4,p,6718061u,6718056u);r4=p;pc=t;goto out;}
L66826d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718061u);r4=p;}
r1=8136896u;
{u32 t=6765328u,p=r4-4;ST(u32,4,p,6718072u,6718067u);r4=p;pc=t;goto out;}
L668278:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718072u);r4=p;}
r1=8136908u;
{u32 t=6765328u,p=r4-4;ST(u32,4,p,6718083u,6718078u);r4=p;pc=t;goto out;}
L668283:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718083u);r4=p;}
{u32 t=6766032u,p=r4-4;ST(u32,4,p,6718089u,6718084u);r4=p;pc=t;goto out;}
L668289:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718089u);r4=p;}
r1=8136936u;
{u32 t=6765328u,p=r4-4;ST(u32,4,p,6718100u,6718095u);r4=p;pc=t;goto out;}
L668294:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718100u);r4=p;}
{u32 t=6766400u,p=r4-4;ST(u32,4,p,6718106u,6718101u);r4=p;pc=t;goto out;}
L66829a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718106u);r4=p;}
{u32 t=6766768u,p=r4-4;ST(u32,4,p,6718112u,6718107u);r4=p;pc=t;goto out;}
L6682a0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718112u);r4=p;}
{u32 t=6767136u,p=r4-4;ST(u32,4,p,6718118u,6718113u);r4=p;pc=t;goto out;}
L6682a6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718118u);r4=p;}
{u32 t=6767504u,p=r4-4;ST(u32,4,p,6718124u,6718119u);r4=p;pc=t;goto out;}
L6682ac:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718124u);r4=p;}
{u32 t=6767872u,p=r4-4;ST(u32,4,p,6718130u,6718125u);r4=p;pc=t;goto out;}
L6682b2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718130u);r4=p;}
{u32 t=6768240u,p=r4-4;ST(u32,4,p,6718136u,6718131u);r4=p;pc=t;goto out;}
L6682b8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718136u);r4=p;}
{u32 t=6768608u,p=r4-4;ST(u32,4,p,6718142u,6718137u);r4=p;pc=t;goto out;}
L6682be:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6718142u);r4=p;}
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6718144u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6718153u);
ST(u32,4,(52u+r4),r3,6718161u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6718165u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6718174u,6718169u);r4=p;pc=t;goto out;}
L6682de:steps+=5;
{u32 x=6719664u,p=r4-4;ST(u32,4,p,x,6718174u);r4=p;}
{u32 x=6719232u,p=r4-4;ST(u32,4,p,x,6718179u);r4=p;}
r1=(32u+r4);
ST(u8,1,(68u+r4),5u,6718188u);
{u32 t=7154496u,p=r4-4;ST(u32,4,p,6718198u,6718193u);r4=p;pc=t;goto out;}
L6682f6:steps+=2;
{u32 x=LD(u32,4,(48u+r4),6718198u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66830a;
L6682fd:steps+=3;
r2=LD(u32,4,(28u+r4),6718205u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6718209u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6718215u,6718210u);r4=p;pc=t;goto out;}
L668307:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66830a:steps+=8;
r0=r6;
r1=LD(u32,4,(52u+r4),6718220u);
ST(u32,4,(0u+X->fs),r1,6718224u);
{u32 x=LD(u32,4,r4,6718231u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6718232u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6718233u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6718237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6718240u:goto L668320;
case 6718248u:goto L668328;
case 6718255u:goto L66832f;
case 6718261u:goto L668335;
case 6718264u:goto L668338;
default:goto out_flags;}
L668320:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6718240u);r4=p;}
r6=r1;
{u32 t=6718272u,p=r4-4;ST(u32,4,p,6718248u,6718243u);r4=p;pc=t;goto out;}
L668328:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6718248u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668338;
L66832f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6718255u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6718261u,6718256u);r4=p;pc=t;goto out;}
L668335:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L668338:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6718266u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6718267u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6718272u:goto L668340;
case 6718333u:goto L66837d;
case 6718339u:goto L668383;
case 6718342u:goto L668386;
case 6718357u:goto L668395;
case 6718366u:goto L66839e;
case 6718369u:goto L6683a1;
case 6718389u:goto L6683b5;
case 6718398u:goto L6683be;
case 6718401u:goto L6683c1;
case 6718418u:goto L6683d2;
case 6718433u:goto L6683e1;
default:goto out_flags;}
L668340:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6718272u);r4=p;}
{u32 x=7887448u,p=r4-4;ST(u32,4,p,x,6718274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6718279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718285u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6718286u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6718287u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6718288u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6718289u);r4=p;}
r0=LD(u32,4,(8474856u),6718290u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718297u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,6718302u);
r7=r1;
ST(u32,4,(16u+r4),r7,6718310u);
ST(u32,4,(0u+r7),8138436u,6718314u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,6718322u);
r0=LD(u32,4,(116u+r7),6718326u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668386;
L66837d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718333u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6718339u,6718334u);r4=p;pc=t;goto out;}
L668383:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L668386:steps+=5;
ST(u32,4,(116u+r7),r3,6718342u);
ST(u32,4,(120u+r7),r3,6718345u);
ST(u32,4,(124u+r7),r3,6718348u);
{u32 x=LD(u32,4,(104u+r7),6718351u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6683a1;
L668395:steps+=3;
r0=LD(u32,4,(84u+r7),6718357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718360u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6718366u,6718361u);r4=p;pc=t;goto out;}
L66839e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6683a1:steps+=6;
r6=15u;
ST(u32,4,(104u+r7),r6,6718374u);
ST(u32,4,(100u+r7),r3,6718377u);
ST(u8,1,(84u+r7),((r3>>0)&255u),6718380u);
{u32 x=LD(u32,4,(76u+r7),6718383u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6683c1;
L6683b5:steps+=3;
r0=LD(u32,4,(56u+r7),6718389u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718392u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6718398u,6718393u);r4=p;pc=t;goto out;}
L6683be:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6683c1:steps+=5;
ST(u32,4,(76u+r7),r6,6718401u);
ST(u32,4,(72u+r7),r3,6718404u);
r6=(40u+r7);
ST(u8,1,(56u+r7),((r3>>0)&255u),6718410u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,6718418u,6718413u);r4=p;pc=t;goto out;}
L6683d2:steps+=3;
r1=r7;
ST(u32,4,(28u+r4),4294967295u,6718420u);
{u32 t=7119280u,p=r4-4;ST(u32,4,p,6718433u,6718428u);r4=p;pc=t;goto out;}
L6683e1:steps+=8;
r1=LD(u32,4,(20u+r4),6718433u);
ST(u32,4,(0u+X->fs),r1,6718437u);
{u32 x=LD(u32,4,r4,6718444u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6718445u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6718446u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6718447u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6718451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6718464u:goto L668400;
case 6718472u:goto L668408;
default:goto out_flags;}
L668400:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277056u,p=r4-4;ST(u32,4,p,6718472u,6718467u);r4=p;pc=t;goto out;}
L668408:steps+=4;
r2=LD(u32,4,(0u+r0),6718472u);
r2=LD(u32,4,(120u+r2),6718474u);
r1=r0;
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6718496u:goto L668420;
case 6718504u:goto L668428;
default:goto out_flags;}
L668420:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277056u,p=r4-4;ST(u32,4,p,6718504u,6718499u);r4=p;pc=t;goto out;}
L668428:steps+=4;
r2=LD(u32,4,(0u+r0),6718504u);
r2=LD(u32,4,(128u+r2),6718506u);
r1=r0;
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6718528u:goto L668440;
case 6718539u:goto L66844b;
case 6718549u:goto L668455;
case 6718554u:goto L66845a;
case 6718562u:goto L668462;
case 6718567u:goto L668467;
case 6718576u:goto L668470;
case 6718593u:goto L668481;
default:goto out_flags;}
L668440:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6718528u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6718529u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6718530u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277056u,p=r4-4;ST(u32,4,p,6718539u,6718534u);r4=p;pc=t;goto out;}
L66844b:steps+=4;
r3=LD(u32,4,(16u+r4),6718539u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of))goto L668481;
L668455:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r6),6718549u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L668481;
L66845a:steps+=3;
r7=LD(u32,4,(20u+r4),6718554u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L668481;
L668462:steps+=2;
{u32 x=r7,y=(LD(u32,4,(40u+r6),6718562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L668481;
L668467:steps+=4;
r0=LD(u32,4,(0u+r6),6718567u);
r2=LD(u32,4,(124u+r0),6718569u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6718576u,6718574u);r4=p;pc=t;goto out;}
L668470:steps+=8;
r1=LD(u32,4,(36u+r6),6718576u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=LD(u32,4,r4,6718582u);r4+=4;r7=x;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(0u+r0+(r1<<2)),6718585u);
{u32 x=LD(u32,4,r4,6718588u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6718589u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6718590u);r4+=12;goto out;}
L668481:steps+=5;
{u32 x=LD(u32,4,r4,6718593u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6718594u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6718597u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6718598u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6718608u:goto L668490;
case 6718618u:goto L66849a;
case 6718628u:goto L6684a4;
case 6718633u:goto L6684a9;
case 6718642u:goto L6684b2;
case 6718647u:goto L6684b7;
case 6718656u:goto L6684c0;
case 6718680u:goto L6684d8;
case 6718681u:goto L6684d9;
default:goto out_flags;}
L668490:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6718608u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6718609u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277056u,p=r4-4;ST(u32,4,p,6718618u,6718613u);r4=p;pc=t;goto out;}
L66849a:steps+=4;
r3=LD(u32,4,(12u+r4),6718618u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of))goto L6684d9;
L6684a4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r6),6718628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6684d9;
L6684a9:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6718633u);r4=p;}
r7=LD(u32,4,(20u+r4),6718634u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6684d8;
L6684b2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(40u+r6),6718642u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6684d8;
L6684b7:steps+=4;
r0=LD(u32,4,(0u+r6),6718647u);
r2=LD(u32,4,(124u+r0),6718649u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6718656u,6718654u);r4=p;pc=t;goto out;}
L6684c0:steps+=9;
r1=LD(u32,4,(36u+r6),6718656u);
r2=LD(u32,4,(24u+r4),6718659u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0+(r1<<2)),r2,6718668u);
r0=LD(u32,4,(0u+r6),6718671u);
r2=LD(u32,4,(100u+r0),6718673u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6718680u,6718678u);r4=p;pc=t;goto out;}
L6684d8:steps+=1;
{u32 x=LD(u32,4,r4,6718680u);r4+=4;r7=x;}
L6684d9:steps+=3;
{u32 x=LD(u32,4,r4,6718681u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6718682u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6718683u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6684e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6718688u:goto L6684e0;
case 6718739u:goto L668513;
case 6718760u:goto L668528;
case 6718768u:goto L668530;
case 6718776u:goto L668538;
case 6718780u:goto L66853c;
case 6718782u:goto L66853e;
case 6718827u:goto L66856b;
case 6718855u:goto L668587;
case 6718862u:goto L66858e;
case 6718872u:goto L668598;
case 6718875u:goto L66859b;
default:goto out_flags;}
L6684e0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6718688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6718694u);r4=p;}
{u32 x=7887411u,p=r4-4;ST(u32,4,p,x,6718696u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6718701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718707u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6718711u);r4=p;}
r0=LD(u32,4,(8474856u),6718712u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718719u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,6718724u);
r6=r1;
{u32 x=104u,p=r4-4;ST(u32,4,p,x,6718732u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6718739u,6718734u);r4=p;pc=t;goto out;}
L668513:steps+=6;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r2,6718744u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),0u,6718750u);
if(zf)goto L66853c;
L668528:steps+=2;
r1=(40u+r6);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6718768u,6718763u);r4=p;pc=t;goto out;}
L668530:steps+=3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6718768u);r4=p;}
r1=r0;
{u32 t=5191296u,p=r4-4;ST(u32,4,p,6718776u,6718771u);r4=p;pc=t;goto out;}
L668538:steps+=2;
r6=r0;
goto L66853e;
L66853c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66853e:steps+=8;
ST(u32,4,(56u+r4),4294967295u,6718782u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6718790u);r4=p;}
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,6718792u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6718801u);
ST(u32,4,(44u+r4),0u,6718809u);
ST(u8,1,(28u+r4),0u,6718817u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6718827u,6718822u);r4=p;pc=t;goto out;}
L66856b:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6718827u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6718829u);r4=p;}
r0=(24u+r4);
ST(u32,4,(64u+r4),1u,6718834u);
r1=LD(u32,4,(8547524u),6718842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718848u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6718849u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6718855u,6718850u);r4=p;pc=t;goto out;}
L668587:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6718855u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66859b;
L66858e:steps+=3;
r2=LD(u32,4,(20u+r4),6718862u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6718866u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6718872u,6718867u);r4=p;pc=t;goto out;}
L668598:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66859b:steps+=9;
r0=LD(u32,4,(8u+r5),6718875u);
ST(u32,4,(0u+r0),1u,6718878u);
r1=LD(u32,4,(48u+r4),6718884u);
ST(u32,4,(0u+X->fs),r1,6718888u);
{u32 x=LD(u32,4,r4,6718895u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6718896u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6718899u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6718900u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6685c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6718912u:goto L6685c0;
case 6718920u:goto L6685c8;
default:goto out_flags;}
L6685c0:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6718920u,6718915u);r4=p;pc=t;goto out;}
L6685c8:steps+=4;
r2=LD(u32,4,(0u+r0),6718920u);
r1=r0;
r0=LD(u32,4,(136u+r2),6718924u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6685e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6718944u:goto L6685e0;
case 6718952u:goto L6685e8;
default:goto out_flags;}
L6685e0:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6718952u,6718947u);r4=p;pc=t;goto out;}
L6685e8:steps+=4;
r2=LD(u32,4,(0u+r0),6718952u);
r1=r0;
r0=LD(u32,4,(112u+r2),6718956u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6718976u:goto L668600;
case 6719044u:goto L668644;
case 6719059u:goto L668653;
case 6719063u:goto L668657;
case 6719067u:goto L66865b;
case 6719069u:goto L66865d;
case 6719086u:goto L66866e;
case 6719107u:goto L668683;
case 6719117u:goto L66868d;
case 6719133u:goto L66869d;
case 6719140u:goto L6686a4;
case 6719142u:goto L6686a6;
case 6719160u:goto L6686b8;
case 6719173u:goto L6686c5;
case 6719186u:goto L6686d2;
case 6719203u:goto L6686e3;
default:goto out_flags;}
L668600:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6718976u);r4=p;}
{u32 x=7793091u,p=r4-4;ST(u32,4,p,x,6718978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6718983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6718989u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6718993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6718994u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6718995u);r4=p;}
r0=LD(u32,4,(8474856u),6718996u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6719003u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6719008u);
r6=r1;
r5=LD(u32,4,(48u+r4),6719016u);
r1=LD(u32,4,(8546724u),6719020u);
r0=LD(u32,4,(0u+r1),6719026u);
r0=LD(u32,4,(268u+r0),6719028u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6719034u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6719035u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719036u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6719041u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6719044u,6719042u);r4=p;pc=t;goto out;}
L668644:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(20u+r4);
ST(u32,4,(40u+r4),r7,6719050u);
{u32 t=5277072u,p=r4-4;ST(u32,4,p,6719059u,6719054u);r4=p;pc=t;goto out;}
L668653:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668683;
L668657:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66865d;
L66865b:steps+=1;
ST(u8,1,(0u+r6),((r0>>0)&255u),6719067u);
L66865d:steps+=3;
r6=(20u+r4);
ST(u32,4,(40u+r4),4294967295u,6719073u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,6719086u,6719081u);r4=p;pc=t;goto out;}
L66866e:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6719088u);
ST(u32,4,(0u+X->fs),r1,6719092u);
{u32 x=LD(u32,4,r4,6719099u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6719100u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6719101u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6719102u);r4+=4;r5=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6719106u);r4+=4;goto out;}
L668683:steps+=2;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6719107u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6719117u,6719112u);r4=p;pc=t;goto out;}
L66868d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6719120u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(40u+r4),1u,6719126u);
if(zf)goto L6686a6;
L66869d:steps+=2;
r1=r0;
{u32 t=6717808u,p=r4-4;ST(u32,4,p,6719140u,6719135u);r4=p;pc=t;goto out;}
L6686a4:steps+=1;
r7=r0;
L6686a6:steps+=5;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6719146u);r4=p;}
r0=(40u+r7);
ST(u8,1,(44u+r4),0u,6719150u);
{u32 t=5276928u,p=r4-4;ST(u32,4,p,6719160u,6719155u);r4=p;pc=t;goto out;}
L6686b8:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6719160u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6719162u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719164u);r4=p;}
r1=(52u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6719173u,6719168u);r4=p;pc=t;goto out;}
L6686c5:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6719173u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6719175u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6719177u);r4=p;}
r1=(80u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6719186u,6719181u);r4=p;pc=t;goto out;}
L6686d2:steps+=3;
r6=(20u+r4);
ST(u32,4,(40u+r4),4294967295u,6719190u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,6719203u,6719198u);r4=p;pc=t;goto out;}
L6686e3:steps+=9;
r0=r7;
r1=LD(u32,4,(32u+r4),6719205u);
ST(u32,4,(0u+X->fs),r1,6719209u);
{u32 x=LD(u32,4,r4,6719216u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6719217u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6719218u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6719219u);r4+=4;r5=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6719223u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6719232u:goto L668700;
case 6719259u:goto L66871b;
case 6719267u:goto L668723;
case 6719273u:goto L668729;
case 6719281u:goto L668731;
case 6719290u:goto L66873a;
case 6719294u:goto L66873e;
case 6719316u:goto L668754;
case 6719323u:goto L66875b;
case 6719331u:goto L668763;
case 6719338u:goto L66876a;
case 6719360u:goto L668780;
case 6719368u:goto L668788;
case 6719375u:goto L66878f;
case 6719401u:goto L6687a9;
case 6719406u:goto L6687ae;
case 6719422u:goto L6687be;
case 6719434u:goto L6687ca;
case 6719446u:goto L6687d6;
case 6719456u:goto L6687e0;
case 6719466u:goto L6687ea;
case 6719478u:goto L6687f6;
case 6719490u:goto L668802;
case 6719500u:goto L66880c;
case 6719510u:goto L668816;
case 6719522u:goto L668822;
case 6719534u:goto L66882e;
case 6719544u:goto L668838;
case 6719554u:goto L668842;
case 6719566u:goto L66884e;
case 6719578u:goto L66885a;
case 6719588u:goto L668864;
case 6719598u:goto L66886e;
case 6719610u:goto L66887a;
case 6719622u:goto L668886;
case 6719632u:goto L668890;
case 6719651u:goto L6688a3;
default:goto out_flags;}
L668700:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6719232u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719233u);r4=p;}
r3=LD(u32,4,(16u+r4),6719234u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6719238u);r4=p;}
r5=LD(u32,4,(16u+r4),6719239u);
{u32 x=LD(u8,1,(108u+r5),6719243u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6719247u);r4=p;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6719251u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6719252u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719253u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719259u,6719254u);r4=p;pc=t;goto out;}
L66871b:steps+=2;
r7=(52u+r5);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,6719267u,6719262u);r4=p;pc=t;goto out;}
L668723:steps+=2;
{u32 x=LD(u8,1,(108u+r5),6719267u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668731;
L668729:steps+=2;
r7=(80u+r5);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,6719281u,6719276u);r4=p;pc=t;goto out;}
L668731:steps+=4;
r0=LD(u32,4,(116u+r5),6719281u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66873e;
L66873a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L668754;
L66873e:steps+=8;
r1=LD(u32,4,(120u+r5),6719294u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6719304u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6719304u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L668754:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6719316u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719317u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719323u,6719318u);r4=p;pc=t;goto out;}
L66875b:steps+=2;
ST(u32,4,(16u+r4),r6,6719323u);
ST(u32,4,(24u+r4),r6,6719327u);
L668763:steps+=3;
r0=LD(u32,4,(116u+r5),6719331u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668780;
L66876a:steps+=8;
r1=LD(u32,4,(120u+r5),6719338u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6719348u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6719348u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L668780:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6688a3;
L668788:steps+=3;
r0=LD(u32,4,(116u+r5),6719368u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6687a9;
L66878f:steps+=10;
r1=LD(u32,4,(120u+r5),6719375u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6719385u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6719385u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6687ae;
L6687a9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6719406u,6719401u);r4=p;pc=t;goto out;}
L6687ae:steps+=6;
r6=LD(u32,4,(116u+r5),6719406u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),6719409u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(0u+r6),6719413u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6719415u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719416u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719422u,6719417u);r4=p;pc=t;goto out;}
L6687be:steps+=5;
r1=r7;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6719427u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719428u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719434u,6719429u);r4=p;pc=t;goto out;}
L6687ca:steps+=5;
r2=r7;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6719439u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719440u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719446u,6719441u);r4=p;pc=t;goto out;}
L6687d6:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6719449u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719450u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719456u,6719451u);r4=p;pc=t;goto out;}
L6687e0:steps+=4;
r7=LD(u32,4,(4u+r6),6719456u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6719459u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719460u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719466u,6719461u);r4=p;pc=t;goto out;}
L6687ea:steps+=5;
r0=r7;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6719471u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719472u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719478u,6719473u);r4=p;pc=t;goto out;}
L6687f6:steps+=5;
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6719483u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719484u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719490u,6719485u);r4=p;pc=t;goto out;}
L668802:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6719493u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719494u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719500u,6719495u);r4=p;pc=t;goto out;}
L66880c:steps+=4;
r7=LD(u32,4,(8u+r6),6719500u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6719503u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719504u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719510u,6719505u);r4=p;pc=t;goto out;}
L668816:steps+=5;
r2=r7;
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6719515u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719516u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719522u,6719517u);r4=p;pc=t;goto out;}
L668822:steps+=5;
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6719527u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719528u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719534u,6719529u);r4=p;pc=t;goto out;}
L66882e:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6719537u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719538u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719544u,6719539u);r4=p;pc=t;goto out;}
L668838:steps+=4;
r7=LD(u32,4,(12u+r6),6719544u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6719547u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719548u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719554u,6719549u);r4=p;pc=t;goto out;}
L668842:steps+=5;
r1=r7;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6719559u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719560u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719566u,6719561u);r4=p;pc=t;goto out;}
L66884e:steps+=5;
r2=r7;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6719571u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719572u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719578u,6719573u);r4=p;pc=t;goto out;}
L66885a:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6719581u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719582u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719588u,6719583u);r4=p;pc=t;goto out;}
L668864:steps+=4;
r6=LD(u32,4,(16u+r6),6719588u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6719591u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719592u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719598u,6719593u);r4=p;pc=t;goto out;}
L66886e:steps+=5;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6719603u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719604u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719610u,6719605u);r4=p;pc=t;goto out;}
L66887a:steps+=5;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6719615u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719616u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719622u,6719617u);r4=p;pc=t;goto out;}
L668886:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6719625u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719626u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6719632u,6719627u);r4=p;pc=t;goto out;}
L668890:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6719632u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6719632u);}
{u32 x=LD(u32,4,(24u+r4),6719637u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6719637u);}
r6=LD(u32,4,(16u+r4),6719642u);
{if(steps>=X->end){pc=6719331u;goto out_flags;}goto L668763;}
L6688a3:steps+=7;
{u32 x=LD(u32,4,r4,6719651u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6719652u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6719653u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6719656u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6719657u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6719658u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6688b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6719664u:goto L6688b0;
case 6719737u:goto L6688f9;
case 6719752u:goto L668908;
case 6719764u:goto L668914;
case 6719785u:goto L668929;
case 6719807u:goto L66893f;
case 6719825u:goto L668951;
case 6719835u:goto L66895b;
case 6719838u:goto L66895e;
case 6719870u:goto L66897e;
case 6719874u:goto L668982;
case 6719883u:goto L66898b;
case 6719893u:goto L668995;
case 6719912u:goto L6689a8;
case 6719919u:goto L6689af;
case 6719923u:goto L6689b3;
case 6719925u:goto L6689b5;
case 6719954u:goto L6689d2;
case 6719971u:goto L6689e3;
case 6719994u:goto L6689fa;
case 6720001u:goto L668a01;
case 6720011u:goto L668a0b;
case 6720014u:goto L668a0e;
case 6720019u:goto L668a13;
case 6720036u:goto L668a24;
case 6720057u:goto L668a39;
case 6720070u:goto L668a46;
case 6720073u:goto L668a49;
case 6720104u:goto L668a68;
case 6720113u:goto L668a71;
case 6720138u:goto L668a8a;
case 6720158u:goto L668a9e;
case 6720182u:goto L668ab6;
case 6720202u:goto L668aca;
case 6720220u:goto L668adc;
case 6720230u:goto L668ae6;
case 6720233u:goto L668ae9;
case 6720258u:goto L668b02;
case 6720268u:goto L668b0c;
case 6720271u:goto L668b0f;
case 6720292u:goto L668b24;
case 6720305u:goto L668b31;
case 6720308u:goto L668b34;
case 6720349u:goto L668b5d;
case 6720359u:goto L668b67;
case 6720362u:goto L668b6a;
case 6720382u:goto L668b7e;
case 6720389u:goto L668b85;
case 6720400u:goto L668b90;
case 6720404u:goto L668b94;
case 6720411u:goto L668b9b;
case 6720419u:goto L668ba3;
case 6720430u:goto L668bae;
case 6720443u:goto L668bbb;
case 6720456u:goto L668bc8;
case 6720464u:goto L668bd0;
case 6720475u:goto L668bdb;
case 6720492u:goto L668bec;
case 6720507u:goto L668bfb;
case 6720519u:goto L668c07;
case 6720532u:goto L668c14;
case 6720547u:goto L668c23;
case 6720566u:goto L668c36;
case 6720578u:goto L668c42;
case 6720591u:goto L668c4f;
case 6720606u:goto L668c5e;
case 6720625u:goto L668c71;
case 6720637u:goto L668c7d;
case 6720650u:goto L668c8a;
case 6720665u:goto L668c99;
case 6720683u:goto L668cab;
case 6720694u:goto L668cb6;
case 6720709u:goto L668cc5;
case 6720711u:goto L668cc7;
case 6720748u:goto L668cec;
case 6720759u:goto L668cf7;
case 6720796u:goto L668d1c;
default:goto out_flags;}
L6688b0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6719664u);r4=p;}
{u32 x=7841943u,p=r4-4;ST(u32,4,p,x,6719666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6719671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6719677u);r4=p;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6719684u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(184u+r4),r0,6719691u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719698u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6719699u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6719700u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6719701u);r4=p;}
r0=LD(u32,4,(8474856u),6719702u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6719709u);r4=p;}
r0=(208u+r4);
ST(u32,4,(0u+X->fs),r0,6719717u);
r5=LD(u32,4,(224u+r4),6719723u);
r6=r5;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6719737u,6719732u);r4=p;pc=t;goto out;}
L6688f9:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(zf)goto L668a68;
L668908:steps+=2;
r7=(148u+r4);
{u32 t=7278672u,p=r4-4;ST(u32,4,p,6719764u,6719759u);r4=p;pc=t;goto out;}
L668914:steps+=6;
r0=r7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6719768u);r4=p;}
r6=(124u+r4);
ST(u32,4,(220u+r4),r3,6719773u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,6719785u,6719780u);r4=p;pc=t;goto out;}
L668929:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6719788u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6719793u);r4=p;}
ST(u8,1,(224u+r4),1u,6719794u);
{u32 t=6675792u,p=r4-4;ST(u32,4,p,6719807u,6719802u);r4=p;pc=t;goto out;}
L66893f:steps+=3;
ST(u8,1,(216u+r4),3u,6719807u);
{u32 x=LD(u32,4,(144u+r4),6719815u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66895e;
L668951:steps+=3;
r2=LD(u32,4,(124u+r4),6719825u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6719829u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6719835u,6719830u);r4=p;pc=t;goto out;}
L66895b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66895e:steps+=5;
r1=(44u+r4);
ST(u32,4,(144u+r4),15u,6719842u);
ST(u32,4,(140u+r4),r3,6719853u);
ST(u8,1,(124u+r4),0u,6719860u);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6719870u,6719865u);r4=p;pc=t;goto out;}
L66897e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66898b;
L668982:steps+=2;
ST(u32,4,(28u+r4),r3,6719874u);
goto L668a13;
L66898b:steps+=2;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6719883u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6719893u,6719888u);r4=p;pc=t;goto out;}
L668995:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,6719896u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(216u+r4),4u,6719902u);
if(zf)goto L6689b3;
L6689a8:steps+=2;
r1=r0;
{u32 t=6717808u,p=r4-4;ST(u32,4,p,6719919u,6719914u);r4=p;pc=t;goto out;}
L6689af:steps+=2;
r7=r0;
goto L6689b5;
L6689b3:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6689b5:steps+=7;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6719929u);r4=p;}
ST(u8,1,(220u+r4),3u,6719930u);
r0=(40u+r7);
ST(u32,4,(32u+r4),r7,6719941u);
ST(u8,1,(108u+r7),1u,6719945u);
{u32 t=5276928u,p=r4-4;ST(u32,4,p,6719954u,6719949u);r4=p;pc=t;goto out;}
L6689d2:steps+=4;
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6719961u);r4=p;}
r6=(68u+r4);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,6719971u,6719966u);r4=p;pc=t;goto out;}
L6689e3:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6719974u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6719976u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6719977u);r4=p;}
r1=(52u+r7);
ST(u8,1,(228u+r4),5u,6719981u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6719994u,6719989u);r4=p;pc=t;goto out;}
L6689fa:steps+=2;
{u32 x=LD(u32,4,(88u+r4),6719994u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L668a0e;
L668a01:steps+=3;
r2=LD(u32,4,(68u+r4),6720001u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6720005u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6720011u,6720006u);r4=p;pc=t;goto out;}
L668a0b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L668a0e:steps+=1;
ST(u8,1,(27u+r4),0u,6720014u);
L668a13:steps+=3;
r6=(44u+r4);
ST(u8,1,(216u+r4),0u,6720023u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,6720036u,6720031u);r4=p;pc=t;goto out;}
L668a24:steps+=3;
ST(u32,4,(216u+r4),4294967295u,6720036u);
{u32 x=LD(u32,4,(172u+r4),6720047u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L668a49;
L668a39:steps+=3;
r0=LD(u32,4,(152u+r4),6720057u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6720064u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6720070u,6720065u);r4=p;pc=t;goto out;}
L668a46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L668a49:steps+=4;
ST(u32,4,(172u+r4),15u,6720073u);
ST(u32,4,(168u+r4),r3,6720084u);
ST(u8,1,(152u+r4),0u,6720091u);
goto L668b7e;
L668a68:steps+=2;
r7=(120u+r4);
{u32 t=7278672u,p=r4-4;ST(u32,4,p,6720113u,6720108u);r4=p;pc=t;goto out;}
L668a71:steps+=4;
r7=(176u+r4);
r1=r5;
ST(u32,4,(216u+r4),6u,6720122u);
{u32 t=7278672u,p=r4-4;ST(u32,4,p,6720138u,6720133u);r4=p;pc=t;goto out;}
L668a8a:steps+=5;
r1=r7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6720140u);r4=p;}
r6=(68u+r4);
ST(u8,1,(220u+r4),7u,6720145u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,6720158u,6720153u);r4=p;pc=t;goto out;}
L668a9e:steps+=6;
r7=r0;
r2=(124u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6720164u);r4=p;}
r6=(100u+r4);
ST(u8,1,(224u+r4),8u,6720169u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,6720182u,6720177u);r4=p;pc=t;goto out;}
L668ab6:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6720182u);r4=p;}
r1=(39u+r4);
r3=r0;
ST(u8,1,(228u+r4),9u,6720189u);
{u32 t=6718976u,p=r4-4;ST(u32,4,p,6720202u,6720197u);r4=p;pc=t;goto out;}
L668aca:steps+=5;
r6=16u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(116u+r4),6720210u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6720214u);
if(cf)goto L668ae9;
L668adc:steps+=3;
r0=LD(u32,4,(96u+r4),6720220u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6720224u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6720230u,6720225u);r4=p;pc=t;goto out;}
L668ae6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L668ae9:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(88u+r4),6720235u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(116u+r4),r7,6720244u);
ST(u32,4,(112u+r4),r3,6720248u);
ST(u8,1,(96u+r4),((r3>>0)&255u),6720252u);
if(cf)goto L668b0f;
L668b02:steps+=3;
r1=LD(u32,4,(68u+r4),6720258u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6720262u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6720268u,6720263u);r4=p;pc=t;goto out;}
L668b0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L668b0f:steps+=5;
{u32 x=LD(u32,4,(200u+r4),6720271u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r7,6720278u);
ST(u32,4,(84u+r4),r3,6720282u);
ST(u8,1,(68u+r4),((r3>>0)&255u),6720286u);
if(cf)goto L668b34;
L668b24:steps+=3;
r2=LD(u32,4,(180u+r4),6720292u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6720299u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6720305u,6720300u);r4=p;pc=t;goto out;}
L668b31:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L668b34:steps+=6;
ST(u32,4,(216u+r4),4294967295u,6720308u);
{u32 x=LD(u32,4,(144u+r4),6720319u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r7,6720326u);
ST(u32,4,(196u+r4),r3,6720333u);
ST(u8,1,(180u+r4),((r3>>0)&255u),6720340u);
if(cf)goto L668b6a;
L668b5d:steps+=3;
r0=LD(u32,4,(124u+r4),6720349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6720353u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6720359u,6720354u);r4=p;pc=t;goto out;}
L668b67:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L668b6a:steps+=4;
ST(u32,4,(140u+r4),r3,6720362u);
ST(u8,1,(124u+r4),((r3>>0)&255u),6720369u);
ST(u32,4,(144u+r4),r7,6720373u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L668b7e:steps+=2;
r6=r5;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720389u,6720384u);r4=p;pc=t;goto out;}
L668b85:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L668cf7;
L668b90:steps+=1;
ST(u32,4,(36u+r4),r0,6720400u);
L668b94:steps+=2;
r6=r5;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720411u,6720406u);r4=p;pc=t;goto out;}
L668b9b:steps+=2;
r3=((r0>>0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720419u,6720414u);r4=p;pc=t;goto out;}
L668ba3:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720430u,6720425u);r4=p;pc=t;goto out;}
L668bae:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720443u,6720438u);r4=p;pc=t;goto out;}
L668bbb:steps+=4;
r7=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720456u,6720451u);r4=p;pc=t;goto out;}
L668bc8:steps+=2;
r3=((r0>>0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720464u,6720459u);r4=p;pc=t;goto out;}
L668bd0:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720475u,6720470u);r4=p;pc=t;goto out;}
L668bdb:steps+=5;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,6720483u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720492u,6720487u);r4=p;pc=t;goto out;}
L668bec:steps+=4;
r3=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(32u+r4),6720498u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720507u,6720502u);r4=p;pc=t;goto out;}
L668bfb:steps+=3;
r0=((r0>>0)&255u);
ST(u32,4,(20u+r4),r0,6720510u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720519u,6720514u);r4=p;pc=t;goto out;}
L668c07:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=LD(u32,4,(20u+r4),6720523u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6720523u);}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720532u,6720527u);r4=p;pc=t;goto out;}
L668c14:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(20u+r4),6720538u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6720538u);}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720547u,6720542u);r4=p;pc=t;goto out;}
L668c23:steps+=5;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6720553u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6720557u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720566u,6720561u);r4=p;pc=t;goto out;}
L668c36:steps+=3;
r0=((r0>>0)&255u);
ST(u32,4,(20u+r4),r0,6720569u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720578u,6720573u);r4=p;pc=t;goto out;}
L668c42:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=LD(u32,4,(20u+r4),6720582u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6720582u);}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720591u,6720586u);r4=p;pc=t;goto out;}
L668c4f:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(20u+r4),6720597u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6720597u);}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720606u,6720601u);r4=p;pc=t;goto out;}
L668c5e:steps+=5;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6720612u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6720616u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720625u,6720620u);r4=p;pc=t;goto out;}
L668c71:steps+=3;
r0=((r0>>0)&255u);
ST(u32,4,(20u+r4),r0,6720628u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720637u,6720632u);r4=p;pc=t;goto out;}
L668c7d:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=LD(u32,4,(20u+r4),6720641u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6720641u);}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720650u,6720645u);r4=p;pc=t;goto out;}
L668c8a:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(20u+r4),6720656u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6720656u);}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6720665u,6720660u);r4=p;pc=t;goto out;}
L668c99:steps+=6;
r1=LD(u32,4,(28u+r4),6720665u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6720675u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668cec;
L668cab:steps+=3;
{u32 x=LD(u8,1,(27u+r4),6720683u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(40u+r4),6720688u);
if(zf)goto L668cc7;
L668cb6:steps+=7;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6720694u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6720695u);r4=p;}
r3=LD(u32,4,(40u+r4),6720696u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6720700u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6720701u);r4=p;}
r7=r0;
{u32 t=6721008u,p=r4-4;ST(u32,4,p,6720709u,6720704u);r4=p;pc=t;goto out;}
L668cc5:steps+=1;
goto L668cec;
L668cc7:steps+=10;
ST(u32,4,(60u+r4),r0,6720711u);
ST(u32,4,(52u+r4),r2,6720715u);
r2=LD(u32,4,(32u+r4),6720719u);
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6720727u);r4=p;}
r6=(112u+r1);
ST(u32,4,(48u+r4),r7,6720731u);
ST(u32,4,(52u+r4),r3,6720735u);
ST(u32,4,(60u+r4),r2,6720739u);
{u32 t=6752320u,p=r4-4;ST(u32,4,p,6720748u,6720743u);r4=p;pc=t;goto out;}
L668cec:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6720748u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6720748u);}
if(!zf){if(steps>=X->end){pc=6720404u;goto out_flags;}goto L668b94;}
L668cf7:steps+=11;
r0=LD(u32,4,(28u+r4),6720759u);
r1=LD(u32,4,(208u+r4),6720763u);
ST(u32,4,(0u+X->fs),r1,6720770u);
{u32 x=LD(u32,4,r4,6720777u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6720778u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6720779u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6720780u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6720781u);r4+=4;r3=x;}
r1=LD(u32,4,(184u+r4),6720782u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6720796u,6720791u);r4=p;pc=t;goto out;}
L668d1c:steps+=2;
{u32 x=r4,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6720802u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6720816u:goto L668d30;
case 6720832u:goto L668d40;
case 6720839u:goto L668d47;
case 6720861u:goto L668d5d;
case 6720865u:goto L668d61;
case 6720872u:goto L668d68;
case 6720898u:goto L668d82;
case 6720903u:goto L668d87;
case 6720911u:goto L668d8f;
case 6720919u:goto L668d97;
case 6720927u:goto L668d9f;
default:goto out_flags;}
L668d30:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6720816u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6720817u);r4=p;}
r5=LD(u32,4,(12u+r4),6720818u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6720822u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L668d40;
L668d40:steps+=3;
r0=LD(u32,4,(116u+r6),6720832u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668d5d;
L668d47:steps+=8;
r1=LD(u32,4,(120u+r6),6720839u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6720849u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6720849u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L668d5d:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L668d9f;
L668d61:steps+=3;
r0=LD(u32,4,(116u+r6),6720865u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668d82;
L668d68:steps+=10;
r1=LD(u32,4,(120u+r6),6720872u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6720882u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6720882u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L668d87;
L668d82:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6720903u,6720898u);r4=p;pc=t;goto out;}
L668d87:steps+=3;
r0=LD(u32,4,(116u+r6),6720903u);
{u32 x=LD(u32,4,(0u+r3+(r0<<0)),6720906u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668d97;
L668d8f:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6720832u;goto out_flags;}goto L668d40;}
L668d97:steps+=5;
{u32 x=LD(u32,4,r4,6720919u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6720920u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6720923u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6720924u);r4+=8;goto out;}
L668d9f:steps+=5;
{u32 x=LD(u32,4,r4,6720927u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6720928u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6720931u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6720932u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6720944u:goto L668db0;
case 6720993u:goto L668de1;
default:goto out_flags;}
L668db0:steps+=14;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6720947u);r4=p;}
r6=LD(u32,4,(28u+r4),6720948u);
ST(u32,4,(12u+r4),r2,6720952u);
ST(u32,4,(4u+r4),r0,6720956u);
r0=LD(u32,4,(32u+r4),6720960u);
ST(u32,4,(8u+r4),r1,6720964u);
r1=LD(u32,4,(36u+r4),6720968u);
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6720976u);r4=p;}
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r0,6720980u);
ST(u32,4,(24u+r4),r1,6720984u);
{u32 t=6752320u,p=r4-4;ST(u32,4,p,6720993u,6720988u);r4=p;pc=t;goto out;}
L668de1:steps+=3;
{u32 x=LD(u32,4,r4,6720993u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6720997u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6721008u:goto L668df0;
case 6721062u:goto L668e26;
case 6721082u:goto L668e3a;
case 6721087u:goto L668e3f;
case 6721109u:goto L668e55;
default:goto out_flags;}
L668df0:steps+=16;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(28u+r4),6721011u);
r1=LD(u32,4,(32u+r4),6721015u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6721019u);r4=p;}
r5=LD(u32,4,(40u+r4),6721020u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6721024u);r4=p;}
r6=LD(u32,4,(32u+r4),6721025u);
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6721033u);r4=p;}
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r4),r0,6721037u);
ST(u32,4,(16u+r4),r1,6721041u);
ST(u32,4,(20u+r4),r5,6721045u);
ST(u32,4,(24u+r4),r3,6721049u);
ST(u32,4,(28u+r4),r7,6721053u);
{u32 t=6752320u,p=r4-4;ST(u32,4,p,6721062u,6721057u);r4=p;pc=t;goto out;}
L668e26:steps+=8;
r0=LD(u32,4,(40u+r4),6721062u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6721066u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6721067u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6721068u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721069u);r4=p;}
r0=LD(u32,4,(48u+r4),6721070u);
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5277072u,p=r4-4;ST(u32,4,p,6721082u,6721077u);r4=p;pc=t;goto out;}
L668e3a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721082u);r4=p;}
{u32 t=LD(u32,4,(56u+r4),6721083u),p=r4-4;ST(u32,4,p,6721087u,6721083u);r4=p;pc=t;goto out;}
L668e3f:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6721090u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6721091u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6721095u);r4+=20;goto out;}
L668e55:steps+=2;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=5277072u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6721120u:goto L668e60;
case 6721128u:goto L668e68;
default:goto out_flags;}
L668e60:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6721128u,6721123u);r4=p;pc=t;goto out;}
L668e68:steps+=1;
{pc=5205968u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6721136u:goto L668e70;
case 6721144u:goto L668e78;
default:goto out_flags;}
L668e70:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6721144u,6721139u);r4=p;pc=t;goto out;}
L668e78:steps+=1;
{pc=5205984u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6721152u:goto L668e80;
case 6721160u:goto L668e88;
default:goto out_flags;}
L668e80:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6721160u,6721155u);r4=p;pc=t;goto out;}
L668e88:steps+=3;
r1=LD(u32,4,(4u+r4),6721160u);
ST(u32,4,(68u+r0),r1,6721164u);
{pc=LD(u32,4,r4,6721167u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6721184u:goto L668ea0;
case 6721192u:goto L668ea8;
default:goto out_flags;}
L668ea0:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6721192u,6721187u);r4=p;pc=t;goto out;}
L668ea8:steps+=2;
r0=LD(u32,4,(48u+r0),6721192u);
{pc=LD(u32,4,r4,6721195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6721200u:goto L668eb0;
case 6721208u:goto L668eb8;
default:goto out_flags;}
L668eb0:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6721208u,6721203u);r4=p;pc=t;goto out;}
L668eb8:steps+=2;
r0=LD(u32,4,(44u+r0),6721208u);
{pc=LD(u32,4,r4,6721211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6721216u:goto L668ec0;
case 6721224u:goto L668ec8;
case 6721231u:goto L668ecf;
default:goto out_flags;}
L668ec0:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6721224u,6721219u);r4=p;pc=t;goto out;}
L668ec8:steps+=2;
r2=r0;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6721231u,6721226u);r4=p;pc=t;goto out;}
L668ecf:steps+=4;
r1=LD(u32,4,(48u+r2),6721231u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r0),6721234u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=r1;
{pc=LD(u32,4,r4,6721240u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6721248u:goto L668ee0;
case 6721256u:goto L668ee8;
default:goto out_flags;}
L668ee0:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6721256u,6721251u);r4=p;pc=t;goto out;}
L668ee8:steps+=3;
r1=LD(u32,4,(4u+r4),6721256u);
ST(u32,4,(48u+r0),r1,6721260u);
{pc=LD(u32,4,r4,6721263u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6721280u:goto L668f00;
case 6721288u:goto L668f08;
default:goto out_flags;}
L668f00:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6721288u,6721283u);r4=p;pc=t;goto out;}
L668f08:steps+=3;
r1=LD(u32,4,(4u+r4),6721288u);
ST(u32,4,(44u+r0),r1,6721292u);
{pc=LD(u32,4,r4,6721295u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6721312u:goto L668f20;
case 6721320u:goto L668f28;
default:goto out_flags;}
L668f20:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6721320u,6721315u);r4=p;pc=t;goto out;}
L668f28:steps+=2;
r1=r0;
{pc=5206016u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6721328u:goto L668f30;
case 6721336u:goto L668f38;
default:goto out_flags;}
L668f30:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6721336u,6721331u);r4=p;pc=t;goto out;}
L668f38:steps+=2;
r1=r0;
{pc=5206000u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6721344u:goto L668f40;
case 6721367u:goto L668f57;
case 6721378u:goto L668f62;
default:goto out_flags;}
L668f40:steps+=9;
r0=LD(u32,4,(12u+r4),6721344u);
r2=LD(u32,4,(8u+r4),6721348u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6721355u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6721356u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721357u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6721358u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6721367u,6721362u);r4=p;pc=t;goto out;}
L668f57:steps+=3;
r6=(16u+r4);
r1=r0;
{u32 t=5206096u,p=r4-4;ST(u32,4,p,6721378u,6721373u);r4=p;pc=t;goto out;}
L668f62:steps+=32;
r0=LD(u32,4,(8547524u),6721378u);
r1=LD(u32,4,(120u+r0),6721383u);
r2=LD(u32,4,(8u+r1),6721386u);
r6=LD(u32,4,(8u+r4),6721389u);
r7=LD(u32,4,(12u+r4),6721393u);
ST(u32,4,(8u+r2),r6,6721397u);
ST(u32,4,(0u+r2),4u,6721400u);
r6=16u;
{u32 x=LD(u32,4,(8u+r1),6721411u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6721411u);}
r1=LD(u32,4,(120u+r0),6721414u);
r2=LD(u32,4,(8u+r1),6721417u);
ST(u32,4,(8u+r2),r7,6721420u);
r7=LD(u32,4,(16u+r4),6721423u);
ST(u32,4,(0u+r2),4u,6721427u);
{u32 x=LD(u32,4,(8u+r1),6721433u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6721433u);}
r1=LD(u32,4,(120u+r0),6721436u);
r2=LD(u32,4,(8u+r1),6721439u);
ST(u32,4,(8u+r2),r7,6721442u);
ST(u32,4,(0u+r2),4u,6721445u);
{u32 x=LD(u32,4,(8u+r1),6721451u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6721451u);}
r0=LD(u32,4,(120u+r0),6721454u);
r1=LD(u32,4,(8u+r0),6721457u);
r2=LD(u32,4,(20u+r4),6721460u);
ST(u32,4,(0u+r1),4u,6721464u);
ST(u32,4,(8u+r1),r2,6721470u);
{u32 x=LD(u32,4,(8u+r0),6721473u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6721473u);}
r0=LD(u32,4,(28u+r4),6721476u);
{u32 x=LD(u32,4,r4,6721480u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),4u,6721481u);
{u32 x=LD(u32,4,r4,6721487u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6721491u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f668fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6721504u:goto L668fe0;
case 6721554u:goto L669012;
case 6721592u:goto L669038;
case 6721599u:goto L66903f;
case 6721617u:goto L669051;
case 6721622u:goto L669056;
case 6721651u:goto L669073;
case 6721653u:goto L669075;
case 6721664u:goto L669080;
case 6721703u:goto L6690a7;
case 6721709u:goto L6690ad;
case 6721720u:goto L6690b8;
case 6721731u:goto L6690c3;
case 6721742u:goto L6690ce;
case 6721753u:goto L6690d9;
case 6721785u:goto L6690f9;
case 6721809u:goto L669111;
case 6721816u:goto L669118;
case 6721826u:goto L669122;
case 6721829u:goto L669125;
default:goto out_flags;}
L668fe0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6721504u);r4=p;}
{u32 x=7926726u,p=r4-4;ST(u32,4,p,x,6721506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6721511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721517u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6721521u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6721522u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6721523u);r4=p;}
r0=LD(u32,4,(8474856u),6721524u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721531u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,6721536u);
r7=r1;
ST(u32,4,(16u+r4),r7,6721544u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6721548u);r4=p;}
{u32 t=7119120u,p=r4-4;ST(u32,4,p,6721554u,6721549u);r4=p;pc=t;goto out;}
L669012:steps+=9;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(64u+r4),r3,6721556u);
ST(u32,4,(0u+r7),8138476u,6721560u);
ST(u32,4,(64u+r7),15u,6721566u);
ST(u32,4,(60u+r7),r3,6721573u);
ST(u8,1,(44u+r7),((r3>>0)&255u),6721576u);
ST(u8,1,(64u+r4),1u,6721579u);
{u32 x=LD(u32,4,(8547492u),6721584u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669080;
L669038:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6721592u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6721599u,6721594u);r4=p;pc=t;goto out;}
L66903f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6721604u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(64u+r4),2u,6721610u);
if(zf)goto L669073;
L669051:steps+=1;
{u32 t=6763840u,p=r4-4;ST(u32,4,p,6721622u,6721617u);r4=p;pc=t;goto out;}
L669056:steps+=10;
ST(u32,4,(4u+r6),r0,6721622u);
ST(u8,1,(45u+r0),1u,6721625u);
r0=LD(u32,4,(4u+r6),6721629u);
ST(u32,4,(4u+r0),r0,6721632u);
r0=LD(u32,4,(4u+r6),6721635u);
ST(u32,4,(0u+r0),r0,6721638u);
r0=LD(u32,4,(4u+r6),6721640u);
ST(u32,4,(8u+r0),r0,6721643u);
ST(u32,4,(8u+r6),r3,6721646u);
goto L669075;
L669073:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L669075:steps+=2;
ST(u8,1,(64u+r4),1u,6721653u);
ST(u32,4,(8547492u),r6,6721658u);
L669080:steps+=10;
{u32 x=6723984u,p=r4-4;ST(u32,4,p,x,6721664u);r4=p;}
{u32 x=6723968u,p=r4-4;ST(u32,4,p,x,6721669u);r4=p;}
{u32 x=6723952u,p=r4-4;ST(u32,4,p,x,6721674u);r4=p;}
{u32 x=6723936u,p=r4-4;ST(u32,4,p,x,6721679u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721688u);r4=p;}
ST(u32,4,(68u+r7),r3,6721689u);
ST(u8,1,(72u+r7),((r3>>0)&255u),6721692u);
ST(u8,1,(73u+r7),((r3>>0)&255u),6721695u);
{u32 t=6754544u,p=r4-4;ST(u32,4,p,6721703u,6721698u);r4=p;pc=t;goto out;}
L6690a7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721703u);r4=p;}
{u32 t=6768976u,p=r4-4;ST(u32,4,p,6721709u,6721704u);r4=p;pc=t;goto out;}
L6690ad:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721709u);r4=p;}
r1=8137032u;
{u32 t=6769344u,p=r4-4;ST(u32,4,p,6721720u,6721715u);r4=p;pc=t;goto out;}
L6690b8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721720u);r4=p;}
r1=8051576u;
{u32 t=6769344u,p=r4-4;ST(u32,4,p,6721731u,6721726u);r4=p;pc=t;goto out;}
L6690c3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721731u);r4=p;}
r1=8137044u;
{u32 t=6769344u,p=r4-4;ST(u32,4,p,6721742u,6721737u);r4=p;pc=t;goto out;}
L6690ce:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721742u);r4=p;}
r1=8137060u;
{u32 t=6769344u,p=r4-4;ST(u32,4,p,6721753u,6721748u);r4=p;pc=t;goto out;}
L6690d9:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6721753u);r4=p;}
{u32 x=8038664u,p=r4-4;ST(u32,4,p,x,6721755u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,6721764u);
ST(u32,4,(56u+r4),r3,6721772u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6721776u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6721785u,6721780u);r4=p;pc=t;goto out;}
L6690f9:steps+=5;
{u32 x=6723344u,p=r4-4;ST(u32,4,p,x,6721785u);r4=p;}
{u32 x=6723280u,p=r4-4;ST(u32,4,p,x,6721790u);r4=p;}
r1=(36u+r4);
ST(u8,1,(72u+r4),3u,6721799u);
{u32 t=7154496u,p=r4-4;ST(u32,4,p,6721809u,6721804u);r4=p;pc=t;goto out;}
L669111:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6721809u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669125;
L669118:steps+=3;
r1=LD(u32,4,(32u+r4),6721816u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6721820u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6721826u,6721821u);r4=p;pc=t;goto out;}
L669122:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L669125:steps+=9;
r0=r7;
r1=LD(u32,4,(56u+r4),6721831u);
ST(u32,4,(0u+X->fs),r1,6721835u);
{u32 x=LD(u32,4,r4,6721842u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6721843u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6721844u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6721845u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6721849u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f669140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6721856u:goto L669140;
case 6721865u:goto L669149;
case 6721872u:goto L669150;
case 6721878u:goto L669156;
case 6721881u:goto L669159;
default:goto out_flags;}
L669140:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6721856u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6721859u);r4=p;}
{u32 t=6721888u,p=r4-4;ST(u32,4,p,6721865u,6721860u);r4=p;pc=t;goto out;}
L669149:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6721865u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669159;
L669150:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6721872u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6721878u,6721873u);r4=p;pc=t;goto out;}
L669156:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L669159:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6721883u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6721884u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f669160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6721888u:goto L669160;
case 6721948u:goto L66919c;
case 6721954u:goto L6691a2;
case 6721967u:goto L6691af;
case 6721994u:goto L6691ca;
case 6722001u:goto L6691d1;
case 6722009u:goto L6691d9;
case 6722015u:goto L6691df;
case 6722024u:goto L6691e8;
case 6722027u:goto L6691eb;
case 6722060u:goto L66920c;
default:goto out_flags;}
L669160:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6721888u);r4=p;}
{u32 x=7887363u,p=r4-4;ST(u32,4,p,x,6721890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6721895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721901u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6721905u);r4=p;}
r0=LD(u32,4,(8474856u),6721906u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721913u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6721918u);
r6=LD(u32,4,(32u+r4),6721924u);
ST(u32,4,(0u+r6),8138476u,6721928u);
ST(u32,4,(24u+r4),1u,6721934u);
{u32 x=LD(u8,1,(72u+r6),6721942u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6691d9;
L66919c:steps+=2;
{u32 x=LD(u8,1,(73u+r6),6721948u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6691ca;
L6691a2:steps+=4;
r1=(8u+r4);
r0=(40u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6721961u);r4=p;}
{u32 t=6754400u,p=r4-4;ST(u32,4,p,6721967u,6721962u);r4=p;pc=t;goto out;}
L6691af:steps+=9;
r2=LD(u32,4,(12u+r4),6721967u);
r0=LD(u32,4,(8u+r4),6721971u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6721975u);r4=p;}
r2=LD(u32,4,(8547492u),6721976u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721982u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6721987u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6721988u);r4=p;}
{u32 t=6753632u,p=r4-4;ST(u32,4,p,6721994u,6721989u);r4=p;pc=t;goto out;}
L6691ca:steps+=3;
r1=LD(u32,4,(68u+r6),6721994u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6691d9;
L6691d1:steps+=4;
r0=LD(u32,4,(0u+r1),6722001u);
r2=LD(u32,4,(0u+r0),6722003u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6722005u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6722009u,6722007u);r4=p;pc=t;goto out;}
L6691d9:steps+=2;
{u32 x=LD(u32,4,(64u+r6),6722009u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6691eb;
L6691df:steps+=3;
r0=LD(u32,4,(44u+r6),6722015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6722018u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6722024u,6722019u);r4=p;pc=t;goto out;}
L6691e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6691eb:steps+=6;
ST(u32,4,(64u+r6),15u,6722027u);
ST(u32,4,(60u+r6),0u,6722034u);
r1=r6;
ST(u8,1,(44u+r6),0u,6722043u);
ST(u32,4,(24u+r4),4294967295u,6722047u);
{u32 t=7119280u,p=r4-4;ST(u32,4,p,6722060u,6722055u);r4=p;pc=t;goto out;}
L66920c:steps+=6;
r1=LD(u32,4,(16u+r4),6722060u);
ST(u32,4,(0u+X->fs),r1,6722064u);
{u32 x=LD(u32,4,r4,6722071u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6722072u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6722076u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f669220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6722080u:goto L669220;
case 6722162u:goto L669272;
case 6722190u:goto L66928e;
case 6722217u:goto L6692a9;
case 6722244u:goto L6692c4;
case 6722257u:goto L6692d1;
case 6722260u:goto L6692d4;
case 6722264u:goto L6692d8;
case 6722271u:goto L6692df;
case 6722290u:goto L6692f2;
case 6722308u:goto L669304;
case 6722310u:goto L669306;
case 6722312u:goto L669308;
case 6722329u:goto L669319;
case 6722339u:goto L669323;
case 6722345u:goto L669329;
case 6722355u:goto L669333;
case 6722358u:goto L669336;
case 6722365u:goto L66933d;
case 6722374u:goto L669346;
case 6722387u:goto L669353;
case 6722407u:goto L669367;
case 6722424u:goto L669378;
case 6722434u:goto L669382;
case 6722437u:goto L669385;
case 6722478u:goto L6693ae;
case 6722494u:goto L6693be;
case 6722498u:goto L6693c2;
case 6722503u:goto L6693c7;
case 6722511u:goto L6693cf;
case 6722515u:goto L6693d3;
case 6722520u:goto L6693d8;
case 6722525u:goto L6693dd;
case 6722530u:goto L6693e2;
case 6722540u:goto L6693ec;
case 6722550u:goto L6693f6;
case 6722553u:goto L6693f9;
case 6722560u:goto L669400;
case 6722593u:goto L669421;
case 6722618u:goto L66943a;
case 6722629u:goto L669445;
case 6722648u:goto L669458;
case 6722658u:goto L669462;
case 6722680u:goto L669478;
case 6722705u:goto L669491;
case 6722719u:goto L66949f;
case 6722765u:goto L6694cd;
case 6722770u:goto L6694d2;
case 6722781u:goto L6694dd;
case 6722788u:goto L6694e4;
case 6722803u:goto L6694f3;
case 6722807u:goto L6694f7;
case 6722818u:goto L669502;
case 6722825u:goto L669509;
case 6722832u:goto L669510;
case 6722842u:goto L66951a;
case 6722846u:goto L66951e;
case 6722857u:goto L669529;
case 6722864u:goto L669530;
case 6722871u:goto L669537;
case 6722881u:goto L669541;
case 6722885u:goto L669545;
case 6722896u:goto L669550;
case 6722903u:goto L669557;
case 6722908u:goto L66955c;
case 6722922u:goto L66956a;
case 6722932u:goto L669574;
case 6722935u:goto L669577;
case 6722944u:goto L669580;
case 6722951u:goto L669587;
case 6722972u:goto L66959c;
case 6722989u:goto L6695ad;
case 6723024u:goto L6695d0;
case 6723026u:goto L6695d2;
case 6723035u:goto L6695db;
case 6723047u:goto L6695e7;
case 6723056u:goto L6695f0;
case 6723065u:goto L6695f9;
case 6723072u:goto L669600;
case 6723078u:goto L669606;
case 6723085u:goto L66960d;
case 6723094u:goto L669616;
case 6723106u:goto L669622;
case 6723123u:goto L669633;
case 6723130u:goto L66963a;
case 6723137u:goto L669641;
case 6723156u:goto L669654;
case 6723163u:goto L66965b;
case 6723167u:goto L66965f;
case 6723169u:goto L669661;
case 6723197u:goto L66967d;
case 6723204u:goto L669684;
case 6723213u:goto L66968d;
case 6723215u:goto L66968f;
case 6723221u:goto L669695;
case 6723231u:goto L66969f;
case 6723234u:goto L6696a2;
case 6723236u:goto L6696a4;
case 6723269u:goto L6696c5;
default:goto out_flags;}
L669220:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6722080u);r4=p;}
{u32 x=7899037u,p=r4-4;ST(u32,4,p,x,6722082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6722087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6722093u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6722100u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,6722107u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6722114u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6722115u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6722116u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6722117u);r4=p;}
r0=LD(u32,4,(8474856u),6722118u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6722125u);r4=p;}
r0=(172u+r4);
ST(u32,4,(0u+X->fs),r0,6722133u);
r5=LD(u32,4,(188u+r4),6722139u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6722148u);r4=p;}
r6=(84u+r4);
ST(u32,4,(28u+r4),r7,6722153u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,6722162u,6722157u);r4=p;pc=t;goto out;}
L669272:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6722165u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(140u+r4);
r2=r5;
ST(u32,4,(184u+r4),r7,6722178u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6722190u,6722185u);r4=p;pc=t;goto out;}
L66928e:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6722190u);r4=p;}
ST(u8,1,(184u+r4),1u,6722192u);
r1=LD(u32,4,(20u+r0),6722200u);
{u32 x=8118188u,p=r4-4;ST(u32,4,p,x,6722203u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6722208u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6722209u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6722217u,6722212u);r4=p;pc=t;goto out;}
L6692a9:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=16u;
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(180u+r4),0u,6722227u);
{u32 x=LD(u32,4,(160u+r4),6722235u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6692d4;
L6692c4:steps+=3;
r2=LD(u32,4,(140u+r4),6722244u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6722251u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6722257u,6722252u);r4=p;pc=t;goto out;}
L6692d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6692d4:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669346;
L6692d8:steps+=2;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6722264u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6722271u,6722266u);r4=p;pc=t;goto out;}
L6692df:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,6722274u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(180u+r4),2u,6722280u);
if(zf)goto L669306;
L6692f2:steps+=6;
r2=LD(u32,4,(8546724u),6722290u);
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6722300u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6722301u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6722302u);r4=p;}
{u32 t=5223168u,p=r4-4;ST(u32,4,p,6722308u,6722303u);r4=p;pc=t;goto out;}
L669304:steps+=1;
goto L669308;
L669306:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L669308:steps+=4;
ST(u8,1,(180u+r4),0u,6722312u);
r1=LD(u32,4,(20u+r0),6722320u);
{u32 x=LD(u8,1,(80u+r1),6722323u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66933d;
L669319:steps+=5;
r2=LD(u32,4,(0u+r0),6722329u);
r1=r0;
r0=LD(u32,4,(0u+r2),6722333u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6722335u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6722339u,6722337u);r4=p;pc=t;goto out;}
L669323:steps+=2;
{u32 x=LD(u32,4,(104u+r4),6722339u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669336;
L669329:steps+=3;
r1=LD(u32,4,(84u+r4),6722345u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6722349u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6722355u,6722350u);r4=p;pc=t;goto out;}
L669333:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L669336:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6696a4;
L66933d:steps+=3;
r5=r0;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
goto L66963a;
L669346:steps+=3;
r3=(80u+r4);
r7=(108u+r4);
{u32 t=5689360u,p=r4-4;ST(u32,4,p,6722387u,6722382u);r4=p;pc=t;goto out;}
L669353:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6722387u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6722389u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6722391u);r4=p;}
r1=r3;
ST(u8,1,(192u+r4),3u,6722394u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6722407u,6722402u);r4=p;pc=t;goto out;}
L669367:steps+=3;
ST(u8,1,(180u+r4),0u,6722407u);
{u32 x=LD(u32,4,(132u+r4),6722415u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669385;
L669378:steps+=3;
r2=LD(u32,4,(112u+r4),6722424u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6722428u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6722434u,6722429u);r4=p;pc=t;goto out;}
L669382:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L669385:steps+=7;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6722441u);r4=p;}
r0=(84u+r4);
ST(u32,4,(136u+r4),15u,6722446u);
ST(u32,4,(132u+r4),0u,6722457u);
ST(u8,1,(116u+r4),0u,6722468u);
{u32 t=6754400u,p=r4-4;ST(u32,4,p,6722478u,6722473u);r4=p;pc=t;goto out;}
L6693ae:steps+=5;
r7=LD(u32,4,(28u+r4),6722478u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8547492u),6722484u);
r6=LD(u32,4,(4u+r0),6722489u);
if(zf)goto L6693c2;
L6693be:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6693c7;
L6693c2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6722503u,6722498u);r4=p;pc=t;goto out;}
L6693c7:steps+=3;
r3=LD(u32,4,(32u+r4),6722503u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669400;
L6693cf:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6693d8;
L6693d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6722520u,6722515u);r4=p;pc=t;goto out;}
L6693d8:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),6722520u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6693e2;
L6693dd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6722530u,6722525u);r4=p;pc=t;goto out;}
L6693e2:steps+=3;
{u32 x=LD(u32,4,(104u+r4),6722530u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(40u+r3),6722535u);
if(cf)goto L6693f9;
L6693ec:steps+=3;
r1=LD(u32,4,(84u+r4),6722540u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6722544u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6722550u,6722545u);r4=p;pc=t;goto out;}
L6693f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6693f9:steps+=2;
r0=r3;
goto L6696a4;
L669400:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6722560u);r4=p;}
r1=5u;
r6=(112u+r4);
r2=r5;
ST(u8,1,(44u+r4),0u,6722573u);
ST(u8,1,(40u+r4),0u,6722578u);
ST(u8,1,(48u+r4),0u,6722583u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6722593u,6722588u);r4=p;pc=t;goto out;}
L669421:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6722593u);r4=p;}
{u32 x=8104928u,p=r4-4;ST(u32,4,p,x,6722595u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6722602u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(192u+r4),4u,6722605u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,6722618u,6722613u);r4=p;pc=t;goto out;}
L66943a:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6695e7;
L669445:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6722629u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(140u+r4);
r2=(112u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6722648u,6722643u);r4=p;pc=t;goto out;}
L669458:steps+=2;
ST(u8,1,(180u+r4),5u,6722648u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L669462:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6722658u);r4=p;}
{u32 x=8137084u,p=r4-4;ST(u32,4,p,x,6722660u);r4=p;}
r0=(116u+r4);
r6=(1u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6722672u);r4=p;}
r0=r6;
{u32 t=4326096u,p=r4-4;ST(u32,4,p,6722680u,6722675u);r4=p;pc=t;goto out;}
L669478:steps+=9;
r5=r0;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6722689u);r4=p;}
r1=r6;
r6=(56u+r4);
r2=(112u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,6722705u,6722700u);r4=p;pc=t;goto out;}
L669491:steps+=4;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(180u+r4),6u,6722707u);
r7=r5;
if(zf)goto L6694e4;
L66949f:steps+=13;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,6722724u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6722728u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6722730u);r4=p;}
r2=(88u+r4);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(24u+r1),15u,6722738u);
ST(u32,4,(20u+r1),0u,6722745u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6722752u);r4=p;}
r6=(88u+r4);
ST(u8,1,(4u+r1),((r3>>0)&255u),6722757u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6722765u,6722760u);r4=p;pc=t;goto out;}
L6694cd:steps+=1;
{u32 t=5690992u,p=r4-4;ST(u32,4,p,6722770u,6722765u);r4=p;pc=t;goto out;}
L6694d2:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6695d2;
L6694dd:steps+=2;
r6=16u;
goto L66955c;
L6694e4:steps+=4;
r0=LD(u32,4,(56u+r4),6722788u);
r6=16u;
{u32 x=LD(u32,4,(76u+r4),6722797u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6694f7;
L6694f3:steps+=1;
r0=(56u+r4);
L6694f7:steps+=3;
{u32 x=8118232u,p=r4-4;ST(u32,4,p,x,6722807u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6722812u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,6722818u,6722813u);r4=p;pc=t;goto out;}
L669502:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669510;
L669509:steps+=2;
ST(u8,1,(44u+r4),1u,6722825u);
goto L66955c;
L669510:steps+=3;
{u32 x=LD(u32,4,(76u+r4),6722832u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(56u+r4),6722836u);
if(!cf)goto L66951e;
L66951a:steps+=1;
r0=(56u+r4);
L66951e:steps+=3;
{u32 x=8118256u,p=r4-4;ST(u32,4,p,x,6722846u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6722851u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,6722857u,6722852u);r4=p;pc=t;goto out;}
L669529:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669537;
L669530:steps+=2;
ST(u8,1,(40u+r4),1u,6722864u);
goto L66955c;
L669537:steps+=3;
{u32 x=LD(u32,4,(76u+r4),6722871u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(56u+r4),6722875u);
if(!cf)goto L669545;
L669541:steps+=1;
r0=(56u+r4);
L669545:steps+=3;
{u32 x=8118240u,p=r4-4;ST(u32,4,p,x,6722885u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6722890u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,6722896u,6722891u);r4=p;pc=t;goto out;}
L669550:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66955c;
L669557:steps+=1;
ST(u8,1,(36u+r4),1u,6722903u);
L66955c:steps+=3;
ST(u8,1,(180u+r4),5u,6722908u);
{u32 x=LD(u32,4,(76u+r4),6722916u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669577;
L66956a:steps+=3;
r0=LD(u32,4,(56u+r4),6722922u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6722926u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6722932u,6722927u);r4=p;pc=t;goto out;}
L669574:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L669577:steps+=2;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6722658u;goto out_flags;}goto L669462;}
L669580:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6722944u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6722951u,6722946u);r4=p;pc=t;goto out;}
L669587:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r7,6722956u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(180u+r4),7u,6722962u);
if(zf)goto L669600;
L66959c:steps+=4;
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6722979u);r4=p;}
r6=(56u+r4);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,6722989u,6722984u);r4=p;pc=t;goto out;}
L6695ad:steps+=12;
r2=LD(u32,4,(44u+r4),6722989u);
r1=LD(u32,4,(40u+r4),6722993u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6723000u);r4=p;}
r2=LD(u32,4,(48u+r4),6723001u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6723005u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6723006u);r4=p;}
r2=LD(u32,4,(60u+r4),6723007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723011u);r4=p;}
r0=r7;
r3=1u;
{u32 t=5272736u,p=r4-4;ST(u32,4,p,6723024u,6723019u);r4=p;pc=t;goto out;}
L6695d0:steps+=1;
goto L669606;
L6695d2:steps+=2;
r1=(52u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6723035u,6723030u);r4=p;pc=t;goto out;}
L6695db:steps+=2;
r1=(136u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6723047u,6723042u);r4=p;pc=t;goto out;}
L6695e7:steps+=2;
r1=(108u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6723056u,6723051u);r4=p;pc=t;goto out;}
L6695f0:steps+=2;
r1=(80u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6723065u,6723060u);r4=p;pc=t;goto out;}
L6695f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6696a4;
L669600:steps+=2;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6723072u)))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L669606:steps+=3;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(zf)goto L669616;
L66960d:steps+=2;
r1=(52u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6723094u,6723089u);r4=p;pc=t;goto out;}
L669616:steps+=2;
r1=(136u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6723106u,6723101u);r4=p;pc=t;goto out;}
L669622:steps+=3;
r1=(108u+r4);
ST(u8,1,(180u+r4),0u,6723110u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6723123u,6723118u);r4=p;pc=t;goto out;}
L669633:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
r6=16u;
L66963a:steps+=2;
{u32 x=76u,p=r4-4;ST(u32,4,p,x,6723130u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6723137u,6723132u);r4=p;pc=t;goto out;}
L669641:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,6723140u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(180u+r4),8u,6723146u);
if(zf)goto L66965f;
L669654:steps+=2;
r1=r0;
{u32 t=6721504u,p=r4-4;ST(u32,4,p,6723163u,6723158u);r4=p;pc=t;goto out;}
L66965b:steps+=2;
r7=r0;
goto L669661;
L66965f:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L669661:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6723169u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6723171u);r4=p;}
r0=(88u+r4);
ST(u8,1,(188u+r4),0u,6723177u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723185u);r4=p;}
r1=(40u+r7);
ST(u32,4,(68u+r7),r5,6723189u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6723197u,6723192u);r4=p;pc=t;goto out;}
L66967d:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(73u+r7),((r3>>0)&255u),6723199u);
if(zf)goto L66968f;
L669684:steps+=2;
r1=(80u+r4);
{u32 t=6753360u,p=r4-4;ST(u32,4,p,6723213u,6723208u);r4=p;pc=t;goto out;}
L66968d:steps+=1;
ST(u32,4,(0u+r0),r7,6723213u);
L66968f:steps+=2;
{u32 x=LD(u32,4,(104u+r4),6723215u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6696a2;
L669695:steps+=3;
r1=LD(u32,4,(84u+r4),6723221u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6723225u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6723231u,6723226u);r4=p;pc=t;goto out;}
L66969f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6696a2:steps+=1;
r0=r7;
L6696a4:steps+=10;
r1=LD(u32,4,(172u+r4),6723236u);
ST(u32,4,(0u+X->fs),r1,6723243u);
{u32 x=LD(u32,4,r4,6723250u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6723251u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6723252u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6723253u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6723254u);r4+=4;r3=x;}
r1=LD(u32,4,(144u+r4),6723255u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6723269u,6723264u);r4=p;pc=t;goto out;}
L6696c5:steps+=2;
{u32 x=r4,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6723275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6696d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6723280u:goto L6696d0;
case 6723305u:goto L6696e9;
case 6723319u:goto L6696f7;
case 6723327u:goto L6696ff;
default:goto out_flags;}
L6696d0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6723280u);r4=p;}
r3=LD(u32,4,(12u+r4),6723281u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6723285u);r4=p;}
r6=LD(u32,4,(12u+r4),6723286u);
{u32 x=LD(u8,1,(72u+r6),6723290u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6723294u);r4=p;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723298u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6723299u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6723305u,6723300u);r4=p;pc=t;goto out;}
L6696e9:steps+=5;
{u32 x=LD(u8,1,(73u+r6),6723305u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6723312u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6723313u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6723319u,6723314u);r4=p;pc=t;goto out;}
L6696f7:steps+=2;
r7=(40u+r6);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,6723327u,6723322u);r4=p;pc=t;goto out;}
L6696ff:steps+=5;
{u32 x=LD(u32,4,r4,6723327u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6723328u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6723331u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6723332u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f669710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6723344u:goto L669710;
case 6723407u:goto L66974f;
case 6723417u:goto L669759;
case 6723434u:goto L66976a;
case 6723443u:goto L669773;
case 6723463u:goto L669787;
case 6723477u:goto L669795;
case 6723495u:goto L6697a7;
case 6723505u:goto L6697b1;
case 6723508u:goto L6697b4;
case 6723512u:goto L6697b8;
case 6723518u:goto L6697be;
case 6723528u:goto L6697c8;
case 6723531u:goto L6697cb;
case 6723538u:goto L6697d2;
case 6723545u:goto L6697d9;
case 6723561u:goto L6697e9;
case 6723568u:goto L6697f0;
case 6723570u:goto L6697f2;
case 6723596u:goto L66980c;
case 6723617u:goto L669821;
case 6723623u:goto L669827;
case 6723633u:goto L669831;
case 6723636u:goto L669834;
case 6723649u:goto L669841;
case 6723659u:goto L66984b;
case 6723662u:goto L66984e;
case 6723666u:goto L669852;
case 6723675u:goto L66985b;
case 6723689u:goto L669869;
case 6723701u:goto L669875;
case 6723711u:goto L66987f;
case 6723714u:goto L669882;
case 6723716u:goto L669884;
case 6723742u:goto L66989e;
case 6723765u:goto L6698b5;
default:goto out_flags;}
L669710:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6723344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6723350u);r4=p;}
{u32 x=7905563u,p=r4-4;ST(u32,4,p,x,6723352u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6723357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723363u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6723367u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6723374u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6723378u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6723379u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6723380u);r4=p;}
r0=LD(u32,4,(8474856u),6723381u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723388u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6723393u);
r6=LD(u32,4,(8u+r5),6723399u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6723407u,6723402u);r4=p;pc=t;goto out;}
L66974f:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6723417u,6723412u);r4=p;pc=t;goto out;}
L669759:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),!zf,6723419u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(zf)goto L669852;
L66976a:steps+=2;
r7=(52u+r4);
{u32 t=7278672u,p=r4-4;ST(u32,4,p,6723443u,6723438u);r4=p;pc=t;goto out;}
L669773:steps+=6;
r0=(52u+r4);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723449u);r4=p;}
r6=(24u+r4);
ST(u32,4,(100u+r4),r7,6723454u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,6723463u,6723458u);r4=p;pc=t;goto out;}
L669787:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723466u);r4=p;}
ST(u8,1,(100u+r4),1u,6723467u);
{u32 t=6675920u,p=r4-4;ST(u32,4,p,6723477u,6723472u);r4=p;pc=t;goto out;}
L669795:steps+=5;
r3=16u;
ST(u8,1,(96u+r4),0u,6723482u);
{u32 x=LD(u32,4,(44u+r4),6723487u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L6697b4;
L6697a7:steps+=3;
r1=LD(u32,4,(24u+r4),6723495u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6723499u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6723505u,6723500u);r4=p;pc=t;goto out;}
L6697b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6697b4:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6697d2;
L6697b8:steps+=2;
{u32 x=LD(u32,4,(76u+r4),6723512u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6697cb;
L6697be:steps+=3;
r2=LD(u32,4,(56u+r4),6723518u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6723522u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6723528u,6723523u);r4=p;pc=t;goto out;}
L6697c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6697cb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L669884;
L6697d2:steps+=2;
{u32 x=76u,p=r4-4;ST(u32,4,p,x,6723538u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6723545u,6723540u);r4=p;pc=t;goto out;}
L6697d9:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,6723548u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(96u+r4),2u,6723554u);
if(zf)goto L6697f2;
L6697e9:steps+=2;
r1=r0;
{u32 t=6721504u,p=r4-4;ST(u32,4,p,6723568u,6723563u);r4=p;pc=t;goto out;}
L6697f0:steps+=1;
r7=r0;
L6697f2:steps+=7;
ST(u8,1,(96u+r4),0u,6723570u);
r0=(52u+r4);
ST(u32,4,(68u+r7),r6,6723579u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723582u);r4=p;}
r6=(24u+r4);
ST(u8,1,(72u+r7),1u,6723587u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,6723596u,6723591u);r4=p;pc=t;goto out;}
L66980c:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6723599u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6723601u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723603u);r4=p;}
r1=(40u+r7);
ST(u8,1,(108u+r4),3u,6723607u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6723617u,6723612u);r4=p;pc=t;goto out;}
L669821:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6723617u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669834;
L669827:steps+=3;
r1=LD(u32,4,(24u+r4),6723623u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6723627u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6723633u,6723628u);r4=p;pc=t;goto out;}
L669831:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L669834:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(19u+r4),6723636u)))<<0)&255u);
ST(u8,1,(73u+r7),((r2>>0)&255u),6723640u);
{u32 x=LD(u32,4,(76u+r4),6723643u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66984e;
L669841:steps+=3;
r0=LD(u32,4,(56u+r4),6723649u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723653u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6723659u,6723654u);r4=p;pc=t;goto out;}
L66984b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66984e:steps+=2;
r0=r7;
goto L669884;
L669852:steps+=2;
r7=(20u+r4);
{u32 t=7278672u,p=r4-4;ST(u32,4,p,6723675u,6723670u);r4=p;pc=t;goto out;}
L66985b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723675u);r4=p;}
ST(u32,4,(100u+r4),4u,6723676u);
{u32 t=6722080u,p=r4-4;ST(u32,4,p,6723689u,6723684u);r4=p;pc=t;goto out;}
L669869:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),6723692u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L669882;
L669875:steps+=3;
r1=LD(u32,4,(24u+r4),6723701u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6723705u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6723711u,6723706u);r4=p;pc=t;goto out;}
L66987f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L669882:steps+=1;
r0=r6;
L669884:steps+=9;
r1=LD(u32,4,(88u+r4),6723716u);
ST(u32,4,(0u+X->fs),r1,6723720u);
{u32 x=LD(u32,4,r4,6723727u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6723728u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6723729u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6723730u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),6723731u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6723742u,6723737u);r4=p;pc=t;goto out;}
L66989e:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6723744u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6723745u);r4+=4;goto out;}
L6698b5:steps+=2;
r0=LD(u32,4,(68u+r0),6723765u);
{pc=LD(u32,4,r4,6723768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6698c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6723776u:goto L6698c0;
case 6723845u:goto L669905;
case 6723854u:goto L66990e;
case 6723867u:goto L66991b;
case 6723890u:goto L669932;
case 6723899u:goto L66993b;
case 6723909u:goto L669945;
case 6723912u:goto L669948;
default:goto out_flags;}
L6698c0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6723776u);r4=p;}
{u32 x=7800024u,p=r4-4;ST(u32,4,p,x,6723778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6723783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723789u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6723793u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6723794u);r4=p;}
r0=LD(u32,4,(8474856u),6723795u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723802u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6723807u);
r6=r1;
r2=LD(u32,4,(56u+r4),6723815u);
r0=r2;
ST(u32,4,(36u+r4),15u,6723821u);
ST(u32,4,(32u+r4),0u,6723829u);
ST(u8,1,(16u+r4),0u,6723837u);
r7=(1u+r0);
L669905:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6723845u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6723845u;goto out_flags;}goto L669905;}
L66990e:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723856u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6723857u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6723867u,6723862u);r4=p;pc=t;goto out;}
L66991b:steps+=7;
ST(u32,4,(48u+r4),0u,6723867u);
r1=LD(u32,4,(68u+r6),6723875u);
r0=LD(u32,4,(0u+r1),6723878u);
r0=LD(u32,4,(28u+r0),6723880u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6723887u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6723890u,6723888u);r4=p;pc=t;goto out;}
L669932:steps+=3;
{u32 x=LD(u32,4,(36u+r4),6723890u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L669948;
L66993b:steps+=3;
r1=LD(u32,4,(16u+r4),6723899u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6723903u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6723909u,6723904u);r4=p;pc=t;goto out;}
L669945:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L669948:steps+=8;
r0=r6;
r1=LD(u32,4,(40u+r4),6723914u);
ST(u32,4,(0u+X->fs),r1,6723918u);
{u32 x=LD(u32,4,r4,6723925u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6723926u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6723927u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6723931u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f669960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6723936u:goto L669960;
default:goto out_flags;}
L669960:steps+=3;
r0=LD(u32,4,(68u+r1),6723936u);
r0=LD(u32,4,(4u+r0),6723939u);
{pc=LD(u32,4,r4,6723942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f669970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6723952u:goto L669970;
default:goto out_flags;}
L669970:steps+=3;
r0=LD(u32,4,(68u+r1),6723952u);
r0=LD(u32,4,(12u+r0),6723955u);
{pc=LD(u32,4,r4,6723958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f669980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6723968u:goto L669980;
default:goto out_flags;}
L669980:steps+=4;
r1=LD(u32,4,(68u+r1),6723968u);
r0=LD(u32,4,(0u+r1),6723971u);
r2=LD(u32,4,(24u+r0),6723973u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f669990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6723984u:goto L669990;
default:goto out_flags;}
L669990:steps+=4;
r1=LD(u32,4,(68u+r1),6723984u);
r0=LD(u32,4,(0u+r1),6723987u);
r2=LD(u32,4,(20u+r0),6723989u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6699b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6724016u:goto L6699b0;
default:goto out_flags;}
L6699b0:steps+=9;
r0=LD(u32,4,(4u+r4),6724016u);
r2=LD(u32,4,(60u+r0),6724020u);
r0=LD(u32,4,(8u+r4),6724023u);
r1=LD(u32,4,(8u+r0),6724027u);
ST(u32,4,(0u+r1),4u,6724030u);
ST(u32,4,(8u+r1),r2,6724036u);
{u32 x=LD(u32,4,(8u+r0),6724039u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6724039u);}
r0=1u;
{pc=LD(u32,4,r4,6724048u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6699e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6724064u:goto L6699e0;
case 6724097u:goto L669a01;
case 6724106u:goto L669a0a;
case 6724114u:goto L669a12;
case 6724123u:goto L669a1b;
case 6724132u:goto L669a24;
case 6724139u:goto L669a2b;
case 6724143u:goto L669a2f;
case 6724148u:goto L669a34;
case 6724157u:goto L669a3d;
case 6724161u:goto L669a41;
case 6724170u:goto L669a4a;
case 6724178u:goto L669a52;
case 6724189u:goto L669a5d;
case 6724193u:goto L669a61;
case 6724198u:goto L669a66;
case 6724207u:goto L669a6f;
case 6724211u:goto L669a73;
case 6724216u:goto L669a78;
case 6724218u:goto L669a7a;
case 6724226u:goto L669a82;
case 6724230u:goto L669a86;
case 6724235u:goto L669a8b;
case 6724244u:goto L669a94;
case 6724248u:goto L669a98;
case 6724253u:goto L669a9d;
case 6724255u:goto L669a9f;
case 6724273u:goto L669ab1;
case 6724285u:goto L669abd;
case 6724294u:goto L669ac6;
case 6724301u:goto L669acd;
case 6724307u:goto L669ad3;
case 6724312u:goto L669ad8;
case 6724321u:goto L669ae1;
case 6724325u:goto L669ae5;
case 6724334u:goto L669aee;
case 6724340u:goto L669af4;
case 6724351u:goto L669aff;
case 6724355u:goto L669b03;
case 6724360u:goto L669b08;
case 6724369u:goto L669b11;
case 6724373u:goto L669b15;
case 6724382u:goto L669b1e;
case 6724386u:goto L669b22;
case 6724397u:goto L669b2d;
case 6724401u:goto L669b31;
case 6724406u:goto L669b36;
case 6724415u:goto L669b3f;
case 6724419u:goto L669b43;
case 6724422u:goto L669b46;
case 6724430u:goto L669b4e;
case 6724434u:goto L669b52;
case 6724439u:goto L669b57;
case 6724448u:goto L669b60;
case 6724452u:goto L669b64;
case 6724457u:goto L669b69;
case 6724459u:goto L669b6b;
case 6724482u:goto L669b82;
case 6724490u:goto L669b8a;
default:goto out_flags;}
L6699e0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6724064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6724073u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6724074u);r4=p;}
r6=LD(u32,4,(12u+r5),6724075u);
r1=LD(u32,4,(8u+r6),6724078u);
r2=LD(u32,4,(12u+r6),6724081u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6724094u);r4=p;}
if(!zf)goto L669a1b;
L669a01:steps+=2;
r3=(24u+r4);
{u32 t=6751040u,p=r4-4;ST(u32,4,p,6724106u,6724101u);r4=p;pc=t;goto out;}
L669a0a:steps+=2;
r1=LD(u32,4,(8u+r5),6724106u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,6724114u,6724109u);r4=p;pc=t;goto out;}
L669a12:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6724116u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6724117u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6724118u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6724121u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6724122u);r4+=4;goto out;}
L669a1b:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669ac6;
L669a24:steps+=3;
r0=(32u+r2);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669a4a;
L669a2b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669a4a;
L669a2f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6724143u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669a41;
L669a34:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6724157u,6724152u);r4=p;pc=t;goto out;}
L669a3d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669a4a;
L669a41:steps+=3;
r0=LD(u32,4,(8u+r0),6724161u);
ST(u32,4,(16u+r4),r0,6724164u);
goto L669a52;
L669a4a:steps+=1;
ST(u32,4,(16u+r4),0u,6724170u);
L669a52:steps+=4;
r0=LD(u32,4,(12u+r6),6724178u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6724184u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669a78;
L669a5d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669a78;
L669a61:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6724193u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669a73;
L669a66:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6724207u,6724202u);r4=p;pc=t;goto out;}
L669a6f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669a78;
L669a73:steps+=2;
r3=LD(u32,4,(8u+r0),6724211u);
goto L669a7a;
L669a78:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L669a7a:steps+=3;
r0=LD(u32,4,(12u+r6),6724218u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6724221u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669a9d;
L669a82:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669a9d;
L669a86:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6724230u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669a98;
L669a8b:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6724244u,6724239u);r4=p;pc=t;goto out;}
L669a94:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669a9d;
L669a98:steps+=2;
r0=LD(u32,4,(8u+r0),6724248u);
goto L669a9f;
L669a9d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L669a9f:steps+=6;
r1=LD(u32,4,(16u+r4),6724255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6724259u);r4=p;}
r1=r0;
r2=r3;
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,6724273u,6724268u);r4=p;pc=t;goto out;}
L669ab1:steps+=3;
r1=LD(u32,4,(8u+r5),6724273u);
r0=(24u+r4);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,6724285u,6724280u);r4=p;pc=t;goto out;}
L669abd:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6724287u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6724288u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6724289u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6724292u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6724293u);r4+=4;goto out;}
L669ac6:steps+=3;
r0=(48u+r2);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669aee;
L669acd:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669aee;
L669ad3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6724307u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669ae5;
L669ad8:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6724321u,6724316u);r4=p;pc=t;goto out;}
L669ae1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669aee;
L669ae5:steps+=3;
r2=LD(u32,4,(8u+r0),6724325u);
ST(u32,4,(16u+r4),r2,6724328u);
goto L669af4;
L669aee:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,6724336u);
L669af4:steps+=4;
r0=LD(u32,4,(12u+r6),6724340u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6724346u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669b1e;
L669aff:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669b1e;
L669b03:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6724355u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669b15;
L669b08:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6724369u,6724364u);r4=p;pc=t;goto out;}
L669b11:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669b1e;
L669b15:steps+=3;
r0=LD(u32,4,(8u+r0),6724373u);
ST(u32,4,(20u+r4),r0,6724376u);
goto L669b22;
L669b1e:steps+=1;
ST(u32,4,(20u+r4),r3,6724382u);
L669b22:steps+=4;
r0=LD(u32,4,(12u+r6),6724386u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6724392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669b46;
L669b2d:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669b46;
L669b31:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6724401u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669b43;
L669b36:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6724415u,6724410u);r4=p;pc=t;goto out;}
L669b3f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669b46;
L669b43:steps+=1;
r3=LD(u32,4,(8u+r0),6724419u);
L669b46:steps+=3;
r0=LD(u32,4,(12u+r6),6724422u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6724425u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669b69;
L669b4e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669b69;
L669b52:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6724434u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669b64;
L669b57:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6724448u,6724443u);r4=p;pc=t;goto out;}
L669b60:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669b69;
L669b64:steps+=2;
r0=LD(u32,4,(8u+r0),6724452u);
goto L669b6b;
L669b69:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L669b6b:steps+=8;
r1=LD(u32,4,(16u+r4),6724459u);
r2=LD(u32,4,(20u+r4),6724463u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6724467u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6724468u);r4=p;}
r1=r0;
r2=r3;
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,6724482u,6724477u);r4=p;pc=t;goto out;}
L669b82:steps+=2;
r1=LD(u32,4,(8u+r5),6724482u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,6724490u,6724485u);r4=p;pc=t;goto out;}
L669b8a:steps+=7;
{u32 x=LD(u32,4,r4,6724490u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6724491u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6724494u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6724497u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6724498u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f669ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6724512u:goto L669ba0;
case 6724528u:goto L669bb0;
case 6724532u:goto L669bb4;
case 6724537u:goto L669bb9;
case 6724546u:goto L669bc2;
case 6724550u:goto L669bc6;
case 6724555u:goto L669bcb;
case 6724557u:goto L669bcd;
case 6724568u:goto L669bd8;
case 6724577u:goto L669be1;
default:goto out_flags;}
L669ba0:steps+=6;
r1=LD(u32,4,(8u+r4),6724512u);
r0=LD(u32,4,(12u+r1),6724516u);
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6724522u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6724525u);r4=p;}
if(!cf)goto L669bcb;
L669bb0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669bcb;
L669bb4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6724532u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669bc6;
L669bb9:steps+=2;
r7=(8u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6724546u,6724541u);r4=p;pc=t;goto out;}
L669bc2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669bcb;
L669bc6:steps+=2;
r0=LD(u32,4,(8u+r0),6724550u);
goto L669bcd;
L669bcb:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L669bcd:steps+=3;
r1=r0;
r0=(24u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,6724568u,6724563u);r4=p;pc=t;goto out;}
L669bd8:steps+=2;
r1=LD(u32,4,(48u+r4),6724568u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,6724577u,6724572u);r4=p;pc=t;goto out;}
L669be1:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6724579u);r4+=4;r7=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6724583u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f669bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6724592u:goto L669bf0;
case 6724617u:goto L669c09;
case 6724632u:goto L669c18;
case 6724647u:goto L669c27;
case 6724655u:goto L669c2f;
case 6724660u:goto L669c34;
case 6724669u:goto L669c3d;
case 6724677u:goto L669c45;
case 6724689u:goto L669c51;
case 6724694u:goto L669c56;
case 6724698u:goto L669c5a;
case 6724705u:goto L669c61;
case 6724716u:goto L669c6c;
case 6724721u:goto L669c71;
case 6724746u:goto L669c8a;
case 6724761u:goto L669c99;
case 6724775u:goto L669ca7;
case 6724780u:goto L669cac;
case 6724805u:goto L669cc5;
case 6724820u:goto L669cd4;
case 6724834u:goto L669ce2;
case 6724839u:goto L669ce7;
case 6724864u:goto L669d00;
case 6724879u:goto L669d0f;
case 6724893u:goto L669d1d;
case 6724898u:goto L669d22;
case 6724923u:goto L669d3b;
case 6724938u:goto L669d4a;
case 6724949u:goto L669d55;
case 6724954u:goto L669d5a;
case 6724963u:goto L669d63;
case 6724967u:goto L669d67;
case 6724980u:goto L669d74;
case 6724988u:goto L669d7c;
case 6724993u:goto L669d81;
case 6725005u:goto L669d8d;
case 6725009u:goto L669d91;
case 6725024u:goto L669da0;
case 6725032u:goto L669da8;
case 6725040u:goto L669db0;
case 6725045u:goto L669db5;
case 6725054u:goto L669dbe;
case 6725058u:goto L669dc2;
case 6725069u:goto L669dcd;
case 6725077u:goto L669dd5;
case 6725082u:goto L669dda;
case 6725091u:goto L669de3;
case 6725095u:goto L669de7;
case 6725109u:goto L669df5;
case 6725115u:goto L669dfb;
case 6725123u:goto L669e03;
case 6725128u:goto L669e08;
case 6725137u:goto L669e11;
case 6725141u:goto L669e15;
case 6725152u:goto L669e20;
case 6725160u:goto L669e28;
case 6725165u:goto L669e2d;
case 6725174u:goto L669e36;
case 6725178u:goto L669e3a;
case 6725193u:goto L669e49;
case 6725199u:goto L669e4f;
case 6725207u:goto L669e57;
case 6725212u:goto L669e5c;
case 6725221u:goto L669e65;
case 6725225u:goto L669e69;
case 6725232u:goto L669e70;
case 6725240u:goto L669e78;
case 6725245u:goto L669e7d;
case 6725254u:goto L669e86;
case 6725258u:goto L669e8a;
case 6725273u:goto L669e99;
case 6725310u:goto L669ebe;
case 6725314u:goto L669ec2;
case 6725325u:goto L669ecd;
case 6725329u:goto L669ed1;
case 6725334u:goto L669ed6;
case 6725343u:goto L669edf;
case 6725347u:goto L669ee3;
case 6725356u:goto L669eec;
case 6725360u:goto L669ef0;
case 6725371u:goto L669efb;
case 6725375u:goto L669eff;
case 6725380u:goto L669f04;
case 6725389u:goto L669f0d;
case 6725393u:goto L669f11;
case 6725396u:goto L669f14;
case 6725404u:goto L669f1c;
case 6725408u:goto L669f20;
case 6725413u:goto L669f25;
case 6725422u:goto L669f2e;
case 6725426u:goto L669f32;
case 6725431u:goto L669f37;
case 6725433u:goto L669f39;
default:goto out_flags;}
L669bf0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6724592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6724604u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6724605u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6724606u);r4=p;}
r7=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(((sf^of)|zf))goto L669c51;
L669c09:steps+=5;
r1=LD(u32,4,(12u+r3),6724617u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r3),6724627u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669c56;
L669c18:steps+=4;
r0=LD(u32,4,(12u+r3),6724632u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6724638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669ebe;
L669c27:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669ebe;
L669c2f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6724655u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669c45;
L669c34:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6724669u,6724664u);r4=p;pc=t;goto out;}
L669c3d:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669ebe;
L669c45:steps+=3;
r2=LD(u32,4,(8u+r0),6724677u);
ST(u32,4,(16u+r4),r2,6724680u);
goto L669ec2;
L669c51:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,6724694u,6724689u);r4=p;pc=t;goto out;}
L669c56:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6724632u;goto out_flags;}goto L669c18;}
L669c5a:steps+=3;
r0=LD(u32,4,(0u+r0),6724698u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6724632u;goto out_flags;}goto L669c18;}
L669c61:steps+=4;
r0=LD(u32,4,(16u+r3),6724705u);
r2=LD(u32,4,(60u+r0),6724708u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6724711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669c71;
L669c6c:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6724721u,6724716u);r4=p;pc=t;goto out;}
L669c71:steps+=6;
r6=LD(u32,4,(8u+r3),6724721u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6724724u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6724729u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6724735u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6724746u,6724741u);r4=p;pc=t;goto out;}
L669c8a:steps+=5;
ST(u32,4,(8u+r6),r0,6724746u);
{u32 x=LD(u32,4,(8u+r3),6724749u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6724749u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6724753u);r4=p;}
r0=r7;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6724761u,6724756u);r4=p;pc=t;goto out;}
L669c99:steps+=5;
r0=LD(u32,4,(16u+r3),6724761u);
r1=LD(u32,4,(60u+r0),6724764u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6724770u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669cac;
L669ca7:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6724780u,6724775u);r4=p;pc=t;goto out;}
L669cac:steps+=6;
r6=LD(u32,4,(8u+r3),6724780u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6724783u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6724788u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6724794u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6724805u,6724800u);r4=p;pc=t;goto out;}
L669cc5:steps+=5;
ST(u32,4,(8u+r6),r0,6724805u);
{u32 x=LD(u32,4,(8u+r3),6724808u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6724808u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6724812u);r4=p;}
r0=r7;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6724820u,6724815u);r4=p;pc=t;goto out;}
L669cd4:steps+=5;
r0=LD(u32,4,(16u+r3),6724820u);
r2=LD(u32,4,(60u+r0),6724823u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6724829u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669ce7;
L669ce2:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6724839u,6724834u);r4=p;pc=t;goto out;}
L669ce7:steps+=6;
r6=LD(u32,4,(8u+r3),6724839u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6724842u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6724847u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,6724853u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6724864u,6724859u);r4=p;pc=t;goto out;}
L669d00:steps+=5;
ST(u32,4,(8u+r6),r0,6724864u);
{u32 x=LD(u32,4,(8u+r3),6724867u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6724867u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6724871u);r4=p;}
r0=r7;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6724879u,6724874u);r4=p;pc=t;goto out;}
L669d0f:steps+=5;
r0=LD(u32,4,(16u+r3),6724879u);
r1=LD(u32,4,(60u+r0),6724882u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6724888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669d22;
L669d1d:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6724898u,6724893u);r4=p;pc=t;goto out;}
L669d22:steps+=6;
r6=LD(u32,4,(8u+r3),6724898u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6724901u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6724906u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6724912u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6724923u,6724918u);r4=p;pc=t;goto out;}
L669d3b:steps+=5;
ST(u32,4,(8u+r6),r0,6724923u);
{u32 x=LD(u32,4,(8u+r3),6724926u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6724926u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6724930u);r4=p;}
r0=r7;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6724938u,6724933u);r4=p;pc=t;goto out;}
L669d4a:steps+=4;
r0=LD(u32,4,(8u+r3),6724938u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L669da0;
L669d55:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6724949u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669d67;
L669d5a:steps+=2;
r7=(120u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6724963u,6724958u);r4=p;pc=t;goto out;}
L669d63:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669da0;
L669d67:steps+=5;
r0=LD(u32,4,(8u+r0),6724967u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6724974u);
if(!zf)goto L669da8;
L669d74:steps+=3;
r0=LD(u32,4,(8u+r3),6724980u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L669d91;
L669d7c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6724988u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669da8;
L669d81:steps+=2;
r7=(136u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6725005u,6725000u);r4=p;pc=t;goto out;}
L669d8d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669da8;
L669d91:steps+=5;
r2=LD(u32,4,(7980672u),6725009u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6725015u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6725016u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6725018u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6725024u,6725019u);r4=p;pc=t;goto out;}
L669da0:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r4),r6,6725026u);
{if(steps>=X->end){pc=6724980u;goto out_flags;}goto L669d74;}
L669da8:steps+=3;
r0=LD(u32,4,(8u+r3),6725032u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L669df5;
L669db0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6725040u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669dc2;
L669db5:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6725054u,6725049u);r4=p;pc=t;goto out;}
L669dbe:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669df5;
L669dc2:steps+=4;
r0=LD(u32,4,(8u+r0),6725058u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6725063u);
if(!zf)goto L669dfb;
L669dcd:steps+=3;
r0=LD(u32,4,(8u+r3),6725069u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L669de7;
L669dd5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6725077u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669dfb;
L669dda:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6725091u,6725086u);r4=p;pc=t;goto out;}
L669de3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669dfb;
L669de7:steps+=5;
r0=LD(u32,4,(7980672u),6725095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6725100u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6725101u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6725103u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6725109u,6725104u);r4=p;pc=t;goto out;}
L669df5:steps+=2;
ST(u32,4,(16u+r4),r6,6725109u);
{if(steps>=X->end){pc=6725069u;goto out_flags;}goto L669dcd;}
L669dfb:steps+=3;
r0=LD(u32,4,(8u+r3),6725115u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L669e49;
L669e03:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6725123u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669e15;
L669e08:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6725137u,6725132u);r4=p;pc=t;goto out;}
L669e11:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669e49;
L669e15:steps+=4;
r0=LD(u32,4,(8u+r0),6725141u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6725146u);
if(!zf)goto L669e4f;
L669e20:steps+=3;
r0=LD(u32,4,(8u+r3),6725152u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L669e3a;
L669e28:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6725160u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669e4f;
L669e2d:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6725174u,6725169u);r4=p;pc=t;goto out;}
L669e36:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669e4f;
L669e3a:steps+=5;
r1=LD(u32,4,(7980672u),6725178u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6725184u);r4=p;}
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,6725185u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6725187u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6725193u,6725188u);r4=p;pc=t;goto out;}
L669e49:steps+=2;
ST(u32,4,(20u+r4),r6,6725193u);
{if(steps>=X->end){pc=6725152u;goto out_flags;}goto L669e20;}
L669e4f:steps+=3;
r0=LD(u32,4,(8u+r3),6725199u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L669e70;
L669e57:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6725207u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669e69;
L669e5c:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6725221u,6725216u);r4=p;pc=t;goto out;}
L669e65:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669e70;
L669e69:steps+=3;
r6=LD(u32,4,(8u+r0),6725225u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669e99;
L669e70:steps+=3;
r0=LD(u32,4,(8u+r3),6725232u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L669e8a;
L669e78:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6725240u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669e99;
L669e7d:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6725254u,6725249u);r4=p;pc=t;goto out;}
L669e86:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669e99;
L669e8a:steps+=5;
r2=LD(u32,4,(7980672u),6725258u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6725264u);r4=p;}
{u32 x=4294967292u,p=r4-4;ST(u32,4,p,x,6725265u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6725267u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6725273u,6725268u);r4=p;pc=t;goto out;}
L669e99:steps+=15;
r0=LD(u32,4,(8u+r5),6725273u);
r1=LD(u32,4,(20u+r4),6725276u);
r2=LD(u32,4,(16u+r4),6725280u);
{u32 x=LD(u32,4,(8u+r3),6725284u),y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6725284u);}
ST(u32,4,(4u+r0),r1,6725288u);
r1=LD(u32,4,(12u+r4),6725291u);
ST(u32,4,(0u+r0),r6,6725295u);
ST(u32,4,(8u+r0),r2,6725297u);
ST(u32,4,(12u+r0),r1,6725300u);
{u32 x=LD(u32,4,r4,6725303u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6725304u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6725305u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6725308u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6725309u);r4+=4;goto out;}
L669ebe:steps+=1;
ST(u32,4,(16u+r4),r6,6725310u);
L669ec2:steps+=4;
r0=LD(u32,4,(12u+r3),6725314u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6725320u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669eec;
L669ecd:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669eec;
L669ed1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6725329u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669ee3;
L669ed6:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6725343u,6725338u);r4=p;pc=t;goto out;}
L669edf:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669eec;
L669ee3:steps+=3;
r0=LD(u32,4,(8u+r0),6725347u);
ST(u32,4,(12u+r4),r0,6725350u);
goto L669ef0;
L669eec:steps+=1;
ST(u32,4,(12u+r4),r6,6725356u);
L669ef0:steps+=4;
r0=LD(u32,4,(12u+r3),6725360u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6725366u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669f14;
L669efb:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669f14;
L669eff:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6725375u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669f11;
L669f04:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6725389u,6725384u);r4=p;pc=t;goto out;}
L669f0d:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669f14;
L669f11:steps+=1;
r6=LD(u32,4,(8u+r0),6725393u);
L669f14:steps+=3;
r0=LD(u32,4,(12u+r3),6725396u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6725399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669f37;
L669f1c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669f37;
L669f20:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6725408u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669f32;
L669f25:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6725422u,6725417u);r4=p;pc=t;goto out;}
L669f2e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669f37;
L669f32:steps+=2;
r1=LD(u32,4,(8u+r0),6725426u);
goto L669f39;
L669f37:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L669f39:steps+=13;
r0=LD(u32,4,(8u+r5),6725433u);
r2=LD(u32,4,(16u+r4),6725436u);
{u32 x=LD(u32,4,r4,6725440u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r1,6725441u);
r1=LD(u32,4,(8u+r4),6725443u);
ST(u32,4,(4u+r0),r6,6725447u);
{u32 x=LD(u32,4,r4,6725450u);r4+=4;r6=x;}
ST(u32,4,(8u+r0),r1,6725451u);
ST(u32,4,(12u+r0),r2,6725454u);
{u32 x=LD(u32,4,r4,6725457u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6725460u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6725461u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f669f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6725472u:goto L669f60;
case 6725499u:goto L669f7b;
case 6725511u:goto L669f87;
default:goto out_flags;}
L669f60:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6725472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r5),6725478u);
r0=(4294967280u+r4);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6725488u);r4=p;}
r0=1u;
{u32 t=6724592u,p=r4-4;ST(u32,4,p,6725499u,6725494u);r4=p;pc=t;goto out;}
L669f7b:steps+=4;
r1=LD(u32,4,(8u+r5),6725499u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6725505u);r4=p;}
{u32 t=5192640u,p=r4-4;ST(u32,4,p,6725511u,6725506u);r4=p;pc=t;goto out;}
L669f87:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6725515u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6725516u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f669f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6725520u:goto L669f90;
case 6725603u:goto L669fe3;
case 6725611u:goto L669feb;
case 6725620u:goto L669ff4;
case 6725629u:goto L669ffd;
case 6725636u:goto L66a004;
case 6725640u:goto L66a008;
case 6725645u:goto L66a00d;
case 6725654u:goto L66a016;
case 6725658u:goto L66a01a;
case 6725663u:goto L66a01f;
case 6725665u:goto L66a021;
case 6725691u:goto L66a03b;
case 6725713u:goto L66a051;
case 6725731u:goto L66a063;
case 6725737u:goto L66a069;
case 6725741u:goto L66a06d;
case 6725767u:goto L66a087;
case 6725778u:goto L66a092;
case 6725782u:goto L66a096;
case 6725788u:goto L66a09c;
case 6725793u:goto L66a0a1;
case 6725799u:goto L66a0a7;
case 6725815u:goto L66a0b7;
case 6725828u:goto L66a0c4;
case 6725833u:goto L66a0c9;
case 6725846u:goto L66a0d6;
case 6725865u:goto L66a0e9;
case 6725873u:goto L66a0f1;
case 6725897u:goto L66a109;
case 6725902u:goto L66a10e;
case 6725911u:goto L66a117;
case 6725915u:goto L66a11b;
case 6725924u:goto L66a124;
case 6725932u:goto L66a12c;
case 6725943u:goto L66a137;
case 6725950u:goto L66a13e;
case 6725954u:goto L66a142;
case 6725979u:goto L66a15b;
case 6725994u:goto L66a16a;
case 6726008u:goto L66a178;
case 6726015u:goto L66a17f;
case 6726019u:goto L66a183;
case 6726044u:goto L66a19c;
case 6726059u:goto L66a1ab;
case 6726070u:goto L66a1b6;
case 6726075u:goto L66a1bb;
case 6726084u:goto L66a1c4;
case 6726088u:goto L66a1c8;
case 6726093u:goto L66a1cd;
case 6726095u:goto L66a1cf;
case 6726103u:goto L66a1d7;
case 6726108u:goto L66a1dc;
case 6726117u:goto L66a1e5;
case 6726121u:goto L66a1e9;
case 6726126u:goto L66a1ee;
case 6726128u:goto L66a1f0;
case 6726152u:goto L66a208;
case 6726161u:goto L66a211;
case 6726173u:goto L66a21d;
case 6726184u:goto L66a228;
case 6726186u:goto L66a22a;
case 6726193u:goto L66a231;
case 6726195u:goto L66a233;
case 6726199u:goto L66a237;
case 6726204u:goto L66a23c;
case 6726212u:goto L66a244;
case 6726216u:goto L66a248;
case 6726222u:goto L66a24e;
case 6726227u:goto L66a253;
case 6726233u:goto L66a259;
case 6726240u:goto L66a260;
case 6726242u:goto L66a262;
case 6726258u:goto L66a272;
case 6726262u:goto L66a276;
case 6726274u:goto L66a282;
case 6726276u:goto L66a284;
case 6726304u:goto L66a2a0;
case 6726313u:goto L66a2a9;
case 6726322u:goto L66a2b2;
case 6726335u:goto L66a2bf;
case 6726337u:goto L66a2c1;
case 6726348u:goto L66a2cc;
case 6726352u:goto L66a2d0;
case 6726357u:goto L66a2d5;
case 6726366u:goto L66a2de;
case 6726370u:goto L66a2e2;
case 6726375u:goto L66a2e7;
case 6726377u:goto L66a2e9;
case 6726408u:goto L66a308;
case 6726464u:goto L66a340;
case 6726472u:goto L66a348;
case 6726492u:goto L66a35c;
case 6726505u:goto L66a369;
case 6726525u:goto L66a37d;
case 6726533u:goto L66a385;
case 6726541u:goto L66a38d;
case 6726561u:goto L66a3a1;
case 6726563u:goto L66a3a3;
case 6726630u:goto L66a3e6;
case 6726689u:goto L66a421;
case 6726693u:goto L66a425;
case 6726713u:goto L66a439;
case 6726719u:goto L66a43f;
case 6726746u:goto L66a45a;
case 6726754u:goto L66a462;
case 6726763u:goto L66a46b;
case 6726771u:goto L66a473;
case 6726779u:goto L66a47b;
case 6726798u:goto L66a48e;
case 6726806u:goto L66a496;
case 6726810u:goto L66a49a;
case 6726818u:goto L66a4a2;
case 6726821u:goto L66a4a5;
case 6726829u:goto L66a4ad;
case 6726838u:goto L66a4b6;
case 6726849u:goto L66a4c1;
case 6726856u:goto L66a4c8;
case 6726860u:goto L66a4cc;
case 6726885u:goto L66a4e5;
case 6726900u:goto L66a4f4;
case 6726914u:goto L66a502;
case 6726921u:goto L66a509;
case 6726925u:goto L66a50d;
case 6726950u:goto L66a526;
case 6726965u:goto L66a535;
case 6726976u:goto L66a540;
case 6726981u:goto L66a545;
case 6726990u:goto L66a54e;
case 6726994u:goto L66a552;
case 6727003u:goto L66a55b;
case 6727011u:goto L66a563;
case 6727019u:goto L66a56b;
case 6727024u:goto L66a570;
case 6727033u:goto L66a579;
case 6727037u:goto L66a57d;
case 6727062u:goto L66a596;
case 6727086u:goto L66a5ae;
case 6727096u:goto L66a5b8;
case 6727104u:goto L66a5c0;
case 6727109u:goto L66a5c5;
case 6727118u:goto L66a5ce;
case 6727126u:goto L66a5d6;
case 6727138u:goto L66a5e2;
case 6727147u:goto L66a5eb;
case 6727155u:goto L66a5f3;
case 6727160u:goto L66a5f8;
case 6727172u:goto L66a604;
case 6727180u:goto L66a60c;
default:goto out_flags;}
L669f90:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6725520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6725526u);r4=p;}
{u32 x=7908331u,p=r4-4;ST(u32,4,p,x,6725528u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6725533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6725539u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6725546u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6725547u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6725548u);r4=p;}
r0=LD(u32,4,(8474856u),6725549u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6725556u);r4=p;}
r0=(152u+r4);
ST(u32,4,(0u+X->fs),r0,6725564u);
r6=LD(u32,4,(12u+r5),6725570u);
r1=LD(u32,4,(8u+r6),6725573u);
r3=LD(u32,4,(12u+r6),6725576u);
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(56u+r4),0u,6725588u);
ST(u32,4,(16u+r4),r7,6725593u);
if(!cf)goto L66a211;
L669fe3:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a211;
L669feb:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6725611u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a211;
L669ff4:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66a211;
L669ffd:steps+=3;
r0=(16u+r3);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66a01f;
L66a004:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a01f;
L66a008:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6725640u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a01a;
L66a00d:steps+=2;
r7=(100u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6725654u,6725649u);r4=p;pc=t;goto out;}
L66a016:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a01f;
L66a01a:steps+=2;
r0=LD(u32,4,(8u+r0),6725658u);
goto L66a021;
L66a01f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66a021:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r0,6725667u);
r2=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6725676u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6725676u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6725685u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6725691u,6725686u);r4=p;pc=t;goto out;}
L66a03b:steps+=7;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r7,6725696u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r0,6725704u);
if(zf)goto L66a069;
L66a051:steps+=5;
r0=LD(u32,4,(28u+r4),6725713u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6725717u);r4=p;}
r3=5280208u;
r1=r7;
{u32 t=4883472u,p=r4-4;ST(u32,4,p,6725731u,6725726u);r4=p;pc=t;goto out;}
L66a063:steps+=2;
ST(u32,4,(20u+r4),r7,6725731u);
goto L66a06d;
L66a069:steps+=1;
ST(u32,4,(20u+r4),r0,6725737u);
L66a06d:steps+=5;
{u32 x=LD(u32,4,(16u+r4),6725741u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),6725746u);
ST(u32,4,(160u+r4),4294967295u,6725750u);
ST(u32,4,(64u+r4),r0,6725761u);
if(!zf)goto L66a0c4;
L66a087:steps+=4;
r0=LD(u32,4,(12u+r6),6725767u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6725773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66a0b7;
L66a092:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a0b7;
L66a096:steps+=3;
r1=LD(u32,4,(0u+r0),6725782u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a0b7;
L66a09c:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a0a7;
L66a0a1:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6725793u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a0b7;
L66a0a7:steps+=5;
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(56u+r4),((r1>>0)&255u),6725809u);
goto L66a0c9;
L66a0b7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(56u+r4),((r1>>0)&255u),6725822u);
goto L66a0c9;
L66a0c4:steps+=1;
ST(u8,1,(56u+r4),0u,6725828u);
L66a0c9:steps+=3;
r2=LD(u32,4,(8u+r6),6725833u);
ST(u32,4,(0u+r2),0u,6725836u);
{u32 x=LD(u32,4,(8u+r6),6725842u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6725842u);}
L66a0d6:steps+=6;
r0=LD(u32,4,(12u+r6),6725846u);
r7=LD(u32,4,(8u+r6),6725849u);
r1=LD(u32,4,(8u+r0),6725852u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 t=7353104u,p=r4-4;ST(u32,4,p,6725865u,6725860u);r4=p;pc=t;goto out;}
L66a0e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a208;
L66a0f1:steps+=8;
{u32 x=LD(u32,4,(8u+r6),6725873u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6725873u);}
r0=LD(u32,4,(8u+r6),6725877u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(12u+r6),6725882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r3,6725891u);
if(zf)goto L66a124;
L66a109:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6725897u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a11b;
L66a10e:steps+=2;
r7=(100u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6725911u,6725906u);r4=p;pc=t;goto out;}
L66a117:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a124;
L66a11b:steps+=3;
r0=LD(u32,4,(8u+r0),6725915u);
ST(u32,4,(24u+r4),r0,6725918u);
goto L66a12c;
L66a124:steps+=1;
ST(u32,4,(24u+r4),0u,6725924u);
L66a12c:steps+=4;
r0=LD(u32,4,(16u+r6),6725932u);
r1=LD(u32,4,(60u+r0),6725935u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6725938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a142;
L66a137:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6725950u,6725945u);r4=p;pc=t;goto out;}
L66a13e:steps+=1;
r3=LD(u32,4,(16u+r4),6725950u);
L66a142:steps+=6;
r7=LD(u32,4,(8u+r6),6725954u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6725957u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6725962u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6725968u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6725979u,6725974u);r4=p;pc=t;goto out;}
L66a15b:steps+=5;
ST(u32,4,(8u+r7),r0,6725979u);
{u32 x=LD(u32,4,(8u+r6),6725982u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6725982u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6725986u);r4=p;}
r0=r3;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6725994u,6725989u);r4=p;pc=t;goto out;}
L66a16a:steps+=5;
r0=LD(u32,4,(16u+r6),6725994u);
r2=LD(u32,4,(60u+r0),6725997u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6726003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a183;
L66a178:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6726015u,6726010u);r4=p;pc=t;goto out;}
L66a17f:steps+=1;
r3=LD(u32,4,(16u+r4),6726015u);
L66a183:steps+=6;
r7=LD(u32,4,(8u+r6),6726019u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6726022u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6726027u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6726033u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6726044u,6726039u);r4=p;pc=t;goto out;}
L66a19c:steps+=5;
ST(u32,4,(8u+r7),r0,6726044u);
{u32 x=LD(u32,4,(8u+r6),6726047u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6726047u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6726051u);r4=p;}
r0=r3;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6726059u,6726054u);r4=p;pc=t;goto out;}
L66a1ab:steps+=4;
r0=LD(u32,4,(8u+r6),6726059u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66a1cd;
L66a1b6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6726070u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a1c8;
L66a1bb:steps+=2;
r7=(84u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6726084u,6726079u);r4=p;pc=t;goto out;}
L66a1c4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a1cd;
L66a1c8:steps+=2;
r3=LD(u32,4,(8u+r0),6726088u);
goto L66a1cf;
L66a1cd:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L66a1cf:steps+=3;
r0=LD(u32,4,(8u+r6),6726095u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66a1ee;
L66a1d7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6726103u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a1e9;
L66a1dc:steps+=2;
r7=(68u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6726117u,6726112u);r4=p;pc=t;goto out;}
L66a1e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a1ee;
L66a1e9:steps+=2;
r0=LD(u32,4,(8u+r0),6726121u);
goto L66a1f0;
L66a1ee:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66a1f0:steps+=6;
r2=LD(u32,4,(20u+r4),6726128u);
r1=LD(u32,4,(24u+r4),6726132u);
ST(u32,4,(0u+r2+(r1<<3)),r0,6726136u);
ST(u32,4,(4u+r2+(r1<<3)),r3,6726139u);
{u32 x=LD(u32,4,(8u+r6),6726143u),y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6726143u);}
{if(steps>=X->end){pc=6725846u;goto out_flags;}goto L66a0d6;}
L66a208:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6726152u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6726152u);}
goto L66a421;
L66a211:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
ST(u32,4,(20u+r4),r2,6726165u);
r0=r7;
if(((sf^of)|zf))goto L66a22a;
L66a21d:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r3<<0));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66a272;
L66a228:steps+=1;
goto L66a233;
L66a22a:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,6726193u,6726188u);r4=p;pc=t;goto out;}
L66a231:steps+=1;
r2=r7;
L66a233:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a272;
L66a237:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6726199u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a272;
L66a23c:steps+=3;
r0=(32u+r3);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6726207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66a260;
L66a244:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a260;
L66a248:steps+=3;
r1=LD(u32,4,(0u+r0),6726216u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a260;
L66a24e:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a259;
L66a253:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6726227u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a260;
L66a259:steps+=2;
r0=1u;
goto L66a262;
L66a260:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66a262:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r2=(4294967295u+r7);
ST(u8,1,(56u+r4),((r1>>0)&255u),6726250u);
ST(u32,4,(20u+r4),r2,6726254u);
L66a272:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66a2c1;
L66a276:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967280u+r2+(r3<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6726269u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a2cc;
L66a282:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L66a284:steps+=10;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
r2=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6726285u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6726285u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
ST(u32,4,(28u+r4),r7,6726290u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6726298u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6726304u,6726299u);r4=p;pc=t;goto out;}
L66a2a0:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a2e7;
L66a2a9:steps+=4;
r2=(4294967295u+r7);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((sf^of))goto L66a2e9;
L66a2b2:steps+=5;
ST(u32,4,(0u+r1),r3,6726322u);
ST(u32,4,(4u+r1),r3,6726324u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf){if(steps>=X->end){pc=6726322u;goto out_flags;}goto L66a2b2;}
L66a2bf:steps+=1;
goto L66a2e9;
L66a2c1:steps+=3;
r0=LD(u32,4,(20u+r4),6726337u);
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,6726348u,6726343u);r4=p;pc=t;goto out;}
L66a2cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6726274u;goto out_flags;}goto L66a282;}
L66a2d0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6726352u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a2e2;
L66a2d5:steps+=2;
r7=(68u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6726366u,6726361u);r4=p;pc=t;goto out;}
L66a2de:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6726274u;goto out_flags;}goto L66a282;}
L66a2e2:steps+=2;
r7=LD(u32,4,(8u+r0),6726370u);
{if(steps>=X->end){pc=6726276u;goto out_flags;}goto L66a284;}
L66a2e7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66a2e9:steps+=8;
ST(u32,4,(24u+r4),r0,6726377u);
ST(u32,4,(64u+r4),r0,6726381u);
r0=LD(u32,4,(20u+r4),6726385u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r3,6726394u);
ST(u32,4,(60u+r4),r0,6726398u);
if(((sf^of)|zf))goto L66a425;
L66a308:steps+=11;
r1=LD(u32,4,(24u+r4),6726408u);
r0=16u;
r3=1u;
ST(u32,4,(16u+r4),r3,6726422u);
ST(u32,4,(36u+r4),r0,6726426u);
ST(u32,4,(40u+r4),32u,6726430u);
ST(u32,4,(52u+r4),r1,6726438u);
ST(u32,4,(32u+r4),r0,6726442u);
ST(u32,4,(20u+r4),4294957293u,6726446u);
ST(u32,4,(48u+r4),4294807248u,6726454u);
r7=r7;
L66a340:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66a45a;
L66a348:steps+=5;
r2=LD(u32,4,(12u+r6),6726472u);
r0=LD(u32,4,(32u+r4),6726475u);
r0=(4294967280u+r0+(r2<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6726483u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a4a5;
L66a35c:steps+=3;
r0=LD(u32,4,(44u+r4),6726492u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66a5ae;
L66a369:steps+=5;
r0=LD(u32,4,(12u+r6),6726505u);
r1=LD(u32,4,(40u+r4),6726508u);
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6726516u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a5b8;
L66a37d:steps+=1;
ST(u32,4,(16u+r4),0u,6726525u);
L66a385:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66a5e2;
L66a38d:steps+=5;
r0=LD(u32,4,(12u+r6),6726541u);
r1=LD(u32,4,(36u+r4),6726544u);
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6726552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a5eb;
L66a3a1:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L66a3a3:steps+=19;
r7=LD(u32,4,(44u+r4),6726563u);
{u32 x=LD(u32,4,(52u+r4),6726567u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6726567u);}
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(24u+r4),6726577u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(0u+r2+(r0<<3)),r1,6726583u);
r1=LD(u32,4,(16u+r4),6726586u);
ST(u32,4,(4u+r2+(r0<<3)),r1,6726590u);
r0=16u;
{u32 x=LD(u32,4,(40u+r4),6726599u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6726599u);}
{u32 x=LD(u32,4,(36u+r4),6726603u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6726603u);}
{u32 x=LD(u32,4,(32u+r4),6726607u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6726607u);}
{u32 x=LD(u32,4,(48u+r4),6726611u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6726611u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),6726621u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6726621u);}
ST(u32,4,(44u+r4),r7,6726626u);
L66a3e6:steps+=14;
r0=LD(u32,4,(44u+r4),6726630u);
{u32 x=LD(u32,4,(52u+r4),6726634u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6726634u);}
{u32 x=LD(u32,4,(20u+r4),6726639u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6726639u);}
r1=16u;
{u32 x=LD(u32,4,(40u+r4),6726649u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6726649u);}
{u32 x=LD(u32,4,(36u+r4),6726653u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6726653u);}
{u32 x=LD(u32,4,(32u+r4),6726657u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6726657u);}
{u32 x=LD(u32,4,(48u+r4),6726661u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6726661u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r4),6726671u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,6726675u);
ST(u32,4,(16u+r4),r3,6726679u);
if((sf^of)){if(steps>=X->end){pc=6726464u;goto out_flags;}goto L66a340;}
L66a421:steps+=1;
r7=LD(u32,4,(28u+r4),6726689u);
L66a425:steps+=7;
r2=LD(u32,4,(56u+r4),6726693u);
r3=LD(u32,4,(64u+r4),6726697u);
r6=LD(u32,4,(8u+r5),6726701u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6726704u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6726705u);r4=p;}
r1=r7;
{u32 t=5193008u,p=r4-4;ST(u32,4,p,6726713u,6726708u);r4=p;pc=t;goto out;}
L66a439:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6726713u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6726719u,6726714u);r4=p;pc=t;goto out;}
L66a43f:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r4),6726724u);
ST(u32,4,(0u+X->fs),r1,6726731u);
{u32 x=LD(u32,4,r4,6726738u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6726739u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6726740u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6726741u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6726744u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6726745u);r4+=4;goto out;}
L66a45a:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66a46b;
L66a462:steps+=3;
r0=LD(u32,4,(8u+r6),6726754u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),6726757u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66a4a5;
L66a46b:steps+=2;
{u32 x=r3,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a4a2;
L66a473:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a49a;
L66a47b:steps+=6;
r0=LD(u32,4,(12u+r6),6726779u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6726785u);
r1=LD(u8,1,(7u+r0),6726788u);
{u32 x=LD(u32,4,(20u+r4),6726792u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66a496;
L66a48e:steps+=3;
r2=LD(u32,4,(48u+r4),6726798u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66a4a5;
L66a496:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66a4a5;
L66a49a:steps+=3;
r0=LD(u32,4,(16u+r6),6726810u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66a4a5;
L66a4a2:steps+=1;
r0=(64u+r6);
L66a4a5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6726492u;goto out_flags;}goto L66a35c;}
L66a4ad:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6726829u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6726492u;goto out_flags;}goto L66a35c;}
L66a4b6:steps+=4;
r0=LD(u32,4,(16u+r6),6726838u);
r1=LD(u32,4,(60u+r0),6726841u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6726844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a4cc;
L66a4c1:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6726856u,6726851u);r4=p;pc=t;goto out;}
L66a4c8:steps+=1;
r3=LD(u32,4,(16u+r4),6726856u);
L66a4cc:steps+=6;
r7=LD(u32,4,(8u+r6),6726860u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6726863u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6726868u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6726874u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6726885u,6726880u);r4=p;pc=t;goto out;}
L66a4e5:steps+=5;
ST(u32,4,(8u+r7),r0,6726885u);
{u32 x=LD(u32,4,(8u+r6),6726888u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6726888u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6726892u);r4=p;}
r0=r3;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6726900u,6726895u);r4=p;pc=t;goto out;}
L66a4f4:steps+=5;
r0=LD(u32,4,(16u+r6),6726900u);
r2=LD(u32,4,(60u+r0),6726903u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6726909u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a50d;
L66a502:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6726921u,6726916u);r4=p;pc=t;goto out;}
L66a509:steps+=1;
r3=LD(u32,4,(16u+r4),6726921u);
L66a50d:steps+=6;
r7=LD(u32,4,(8u+r6),6726925u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6726928u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6726933u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6726939u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6726950u,6726945u);r4=p;pc=t;goto out;}
L66a526:steps+=5;
ST(u32,4,(8u+r7),r0,6726950u);
{u32 x=LD(u32,4,(8u+r6),6726953u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6726953u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6726957u);r4=p;}
r0=r3;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6726965u,6726960u);r4=p;pc=t;goto out;}
L66a535:steps+=4;
r0=LD(u32,4,(8u+r6),6726965u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66a55b;
L66a540:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6726976u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a552;
L66a545:steps+=2;
r7=(68u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6726990u,6726985u);r4=p;pc=t;goto out;}
L66a54e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a55b;
L66a552:steps+=3;
r0=LD(u32,4,(8u+r0),6726994u);
ST(u32,4,(16u+r4),r0,6726997u);
goto L66a563;
L66a55b:steps+=1;
ST(u32,4,(16u+r4),0u,6727003u);
L66a563:steps+=3;
r0=LD(u32,4,(8u+r6),6727011u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66a596;
L66a56b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6727019u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a57d;
L66a570:steps+=2;
r7=(84u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6727033u,6727028u);r4=p;pc=t;goto out;}
L66a579:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a596;
L66a57d:steps+=7;
r0=LD(u32,4,(8u+r0),6727037u);
r1=LD(u32,4,(52u+r4),6727040u);
r2=LD(u32,4,(16u+r4),6727044u);
ST(u32,4,(0u+r1),r0,6727048u);
ST(u32,4,(4u+r1),r2,6727050u);
{u32 x=LD(u32,4,(8u+r6),6727053u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6727053u);}
{if(steps>=X->end){pc=6726630u;goto out_flags;}goto L66a3e6;}
L66a596:steps+=7;
r1=LD(u32,4,(52u+r4),6727062u);
r2=LD(u32,4,(16u+r4),6727066u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6727072u);
ST(u32,4,(4u+r1),r2,6727074u);
{u32 x=LD(u32,4,(8u+r6),6727077u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6727077u);}
{if(steps>=X->end){pc=6726630u;goto out_flags;}goto L66a3e6;}
L66a5ae:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,6727096u,6727091u);r4=p;pc=t;goto out;}
L66a5b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6726525u;goto out_flags;}goto L66a37d;}
L66a5c0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6727104u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a5d6;
L66a5c5:steps+=2;
r7=(116u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6727118u,6727113u);r4=p;pc=t;goto out;}
L66a5ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6726525u;goto out_flags;}goto L66a37d;}
L66a5d6:steps+=3;
r2=LD(u32,4,(8u+r0),6727126u);
ST(u32,4,(16u+r4),r2,6727129u);
{if(steps>=X->end){pc=6726533u;goto out_flags;}goto L66a385;}
L66a5e2:steps+=3;
r0=r3;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,6727147u,6727142u);r4=p;pc=t;goto out;}
L66a5eb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6726561u;goto out_flags;}goto L66a3a1;}
L66a5f3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6727155u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a60c;
L66a5f8:steps+=2;
r7=(132u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6727172u,6727167u);r4=p;pc=t;goto out;}
L66a604:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6726561u;goto out_flags;}goto L66a3a1;}
L66a60c:steps+=2;
r1=LD(u32,4,(8u+r0),6727180u);
{if(steps>=X->end){pc=6726563u;goto out_flags;}goto L66a3a3;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66a620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6727200u:goto L66a620;
case 6727283u:goto L66a673;
case 6727291u:goto L66a67b;
case 6727300u:goto L66a684;
case 6727309u:goto L66a68d;
case 6727316u:goto L66a694;
case 6727320u:goto L66a698;
case 6727325u:goto L66a69d;
case 6727334u:goto L66a6a6;
case 6727338u:goto L66a6aa;
case 6727343u:goto L66a6af;
case 6727345u:goto L66a6b1;
case 6727371u:goto L66a6cb;
case 6727393u:goto L66a6e1;
case 6727411u:goto L66a6f3;
case 6727417u:goto L66a6f9;
case 6727421u:goto L66a6fd;
case 6727447u:goto L66a717;
case 6727458u:goto L66a722;
case 6727462u:goto L66a726;
case 6727468u:goto L66a72c;
case 6727473u:goto L66a731;
case 6727479u:goto L66a737;
case 6727493u:goto L66a745;
case 6727504u:goto L66a750;
case 6727509u:goto L66a755;
case 6727522u:goto L66a762;
case 6727541u:goto L66a775;
case 6727549u:goto L66a77d;
case 6727573u:goto L66a795;
case 6727578u:goto L66a79a;
case 6727587u:goto L66a7a3;
case 6727591u:goto L66a7a7;
case 6727600u:goto L66a7b0;
case 6727608u:goto L66a7b8;
case 6727619u:goto L66a7c3;
case 6727626u:goto L66a7ca;
case 6727630u:goto L66a7ce;
case 6727655u:goto L66a7e7;
case 6727670u:goto L66a7f6;
case 6727684u:goto L66a804;
case 6727691u:goto L66a80b;
case 6727695u:goto L66a80f;
case 6727720u:goto L66a828;
case 6727735u:goto L66a837;
case 6727746u:goto L66a842;
case 6727751u:goto L66a847;
case 6727760u:goto L66a850;
case 6727764u:goto L66a854;
case 6727769u:goto L66a859;
case 6727771u:goto L66a85b;
case 6727779u:goto L66a863;
case 6727784u:goto L66a868;
case 6727793u:goto L66a871;
case 6727797u:goto L66a875;
case 6727802u:goto L66a87a;
case 6727804u:goto L66a87c;
case 6727828u:goto L66a894;
case 6727837u:goto L66a89d;
case 6727849u:goto L66a8a9;
case 6727860u:goto L66a8b4;
case 6727862u:goto L66a8b6;
case 6727869u:goto L66a8bd;
case 6727871u:goto L66a8bf;
case 6727875u:goto L66a8c3;
case 6727880u:goto L66a8c8;
case 6727888u:goto L66a8d0;
case 6727892u:goto L66a8d4;
case 6727898u:goto L66a8da;
case 6727903u:goto L66a8df;
case 6727909u:goto L66a8e5;
case 6727916u:goto L66a8ec;
case 6727918u:goto L66a8ee;
case 6727932u:goto L66a8fc;
case 6727936u:goto L66a900;
case 6727948u:goto L66a90c;
case 6727950u:goto L66a90e;
case 6727978u:goto L66a92a;
case 6727987u:goto L66a933;
case 6727996u:goto L66a93c;
case 6728000u:goto L66a940;
case 6728013u:goto L66a94d;
case 6728015u:goto L66a94f;
case 6728026u:goto L66a95a;
case 6728030u:goto L66a95e;
case 6728035u:goto L66a963;
case 6728044u:goto L66a96c;
case 6728048u:goto L66a970;
case 6728053u:goto L66a975;
case 6728055u:goto L66a977;
case 6728086u:goto L66a996;
case 6728144u:goto L66a9d0;
case 6728152u:goto L66a9d8;
case 6728172u:goto L66a9ec;
case 6728185u:goto L66a9f9;
case 6728205u:goto L66aa0d;
case 6728213u:goto L66aa15;
case 6728221u:goto L66aa1d;
case 6728241u:goto L66aa31;
case 6728243u:goto L66aa33;
case 6728310u:goto L66aa76;
case 6728369u:goto L66aab1;
case 6728393u:goto L66aac9;
case 6728399u:goto L66aacf;
case 6728426u:goto L66aaea;
case 6728434u:goto L66aaf2;
case 6728443u:goto L66aafb;
case 6728451u:goto L66ab03;
case 6728459u:goto L66ab0b;
case 6728478u:goto L66ab1e;
case 6728486u:goto L66ab26;
case 6728490u:goto L66ab2a;
case 6728498u:goto L66ab32;
case 6728501u:goto L66ab35;
case 6728509u:goto L66ab3d;
case 6728518u:goto L66ab46;
case 6728529u:goto L66ab51;
case 6728536u:goto L66ab58;
case 6728540u:goto L66ab5c;
case 6728565u:goto L66ab75;
case 6728580u:goto L66ab84;
case 6728594u:goto L66ab92;
case 6728601u:goto L66ab99;
case 6728605u:goto L66ab9d;
case 6728630u:goto L66abb6;
case 6728645u:goto L66abc5;
case 6728656u:goto L66abd0;
case 6728661u:goto L66abd5;
case 6728670u:goto L66abde;
case 6728674u:goto L66abe2;
case 6728683u:goto L66abeb;
case 6728691u:goto L66abf3;
case 6728699u:goto L66abfb;
case 6728704u:goto L66ac00;
case 6728709u:goto L66ac05;
case 6728711u:goto L66ac07;
case 6728713u:goto L66ac09;
case 6728717u:goto L66ac0d;
case 6728742u:goto L66ac26;
case 6728766u:goto L66ac3e;
case 6728776u:goto L66ac48;
case 6728784u:goto L66ac50;
case 6728789u:goto L66ac55;
case 6728798u:goto L66ac5e;
case 6728806u:goto L66ac66;
case 6728818u:goto L66ac72;
case 6728827u:goto L66ac7b;
case 6728835u:goto L66ac83;
case 6728840u:goto L66ac88;
case 6728852u:goto L66ac94;
case 6728860u:goto L66ac9c;
default:goto out_flags;}
L66a620:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6727200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6727206u);r4=p;}
{u32 x=7908283u,p=r4-4;ST(u32,4,p,x,6727208u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6727213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6727219u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6727226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6727227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6727228u);r4=p;}
r0=LD(u32,4,(8474856u),6727229u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6727236u);r4=p;}
r0=(152u+r4);
ST(u32,4,(0u+X->fs),r0,6727244u);
r6=LD(u32,4,(12u+r5),6727250u);
r1=LD(u32,4,(8u+r6),6727253u);
r3=LD(u32,4,(12u+r6),6727256u);
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),0u,6727268u);
ST(u32,4,(24u+r4),r7,6727273u);
if(!cf)goto L66a89d;
L66a673:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a89d;
L66a67b:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6727291u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a89d;
L66a684:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66a89d;
L66a68d:steps+=3;
r0=(16u+r3);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66a6af;
L66a694:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a6af;
L66a698:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6727320u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a6aa;
L66a69d:steps+=2;
r7=(100u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6727334u,6727329u);r4=p;pc=t;goto out;}
L66a6a6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a6af;
L66a6aa:steps+=2;
r0=LD(u32,4,(8u+r0),6727338u);
goto L66a6b1;
L66a6af:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66a6b1:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r0,6727347u);
r2=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6727356u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6727356u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6727365u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6727371u,6727366u);r4=p;pc=t;goto out;}
L66a6cb:steps+=7;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),r7,6727376u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r0,6727384u);
if(zf)goto L66a6f9;
L66a6e1:steps+=5;
r0=LD(u32,4,(36u+r4),6727393u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6727397u);r4=p;}
r3=5280208u;
r1=r7;
{u32 t=4883472u,p=r4-4;ST(u32,4,p,6727411u,6727406u);r4=p;pc=t;goto out;}
L66a6f3:steps+=2;
ST(u32,4,(20u+r4),r7,6727411u);
goto L66a6fd;
L66a6f9:steps+=1;
ST(u32,4,(20u+r4),r0,6727417u);
L66a6fd:steps+=5;
{u32 x=LD(u32,4,(24u+r4),6727421u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),6727426u);
ST(u32,4,(160u+r4),4294967295u,6727430u);
ST(u32,4,(60u+r4),r0,6727441u);
if(!zf)goto L66a750;
L66a717:steps+=4;
r0=LD(u32,4,(12u+r6),6727447u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6727453u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66a745;
L66a722:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a745;
L66a726:steps+=3;
r1=LD(u32,4,(0u+r0),6727462u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a745;
L66a72c:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a737;
L66a731:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6727473u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a745;
L66a737:steps+=4;
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),!zf,6727486u);
goto L66a755;
L66a745:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),!zf,6727497u);
goto L66a755;
L66a750:steps+=1;
ST(u8,1,(19u+r4),0u,6727504u);
L66a755:steps+=3;
r1=LD(u32,4,(8u+r6),6727509u);
ST(u32,4,(0u+r1),0u,6727512u);
{u32 x=LD(u32,4,(8u+r6),6727518u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6727518u);}
L66a762:steps+=6;
r0=LD(u32,4,(12u+r6),6727522u);
r7=LD(u32,4,(8u+r6),6727525u);
r1=LD(u32,4,(8u+r0),6727528u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 t=7353104u,p=r4-4;ST(u32,4,p,6727541u,6727536u);r4=p;pc=t;goto out;}
L66a775:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a894;
L66a77d:steps+=8;
{u32 x=LD(u32,4,(8u+r6),6727549u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6727549u);}
r0=LD(u32,4,(8u+r6),6727553u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(12u+r6),6727558u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r3,6727567u);
if(zf)goto L66a7b0;
L66a795:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6727573u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a7a7;
L66a79a:steps+=2;
r7=(100u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6727587u,6727582u);r4=p;pc=t;goto out;}
L66a7a3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a7b0;
L66a7a7:steps+=3;
r2=LD(u32,4,(8u+r0),6727591u);
ST(u32,4,(32u+r4),r2,6727594u);
goto L66a7b8;
L66a7b0:steps+=1;
ST(u32,4,(32u+r4),0u,6727600u);
L66a7b8:steps+=4;
r0=LD(u32,4,(16u+r6),6727608u);
r1=LD(u32,4,(60u+r0),6727611u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6727614u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a7ce;
L66a7c3:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6727626u,6727621u);r4=p;pc=t;goto out;}
L66a7ca:steps+=1;
r3=LD(u32,4,(24u+r4),6727626u);
L66a7ce:steps+=6;
r7=LD(u32,4,(8u+r6),6727630u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6727633u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6727638u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6727644u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6727655u,6727650u);r4=p;pc=t;goto out;}
L66a7e7:steps+=5;
ST(u32,4,(8u+r7),r0,6727655u);
{u32 x=LD(u32,4,(8u+r6),6727658u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6727658u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6727662u);r4=p;}
r0=r3;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6727670u,6727665u);r4=p;pc=t;goto out;}
L66a7f6:steps+=5;
r0=LD(u32,4,(16u+r6),6727670u);
r2=LD(u32,4,(60u+r0),6727673u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6727679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a80f;
L66a804:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6727691u,6727686u);r4=p;pc=t;goto out;}
L66a80b:steps+=1;
r3=LD(u32,4,(24u+r4),6727691u);
L66a80f:steps+=6;
r7=LD(u32,4,(8u+r6),6727695u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6727698u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6727703u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6727709u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6727720u,6727715u);r4=p;pc=t;goto out;}
L66a828:steps+=5;
ST(u32,4,(8u+r7),r0,6727720u);
{u32 x=LD(u32,4,(8u+r6),6727723u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6727723u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6727727u);r4=p;}
r0=r3;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6727735u,6727730u);r4=p;pc=t;goto out;}
L66a837:steps+=4;
r0=LD(u32,4,(8u+r6),6727735u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66a859;
L66a842:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6727746u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a854;
L66a847:steps+=2;
r7=(84u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6727760u,6727755u);r4=p;pc=t;goto out;}
L66a850:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a859;
L66a854:steps+=2;
r3=LD(u32,4,(8u+r0),6727764u);
goto L66a85b;
L66a859:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L66a85b:steps+=3;
r0=LD(u32,4,(8u+r6),6727771u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66a87a;
L66a863:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6727779u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a875;
L66a868:steps+=2;
r7=(68u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6727793u,6727788u);r4=p;pc=t;goto out;}
L66a871:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a87a;
L66a875:steps+=2;
r0=LD(u32,4,(8u+r0),6727797u);
goto L66a87c;
L66a87a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66a87c:steps+=6;
r2=LD(u32,4,(20u+r4),6727804u);
r1=LD(u32,4,(32u+r4),6727808u);
ST(u32,4,(0u+r2+(r1<<3)),r0,6727812u);
ST(u32,4,(4u+r2+(r1<<3)),r3,6727815u);
{u32 x=LD(u32,4,(8u+r6),6727819u),y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6727819u);}
{if(steps>=X->end){pc=6727522u;goto out_flags;}goto L66a762;}
L66a894:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6727828u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6727828u);}
goto L66aab1;
L66a89d:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
ST(u32,4,(20u+r4),r2,6727841u);
r0=r7;
if(((sf^of)|zf))goto L66a8b6;
L66a8a9:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r3<<0));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66a8fc;
L66a8b4:steps+=1;
goto L66a8bf;
L66a8b6:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,6727869u,6727864u);r4=p;pc=t;goto out;}
L66a8bd:steps+=1;
r2=r7;
L66a8bf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a8fc;
L66a8c3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6727875u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a8fc;
L66a8c8:steps+=3;
r0=(32u+r3);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6727883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66a8ec;
L66a8d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a8ec;
L66a8d4:steps+=3;
r1=LD(u32,4,(0u+r0),6727892u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a8ec;
L66a8da:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a8e5;
L66a8df:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6727903u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a8ec;
L66a8e5:steps+=2;
r0=1u;
goto L66a8ee;
L66a8ec:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66a8ee:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r7);
ST(u8,1,(19u+r4),!zf,6727923u);
ST(u32,4,(20u+r4),r2,6727928u);
L66a8fc:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66a94f;
L66a900:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967280u+r2+(r3<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6727943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a95a;
L66a90c:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L66a90e:steps+=10;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
r2=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6727959u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6727959u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
ST(u32,4,(36u+r4),r7,6727964u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6727972u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6727978u,6727973u);r4=p;pc=t;goto out;}
L66a92a:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a975;
L66a933:steps+=4;
r2=(4294967295u+r7);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((sf^of))goto L66a977;
L66a93c:steps+=1;
r4=(0u+r4);
L66a940:steps+=5;
ST(u32,4,(0u+r1),r3,6728000u);
ST(u32,4,(4u+r1),r3,6728002u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf){if(steps>=X->end){pc=6728000u;goto out_flags;}goto L66a940;}
L66a94d:steps+=1;
goto L66a977;
L66a94f:steps+=3;
r0=LD(u32,4,(20u+r4),6728015u);
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,6728026u,6728021u);r4=p;pc=t;goto out;}
L66a95a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6727948u;goto out_flags;}goto L66a90c;}
L66a95e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6728030u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a970;
L66a963:steps+=2;
r7=(68u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6728044u,6728039u);r4=p;pc=t;goto out;}
L66a96c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6727948u;goto out_flags;}goto L66a90c;}
L66a970:steps+=2;
r7=LD(u32,4,(8u+r0),6728048u);
{if(steps>=X->end){pc=6727950u;goto out_flags;}goto L66a90e;}
L66a975:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66a977:steps+=8;
ST(u32,4,(32u+r4),r0,6728055u);
ST(u32,4,(60u+r4),r0,6728059u);
r0=LD(u32,4,(20u+r4),6728063u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r3,6728072u);
ST(u32,4,(64u+r4),r0,6728076u);
if(((sf^of)|zf))goto L66aab1;
L66a996:steps+=11;
r1=LD(u32,4,(32u+r4),6728086u);
r0=16u;
r3=1u;
ST(u32,4,(24u+r4),r3,6728100u);
ST(u32,4,(48u+r4),r0,6728104u);
ST(u32,4,(40u+r4),32u,6728108u);
ST(u32,4,(56u+r4),r1,6728116u);
ST(u32,4,(28u+r4),r0,6728120u);
ST(u32,4,(20u+r4),4294957293u,6728124u);
ST(u32,4,(44u+r4),4294807248u,6728132u);
r4=(0u+r4);
L66a9d0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66aaea;
L66a9d8:steps+=5;
r2=LD(u32,4,(12u+r6),6728152u);
r0=LD(u32,4,(28u+r4),6728155u);
r0=(4294967280u+r0+(r2<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6728163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66ab35;
L66a9ec:steps+=3;
r0=LD(u32,4,(52u+r4),6728172u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66ac3e;
L66a9f9:steps+=5;
r0=LD(u32,4,(12u+r6),6728185u);
r1=LD(u32,4,(40u+r4),6728188u);
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6728196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66ac48;
L66aa0d:steps+=1;
ST(u32,4,(24u+r4),0u,6728205u);
L66aa15:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66ac72;
L66aa1d:steps+=5;
r0=LD(u32,4,(12u+r6),6728221u);
r1=LD(u32,4,(48u+r4),6728224u);
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6728232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66ac7b;
L66aa31:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L66aa33:steps+=19;
r7=LD(u32,4,(52u+r4),6728243u);
{u32 x=LD(u32,4,(56u+r4),6728247u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6728247u);}
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(32u+r4),6728257u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(0u+r2+(r0<<3)),r1,6728263u);
r1=LD(u32,4,(24u+r4),6728266u);
ST(u32,4,(4u+r2+(r0<<3)),r1,6728270u);
r0=16u;
{u32 x=LD(u32,4,(40u+r4),6728279u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6728279u);}
{u32 x=LD(u32,4,(48u+r4),6728283u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6728283u);}
{u32 x=LD(u32,4,(28u+r4),6728287u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6728287u);}
{u32 x=LD(u32,4,(44u+r4),6728291u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6728291u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),6728301u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6728301u);}
ST(u32,4,(52u+r4),r7,6728306u);
L66aa76:steps+=14;
r0=LD(u32,4,(52u+r4),6728310u);
{u32 x=LD(u32,4,(56u+r4),6728314u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6728314u);}
{u32 x=LD(u32,4,(20u+r4),6728319u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6728319u);}
r1=16u;
{u32 x=LD(u32,4,(40u+r4),6728329u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6728329u);}
{u32 x=LD(u32,4,(48u+r4),6728333u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6728333u);}
{u32 x=LD(u32,4,(28u+r4),6728337u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6728337u);}
{u32 x=LD(u32,4,(44u+r4),6728341u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6728341u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(64u+r4),6728351u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,6728355u);
ST(u32,4,(24u+r4),r3,6728359u);
if((sf^of)){if(steps>=X->end){pc=6728144u;goto out_flags;}goto L66a9d0;}
L66aab1:steps+=8;
r2=LD(u32,4,(36u+r4),6728369u);
r0=LD(u32,4,(8u+r5),6728373u);
r6=LD(u32,4,(60u+r4),6728376u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(19u+r4),6728380u)))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6728384u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6728385u);r4=p;}
r2=r6;
{u32 t=5194048u,p=r4-4;ST(u32,4,p,6728393u,6728388u);r4=p;pc=t;goto out;}
L66aac9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6728393u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,6728399u,6728394u);r4=p;pc=t;goto out;}
L66aacf:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r4),6728404u);
ST(u32,4,(0u+X->fs),r1,6728411u);
{u32 x=LD(u32,4,r4,6728418u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6728419u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6728420u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6728421u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6728424u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6728425u);r4+=4;goto out;}
L66aaea:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66aafb;
L66aaf2:steps+=3;
r0=LD(u32,4,(8u+r6),6728434u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),6728437u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66ab35;
L66aafb:steps+=2;
{u32 x=r3,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ab32;
L66ab03:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ab2a;
L66ab0b:steps+=6;
r0=LD(u32,4,(12u+r6),6728459u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6728465u);
r1=LD(u8,1,(7u+r0),6728468u);
{u32 x=LD(u32,4,(20u+r4),6728472u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66ab26;
L66ab1e:steps+=3;
r2=LD(u32,4,(44u+r4),6728478u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66ab35;
L66ab26:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66ab35;
L66ab2a:steps+=3;
r0=LD(u32,4,(16u+r6),6728490u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66ab35;
L66ab32:steps+=1;
r0=(64u+r6);
L66ab35:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6728172u;goto out_flags;}goto L66a9ec;}
L66ab3d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6728509u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6728172u;goto out_flags;}goto L66a9ec;}
L66ab46:steps+=4;
r0=LD(u32,4,(16u+r6),6728518u);
r1=LD(u32,4,(60u+r0),6728521u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6728524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66ab5c;
L66ab51:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6728536u,6728531u);r4=p;pc=t;goto out;}
L66ab58:steps+=1;
r3=LD(u32,4,(24u+r4),6728536u);
L66ab5c:steps+=6;
r7=LD(u32,4,(8u+r6),6728540u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6728543u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6728548u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6728554u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6728565u,6728560u);r4=p;pc=t;goto out;}
L66ab75:steps+=5;
ST(u32,4,(8u+r7),r0,6728565u);
{u32 x=LD(u32,4,(8u+r6),6728568u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6728568u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6728572u);r4=p;}
r0=r3;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6728580u,6728575u);r4=p;pc=t;goto out;}
L66ab84:steps+=5;
r0=LD(u32,4,(16u+r6),6728580u);
r2=LD(u32,4,(60u+r0),6728583u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6728589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66ab9d;
L66ab92:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6728601u,6728596u);r4=p;pc=t;goto out;}
L66ab99:steps+=1;
r3=LD(u32,4,(24u+r4),6728601u);
L66ab9d:steps+=6;
r7=LD(u32,4,(8u+r6),6728605u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6728608u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6728613u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6728619u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6728630u,6728625u);r4=p;pc=t;goto out;}
L66abb6:steps+=5;
ST(u32,4,(8u+r7),r0,6728630u);
{u32 x=LD(u32,4,(8u+r6),6728633u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6728633u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6728637u);r4=p;}
r0=r3;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6728645u,6728640u);r4=p;pc=t;goto out;}
L66abc5:steps+=4;
r0=LD(u32,4,(8u+r6),6728645u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66abeb;
L66abd0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6728656u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66abe2;
L66abd5:steps+=2;
r7=(68u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6728670u,6728665u);r4=p;pc=t;goto out;}
L66abde:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66abeb;
L66abe2:steps+=3;
r0=LD(u32,4,(8u+r0),6728674u);
ST(u32,4,(24u+r4),r0,6728677u);
goto L66abf3;
L66abeb:steps+=1;
ST(u32,4,(24u+r4),0u,6728683u);
L66abf3:steps+=3;
r0=LD(u32,4,(8u+r6),6728691u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66ac26;
L66abfb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6728699u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ac0d;
L66ac00:steps+=2;
r7=(84u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6728713u,6728708u);r4=p;pc=t;goto out;}
L66ac05:steps+=1;
X->fpc=6728709u;X->fault=2;goto fault;
L66ac07:steps+=1;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r0),6728711u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L66ac09:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ac26;
L66ac0d:steps+=7;
r0=LD(u32,4,(8u+r0),6728717u);
r1=LD(u32,4,(56u+r4),6728720u);
r2=LD(u32,4,(24u+r4),6728724u);
ST(u32,4,(0u+r1),r0,6728728u);
ST(u32,4,(4u+r1),r2,6728730u);
{u32 x=LD(u32,4,(8u+r6),6728733u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6728733u);}
{if(steps>=X->end){pc=6728310u;goto out_flags;}goto L66aa76;}
L66ac26:steps+=7;
r1=LD(u32,4,(56u+r4),6728742u);
r2=LD(u32,4,(24u+r4),6728746u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6728752u);
ST(u32,4,(4u+r1),r2,6728754u);
{u32 x=LD(u32,4,(8u+r6),6728757u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6728757u);}
{if(steps>=X->end){pc=6728310u;goto out_flags;}goto L66aa76;}
L66ac3e:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,6728776u,6728771u);r4=p;pc=t;goto out;}
L66ac48:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6728205u;goto out_flags;}goto L66aa0d;}
L66ac50:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6728784u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ac66;
L66ac55:steps+=2;
r7=(116u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6728798u,6728793u);r4=p;pc=t;goto out;}
L66ac5e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6728205u;goto out_flags;}goto L66aa0d;}
L66ac66:steps+=3;
r2=LD(u32,4,(8u+r0),6728806u);
ST(u32,4,(24u+r4),r2,6728809u);
{if(steps>=X->end){pc=6728213u;goto out_flags;}goto L66aa15;}
L66ac72:steps+=3;
r0=r3;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,6728827u,6728822u);r4=p;pc=t;goto out;}
L66ac7b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6728241u;goto out_flags;}goto L66aa31;}
L66ac83:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6728835u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ac9c;
L66ac88:steps+=2;
r7=(132u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6728852u,6728847u);r4=p;pc=t;goto out;}
L66ac94:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6728241u;goto out_flags;}goto L66aa31;}
L66ac9c:steps+=2;
r1=LD(u32,4,(8u+r0),6728860u);
{if(steps>=X->end){pc=6728243u;goto out_flags;}goto L66aa33;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66acb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6728880u:goto L66acb0;
case 6728907u:goto L66accb;
case 6728919u:goto L66acd7;
default:goto out_flags;}
L66acb0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6728880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r5),6728886u);
r0=(4294967280u+r4);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6728896u);r4=p;}
r0=1u;
{u32 t=6724592u,p=r4-4;ST(u32,4,p,6728907u,6728902u);r4=p;pc=t;goto out;}
L66accb:steps+=4;
r1=LD(u32,4,(8u+r5),6728907u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6728913u);r4=p;}
{u32 t=5192336u,p=r4-4;ST(u32,4,p,6728919u,6728914u);r4=p;pc=t;goto out;}
L66acd7:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6728923u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6728924u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ace0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6728928u:goto L66ace0;
case 6728956u:goto L66acfc;
case 6728967u:goto L66ad07;
default:goto out_flags;}
L66ace0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6728928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r5),6728934u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6728944u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6728945u);r4=p;}
r0=1u;
{u32 t=6724592u,p=r4-4;ST(u32,4,p,6728956u,6728951u);r4=p;pc=t;goto out;}
L66acfc:steps+=3;
r6=LD(u32,4,(8u+r5),6728956u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5200928u,p=r4-4;ST(u32,4,p,6728967u,6728962u);r4=p;pc=t;goto out;}
L66ad07:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6728969u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6728972u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6728973u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ad10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6728976u:goto L66ad10;
case 6729004u:goto L66ad2c;
case 6729015u:goto L66ad37;
default:goto out_flags;}
L66ad10:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6728976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r5),6728982u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6728992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6728993u);r4=p;}
r0=1u;
{u32 t=6724592u,p=r4-4;ST(u32,4,p,6729004u,6728999u);r4=p;pc=t;goto out;}
L66ad2c:steps+=3;
r6=LD(u32,4,(8u+r5),6729004u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5192192u,p=r4-4;ST(u32,4,p,6729015u,6729010u);r4=p;pc=t;goto out;}
L66ad37:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6729017u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6729020u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6729021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ad40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6729024u:goto L66ad40;
case 6729052u:goto L66ad5c;
case 6729063u:goto L66ad67;
default:goto out_flags;}
L66ad40:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6729024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r5),6729030u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6729040u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6729041u);r4=p;}
r0=1u;
{u32 t=6724592u,p=r4-4;ST(u32,4,p,6729052u,6729047u);r4=p;pc=t;goto out;}
L66ad5c:steps+=3;
r6=LD(u32,4,(8u+r5),6729052u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5200928u,p=r4-4;ST(u32,4,p,6729063u,6729058u);r4=p;pc=t;goto out;}
L66ad67:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6729065u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6729068u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6729069u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ad70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6729072u:goto L66ad70;
case 6729097u:goto L66ad89;
case 6729140u:goto L66adb4;
case 6729151u:goto L66adbf;
case 6729155u:goto L66adc3;
case 6729172u:goto L66add4;
case 6729178u:goto L66adda;
case 6729184u:goto L66ade0;
case 6729190u:goto L66ade6;
case 6729196u:goto L66adec;
case 6729206u:goto L66adf6;
case 6729213u:goto L66adfd;
case 6729223u:goto L66ae07;
case 6729226u:goto L66ae0a;
case 6729249u:goto L66ae21;
case 6729262u:goto L66ae2e;
case 6729296u:goto L66ae50;
case 6729307u:goto L66ae5b;
case 6729312u:goto L66ae60;
case 6729337u:goto L66ae79;
case 6729359u:goto L66ae8f;
case 6729373u:goto L66ae9d;
case 6729378u:goto L66aea2;
case 6729403u:goto L66aebb;
case 6729420u:goto L66aecc;
case 6729434u:goto L66aeda;
case 6729439u:goto L66aedf;
case 6729464u:goto L66aef8;
case 6729481u:goto L66af09;
case 6729495u:goto L66af17;
case 6729500u:goto L66af1c;
case 6729525u:goto L66af35;
case 6729542u:goto L66af46;
case 6729552u:goto L66af50;
case 6729557u:goto L66af55;
case 6729569u:goto L66af61;
case 6729573u:goto L66af65;
case 6729584u:goto L66af70;
case 6729591u:goto L66af77;
case 6729596u:goto L66af7c;
case 6729605u:goto L66af85;
case 6729609u:goto L66af89;
case 6729623u:goto L66af97;
case 6729633u:goto L66afa1;
case 6729641u:goto L66afa9;
case 6729646u:goto L66afae;
case 6729655u:goto L66afb7;
case 6729659u:goto L66afbb;
case 6729670u:goto L66afc6;
case 6729678u:goto L66afce;
case 6729683u:goto L66afd3;
case 6729695u:goto L66afdf;
case 6729699u:goto L66afe3;
case 6729714u:goto L66aff2;
case 6729724u:goto L66affc;
case 6729732u:goto L66b004;
case 6729737u:goto L66b009;
case 6729749u:goto L66b015;
case 6729753u:goto L66b019;
case 6729764u:goto L66b024;
case 6729772u:goto L66b02c;
case 6729777u:goto L66b031;
case 6729786u:goto L66b03a;
case 6729790u:goto L66b03e;
case 6729805u:goto L66b04d;
case 6729815u:goto L66b057;
case 6729823u:goto L66b05f;
case 6729828u:goto L66b064;
case 6729840u:goto L66b070;
case 6729844u:goto L66b074;
case 6729851u:goto L66b07b;
case 6729859u:goto L66b083;
case 6729864u:goto L66b088;
case 6729876u:goto L66b094;
case 6729880u:goto L66b098;
case 6729894u:goto L66b0a6;
case 6729898u:goto L66b0aa;
case 6729932u:goto L66b0cc;
case 6729946u:goto L66b0da;
case 6729951u:goto L66b0df;
case 6729958u:goto L66b0e6;
case 6729963u:goto L66b0eb;
case 6729975u:goto L66b0f7;
case 6729992u:goto L66b108;
case 6730009u:goto L66b119;
case 6730056u:goto L66b148;
case 6730065u:goto L66b151;
default:goto out_flags;}
L66ad70:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6729072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(204u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729084u);r4=p;}
r3=LD(u32,4,(12u+r5),6729085u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6729088u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6729089u);r4=p;}
r6=r3;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,6729097u,6729092u);r4=p;pc=t;goto out;}
L66ad89:steps+=9;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6729097u);r4=p;}
r6=r0;
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6729101u);r4=p;}
r1=(68u+r4);
ST(u32,4,(32u+r4),r6,6729110u);
ST(u32,4,(92u+r4),15u,6729114u);
ST(u32,4,(88u+r4),0u,6729122u);
ST(u8,1,(72u+r4),0u,6729130u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6729140u,6729135u);r4=p;pc=t;goto out;}
L66adb4:steps+=3;
{u32 x=LD(u32,4,(84u+r4),6729140u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(64u+r4),6729145u);
if(!cf)goto L66adc3;
L66adbf:steps+=1;
r7=(64u+r4);
L66adc3:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6729159u);r4=p;}
r0=1u;
r1=r6;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,6729172u,6729167u);r4=p;pc=t;goto out;}
L66add4:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ade0;
L66adda:steps+=2;
ST(u32,4,(16u+r4),r7,6729178u);
goto L66adf6;
L66ade0:steps+=3;
r0=LD(u32,4,(0u+r0),6729184u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66adec;
L66ade6:steps+=2;
ST(u32,4,(16u+r4),r7,6729190u);
goto L66adf6;
L66adec:steps+=3;
r1=LD(u32,4,(20u+r4),6729196u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6729202u);
L66adf6:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6729206u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66ae0a;
L66adfd:steps+=3;
r2=LD(u32,4,(64u+r4),6729213u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6729217u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6729223u,6729218u);r4=p;pc=t;goto out;}
L66ae07:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66ae0a:steps+=5;
{u32 x=LD(u32,4,(16u+r4),6729226u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),15u,6729230u);
ST(u32,4,(80u+r4),r7,6729238u);
ST(u8,1,(64u+r4),0u,6729242u);
if(!zf)goto L66ae2e;
L66ae21:steps+=4;
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6729249u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6729254u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729256u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6729262u,6729257u);r4=p;pc=t;goto out;}
L66ae2e:steps+=9;
r0=LD(u32,4,(8u+r3),6729262u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6729265u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r7,6729268u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r7,6729278u);
ST(u32,4,(44u+r4),r7,6729282u);
ST(u32,4,(48u+r4),r7,6729286u);
if(!zf)goto L66b0cc;
L66ae50:steps+=4;
r0=LD(u32,4,(16u+r3),6729296u);
r1=LD(u32,4,(60u+r0),6729299u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6729302u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66ae60;
L66ae5b:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6729312u,6729307u);r4=p;pc=t;goto out;}
L66ae60:steps+=6;
r7=LD(u32,4,(8u+r3),6729312u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6729315u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729320u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6729326u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6729337u,6729332u);r4=p;pc=t;goto out;}
L66ae79:steps+=6;
ST(u32,4,(8u+r7),r0,6729337u);
r6=16u;
{u32 x=LD(u32,4,(8u+r3),6729345u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6729345u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729348u);r4=p;}
r0=4u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6729359u,6729354u);r4=p;pc=t;goto out;}
L66ae8f:steps+=5;
r0=LD(u32,4,(16u+r3),6729359u);
r2=LD(u32,4,(60u+r0),6729362u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6729368u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66aea2;
L66ae9d:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6729378u,6729373u);r4=p;pc=t;goto out;}
L66aea2:steps+=6;
r7=LD(u32,4,(8u+r3),6729378u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6729381u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729386u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6729392u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6729403u,6729398u);r4=p;pc=t;goto out;}
L66aebb:steps+=5;
ST(u32,4,(8u+r7),r0,6729403u);
{u32 x=LD(u32,4,(8u+r3),6729406u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6729406u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729409u);r4=p;}
r0=4u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6729420u,6729415u);r4=p;pc=t;goto out;}
L66aecc:steps+=5;
r0=LD(u32,4,(16u+r3),6729420u);
r1=LD(u32,4,(60u+r0),6729423u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6729429u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66aedf;
L66aeda:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6729439u,6729434u);r4=p;pc=t;goto out;}
L66aedf:steps+=6;
r7=LD(u32,4,(8u+r3),6729439u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6729442u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729447u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6729453u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6729464u,6729459u);r4=p;pc=t;goto out;}
L66aef8:steps+=5;
ST(u32,4,(8u+r7),r0,6729464u);
{u32 x=LD(u32,4,(8u+r3),6729467u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6729467u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729470u);r4=p;}
r0=4u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6729481u,6729476u);r4=p;pc=t;goto out;}
L66af09:steps+=5;
r0=LD(u32,4,(16u+r3),6729481u);
r2=LD(u32,4,(60u+r0),6729484u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6729490u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66af1c;
L66af17:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6729500u,6729495u);r4=p;pc=t;goto out;}
L66af1c:steps+=6;
r7=LD(u32,4,(8u+r3),6729500u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6729503u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729508u);r4=p;}
r0=7u;
ST(u32,4,(0u+r7),5u,6729514u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6729525u,6729520u);r4=p;pc=t;goto out;}
L66af35:steps+=5;
ST(u32,4,(8u+r7),r0,6729525u);
{u32 x=LD(u32,4,(8u+r3),6729528u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6729528u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729531u);r4=p;}
r0=4u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6729542u,6729537u);r4=p;pc=t;goto out;}
L66af46:steps+=4;
r0=LD(u32,4,(8u+r3),6729542u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66af97;
L66af50:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6729552u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66af65;
L66af55:steps+=2;
r7=(200u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6729569u,6729564u);r4=p;pc=t;goto out;}
L66af61:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66af97;
L66af65:steps+=4;
r0=LD(u32,4,(8u+r0),6729573u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6729578u);
if(!zf)goto L66afa1;
L66af70:steps+=3;
r0=LD(u32,4,(8u+r3),6729584u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66af89;
L66af77:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6729591u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66afa1;
L66af7c:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6729605u,6729600u);r4=p;pc=t;goto out;}
L66af85:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66afa1;
L66af89:steps+=5;
r0=LD(u32,4,(7980672u),6729609u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6729614u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6729615u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729617u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6729623u,6729618u);r4=p;pc=t;goto out;}
L66af97:steps+=2;
ST(u32,4,(20u+r4),0u,6729623u);
{if(steps>=X->end){pc=6729584u;goto out_flags;}goto L66af70;}
L66afa1:steps+=3;
r0=LD(u32,4,(8u+r3),6729633u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66aff2;
L66afa9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6729641u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66afbb;
L66afae:steps+=2;
r7=(120u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6729655u,6729650u);r4=p;pc=t;goto out;}
L66afb7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66aff2;
L66afbb:steps+=4;
r0=LD(u32,4,(8u+r0),6729659u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,6729664u);
if(!zf)goto L66affc;
L66afc6:steps+=3;
r0=LD(u32,4,(8u+r3),6729670u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66afe3;
L66afce:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6729678u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66affc;
L66afd3:steps+=2;
r7=(184u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6729695u,6729690u);r4=p;pc=t;goto out;}
L66afdf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66affc;
L66afe3:steps+=5;
r1=LD(u32,4,(7980672u),6729699u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6729705u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6729706u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729708u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6729714u,6729709u);r4=p;pc=t;goto out;}
L66aff2:steps+=2;
ST(u32,4,(52u+r4),0u,6729714u);
{if(steps>=X->end){pc=6729670u;goto out_flags;}goto L66afc6;}
L66affc:steps+=3;
r0=LD(u32,4,(8u+r3),6729724u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66b04d;
L66b004:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6729732u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b019;
L66b009:steps+=2;
r7=(152u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6729749u,6729744u);r4=p;pc=t;goto out;}
L66b015:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b04d;
L66b019:steps+=4;
r0=LD(u32,4,(8u+r0),6729753u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,6729758u);
if(!zf)goto L66b057;
L66b024:steps+=3;
r0=LD(u32,4,(8u+r3),6729764u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66b03e;
L66b02c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6729772u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b057;
L66b031:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6729786u,6729781u);r4=p;pc=t;goto out;}
L66b03a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b057;
L66b03e:steps+=5;
r2=LD(u32,4,(7980672u),6729790u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6729796u);r4=p;}
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,6729797u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729799u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6729805u,6729800u);r4=p;pc=t;goto out;}
L66b04d:steps+=2;
ST(u32,4,(56u+r4),0u,6729805u);
{if(steps>=X->end){pc=6729764u;goto out_flags;}goto L66b024;}
L66b057:steps+=3;
r0=LD(u32,4,(8u+r3),6729815u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66b0a6;
L66b05f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6729823u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b074;
L66b064:steps+=2;
r7=(136u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6729840u,6729835u);r4=p;pc=t;goto out;}
L66b070:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b0a6;
L66b074:steps+=3;
r6=LD(u32,4,(8u+r0),6729844u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b0aa;
L66b07b:steps+=3;
r0=LD(u32,4,(8u+r3),6729851u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66b098;
L66b083:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6729859u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b0aa;
L66b088:steps+=2;
r7=(168u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6729876u,6729871u);r4=p;pc=t;goto out;}
L66b094:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b0aa;
L66b098:steps+=5;
r0=LD(u32,4,(7980672u),6729880u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6729885u);r4=p;}
{u32 x=4294967292u,p=r4-4;ST(u32,4,p,x,6729886u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729888u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6729894u,6729889u);r4=p;pc=t;goto out;}
L66b0a6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6729851u;goto out_flags;}goto L66b07b;}
L66b0aa:steps+=9;
r1=LD(u32,4,(56u+r4),6729898u);
r2=LD(u32,4,(52u+r4),6729902u);
r0=LD(u32,4,(20u+r4),6729906u);
{u32 x=LD(u32,4,(8u+r3),6729910u),y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6729910u);}
ST(u32,4,(36u+r4),r6,6729914u);
r6=LD(u32,4,(24u+r4),6729918u);
ST(u32,4,(40u+r4),r1,6729922u);
ST(u32,4,(44u+r4),r2,6729926u);
goto L66b0f7;
L66b0cc:steps+=4;
r1=LD(u32,4,(16u+r4),6729932u);
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6729946u,6729941u);r4=p;pc=t;goto out;}
L66b0da:steps+=1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,6729951u,6729946u);r4=p;pc=t;goto out;}
L66b0df:steps+=2;
r3=r0;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6729958u,6729953u);r4=p;pc=t;goto out;}
L66b0e6:steps+=1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,6729963u,6729958u);r4=p;pc=t;goto out;}
L66b0eb:steps+=3;
ST(u32,4,(36u+r4),r2,6729963u);
ST(u32,4,(40u+r4),r7,6729967u);
ST(u32,4,(44u+r4),r3,6729971u);
L66b0f7:steps+=4;
ST(u32,4,(48u+r4),r0,6729975u);
r1=LD(u32,4,(120u+r6),6729979u);
r0=3u;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,6729992u,6729987u);r4=p;pc=t;goto out;}
L66b108:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6729992u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6729992u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(120u+r6),6729996u);
r0=2u;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,6730009u,6730004u);r4=p;pc=t;goto out;}
L66b119:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=6730009u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730009u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6730013u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730013u;}LOAD_REGS;LOAD_FLAGS;
r1=(36u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6730021u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730021u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6730025u);r4=p;}
r1=LD(u32,4,(20u+r4),6730026u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6730033u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730033u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6730040u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730040u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6730044u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730044u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6730048u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730048u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6730056u,6730051u);r4=p;pc=t;goto out;}
L66b148:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6730056u);r4=p;}
r0=LD(u32,4,(8u+r5),6730057u);
{u32 t=5198400u,p=r4-4;ST(u32,4,p,6730065u,6730060u);r4=p;pc=t;goto out;}
L66b151:steps+=7;
{u32 x=LD(u32,4,r4,6730065u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6730066u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6730069u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6730072u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6730073u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66b160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6730080u:goto L66b160;
case 6730102u:goto L66b176;
case 6730141u:goto L66b19d;
case 6730152u:goto L66b1a8;
case 6730156u:goto L66b1ac;
case 6730173u:goto L66b1bd;
case 6730179u:goto L66b1c3;
case 6730185u:goto L66b1c9;
case 6730191u:goto L66b1cf;
case 6730197u:goto L66b1d5;
case 6730207u:goto L66b1df;
case 6730214u:goto L66b1e6;
case 6730224u:goto L66b1f0;
case 6730227u:goto L66b1f3;
case 6730250u:goto L66b20a;
case 6730263u:goto L66b217;
case 6730287u:goto L66b22f;
case 6730295u:goto L66b237;
case 6730304u:goto L66b240;
case 6730315u:goto L66b24b;
case 6730320u:goto L66b250;
case 6730345u:goto L66b269;
case 6730363u:goto L66b27b;
case 6730377u:goto L66b289;
case 6730382u:goto L66b28e;
case 6730407u:goto L66b2a7;
case 6730425u:goto L66b2b9;
case 6730439u:goto L66b2c7;
case 6730444u:goto L66b2cc;
case 6730469u:goto L66b2e5;
case 6730487u:goto L66b2f7;
case 6730501u:goto L66b305;
case 6730506u:goto L66b30a;
case 6730531u:goto L66b323;
case 6730549u:goto L66b335;
case 6730561u:goto L66b341;
case 6730575u:goto L66b34f;
case 6730582u:goto L66b356;
case 6730591u:goto L66b35f;
case 6730617u:goto L66b379;
case 6730631u:goto L66b387;
case 6730645u:goto L66b395;
case 6730659u:goto L66b3a3;
case 6730699u:goto L66b3cb;
case 6730712u:goto L66b3d8;
case 6730725u:goto L66b3e5;
case 6730736u:goto L66b3f0;
case 6730740u:goto L66b3f4;
case 6730745u:goto L66b3f9;
case 6730758u:goto L66b406;
case 6730772u:goto L66b414;
case 6730783u:goto L66b41f;
case 6730800u:goto L66b430;
case 6730811u:goto L66b43b;
case 6730828u:goto L66b44c;
case 6730839u:goto L66b457;
case 6730856u:goto L66b468;
case 6730867u:goto L66b473;
case 6730878u:goto L66b47e;
case 6730890u:goto L66b48a;
case 6730904u:goto L66b498;
case 6730918u:goto L66b4a6;
case 6730952u:goto L66b4c8;
case 6730964u:goto L66b4d4;
case 6730978u:goto L66b4e2;
case 6730992u:goto L66b4f0;
case 6731033u:goto L66b519;
case 6731046u:goto L66b526;
case 6731059u:goto L66b533;
case 6731070u:goto L66b53e;
case 6731078u:goto L66b546;
case 6731087u:goto L66b54f;
case 6731101u:goto L66b55d;
case 6731112u:goto L66b568;
case 6731129u:goto L66b579;
case 6731140u:goto L66b584;
case 6731157u:goto L66b595;
case 6731168u:goto L66b5a0;
case 6731185u:goto L66b5b1;
case 6731196u:goto L66b5bc;
case 6731207u:goto L66b5c7;
case 6731219u:goto L66b5d3;
case 6731233u:goto L66b5e1;
case 6731247u:goto L66b5ef;
case 6731281u:goto L66b611;
case 6731292u:goto L66b61c;
case 6731305u:goto L66b629;
case 6731318u:goto L66b636;
case 6731331u:goto L66b643;
case 6731341u:goto L66b64d;
case 6731352u:goto L66b658;
case 6731365u:goto L66b665;
case 6731375u:goto L66b66f;
default:goto out_flags;}
L66b160:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6730080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730089u);r4=p;}
r3=LD(u32,4,(12u+r5),6730090u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6730093u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6730094u);r4=p;}
r6=r3;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,6730102u,6730097u);r4=p;pc=t;goto out;}
L66b176:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6730102u);r4=p;}
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6730104u);r4=p;}
r1=(68u+r4);
r6=r0;
ST(u32,4,(92u+r4),15u,6730115u);
ST(u32,4,(88u+r4),0u,6730123u);
ST(u8,1,(72u+r4),0u,6730131u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6730141u,6730136u);r4=p;pc=t;goto out;}
L66b19d:steps+=3;
{u32 x=LD(u32,4,(84u+r4),6730141u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(64u+r4),6730146u);
if(!cf)goto L66b1ac;
L66b1a8:steps+=1;
r7=(64u+r4);
L66b1ac:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6730160u);r4=p;}
r0=1u;
r1=r6;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,6730173u,6730168u);r4=p;pc=t;goto out;}
L66b1bd:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b1c9;
L66b1c3:steps+=2;
ST(u32,4,(16u+r4),r6,6730179u);
goto L66b1df;
L66b1c9:steps+=3;
r0=LD(u32,4,(0u+r0),6730185u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b1d5;
L66b1cf:steps+=2;
ST(u32,4,(16u+r4),r6,6730191u);
goto L66b1df;
L66b1d5:steps+=3;
r1=LD(u32,4,(16u+r4),6730197u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6730203u);
L66b1df:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6730207u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66b1f3;
L66b1e6:steps+=3;
r2=LD(u32,4,(64u+r4),6730214u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6730218u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6730224u,6730219u);r4=p;pc=t;goto out;}
L66b1f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66b1f3:steps+=5;
{u32 x=LD(u32,4,(16u+r4),6730227u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),15u,6730231u);
ST(u32,4,(80u+r4),r6,6730239u);
ST(u8,1,(64u+r4),0u,6730243u);
if(!zf)goto L66b217;
L66b20a:steps+=4;
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6730250u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6730255u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730257u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6730263u,6730258u);r4=p;pc=t;goto out;}
L66b217:steps+=8;
r0=LD(u32,4,(8u+r3),6730263u);
r1=LD(u32,4,(12u+r3),6730266u);
r7=r0;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(16u+r1);
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66b533;
L66b22f:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b533;
L66b237:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6730295u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b533;
L66b240:steps+=4;
r0=LD(u32,4,(16u+r3),6730304u);
r1=LD(u32,4,(60u+r0),6730307u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6730310u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66b250;
L66b24b:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6730320u,6730315u);r4=p;pc=t;goto out;}
L66b250:steps+=6;
r6=LD(u32,4,(8u+r3),6730320u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6730323u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730328u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6730334u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6730345u,6730340u);r4=p;pc=t;goto out;}
L66b269:steps+=5;
ST(u32,4,(8u+r6),r0,6730345u);
{u32 x=LD(u32,4,(8u+r3),6730348u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6730348u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730352u);r4=p;}
r0=2u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6730363u,6730358u);r4=p;pc=t;goto out;}
L66b27b:steps+=5;
r0=LD(u32,4,(16u+r3),6730363u);
r2=LD(u32,4,(60u+r0),6730366u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6730372u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66b28e;
L66b289:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6730382u,6730377u);r4=p;pc=t;goto out;}
L66b28e:steps+=6;
r6=LD(u32,4,(8u+r3),6730382u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6730385u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730390u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6730396u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6730407u,6730402u);r4=p;pc=t;goto out;}
L66b2a7:steps+=5;
ST(u32,4,(8u+r6),r0,6730407u);
{u32 x=LD(u32,4,(8u+r3),6730410u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6730410u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730414u);r4=p;}
r0=2u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6730425u,6730420u);r4=p;pc=t;goto out;}
L66b2b9:steps+=5;
r0=LD(u32,4,(16u+r3),6730425u);
r1=LD(u32,4,(60u+r0),6730428u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6730434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66b2cc;
L66b2c7:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6730444u,6730439u);r4=p;pc=t;goto out;}
L66b2cc:steps+=6;
r6=LD(u32,4,(8u+r3),6730444u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6730447u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730452u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,6730458u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6730469u,6730464u);r4=p;pc=t;goto out;}
L66b2e5:steps+=5;
ST(u32,4,(8u+r6),r0,6730469u);
{u32 x=LD(u32,4,(8u+r3),6730472u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6730472u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730476u);r4=p;}
r0=2u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6730487u,6730482u);r4=p;pc=t;goto out;}
L66b2f7:steps+=5;
r0=LD(u32,4,(16u+r3),6730487u);
r2=LD(u32,4,(60u+r0),6730490u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6730496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66b30a;
L66b305:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6730506u,6730501u);r4=p;pc=t;goto out;}
L66b30a:steps+=6;
r6=LD(u32,4,(8u+r3),6730506u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6730509u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730514u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6730520u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6730531u,6730526u);r4=p;pc=t;goto out;}
L66b323:steps+=5;
ST(u32,4,(8u+r6),r0,6730531u);
{u32 x=LD(u32,4,(8u+r3),6730534u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6730534u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730538u);r4=p;}
r0=2u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6730549u,6730544u);r4=p;pc=t;goto out;}
L66b335:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b3e5;
L66b341:steps+=4;
r7=LD(u32,4,(16u+r4),6730561u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6730575u,6730570u);r4=p;pc=t;goto out;}
L66b34f:steps+=2;
r1=r0;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,6730582u,6730577u);r4=p;pc=t;goto out;}
L66b356:steps+=3;
r2=r0;
r0=r1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,6730591u,6730586u);r4=p;pc=t;goto out;}
L66b35f:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r1,6730596u);
ST(u32,4,(32u+r4),r1,6730600u);
ST(u32,4,(36u+r4),r0,6730604u);
ST(u32,4,(40u+r4),r2,6730608u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6730617u,6730612u);r4=p;pc=t;goto out;}
L66b379:steps+=3;
r6=4294967294u;
ST(u32,4,(24u+r4),r0,6730622u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6730631u,6730626u);r4=p;pc=t;goto out;}
L66b387:steps+=3;
r6=4294967293u;
ST(u32,4,(20u+r4),r0,6730636u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6730645u,6730640u);r4=p;pc=t;goto out;}
L66b395:steps+=3;
r6=4294967292u;
ST(u32,4,(16u+r4),r0,6730650u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6730659u,6730654u);r4=p;pc=t;goto out;}
L66b3a3:steps+=11;
r1=LD(u32,4,(20u+r4),6730659u);
r2=LD(u32,4,(24u+r4),6730663u);
ST(u32,4,(44u+r4),r0,6730667u);
r0=LD(u32,4,(16u+r4),6730671u);
ST(u32,4,(48u+r4),r0,6730675u);
r0=(28u+r4);
ST(u32,4,(52u+r4),r1,6730683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6730687u);r4=p;}
r1=r7;
ST(u32,4,(60u+r4),r2,6730690u);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6730699u,6730694u);r4=p;pc=t;goto out;}
L66b3cb:steps+=4;
r1=LD(u32,4,(8u+r5),6730699u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6730702u);r4=p;}
r0=(52u+r4);
{u32 t=5198144u,p=r4-4;ST(u32,4,p,6730712u,6730707u);r4=p;pc=t;goto out;}
L66b3d8:steps+=8;
{u32 x=LD(u32,4,(8u+r3),6730712u),y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6730712u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6730718u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6730719u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6730720u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6730723u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6730724u);r4+=4;goto out;}
L66b3e5:steps+=4;
r0=LD(u32,4,(12u+r3),6730725u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6730731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66b3f9;
L66b3f0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b3f9;
L66b3f4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6730740u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b406;
L66b3f9:steps+=4;
{u32 x=8085880u,p=r4-4;ST(u32,4,p,x,6730745u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6730750u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730752u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6730758u,6730753u);r4=p;pc=t;goto out;}
L66b406:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6730758u);r4=p;}
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6730760u);r4=p;}
r0=r3;
{u32 t=7272736u,p=r4-4;ST(u32,4,p,6730772u,6730767u);r4=p;pc=t;goto out;}
L66b414:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730772u);r4=p;}
r0=3u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6730783u,6730778u);r4=p;pc=t;goto out;}
L66b41f:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6730786u);r4=p;}
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6730788u);r4=p;}
r0=r3;
{u32 t=7272736u,p=r4-4;ST(u32,4,p,6730800u,6730795u);r4=p;pc=t;goto out;}
L66b430:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730800u);r4=p;}
r0=3u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6730811u,6730806u);r4=p;pc=t;goto out;}
L66b43b:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6730814u);r4=p;}
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6730816u);r4=p;}
r0=r3;
{u32 t=7272736u,p=r4-4;ST(u32,4,p,6730828u,6730823u);r4=p;pc=t;goto out;}
L66b44c:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730828u);r4=p;}
r0=3u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6730839u,6730834u);r4=p;pc=t;goto out;}
L66b457:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6730842u);r4=p;}
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6730844u);r4=p;}
r0=r3;
{u32 t=7272736u,p=r4-4;ST(u32,4,p,6730856u,6730851u);r4=p;pc=t;goto out;}
L66b468:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730856u);r4=p;}
r0=3u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6730867u,6730862u);r4=p;pc=t;goto out;}
L66b473:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6730878u,6730873u);r4=p;pc=t;goto out;}
L66b47e:steps+=3;
r6=4294967294u;
r7=r0;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6730890u,6730885u);r4=p;pc=t;goto out;}
L66b48a:steps+=3;
r6=4294967293u;
ST(u32,4,(20u+r4),r0,6730895u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6730904u,6730899u);r4=p;pc=t;goto out;}
L66b498:steps+=3;
r6=4294967292u;
ST(u32,4,(24u+r4),r0,6730909u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6730918u,6730913u);r4=p;pc=t;goto out;}
L66b4a6:steps+=8;
r1=LD(u32,4,(24u+r4),6730918u);
r2=LD(u32,4,(20u+r4),6730922u);
r6=4294967291u;
ST(u32,4,(44u+r4),r0,6730931u);
ST(u32,4,(48u+r4),r1,6730935u);
ST(u32,4,(52u+r4),r2,6730939u);
ST(u32,4,(56u+r4),r7,6730943u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6730952u,6730947u);r4=p;pc=t;goto out;}
L66b4c8:steps+=3;
r6=4294967290u;
r7=r0;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6730964u,6730959u);r4=p;pc=t;goto out;}
L66b4d4:steps+=3;
r6=4294967289u;
ST(u32,4,(20u+r4),r0,6730969u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6730978u,6730973u);r4=p;pc=t;goto out;}
L66b4e2:steps+=3;
r6=4294967288u;
ST(u32,4,(24u+r4),r0,6730983u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6730992u,6730987u);r4=p;pc=t;goto out;}
L66b4f0:steps+=11;
r1=LD(u32,4,(20u+r4),6730992u);
ST(u32,4,(36u+r4),r1,6730996u);
r1=LD(u32,4,(16u+r4),6731000u);
ST(u32,4,(28u+r4),r0,6731004u);
r0=LD(u32,4,(24u+r4),6731008u);
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6731016u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r0,6731020u);
ST(u32,4,(44u+r4),r7,6731024u);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6731033u,6731028u);r4=p;pc=t;goto out;}
L66b519:steps+=4;
r1=LD(u32,4,(8u+r5),6731033u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6731036u);r4=p;}
r0=(36u+r4);
{u32 t=5198144u,p=r4-4;ST(u32,4,p,6731046u,6731041u);r4=p;pc=t;goto out;}
L66b526:steps+=8;
{u32 x=LD(u32,4,(8u+r3),6731046u),y=(4294967168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6731046u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6731052u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6731053u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6731054u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6731057u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6731058u);r4+=4;goto out;}
L66b533:steps+=3;
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66b643;
L66b53e:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b643;
L66b546:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6731078u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b643;
L66b54f:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6731087u);r4=p;}
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6731089u);r4=p;}
r0=r3;
{u32 t=7272736u,p=r4-4;ST(u32,4,p,6731101u,6731096u);r4=p;pc=t;goto out;}
L66b55d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6731101u);r4=p;}
r0=4u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6731112u,6731107u);r4=p;pc=t;goto out;}
L66b568:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6731115u);r4=p;}
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6731117u);r4=p;}
r0=r3;
{u32 t=7272736u,p=r4-4;ST(u32,4,p,6731129u,6731124u);r4=p;pc=t;goto out;}
L66b579:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6731129u);r4=p;}
r0=4u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6731140u,6731135u);r4=p;pc=t;goto out;}
L66b584:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6731143u);r4=p;}
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6731145u);r4=p;}
r0=r3;
{u32 t=7272736u,p=r4-4;ST(u32,4,p,6731157u,6731152u);r4=p;pc=t;goto out;}
L66b595:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6731157u);r4=p;}
r0=4u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6731168u,6731163u);r4=p;pc=t;goto out;}
L66b5a0:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6731171u);r4=p;}
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6731173u);r4=p;}
r0=r3;
{u32 t=7272736u,p=r4-4;ST(u32,4,p,6731185u,6731180u);r4=p;pc=t;goto out;}
L66b5b1:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6731185u);r4=p;}
r0=4u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6731196u,6731191u);r4=p;pc=t;goto out;}
L66b5bc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6731207u,6731202u);r4=p;pc=t;goto out;}
L66b5c7:steps+=3;
r6=4294967294u;
r7=r0;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6731219u,6731214u);r4=p;pc=t;goto out;}
L66b5d3:steps+=3;
r6=4294967293u;
ST(u32,4,(20u+r4),r0,6731224u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6731233u,6731228u);r4=p;pc=t;goto out;}
L66b5e1:steps+=3;
r6=4294967292u;
ST(u32,4,(24u+r4),r0,6731238u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6731247u,6731242u);r4=p;pc=t;goto out;}
L66b5ef:steps+=8;
r1=LD(u32,4,(20u+r4),6731247u);
ST(u32,4,(44u+r4),r0,6731251u);
r0=LD(u32,4,(24u+r4),6731255u);
r6=3u;
ST(u32,4,(48u+r4),r0,6731264u);
ST(u32,4,(52u+r4),r1,6731268u);
ST(u32,4,(56u+r4),r7,6731272u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6731281u,6731276u);r4=p;pc=t;goto out;}
L66b611:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6731281u);r4=p;}
r6=2u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6731292u,6731287u);r4=p;pc=t;goto out;}
L66b61c:steps+=4;
r1=LD(u32,4,(20u+r4),6731292u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6731296u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6731305u,6731300u);r4=p;pc=t;goto out;}
L66b629:steps+=4;
r1=LD(u32,4,(8u+r5),6731305u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6731308u);r4=p;}
r0=(56u+r4);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,6731318u,6731313u);r4=p;pc=t;goto out;}
L66b636:steps+=8;
{u32 x=LD(u32,4,(8u+r3),6731318u),y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6731318u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6731324u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6731325u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6731326u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6731329u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6731330u);r4+=4;goto out;}
L66b643:steps+=2;
r6=3u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6731341u,6731336u);r4=p;pc=t;goto out;}
L66b64d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6731341u);r4=p;}
r6=2u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6731352u,6731347u);r4=p;pc=t;goto out;}
L66b658:steps+=4;
r1=LD(u32,4,(20u+r4),6731352u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6731356u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6731365u,6731360u);r4=p;pc=t;goto out;}
L66b665:steps+=3;
r3=r0;
r0=LD(u32,4,(8u+r5),6731367u);
{u32 t=5196704u,p=r4-4;ST(u32,4,p,6731375u,6731370u);r4=p;pc=t;goto out;}
L66b66f:steps+=7;
{u32 x=LD(u32,4,r4,6731375u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6731376u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6731379u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6731382u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6731383u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66b680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6731392u:goto L66b680;
case 6731414u:goto L66b696;
case 6731453u:goto L66b6bd;
case 6731464u:goto L66b6c8;
case 6731468u:goto L66b6cc;
case 6731485u:goto L66b6dd;
case 6731491u:goto L66b6e3;
case 6731497u:goto L66b6e9;
case 6731503u:goto L66b6ef;
case 6731509u:goto L66b6f5;
case 6731519u:goto L66b6ff;
case 6731526u:goto L66b706;
case 6731536u:goto L66b710;
case 6731539u:goto L66b713;
case 6731562u:goto L66b72a;
case 6731575u:goto L66b737;
case 6731589u:goto L66b745;
case 6731601u:goto L66b751;
case 6731606u:goto L66b756;
case 6731620u:goto L66b764;
case 6731634u:goto L66b772;
case 6731647u:goto L66b77f;
case 6731657u:goto L66b789;
case 6731670u:goto L66b796;
case 6731685u:goto L66b7a5;
case 6731694u:goto L66b7ae;
case 6731696u:goto L66b7b0;
case 6731708u:goto L66b7bc;
case 6731722u:goto L66b7ca;
case 6731736u:goto L66b7d8;
case 6731741u:goto L66b7dd;
case 6731755u:goto L66b7eb;
case 6731760u:goto L66b7f0;
case 6731776u:goto L66b800;
case 6731786u:goto L66b80a;
case 6731799u:goto L66b817;
case 6731810u:goto L66b822;
case 6731819u:goto L66b82b;
case 6731828u:goto L66b834;
case 6731856u:goto L66b850;
case 6731861u:goto L66b855;
case 6731875u:goto L66b863;
case 6731880u:goto L66b868;
case 6731898u:goto L66b87a;
case 6731905u:goto L66b881;
case 6731918u:goto L66b88e;
case 6731925u:goto L66b895;
case 6731957u:goto L66b8b5;
case 6731971u:goto L66b8c3;
case 6731985u:goto L66b8d1;
case 6731999u:goto L66b8df;
case 6732015u:goto L66b8ef;
case 6732028u:goto L66b8fc;
default:goto out_flags;}
L66b680:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6731392u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6731401u);r4=p;}
r3=LD(u32,4,(12u+r5),6731402u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6731405u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6731406u);r4=p;}
r6=r3;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,6731414u,6731409u);r4=p;pc=t;goto out;}
L66b696:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6731414u);r4=p;}
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6731416u);r4=p;}
r1=(68u+r4);
r6=r0;
ST(u32,4,(92u+r4),15u,6731427u);
ST(u32,4,(88u+r4),0u,6731435u);
ST(u8,1,(72u+r4),0u,6731443u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6731453u,6731448u);r4=p;pc=t;goto out;}
L66b6bd:steps+=3;
{u32 x=LD(u32,4,(84u+r4),6731453u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(64u+r4),6731458u);
if(!cf)goto L66b6cc;
L66b6c8:steps+=1;
r7=(64u+r4);
L66b6cc:steps+=5;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6731472u);r4=p;}
r0=1u;
r1=r6;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,6731485u,6731480u);r4=p;pc=t;goto out;}
L66b6dd:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b6e9;
L66b6e3:steps+=2;
ST(u32,4,(12u+r4),r6,6731491u);
goto L66b6ff;
L66b6e9:steps+=3;
r0=LD(u32,4,(0u+r0),6731497u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b6f5;
L66b6ef:steps+=2;
ST(u32,4,(12u+r4),r6,6731503u);
goto L66b6ff;
L66b6f5:steps+=3;
r1=LD(u32,4,(12u+r4),6731509u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6731515u);
L66b6ff:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6731519u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66b713;
L66b706:steps+=3;
r2=LD(u32,4,(64u+r4),6731526u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6731530u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6731536u,6731531u);r4=p;pc=t;goto out;}
L66b710:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66b713:steps+=5;
{u32 x=LD(u32,4,(12u+r4),6731539u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),15u,6731543u);
ST(u32,4,(80u+r4),r6,6731551u);
ST(u8,1,(64u+r4),0u,6731555u);
if(!zf)goto L66b737;
L66b72a:steps+=4;
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6731562u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6731567u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6731569u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6731575u,6731570u);r4=p;pc=t;goto out;}
L66b737:steps+=5;
r0=LD(u32,4,(8u+r3),6731575u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6731578u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L66b7ae;
L66b745:steps+=3;
r6=4u;
r7=r3;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,6731601u,6731596u);r4=p;pc=t;goto out;}
L66b751:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6731606u,6731601u);r4=p;pc=t;goto out;}
L66b756:steps+=3;
r6=2u;
ST(u32,4,(24u+r4),r0,6731611u);
{u32 t=7285856u,p=r4-4;ST(u32,4,p,6731620u,6731615u);r4=p;pc=t;goto out;}
L66b764:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731620u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731620u;}LOAD_REGS;LOAD_FLAGS;
r6=3u;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,6731634u,6731629u);r4=p;pc=t;goto out;}
L66b772:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731634u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731634u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731638u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731638u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6731647u,6731642u);r4=p;pc=t;goto out;}
L66b77f:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731647u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731647u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6731651u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6731657u,6731652u);r4=p;pc=t;goto out;}
L66b789:steps+=4;
r1=LD(u32,4,(16u+r4),6731657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6731661u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6731670u,6731665u);r4=p;pc=t;goto out;}
L66b796:steps+=5;
r1=r0;
r0=LD(u32,4,(8u+r5),6731672u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6731675u);r4=p;}
r0=LD(u32,4,(36u+r4),6731676u);
{u32 t=5202448u,p=r4-4;ST(u32,4,p,6731685u,6731680u);r4=p;pc=t;goto out;}
L66b7a5:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6731687u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6731688u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6731689u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6731692u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6731693u);r4+=4;goto out;}
L66b7ae:steps+=1;
if(!zf)goto L66b82b;
L66b7b0:steps+=3;
r6=2u;
r7=r3;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,6731708u,6731703u);r4=p;pc=t;goto out;}
L66b7bc:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731708u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731708u;}LOAD_REGS;LOAD_FLAGS;
r6=3u;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,6731722u,6731717u);r4=p;pc=t;goto out;}
L66b7ca:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731722u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731722u;}LOAD_REGS;LOAD_FLAGS;
r6=4u;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,6731736u,6731731u);r4=p;pc=t;goto out;}
L66b7d8:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6731741u,6731736u);r4=p;pc=t;goto out;}
L66b7dd:steps+=3;
r6=5u;
ST(u32,4,(24u+r4),r0,6731746u);
{u32 t=7285856u,p=r4-4;ST(u32,4,p,6731755u,6731750u);r4=p;pc=t;goto out;}
L66b7eb:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6731760u,6731755u);r4=p;pc=t;goto out;}
L66b7f0:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731760u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731760u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(24u+r4),6731764u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6731768u);r4=p;}
r7=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6731776u,6731771u);r4=p;pc=t;goto out;}
L66b800:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731776u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731776u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6731780u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6731786u,6731781u);r4=p;pc=t;goto out;}
L66b80a:steps+=4;
r1=LD(u32,4,(20u+r4),6731786u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6731790u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6731799u,6731794u);r4=p;pc=t;goto out;}
L66b817:steps+=4;
r2=LD(u32,4,(8u+r5),6731799u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6731802u);r4=p;}
r1=r0;
{u32 t=5202544u,p=r4-4;ST(u32,4,p,6731810u,6731805u);r4=p;pc=t;goto out;}
L66b822:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6731812u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6731813u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6731814u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6731817u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6731818u);r4+=4;goto out;}
L66b82b:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b8fc;
L66b834:steps+=7;
ST(u32,4,(28u+r4),r6,6731828u);
ST(u32,4,(32u+r4),r6,6731832u);
ST(u32,4,(36u+r4),r6,6731836u);
ST(u32,4,(40u+r4),r6,6731840u);
r6=4u;
r7=r3;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,6731856u,6731851u);r4=p;pc=t;goto out;}
L66b850:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6731861u,6731856u);r4=p;pc=t;goto out;}
L66b855:steps+=3;
r6=5u;
ST(u32,4,(24u+r4),r0,6731866u);
{u32 t=7285856u,p=r4-4;ST(u32,4,p,6731875u,6731870u);r4=p;pc=t;goto out;}
L66b863:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6731880u,6731875u);r4=p;pc=t;goto out;}
L66b868:steps+=5;
r7=LD(u32,4,(12u+r4),6731880u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
ST(u32,4,(20u+r4),r0,6731889u);
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6731898u,6731893u);r4=p;pc=t;goto out;}
L66b87a:steps+=2;
r1=r0;
{u32 t=5206016u,p=r4-4;ST(u32,4,p,6731905u,6731900u);r4=p;pc=t;goto out;}
L66b881:steps+=4;
r6=r0;
r1=r7;
ST(u32,4,(36u+r4),r6,6731909u);
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6731918u,6731913u);r4=p;pc=t;goto out;}
L66b88e:steps+=2;
r1=r0;
{u32 t=5206000u,p=r4-4;ST(u32,4,p,6731925u,6731920u);r4=p;pc=t;goto out;}
L66b895:steps+=7;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(24u+r4),6731925u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(40u+r4),r0,6731930u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),6731934u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(28u+r4),r6,6731939u);
r6=2u;
ST(u32,4,(32u+r4),r0,6731948u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6731957u,6731952u);r4=p;pc=t;goto out;}
L66b8b5:steps+=3;
r6=3u;
ST(u32,4,(44u+r4),r0,6731962u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6731971u,6731966u);r4=p;pc=t;goto out;}
L66b8c3:steps+=3;
r6=6u;
ST(u32,4,(48u+r4),r0,6731976u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6731985u,6731980u);r4=p;pc=t;goto out;}
L66b8d1:steps+=3;
r6=7u;
ST(u32,4,(52u+r4),r0,6731990u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6731999u,6731994u);r4=p;pc=t;goto out;}
L66b8df:steps+=5;
ST(u32,4,(56u+r4),r0,6731999u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6732007u);r4=p;}
r1=r7;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6732015u,6732010u);r4=p;pc=t;goto out;}
L66b8ef:steps+=4;
r1=LD(u32,4,(8u+r5),6732015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6732018u);r4=p;}
r0=(52u+r4);
{u32 t=5198144u,p=r4-4;ST(u32,4,p,6732028u,6732023u);r4=p;pc=t;goto out;}
L66b8fc:steps+=7;
{u32 x=LD(u32,4,r4,6732028u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6732029u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6732032u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6732035u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6732036u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
